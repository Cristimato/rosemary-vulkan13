/* tc.c — vkshim v7: fila de comandos (o driver grava em outra thread)
 *
 * Com threaded=1 (vkshim.conf do jogo ou debug.vkshim.threaded), os vkCmd* da thread que grava
 * ("dona") não chamam o driver: cada chamada vira um pacote num anel (cópia profunda dos
 * parâmetros, código gerado de vk.xml em tc_gen.c) e uma thread "vkshim-tc" repassa os pacotes,
 * em ordem, para o resto do vkshim e para o driver. A CPU que o driver gasta montando o command
 * buffer (≈1,7–2,4 µs por draw no r49) sai da thread do jogo e roda em paralelo noutro núcleo.
 *
 * Regras de correção:
 *  - Uma só thread dona por vez. A posse se libera em todo vkEndCommandBuffer da dona e a próxima
 *    thread que gravar assume. Outras threads: drenam a fila e chamam direto. Se a dona morrer no meio
 *    de um command buffer, outra thread assume (checagem 1x/s).
 *  - vkDestroy*, vkFree*, vkResetDescriptorPool drenam antes (objeto ainda citado por pacotes na fila).
 *  - vkBegin/EndCommandBuffer viram pacotes (devolvem VK_SUCCESS; erro do driver fica guardado e
 *    volta no próximo vkQueueSubmit).
 *  - Drenam antes (esperam a worker alcançar tudo o que já foi gravado): submits, reset/free de
 *    command buffers e pools, alocação de command buffers, WaitIdle, DestroyDevice.
 *  - vkUpdateDescriptorSets NÃO drena: a spec proíbe alterar um set usado por um command buffer em
 *    gravação (sem UPDATE_AFTER_BIND); com UAB o valor visto é o do submit, que é o que a worker vê.
 *  - Comando sem copiador ou com pNext desconhecido: drena e chama direto (sempre correto).
 */
#define _GNU_SOURCE
#include "tc_int.h"
#include <pthread.h>
#include <sched.h>
#include <signal.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <linux/futex.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/syscall.h>
#include <android/log.h>

#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, "vkshim", __VA_ARGS__)
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, "vkshim", __VA_ARGS__)

int tc_on;                          /* chave threaded */
int tc_spin_us = 60;                /* worker gira antes de dormir */
TcRing tc_ring;
_Atomic unsigned tc_gen;
__thread unsigned tc_tl_gen;
_Atomic int tc_worker_sleeping;
static _Atomic int wfutex, dfutex, drain_waiting;
static _Atomic int owner_tid, owner_nice = 99, worker_nice = 99;
static pthread_t worker;
static _Atomic int worker_started;
static pthread_mutex_t claim_mu = PTHREAD_MUTEX_INITIALIZER;
static int last_owner_logged;
static _Atomic int sticky_err;       /* VkResult de Begin/End que falhou na worker */
/* estatística (lida pelo HUD/log) */
_Atomic uint64_t tc_n_direct, tc_n_drain, tc_n_wait_ns, tc_n_full, tc_busy_ns;

#define RING_BYTES (16u << 20)

static long futex(_Atomic int *a, int op, int v) { return syscall(SYS_futex, (int *)a, op | FUTEX_PRIVATE_FLAG, v, NULL, NULL, 0); }
static inline uint64_t now_ns(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (uint64_t)t.tv_sec * 1000000000ull + t.tv_nsec; }
static inline void cpu_relax(void) { __asm__ volatile("yield" ::: "memory"); }

