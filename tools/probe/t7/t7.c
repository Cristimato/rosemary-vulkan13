// t7 <hal.so> <dir_spv> : benchmark de gravação de command buffers no formato de um quadro de jogo (v7)
//
// Imita o quadro do BT3 medido na v6: ~60 render passes num alvo 768x768 (cor + profundidade),
// ~42 draws por pass (≈2500 por quadro), e por draw: bind de descriptor set com offset dinâmico,
// push constants, scissor, vertex/index buffer e drawIndexed; pipeline trocado a cada 6 draws;
// barreiras de ida e volta antes/depois de cada pass. Entre as chamadas a thread "trabalha"
// (T7_WORK_NS por draw, padrão 1500 ns) como a CPU do próprio jogo faria.
//
// Mede por quadro: tempo de gravação na thread do app, tempo do submit+espera e o total.
// No fim lê o alvo e imprime um hash: os modos do vkshim (ex.: threaded=1) têm que dar o MESMO hash.
//
// Variáveis: T7_FRAMES (60), T7_PASSES (60), T7_DRAWS (42), T7_WORK_NS (1500), T7_CBS (1: cbs por quadro),
//            T7_RES (768: lado do alvo; menor = GPU folgada, quadro limitado pela CPU),
//            T7_MT (0; 1 = cbs gravados em threads concorrentes novas a cada quadro; 2 = cada cb numa thread nova),
//            T7_IDLE_US (0: pausa por pass, como a thread de render do BT3 esperando a da emulação)
#define _GNU_SOURCE
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <time.h>
#include <pthread.h>

typedef struct { int (*open)(void *, const char *, void **); } M;
typedef struct { uint32_t tag; uint16_t a, b; const char *id, *name, *author; M *methods; } HM;
typedef struct { uint32_t tag, ver; void *mod; uint64_t r[12]; void *close; void *eiep; PFN_vkCreateInstance ci; PFN_vkGetInstanceProcAddr gipa; } DEV;

static PFN_vkGetInstanceProcAddr gi;
static PFN_vkGetDeviceProcAddr gd;
static VkInstance in;
static VkDevice dv;
static VkPhysicalDevice pd;
static VkQueue qu;
#define I(n) ((PFN_##n)gi(in, #n))
#define D(n) ((PFN_##n)gd(dv, #n))
#define CK(x) do { VkResult _r = (x); if (_r) { printf("%s = %d (linha %d)\n", #x, _r, __LINE__); exit(1); } } while (0)

static uint32_t W = 768, H = 768;
#define NPIPE 6
static const char *dir;

