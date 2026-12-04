/* tc_int.h — interno da fila de comandos do vkshim v7 (tc.c + tc_gen.c gerado) */
#pragma once
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdatomic.h>

/* pacote no anel: cabeçalho + campos do comando + dados copiados (16 B de alinhamento) */
typedef struct TcHdr {
    uint32_t size;                 /* bytes até o próximo pacote */
    uint32_t seq;
    void (*fn)(struct TcHdr *);    /* NULL = enchimento até o fim do anel */
} TcHdr;
#define TC_AL(x) (((size_t)(x) + 15) & ~(size_t)15)

typedef struct { const char *name; int op; PFN_vkVoidFunction fn; } TcEnt;
extern const TcEnt tc_tab[];
extern const int tc_ntab, tc_nok, tc_nsync;
extern PFN_vkVoidFunction tc_next[];

/* anel produtor único (a thread dona) / consumidor único (a worker) */
typedef struct {
    _Atomic uint64_t w;            /* publicado pela dona */
    char pad0[56];
    _Atomic uint64_t r;            /* avançado pela worker */
    char pad1[56];
    uint64_t lw;                   /* escrita local da dona (ainda não publicada) */
    uint8_t *buf;
    uint64_t mask;
} TcRing;
extern TcRing tc_ring;
extern _Atomic unsigned tc_gen;    /* geração da dona atual (0 = sem dona) */
extern __thread unsigned tc_tl_gen;

unsigned tc_claim(void);                       /* caminho lento: tenta virar dona */
void *tc_alloc_slow(size_t sz, void (*fn)(TcHdr *));
void tc_wake_worker(void);
void tc_sync_direct(VkCommandBuffer cb);
void tc_drain_obj(void);                       /* vkDestroy*, vkFree*: drena antes */       /* drena a fila (se houver) antes de chamar o driver direto */
extern _Atomic int tc_worker_sleeping;

/* a thread atual grava na fila? */
static inline int tc_mine(VkCommandBuffer cb) {
    (void)cb;
    unsigned g = atomic_load_explicit(&tc_gen, memory_order_relaxed);
    if (__builtin_expect(g != 0 && g == tc_tl_gen, 1)) return 1;
    return tc_claim();
}

static inline void *tc_alloc(size_t sz, void (*fn)(TcHdr *)) {
    size_t need = TC_AL(sz);
    uint64_t pos = tc_ring.lw, off = pos & tc_ring.mask;
    uint64_t r = atomic_load_explicit(&tc_ring.r, memory_order_acquire);
    if (__builtin_expect(off + need > tc_ring.mask + 1 || pos + need - r > tc_ring.mask + 1, 0))
        return tc_alloc_slow(sz, fn);
    TcHdr *h = (TcHdr *)(tc_ring.buf + off);
    h->size = (uint32_t)need; h->fn = fn;
    tc_ring.lw = pos + need;
    return h;
}

static inline void tc_commit(TcHdr *h) {
    (void)h;
    atomic_store_explicit(&tc_ring.w, tc_ring.lw, memory_order_seq_cst);
    if (atomic_load_explicit(&tc_worker_sleeping, memory_order_seq_cst)) tc_wake_worker();
}

/* copiadores gerados usados pelo tc.c */
long tc_extra_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *s);
void tc_fix_VkCommandBufferBeginInfo(VkCommandBufferBeginInfo *d, const VkCommandBufferBeginInfo *s, char **cur);