/* ------------------------------------------------------------------ worker */
int tc_pin = 1;                     /* 1: worker nos núcleos de maior capacidade (A76 no MT6785) */
static void pin_big(void) {
    if (!tc_pin) return;
    int cap[16] = { 0 }, maxc = 0, n = 0;
    for (int c = 0; c < 16; c++) {
        char p[96]; snprintf(p, sizeof p, "/sys/devices/system/cpu/cpu%d/cpu_capacity", c);
        FILE *f = fopen(p, "r"); if (!f) break;
        if (fscanf(f, "%d", &cap[c]) != 1) cap[c] = 0;
        fclose(f); n = c + 1;
        if (cap[c] > maxc) maxc = cap[c];
    }
    if (!n || !maxc) return;
    cpu_set_t set; CPU_ZERO(&set);
    int k = 0;
    for (int c = 0; c < n; c++) if (cap[c] >= maxc * 9 / 10) { CPU_SET(c, &set); k++; }
    if (k == n) return;     /* núcleos iguais: deixa o escalonador decidir */
    if (sched_setaffinity(0, sizeof set, &set)) LOGI("tc: afinidade negada (%d)", errno);
    else LOGI("tc: worker presa a %d núcleos grandes", k);
}
static void *worker_main(void *arg) {
    (void)arg;
    pthread_setname_np(pthread_self(), "vkshim-tc");
    pin_big();
    uint64_t r = atomic_load(&tc_ring.r);
    for (;;) {
        /* mesma prioridade (nice) da dona: o Android dá -4..-10 às threads de render dos jogos */
        int on = atomic_load_explicit(&owner_nice, memory_order_relaxed);
        if (on != 99 && on != worker_nice) { if (setpriority(PRIO_PROCESS, 0, on)) LOGI("tc: nice %d negado (%d)", on, errno); worker_nice = on; }
        uint64_t w = atomic_load_explicit(&tc_ring.w, memory_order_acquire);
        if (r == w) {
            /* fila vazia: acorda quem espera dreno; gira um pouco; depois dorme */
            atomic_thread_fence(memory_order_seq_cst);
            if (atomic_load(&drain_waiting)) { atomic_fetch_add(&dfutex, 1); futex(&dfutex, FUTEX_WAKE, 64); }
            uint64_t t0 = now_ns();
            int got = 0;
            while (now_ns() - t0 < (uint64_t)tc_spin_us * 1000) {
                for (int i = 0; i < 64; i++) cpu_relax();
                if (atomic_load_explicit(&tc_ring.w, memory_order_acquire) != r) { got = 1; break; }
            }
            if (got) continue;
            int v = atomic_load(&wfutex);
            atomic_store(&tc_worker_sleeping, 1);
            if (atomic_load(&tc_ring.w) == r) futex(&wfutex, FUTEX_WAIT, v);
            atomic_store(&tc_worker_sleeping, 0);
            continue;
        }
        uint64_t b0 = now_ns();
        while (r != w) {
            TcHdr *h = (TcHdr *)(tc_ring.buf + (r & tc_ring.mask));
            if (h->fn) h->fn(h);
            r += h->size;
            atomic_store_explicit(&tc_ring.r, r, memory_order_release);
        }
        atomic_fetch_add_explicit(&tc_busy_ns, now_ns() - b0, memory_order_relaxed);
    }
    return NULL;
}

void tc_wake_worker(void) {
    atomic_store(&tc_worker_sleeping, 0);
    atomic_fetch_add(&wfutex, 1);
    futex(&wfutex, FUTEX_WAKE, 1);
}

/* espera a worker alcançar 'target' */
static void wait_until(uint64_t target) {
    if (atomic_load_explicit(&tc_ring.r, memory_order_acquire) >= target) return;
    uint64_t t0 = now_ns();
    atomic_fetch_add_explicit(&tc_n_drain, 1, memory_order_relaxed);
    /* gira primeiro: no fim do quadro o atraso típico da worker é de microssegundos */
    for (int i = 0; i < 20000; i++) {
        if (atomic_load_explicit(&tc_ring.r, memory_order_acquire) >= target) goto fim;
        if ((i & 255) == 255 && now_ns() - t0 > 200000) break;
        cpu_relax();
    }
    for (;;) {
        int v = atomic_load(&dfutex);
        atomic_fetch_add(&drain_waiting, 1);
        atomic_thread_fence(memory_order_seq_cst);
        if (atomic_load(&tc_ring.r) >= target) { atomic_fetch_sub(&drain_waiting, 1); break; }
        if (atomic_load(&tc_worker_sleeping)) tc_wake_worker();
        struct timespec ts = { 0, 2000000 };   /* 2 ms de segurança contra corrida de wake */
        syscall(SYS_futex, (int *)&dfutex, FUTEX_WAIT | FUTEX_PRIVATE_FLAG, v, &ts, NULL, 0);
        atomic_fetch_sub(&drain_waiting, 1);
        if (atomic_load(&tc_ring.r) >= target) break;
    }
fim:
    atomic_fetch_add_explicit(&tc_n_wait_ns, now_ns() - t0, memory_order_relaxed);
}

/* drena tudo que já foi publicado (qualquer thread). A dona publica antes (lw == w sempre após commit). */
static void drain(void) {
    if (!atomic_load_explicit(&worker_started, memory_order_acquire)) return;
    wait_until(atomic_load_explicit(&tc_ring.w, memory_order_acquire));
}

void tc_sync_direct(VkCommandBuffer cb) {
    (void)cb;
    atomic_fetch_add_explicit(&tc_n_direct, 1, memory_order_relaxed);
    drain();
}