static uint32_t memtype(uint32_t bits, VkMemoryPropertyFlags want) {
    VkPhysicalDeviceMemoryProperties mp; I(vkGetPhysicalDeviceMemoryProperties)(pd, &mp);
    for (uint32_t i = 0; i < mp.memoryTypeCount; i++)
        if ((bits & (1u << i)) && (mp.memoryTypes[i].propertyFlags & want) == want) return i;
    return 0;
}
static VkDeviceMemory bind_mem(VkMemoryRequirements mr, VkMemoryPropertyFlags f) {
    VkMemoryAllocateInfo mai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, 0, mr.size, memtype(mr.memoryTypeBits, f) };
    VkDeviceMemory m; CK(D(vkAllocateMemory)(dv, &mai, 0, &m)); return m;
}
static VkBuffer mkbuf(VkDeviceSize sz, VkBufferUsageFlags u, void **map) {
    VkBufferCreateInfo bci = { VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO }; bci.size = sz; bci.usage = u;
    VkBuffer b; CK(D(vkCreateBuffer)(dv, &bci, 0, &b));
    VkMemoryRequirements mr; D(vkGetBufferMemoryRequirements)(dv, b, &mr);
    VkDeviceMemory m = bind_mem(mr, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
    CK(D(vkBindBufferMemory)(dv, b, m, 0));
    if (map) CK(D(vkMapMemory)(dv, m, 0, VK_WHOLE_SIZE, 0, map));
    return b;
}
static VkImage mkimg(VkFormat f, uint32_t w, uint32_t h, VkImageUsageFlags u, VkImageView *view, VkImageAspectFlags asp) {
    VkImageCreateInfo ic = { VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO };
    ic.imageType = VK_IMAGE_TYPE_2D; ic.format = f; ic.extent = (VkExtent3D){ w, h, 1 };
    ic.mipLevels = ic.arrayLayers = 1; ic.samples = VK_SAMPLE_COUNT_1_BIT; ic.tiling = VK_IMAGE_TILING_OPTIMAL; ic.usage = u;
    VkImage img; CK(D(vkCreateImage)(dv, &ic, 0, &img));
    VkMemoryRequirements mr; D(vkGetImageMemoryRequirements)(dv, img, &mr);
    CK(D(vkBindImageMemory)(dv, img, bind_mem(mr, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT), 0));
    VkImageViewCreateInfo vc = { VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO };
    vc.image = img; vc.viewType = VK_IMAGE_VIEW_TYPE_2D; vc.format = f;
    vc.subresourceRange = (VkImageSubresourceRange){ asp, 0, 1, 0, 1 };
    CK(D(vkCreateImageView)(dv, &vc, 0, view));
    return img;
}
static VkShaderModule sm(const char *f) {
    char p[512]; snprintf(p, sizeof p, "%s/%s", dir, f);
    FILE *h = fopen(p, "rb"); if (!h) { printf("sem %s\n", p); exit(1); }
    fseek(h, 0, SEEK_END); size_t sz = ftell(h); fseek(h, 0, SEEK_SET);
    uint32_t *c = malloc(sz); if (fread(c, 1, sz, h) != sz) exit(1); fclose(h);
    VkShaderModuleCreateInfo ci = { VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO, 0, 0, sz, c };
    VkShaderModule m; CK(D(vkCreateShaderModule)(dv, &ci, 0, &m)); free(c); return m;
}
static double now_us(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1e6 + t.tv_nsec / 1e3; }
static long long now_ns(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1000000000LL + t.tv_nsec; }
static volatile uint64_t sink;
static void work(long ns) {   /* CPU "do jogo" entre as chamadas */
    if (ns <= 0) return;
    long long end = now_ns() + ns; uint64_t x = sink;
    while (now_ns() < end) for (int i = 0; i < 16; i++) x = x * 6364136223846793005ull + 1442695040888963407ull;
    sink = x;
}
static int envi(const char *n, int d) { const char *v = getenv(n); return v ? atoi(v) : d; }
static int cmpd(const void *a, const void *b) { double x = *(const double *)a, y = *(const double *)b; return x < y ? -1 : x > y; }

/* ---- estado compartilhado pela gravação (para gravar de várias threads: T7_MT) ---- */
static struct {
    VkRenderPass rpass; VkFramebuffer fb; VkPipeline pipe[NPIPE]; VkPipelineLayout layout; VkDescriptorSet ds[36]; int DSPT; VkFramebuffer fbk[8];
    VkBuffer vbuf, ibuf, rbuf; VkImage cimg; int NP, ND, NCB, FR, NU, IDLE; long WORK;
    PFN_vkCmdBeginRenderPass cBRP; PFN_vkCmdEndRenderPass cERP; PFN_vkCmdBindPipeline cBP; PFN_vkCmdBindDescriptorSets cBDS;
    PFN_vkCmdPushConstants cPC; PFN_vkCmdSetScissor cSS; PFN_vkCmdSetViewport cSV; PFN_vkCmdBindVertexBuffers cBVB;
    PFN_vkCmdBindIndexBuffer cBIB; PFN_vkCmdDrawIndexed cDI; PFN_vkCmdPipelineBarrier cPB; PFN_vkCmdCopyImageToBuffer cCITB;
    PFN_vkBeginCommandBuffer bCB; PFN_vkEndCommandBuffer eCB;
} G;
static pthread_mutex_t lk_mu = PTHREAD_MUTEX_INITIALIZER; static int LK;
#define L(bit, call) do { if (LK & (bit)) { pthread_mutex_lock(&lk_mu); call; pthread_mutex_unlock(&lk_mu); } else { call; } } while (0)
static uint32_t mix(uint32_t a) { a ^= a >> 16; a *= 0x7feb352du; a ^= a >> 15; a *= 0x846ca68bu; a ^= a >> 16; return a; }
static void rec_one(VkCommandBuffer cb, int fr, int k) {
    int per = (G.NP + G.NCB - 1) / G.NCB;
    VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO, 0, VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT, 0 };
    L(64, CK(G.bCB(cb, &bi)));
    for (int p = k * per; p < G.NP && p < (k + 1) * per; p++) {
        VkImageMemoryBarrier pre = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, VK_ACCESS_SHADER_READ_BIT, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_COLOR_ATTACHMENT_READ_BIT,
            VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, ~0u, ~0u, G.cimg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
        L(32, G.cPB(cb, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, 0, 0, 0, 0, 0, 1, &pre));
        VkRenderPassBeginInfo rbi = { VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, 0, G.rpass, G.fbk[k] ? G.fbk[k] : G.fb, { { 0, 0 }, { W, H } }, 0, 0 };
        L(1, G.cBRP(cb, &rbi, VK_SUBPASS_CONTENTS_INLINE));
        VkViewport vp = { 0, 0, W, H, 0, 1 }; L(128, G.cSV(cb, 0, 1, &vp));
        VkDeviceSize vo = 0; L(128, G.cBVB(cb, 0, 1, &G.vbuf, &vo));
        L(128, G.cBIB(cb, G.ibuf, 0, VK_INDEX_TYPE_UINT16));
        for (int dd = 0; dd < G.ND; dd++) {
            uint32_t seq = mix((uint32_t)fr * 1000003u + (uint32_t)p * 4099u + (uint32_t)dd);
            if (dd % 6 == 0) L(2, G.cBP(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, G.pipe[(p + dd / 6) % NPIPE]));
            uint32_t dof = ((p * G.ND + dd) % G.NU) * 256;
            L(16, G.cBDS(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, G.layout, 0, 1, &G.ds[(G.DSPT ? 4 + k * 4 : 0) + (dd & 3)], 1, &dof));
            float pc[8] = { (seq & 255) / 255.f, ((seq >> 8) & 255) / 255.f, ((seq >> 16) & 255) / 255.f, 0.6f, 0.05f + (dd % 7) * 0.02f, 0.05f + (p % 5) * 0.03f, 0, 0 };
            L(8, G.cPC(cb, G.layout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, pc));
            memset(pc, 0xff, sizeof pc);   /* o app reutiliza a memória na hora: a fila tem que ter copiado */
            VkRect2D sc = { { (int)(seq % 64), (int)((seq >> 6) % 64) }, { W - 64, H - 64 } };
            L(128, G.cSS(cb, 0, 1, &sc));
            L(4, G.cDI(cb, 6, 1, 0, 0, 0));
            work(G.WORK);
        }
        L(256, G.cERP(cb));
        if (G.IDLE) { struct timespec ts = { 0, G.IDLE * 1000L }; nanosleep(&ts, NULL); }
        VkImageMemoryBarrier post = pre; post.srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT; post.dstAccessMask = VK_ACCESS_SHADER_READ_BIT;
        L(32, G.cPB(cb, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, 0, 0, 0, 0, 0, 1, &post));
    }
    if (fr == G.FR - 1 && k == G.NCB - 1) {   /* último quadro: copia o alvo para leitura */
        VkImageMemoryBarrier b = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT,
            VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, ~0u, ~0u, G.cimg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
        G.cPB(cb, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 0, 0, 0, 0, 1, &b);
        VkBufferImageCopy r = { 0, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { W, H, 1 } };
        G.cCITB(cb, G.cimg, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, G.rbuf, 1, &r);
    }
    L(64, CK(G.eCB(cb)));
}
typedef struct { VkCommandBuffer cb; int fr, k; } RecArg;
static pthread_mutex_t rec_mu = PTHREAD_MUTEX_INITIALIZER; static int rec_serial;
static void *rec_thread(void *a) { RecArg *r = a; if (rec_serial) pthread_mutex_lock(&rec_mu); rec_one(r->cb, r->fr, r->k); if (rec_serial) pthread_mutex_unlock(&rec_mu); return NULL; }