/* vkDestroy*, vkFree*: o objeto pode estar em comandos que a worker ainda vai repassar */
void tc_drain_obj(void) { drain(); }

void *tc_alloc_slow(size_t sz, void (*fn)(TcHdr *)) {
    size_t need = TC_AL(sz);
    uint64_t cap = tc_ring.mask + 1;
    if (need > cap / 4) return NULL;            /* pacote gigante: chama direto */
    uint64_t pos = tc_ring.lw, off = pos & tc_ring.mask;
    if (off + need > cap) {                     /* não cabe até o fim: enchimento e volta ao início */
        uint64_t pad = cap - off;
        while (pos + pad - atomic_load_explicit(&tc_ring.r, memory_order_acquire) > cap) {
            atomic_store(&tc_ring.w, tc_ring.lw);
            if (atomic_load(&tc_worker_sleeping)) tc_wake_worker();
            cpu_relax();
        }
        TcHdr *p = (TcHdr *)(tc_ring.buf + off);
        p->size = (uint32_t)pad; p->fn = NULL;
        pos += pad; tc_ring.lw = pos;
    }
    if (pos + need - atomic_load_explicit(&tc_ring.r, memory_order_acquire) > cap) {
        atomic_fetch_add_explicit(&tc_n_full, 1, memory_order_relaxed);
        atomic_store(&tc_ring.w, tc_ring.lw);
        if (atomic_load(&tc_worker_sleeping)) tc_wake_worker();
        while (pos + need - atomic_load_explicit(&tc_ring.r, memory_order_acquire) > cap) cpu_relax();
    }
    TcHdr *h = (TcHdr *)(tc_ring.buf + (pos & tc_ring.mask));
    h->size = (uint32_t)need; h->fn = fn;
    tc_ring.lw = pos + need;
    return h;
}

static int tid_alive(int tid) { return syscall(SYS_tgkill, getpid(), tid, 0) == 0 || errno != ESRCH; }

/* thread sem dona tenta assumir; devolve 1 se a thread atual virou (ou já é) dona */
unsigned tc_claim(void) {
    if (!tc_on || !tc_ring.buf) return 0;
    static __thread uint64_t last_try;
    unsigned g = atomic_load(&tc_gen);
    if (g && g == tc_tl_gen) return 1;
    int me = gettid();
    if (g) {
        /* já existe dona: só assume se ela morreu (checa no máximo 1x/s por thread) */
        uint64_t t = now_ns();
        if (t - last_try < 1000000000ull) return 0;
        last_try = t;
        int o = atomic_load(&owner_tid);
        if (tid_alive(o)) return 0;
    }
    pthread_mutex_lock(&claim_mu);
    unsigned g2 = atomic_load(&tc_gen);
    if (g2 != g) { pthread_mutex_unlock(&claim_mu); return 0; }   /* outra thread assumiu antes */
    /* sem dreno: o anel é FIFO, então o que a dona anterior gravou continua antes do que a nova grava */
    if (!atomic_load(&worker_started)) {
        pthread_attr_t at; pthread_attr_init(&at); pthread_attr_setstacksize(&at, 1 << 20);
        errno = 0; int nv0 = getpriority(PRIO_PROCESS, me); if (!errno) atomic_store(&owner_nice, nv0);
        if (pthread_create(&worker, &at, worker_main, NULL)) { pthread_mutex_unlock(&claim_mu); tc_on = 0; LOGE("tc: pthread_create falhou"); return 0; }
        atomic_store_explicit(&worker_started, 1, memory_order_release);
    }
    errno = 0; int nv = getpriority(PRIO_PROCESS, me); if (!errno) atomic_store(&owner_nice, nv);
    tc_ring.lw = atomic_load(&tc_ring.w);
    atomic_store(&owner_tid, me);
    static unsigned gen_ctr;                    /* só cresce: uma geração antiga nunca volta a valer */
    unsigned ng = ++gen_ctr; if (!ng) ng = ++gen_ctr;
    tc_tl_gen = ng;
    atomic_store(&tc_gen, ng);
    pthread_mutex_unlock(&claim_mu);
    if (me != last_owner_logged) { last_owner_logged = me; LOGI("tc: thread %d grava na fila (geração %u)", me, ng); }
    return 1;
}

/* ------------------------------------------------------------------ funções fora de vkCmd* */
static PFN_vkBeginCommandBuffer n_bcb;
static PFN_vkEndCommandBuffer n_ecb;
static PFN_vkResetCommandBuffer n_rcb;
static PFN_vkAllocateCommandBuffers n_acb;
static PFN_vkFreeCommandBuffers n_fcb;
static PFN_vkResetCommandPool n_rcp;
static PFN_vkDestroyCommandPool n_dcp;
static PFN_vkTrimCommandPool n_tcp;
static PFN_vkQueueSubmit n_qs;
static PFN_vkQueueSubmit2 n_qs2;
static PFN_vkQueueWaitIdle n_qwi;
static PFN_vkDeviceWaitIdle n_dwi;
static PFN_vkDestroyDevice n_dd;

typedef struct { TcHdr h; VkCommandBuffer cb; VkCommandBufferBeginInfo bi; } PBegin;
static void r_bcb(TcHdr *h) {
    PBegin *p = (PBegin *)h;
    VkResult r = n_bcb(p->cb, &p->bi);
    if (r) { atomic_store(&sticky_err, r); LOGE("tc: vkBeginCommandBuffer na worker = %d", r); }
}
static VKAPI_ATTR VkResult VKAPI_CALL w_bcb(VkCommandBuffer cb, const VkCommandBufferBeginInfo *bi) {
    if (tc_mine(cb)) {
        long ex = tc_extra_VkCommandBufferBeginInfo(bi);
        if (ex >= 0) {
            PBegin *p = tc_alloc(sizeof *p + ex, r_bcb);
            if (p) {
                char *cur = (char *)(p + 1);
                p->cb = cb; p->bi = *bi;
                tc_fix_VkCommandBufferBeginInfo(&p->bi, bi, &cur);
                tc_commit(&p->h);
                return VK_SUCCESS;
            }
        }
    }
    tc_sync_direct(cb);
    return n_bcb(cb, bi);
}
typedef struct { TcHdr h; VkCommandBuffer cb; } PEnd;
static void r_ecb(TcHdr *h) {
    PEnd *p = (PEnd *)h;
    VkResult r = n_ecb(p->cb);
    if (r) { atomic_store(&sticky_err, r); LOGE("tc: vkEndCommandBuffer na worker = %d", r); }
}
static VKAPI_ATTR VkResult VKAPI_CALL w_ecb(VkCommandBuffer cb) {
    if (tc_mine(cb)) {
        PEnd *p = tc_alloc(sizeof *p, r_ecb);
        if (p) {
            p->cb = cb; tc_commit(&p->h);
            /* fim de um command buffer: a posse fica livre. Quem gravar a seguir assume (normalmente a
               mesma thread, ~100 ns por command buffer). Assim uma thread de carregamento que gravou
               primeiro não prende a fila longe da thread de render. */
            atomic_store(&tc_gen, 0);
            return VK_SUCCESS;
        }
    }
    tc_sync_direct(cb);
    return n_ecb(cb);
}
static VkResult take_err(void) { return (VkResult)atomic_exchange(&sticky_err, 0); }

static VKAPI_ATTR VkResult VKAPI_CALL w_rcb(VkCommandBuffer cb, VkCommandBufferResetFlags f) { drain(); return n_rcb(cb, f); }
static VKAPI_ATTR VkResult VKAPI_CALL w_acb(VkDevice d, const VkCommandBufferAllocateInfo *ai, VkCommandBuffer *o) { drain(); return n_acb(d, ai, o); }
static VKAPI_ATTR void VKAPI_CALL w_fcb(VkDevice d, VkCommandPool p, uint32_t n, const VkCommandBuffer *c) { drain(); n_fcb(d, p, n, c); }
static VKAPI_ATTR VkResult VKAPI_CALL w_rcp(VkDevice d, VkCommandPool p, VkCommandPoolResetFlags f) { drain(); return n_rcp(d, p, f); }
static VKAPI_ATTR void VKAPI_CALL w_dcp(VkDevice d, VkCommandPool p, const VkAllocationCallbacks *a) { drain(); n_dcp(d, p, a); }
static VKAPI_ATTR void VKAPI_CALL w_tcp(VkDevice d, VkCommandPool p, VkCommandPoolTrimFlags f) { drain(); n_tcp(d, p, f); }
static VKAPI_ATTR VkResult VKAPI_CALL w_qs(VkQueue q, uint32_t n, const VkSubmitInfo *s, VkFence f) {
    drain();
    VkResult e = take_err(); if (e) return e;
    return n_qs(q, n, s, f);
}
static VKAPI_ATTR VkResult VKAPI_CALL w_qs2(VkQueue q, uint32_t n, const VkSubmitInfo2 *s, VkFence f) {
    drain();
    VkResult e = take_err(); if (e) return e;
    return n_qs2(q, n, s, f);
}
static VKAPI_ATTR VkResult VKAPI_CALL w_qwi(VkQueue q) { drain(); return n_qwi(q); }
static VKAPI_ATTR VkResult VKAPI_CALL w_dwi(VkDevice d) { drain(); return n_dwi(d); }
static VKAPI_ATTR void VKAPI_CALL w_dd(VkDevice d, const VkAllocationCallbacks *a) { drain(); n_dd(d, a); }