int main(int c, char **v) {
    setvbuf(stdout, 0, _IONBF, 0);
    if (c < 3) { printf("uso: t7 <hal.so> <dir_spv>\n"); return 2; }
    dir = v[2];
    int FR = envi("T7_FRAMES", 60), NP = envi("T7_PASSES", 60), ND = envi("T7_DRAWS", 42), NCB = envi("T7_CBS", 1);
    long WORK = envi("T7_WORK_NS", 1500);
    W = H = (uint32_t)envi("T7_RES", 768);
    int IDLE = envi("T7_IDLE_US", 0);   /* pausa por pass (thread de render esperando a emulação) */
    void *h = dlopen(v[1], RTLD_NOW); if (!h) { printf("%s\n", dlerror()); return 1; }
    HM *hm = dlsym(h, "HMI"); DEV *d = 0;
    if (hm->methods->open(hm, "vk0", (void **)&d)) { printf("open falhou\n"); return 1; }
    printf("HAL: %s\n", hm->name); gi = d->gipa;
    VkApplicationInfo ai = { VK_STRUCTURE_TYPE_APPLICATION_INFO }; ai.apiVersion = VK_API_VERSION_1_3;
    VkInstanceCreateInfo ici = { VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO }; ici.pApplicationInfo = &ai;
    CK(d->ci(&ici, 0, &in));
    uint32_t n = 1; I(vkEnumeratePhysicalDevices)(in, &n, &pd);
    float pri = 1; VkDeviceQueueCreateInfo q = { VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, 0, 0, 0, 1, &pri };
    VkDeviceCreateInfo dci = { VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, 0, 0, 1, &q };
    gd = (PFN_vkGetDeviceProcAddr)gi(in, "vkGetDeviceProcAddr");
    CK(I(vkCreateDevice)(pd, &dci, 0, &dv));
    D(vkGetDeviceQueue)(dv, 0, 0, &qu);

    /* alvo, textura, buffers */
    VkImageView cview, dview, tview;
    VkImage cimg = mkimg(VK_FORMAT_R8G8B8A8_UNORM, W, H, VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_SAMPLED_BIT, &cview, VK_IMAGE_ASPECT_COLOR_BIT);
    VkImage dimg = mkimg(VK_FORMAT_D32_SFLOAT, W, H, VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, &dview, VK_IMAGE_ASPECT_DEPTH_BIT);
    VkImage timg = mkimg(VK_FORMAT_R8G8B8A8_UNORM, 64, 64, VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, &tview, VK_IMAGE_ASPECT_COLOR_BIT);
    void *tp, *vp_, *ip, *up, *rp;
    VkBuffer tbuf = mkbuf(64 * 64 * 4, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, &tp);
    for (int i = 0; i < 64 * 64; i++) ((uint32_t *)tp)[i] = 0xff000000u | (i * 2654435761u >> 8);
    VkBuffer vbuf = mkbuf(4096, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT, &vp_);
    float quad[] = { 0, 0, 1, 0, 0, 1, 1, 1 }; memcpy(vp_, quad, sizeof quad);
    VkBuffer ibuf = mkbuf(4096, VK_BUFFER_USAGE_INDEX_BUFFER_BIT, &ip);
    uint16_t idx[] = { 0, 1, 2, 2, 1, 3 }; memcpy(ip, idx, sizeof idx);
    const int NU = 4096;   /* offsets dinâmicos de UBO (256 B cada) */
    VkBuffer ubuf = mkbuf(NU * 256, VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT, &up);
    for (int i = 0; i < NU; i++) { float *o = (float *)((char *)up + i * 256); o[0] = ((i * 37) % 97) / 48.5f - 1; o[1] = ((i * 53) % 89) / 44.5f - 1; o[2] = o[3] = 0; }
    VkBuffer rbuf = mkbuf(W * H * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT, &rp);

    /* render pass + framebuffer (estilo BT3: LOAD/STORE com barreiras fora) */
    VkAttachmentDescription at[2] = {
        { 0, VK_FORMAT_R8G8B8A8_UNORM, VK_SAMPLE_COUNT_1_BIT, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE, VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_DONT_CARE, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL },
        { 0, VK_FORMAT_D32_SFLOAT, VK_SAMPLE_COUNT_1_BIT, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE, VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_DONT_CARE, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL },
    };
    VkAttachmentReference cr = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL }, dr = { 1, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL };
    VkSubpassDescription sp = { 0, VK_PIPELINE_BIND_POINT_GRAPHICS, 0, 0, 1, &cr, 0, &dr, 0, 0 };
    VkRenderPassCreateInfo rpi = { VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO, 0, 0, 2, at, 1, &sp, 0, 0 };
    VkRenderPass rpass; CK(D(vkCreateRenderPass)(dv, &rpi, 0, &rpass));
    VkImageView fv[2] = { cview, dview };
    VkFramebufferCreateInfo fci = { VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO, 0, 0, rpass, 2, fv, W, H, 1 };
    VkFramebuffer fb; CK(D(vkCreateFramebuffer)(dv, &fci, 0, &fb));

    /* descriptors: UBO dinâmico + textura */
    VkSamplerCreateInfo sci = { VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO }; sci.magFilter = sci.minFilter = VK_FILTER_NEAREST;
    VkSampler smp; CK(D(vkCreateSampler)(dv, &sci, 0, &smp));
    VkDescriptorSetLayoutBinding lb[2] = {
        { 0, VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC, 1, VK_SHADER_STAGE_VERTEX_BIT, 0 },
        { 1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, 0 },
    };
    VkDescriptorSetLayoutCreateInfo dli = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO, 0, 0, 2, lb };
    VkDescriptorSetLayout dsl; CK(D(vkCreateDescriptorSetLayout)(dv, &dli, 0, &dsl));
    VkPushConstantRange pcr = { VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32 };
    VkPipelineLayoutCreateInfo lci = { VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO, 0, 0, 1, &dsl, 1, &pcr };
    VkPipelineLayout layout; CK(D(vkCreatePipelineLayout)(dv, &lci, 0, &layout));
    VkDescriptorPoolSize ps[2] = { { VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC, 40 }, { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 40 } };
    VkDescriptorPoolCreateInfo dpi = { VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO, 0, 0, 40, 2, ps };
    VkDescriptorPool dpool; CK(D(vkCreateDescriptorPool)(dv, &dpi, 0, &dpool));
    VkDescriptorSet ds[36]; VkDescriptorSetLayout dsls[36]; for (int i = 0; i < 36; i++) dsls[i] = dsl;
    VkDescriptorSetAllocateInfo dai = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, 0, dpool, 36, dsls };
    CK(D(vkAllocateDescriptorSets)(dv, &dai, ds));
    for (int i = 0; i < 36; i++) {
        VkDescriptorBufferInfo bi = { ubuf, 0, 256 };
        VkDescriptorImageInfo ii = { smp, tview, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
        VkWriteDescriptorSet w[2] = {
            { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, ds[i], 0, 0, 1, VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC, 0, &bi, 0 },
            { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, ds[i], 1, 0, 1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, &ii, 0, 0 },
        };
        D(vkUpdateDescriptorSets)(dv, 2, w, 0, 0);
    }

    /* 6 pipelines (blend/profundidade diferentes) com estado dinâmico de viewport/scissor */
    VkShaderModule vs = sm("t7.vert.spv"), fs = sm("t7.frag.spv");
    VkPipeline pipe[NPIPE];
    for (int i = 0; i < NPIPE; i++) {
        VkPipelineShaderStageCreateInfo st[2] = {
            { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_VERTEX_BIT, vs, "main", 0 },
            { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_FRAGMENT_BIT, fs, "main", 0 },
        };
        VkVertexInputBindingDescription vb = { 0, 8, VK_VERTEX_INPUT_RATE_VERTEX };
        VkVertexInputAttributeDescription va = { 0, 0, VK_FORMAT_R32G32_SFLOAT, 0 };
        VkPipelineVertexInputStateCreateInfo vi = { VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO, 0, 0, 1, &vb, 1, &va };
        VkPipelineInputAssemblyStateCreateInfo ia = { VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO, 0, 0, VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST, 0 };
        VkPipelineViewportStateCreateInfo vps = { VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO, 0, 0, 1, 0, 1, 0 };
        VkPipelineRasterizationStateCreateInfo rs = { VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO };
        rs.polygonMode = VK_POLYGON_MODE_FILL; rs.cullMode = VK_CULL_MODE_NONE; rs.lineWidth = 1;
        VkPipelineMultisampleStateCreateInfo ms = { VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO }; ms.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
        VkPipelineDepthStencilStateCreateInfo dss = { VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO };
        dss.depthTestEnable = i & 1; dss.depthWriteEnable = i & 1; dss.depthCompareOp = VK_COMPARE_OP_LESS_OR_EQUAL;
        VkPipelineColorBlendAttachmentState ba = { 0 }; ba.colorWriteMask = 0xf;
        if (i >= 2) { ba.blendEnable = 1; ba.srcColorBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA; ba.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
                      ba.colorBlendOp = ba.alphaBlendOp = (i >= 4) ? VK_BLEND_OP_ADD : VK_BLEND_OP_MAX; ba.srcAlphaBlendFactor = ba.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE; }
        VkPipelineColorBlendStateCreateInfo cbs = { VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO }; cbs.attachmentCount = 1; cbs.pAttachments = &ba;
        VkDynamicState dyn[] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
        VkPipelineDynamicStateCreateInfo dy = { VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO, 0, 0, 2, dyn };
        VkGraphicsPipelineCreateInfo ci = { VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO };
        ci.stageCount = 2; ci.pStages = st; ci.pVertexInputState = &vi; ci.pInputAssemblyState = &ia; ci.pViewportState = &vps;
        ci.pRasterizationState = &rs; ci.pMultisampleState = &ms; ci.pDepthStencilState = &dss; ci.pColorBlendState = &cbs;
        ci.pDynamicState = &dy; ci.layout = layout; ci.renderPass = rpass;
        CK(D(vkCreateGraphicsPipelines)(dv, 0, 1, &ci, 0, &pipe[i]));
    }

    /* ponteiros buscados uma vez, como um jogo real */
    PFN_vkCmdBeginRenderPass cBRP = D(vkCmdBeginRenderPass); PFN_vkCmdEndRenderPass cERP = D(vkCmdEndRenderPass);
    PFN_vkCmdBindPipeline cBP = D(vkCmdBindPipeline); PFN_vkCmdBindDescriptorSets cBDS = D(vkCmdBindDescriptorSets);
    PFN_vkCmdPushConstants cPC = D(vkCmdPushConstants); PFN_vkCmdSetScissor cSS = D(vkCmdSetScissor);
    PFN_vkCmdSetViewport cSV = D(vkCmdSetViewport); PFN_vkCmdBindVertexBuffers cBVB = D(vkCmdBindVertexBuffers);
    PFN_vkCmdBindIndexBuffer cBIB = D(vkCmdBindIndexBuffer); PFN_vkCmdDrawIndexed cDI = D(vkCmdDrawIndexed);
    PFN_vkCmdPipelineBarrier cPB = D(vkCmdPipelineBarrier);
    PFN_vkBeginCommandBuffer bCB = D(vkBeginCommandBuffer); PFN_vkEndCommandBuffer eCB = D(vkEndCommandBuffer);
    PFN_vkResetCommandPool rCP = D(vkResetCommandPool); PFN_vkQueueSubmit qS = D(vkQueueSubmit);
    PFN_vkWaitForFences wF = D(vkWaitForFences); PFN_vkResetFences rF = D(vkResetFences);

    /* 2 quadros em voo; um pool por command buffer (o pool exige sincronização externa: threads gravando
       ao mesmo tempo precisam de pools diferentes). pool[f] = pool do cb 0. */
    VkCommandPool pool[2], kp[2][8]; VkCommandBuffer cbs[2][8]; VkFence fen[2];
    for (int f = 0; f < 2; f++) {
        for (int k = 0; k < 8; k++) {
            VkCommandPoolCreateInfo pci = { VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, 0, VK_COMMAND_POOL_CREATE_TRANSIENT_BIT, 0 };
            CK(D(vkCreateCommandPool)(dv, &pci, 0, &kp[f][k]));
            VkCommandBufferAllocateInfo cai = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, 0, kp[f][k], VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1 };
            CK(D(vkAllocateCommandBuffers)(dv, &cai, &cbs[f][k]));
        }
        pool[f] = kp[f][0];
        VkFenceCreateInfo fi = { VK_STRUCTURE_TYPE_FENCE_CREATE_INFO, 0, VK_FENCE_CREATE_SIGNALED_BIT };
        CK(D(vkCreateFence)(dv, &fi, 0, &fen[f]));
    }

    /* inicialização: layouts, textura, alvo limpo */
    {
        VkCommandBuffer cb = cbs[0][0];
        VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO };
        CK(bCB(cb, &bi));
        VkImageMemoryBarrier b[3] = {
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, ~0u, ~0u, timg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } },
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, ~0u, ~0u, cimg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } },
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, ~0u, ~0u, dimg, { VK_IMAGE_ASPECT_DEPTH_BIT, 0, 1, 0, 1 } },
        };
        cPB(cb, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 0, 0, 0, 0, 3, b);
        VkBufferImageCopy r = { 0, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { 64, 64, 1 } };
        D(vkCmdCopyBufferToImage)(cb, tbuf, timg, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &r);
        VkClearColorValue cc = { .float32 = { 0.1f, 0.2f, 0.3f, 1 } };
        VkImageSubresourceRange rr = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 };
        D(vkCmdClearColorImage)(cb, cimg, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &cc, 1, &rr);
        VkClearDepthStencilValue dc = { 1, 0 }; VkImageSubresourceRange dr2 = { VK_IMAGE_ASPECT_DEPTH_BIT, 0, 1, 0, 1 };
        D(vkCmdClearDepthStencilImage)(cb, dimg, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &dc, 1, &dr2);
        VkImageMemoryBarrier b2[3] = {
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, ~0u, ~0u, timg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } },
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, ~0u, ~0u, cimg, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } },
            { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL, ~0u, ~0u, dimg, { VK_IMAGE_ASPECT_DEPTH_BIT, 0, 1, 0, 1 } },
        };
        cPB(cb, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_ALL_GRAPHICS_BIT, 0, 0, 0, 0, 0, 3, b2);
        CK(eCB(cb));
        VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO, 0, 0, 0, 0, 1, &cb, 0, 0 };
        CK(rF(dv, 1, &fen[0])); CK(qS(qu, 1, &si, fen[0])); CK(wF(dv, 1, &fen[0], 1, ~0ull));
    }

    if (envi("T7_MICRO", 0)) {   /* custo por chamada isolada, no driver/shim */
        VkCommandBuffer cb = cbs[0][0];
        const int N = 20000;
        const char *nm[] = { "draw", "drawIndexed(6 idx)", "bindPipeline(alterna)", "bindPipeline(mesmo)", "bindDescSets(1 set,1 dyn)", "bindDescSets(mesmo)",
                             "pushConstants 32B", "pushConstants(mesmo)", "setScissor", "setViewport", "bindVertexBuffers", "bindIndexBuffer" };
        for (int t = 0; t < 12; t++) {
            double best = 1e18;
            for (int rep = 0; rep < 5; rep++) {
                CK(rCP(dv, pool[0], 0));
                VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO, 0, VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT, 0 };
                CK(bCB(cb, &bi));
                VkRenderPassBeginInfo rbi = { VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, 0, rpass, fb, { { 0, 0 }, { W, H } }, 0, 0 };
                cBRP(cb, &rbi, VK_SUBPASS_CONTENTS_INLINE);
                VkViewport vp = { 0, 0, W, H, 0, 1 }; cSV(cb, 0, 1, &vp);
                VkRect2D sc0 = { { 0, 0 }, { W, H } }; cSS(cb, 0, 1, &sc0);
                VkDeviceSize vo = 0; cBVB(cb, 0, 1, &vbuf, &vo); cBIB(cb, ibuf, 0, VK_INDEX_TYPE_UINT16);
                cBP(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe[0]);
                uint32_t z = 0; cBDS(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &ds[0], 1, &z);
                float pc[8] = { 1, 1, 1, 1, 0.1f, 0.1f, 0, 0 };
                cPC(cb, layout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, pc);
                double t0 = now_us();
                for (int i = 0; i < N; i++) {
                    switch (t) {
                    case 0: D(vkCmdDraw)(cb, 0, 0, 0, 0); break;
                    case 1: cDI(cb, 6, 1, 0, 0, 0); break;
                    case 2: cBP(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe[i % NPIPE]); break;
                    case 3: cBP(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe[0]); break;
                    case 4: { uint32_t o = (i % NU) * 256; cBDS(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &ds[i & 3], 1, &o); break; }
                    case 5: cBDS(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &ds[0], 1, &z); break;
                    case 6: pc[0] = (float)i; cPC(cb, layout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, pc); break;
                    case 7: cPC(cb, layout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, pc); break;
                    case 8: { VkRect2D sc = { { i & 63, 0 }, { 64, 64 } }; cSS(cb, 0, 1, &sc); break; }
                    case 9: cSV(cb, 0, 1, &vp); break;
                    case 10: cBVB(cb, 0, 1, &vbuf, &vo); break;
                    case 11: cBIB(cb, ibuf, 0, VK_INDEX_TYPE_UINT16); break;
                    }
                    if (t >= 2) cDI(cb, 6, 1, 0, 0, 0);   /* o estado só "pesa" de verdade quando há draw depois */
                }
                double dt = now_us() - t0;
                cERP(cb); CK(eCB(cb));
                if (dt < best) best = dt;
            }
            printf("MICRO %-26s %7.0f ns/chamada%s\n", nm[t], best * 1e3 / N, t >= 2 ? " (+1 drawIndexed 6)" : "");
        }
        return 0;
    }
    printf("quadro: %d passes x %d draws, alvo %ux%u, trabalho do app %ld ns/draw, %d cb/quadro, %d quadros\n", NP, ND, W, H, WORK, NCB, FR);
    double *wai = calloc(FR, sizeof(double)), *rec = calloc(FR, sizeof(double)), *sub = calloc(FR, sizeof(double)), *tot = calloc(FR, sizeof(double));
    G.rpass = rpass; G.fb = fb; memcpy(G.pipe, pipe, sizeof pipe); G.layout = layout; memcpy(G.ds, ds, sizeof ds);
    G.vbuf = vbuf; G.ibuf = ibuf; G.rbuf = rbuf; G.cimg = cimg; G.NP = NP; G.ND = ND; G.NCB = NCB; G.FR = FR; G.NU = NU; G.IDLE = IDLE; G.WORK = WORK; G.DSPT = envi("T7_DSPT", 0); LK = envi("T7_LOCK", 0);
    if (envi("T7_FBPT", 0)) for (int k = 0; k < 8; k++) CK(D(vkCreateFramebuffer)(dv, &fci, 0, &G.fbk[k]));   /* 1: framebuffer próprio por cb */   /* 1: cada cb usa os próprios descriptor sets */
    G.cBRP = cBRP; G.cERP = cERP; G.cBP = cBP; G.cBDS = cBDS; G.cPC = cPC; G.cSS = cSS; G.cSV = cSV; G.cBVB = cBVB; G.cBIB = cBIB; G.cDI = cDI; G.cPB = cPB;
    G.cCITB = D(vkCmdCopyImageToBuffer); G.bCB = bCB; G.eCB = eCB;
    int MT = envi("T7_MT", 0);   /* 1: cada cb do quadro numa thread nova, concorrentes; 2: cada cb numa thread nova, em série; 3: concorrentes mas um mutex deixa só 1 gravar por vez */
    if (NCB > 8) NCB = G.NCB = 8;
    for (int fr = 0; fr < FR; fr++) {
        int f = fr & 1;
        double t0 = now_us();
        CK(wF(dv, 1, &fen[f], 1, ~0ull)); CK(rF(dv, 1, &fen[f]));
        for (int k = 0; k < NCB; k++) CK(rCP(dv, kp[f][k], 0));
        double t1 = now_us();
        if (MT == 1 || MT == 3) {
            rec_serial = MT == 3;
            pthread_t th[8]; RecArg ra[8];
            for (int k = 0; k < NCB; k++) { ra[k] = (RecArg){ cbs[f][k], fr, k }; pthread_create(&th[k], NULL, rec_thread, &ra[k]); }
            for (int k = 0; k < NCB; k++) pthread_join(th[k], NULL);
        } else if (MT == 2) {
            pthread_t th; RecArg ra[8];
            for (int k = 0; k < NCB; k++) { ra[k] = (RecArg){ cbs[f][k], fr, k }; pthread_create(&th, NULL, rec_thread, &ra[k]); pthread_join(th, NULL); }
        } else {
            for (int k = 0; k < NCB; k++) rec_one(cbs[f][k], fr, k);
        }
        double t2 = now_us();
        VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO, 0, 0, 0, 0, NCB, cbs[f], 0, 0 };
        CK(qS(qu, 1, &si, fen[f]));
        double t3 = now_us();
        wai[fr] = t1 - t0; rec[fr] = t2 - t1; sub[fr] = t3 - t2; tot[fr] = t3 - t0;
    }
    CK(D(vkDeviceWaitIdle)(dv));
    uint64_t hs = 1469598103934665603ull;
    for (int i = 0; i < W * H * 4; i++) hs = (hs ^ ((uint8_t *)rp)[i]) * 1099511628211ull;
    /* estatística sem os 5 primeiros quadros (aquecimento) */
    int sk = FR > 10 ? 5 : 0, m = FR - sk;
    qsort(wai + sk, m, sizeof(double), cmpd); qsort(rec + sk, m, sizeof(double), cmpd); qsort(sub + sk, m, sizeof(double), cmpd); qsort(tot + sk, m, sizeof(double), cmpd);
    double draws = (double)NP * ND;
    printf("gravação: mediana %.2f ms (%.0f ns/draw, sem o trabalho do app: %.0f ns/draw)\n", rec[sk + m / 2] / 1e3, rec[sk + m / 2] * 1e3 / draws, rec[sk + m / 2] * 1e3 / draws - WORK);
    printf("espera da fence (GPU/backend do driver): mediana %.2f ms\n", wai[sk + m / 2] / 1e3);
    printf("submit:   mediana %.3f ms | quadro total (thread do app): mediana %.2f ms p90 %.2f ms\n", sub[sk + m / 2] / 1e3, tot[sk + m / 2] / 1e3, tot[sk + m * 9 / 10] / 1e3);
    printf("HASH %016llx\n", (unsigned long long)hs);
    return 0;
}