static const struct { const char *name; void **next; PFN_vkVoidFunction fn; } hand[] = {
#define H(nm, nx, fn) { nm, (void **)&nx, (PFN_vkVoidFunction)fn }
    H("vkBeginCommandBuffer", n_bcb, w_bcb),
    H("vkEndCommandBuffer", n_ecb, w_ecb),
    H("vkResetCommandBuffer", n_rcb, w_rcb),
    H("vkAllocateCommandBuffers", n_acb, w_acb),
    H("vkFreeCommandBuffers", n_fcb, w_fcb),
    H("vkResetCommandPool", n_rcp, w_rcp),
    H("vkDestroyCommandPool", n_dcp, w_dcp),
    H("vkTrimCommandPool", n_tcp, w_tcp),
    H("vkTrimCommandPoolKHR", n_tcp, w_tcp),
    H("vkQueueSubmit", n_qs, w_qs),
    H("vkQueueSubmit2", n_qs2, w_qs2),
    H("vkQueueSubmit2KHR", n_qs2, w_qs2),
    H("vkQueueWaitIdle", n_qwi, w_qwi),
    H("vkDeviceWaitIdle", n_dwi, w_dwi),
    H("vkDestroyDevice", n_dd, w_dd),
#undef H
};

/* ------------------------------------------------------------------ entrada */
static void ring_init_once(void) {
    void *b = mmap(NULL, RING_BYTES, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (b == MAP_FAILED) { tc_on = 0; LOGE("tc: mmap do anel falhou"); return; }
    tc_ring.buf = b; tc_ring.mask = RING_BYTES - 1;
    LOGI("tc: fila de comandos ligada (%u MB, %d comandos com cópia, %d diretos)", RING_BYTES >> 20, tc_nok, tc_nsync);
}
static void ring_init(void) {
    static pthread_once_t once = PTHREAD_ONCE_INIT;
    pthread_once(&once, ring_init_once);
}

PFN_vkVoidFunction tc_wrap(const char *name, PFN_vkVoidFunction next) {
    if (!tc_on || !next || name[0] != 'v' || name[1] != 'k') return next;
    ring_init();
    if (!tc_on) return next;
    for (unsigned i = 0; i < sizeof hand / sizeof *hand; i++)
        if (!strcmp(name, hand[i].name)) { *hand[i].next = (void *)next; return hand[i].fn; }
    int is_cmd = !strncmp(name, "vkCmd", 5);
    if (!is_cmd && strncmp(name, "vkDestroy", 9) && strncmp(name, "vkFree", 6) && strcmp(name, "vkResetDescriptorPool")) return next;
    int lo = 0, hi = tc_ntab - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2, c = strcmp(name, tc_tab[mid].name);
        if (!c) { tc_next[tc_tab[mid].op] = next; return tc_tab[mid].fn; }
        if (c < 0) hi = mid - 1; else lo = mid + 1;
    }
    if (!is_cmd) return next;   /* destruição de objeto de instância/plataforma: não toca a fila */
    /* vkCmd* que o vk.xml desta versão não conhece: não dá para garantir ordem → desliga a fila */
    LOGE("tc: %s desconhecido pelo gerador; fila desligada por segurança", name);
    tc_on = 0;
    return next;
}

void tc_stats(char *out, size_t n) {
    snprintf(out, n, "tc diretos=%llu drenos=%llu espera=%.1fms cheia=%llu",
             (unsigned long long)atomic_load(&tc_n_direct),
             (unsigned long long)atomic_load(&tc_n_drain), atomic_load(&tc_n_wait_ns) / 1e6,
             (unsigned long long)atomic_load(&tc_n_full));
}

/* HUD: tira (e zera) os acumulados desde a última chamada */
void tc_hud_take(double *wait_ms, double *busy_ms, double *direct) {
    *wait_ms = atomic_exchange(&tc_n_wait_ns, 0) / 1e6;
    *busy_ms = atomic_exchange(&tc_busy_ns, 0) / 1e6;
    *direct = (double)atomic_exchange(&tc_n_direct, 0);
}
