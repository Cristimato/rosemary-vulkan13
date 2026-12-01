// fsr1 <hal.so> <dir_spv> : custo de upscale espacial na GPU (pesquisa v6.0)
// Mede, para cada caso (origem -> destino), o tempo de GPU de um passe de:
//   bilinear  - o que o compositor faz ao esticar uma imagem menor (referência barata)
//   easu      - FSR 1 EASU, 32 bits
//   easu16    - FSR 1 EASU com cor/pesos em fp16 (RelaxedPrecision)
//   easuf/16  - EASU com 12 texelFetch RGBA no lugar de 36 textureGather (32 / 16 bits)
//   rcas      - FSR 1 RCAS (nitidez) na resolução de saída
// e a qualidade (PSNR) contra a mesma cena renderizada na resolução de saída (nativa).
// Build: tools/probe/fsr1/build.sh. Rodar como root com
//   LD_LIBRARY_PATH=/vendor/lib64/hw:/vendor/lib64:/vendor/lib64/mt6785
// FSR1_OUT=<dir> grava as imagens em PPM (<caso>_<modo>.ppm) para olhar.
// Shaders FSR1 portados de ffx_fsr1.h (AMD FidelityFX, MIT).
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <dlfcn.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <time.h>

typedef struct { int (*open)(void *, const char *, void **); } M;
typedef struct { uint32_t tag; uint16_t a, b; const char *id, *name, *author; M *methods; } HM;
typedef struct { uint32_t tag, ver; void *mod; uint64_t r[12]; void *close; void *eiep; PFN_vkCreateInstance ci; PFN_vkGetInstanceProcAddr gipa; } DEV;

#define K 20        // passes por command buffer
#define REP 15      // command buffers medidos (mediana)
static PFN_vkGetInstanceProcAddr gi;
static PFN_vkGetDeviceProcAddr gd;
static VkInstance in;
static VkDevice dv;
static VkPhysicalDevice pd;
static VkQueue qu;
static VkCommandPool pool;
static VkFence fence;
static VkQueryPool qp;
static double tsper; static int tsok;
#define I(n) ((PFN_##n)gi(in, #n))
#define D(n) ((PFN_##n)gd(dv, #n))
static const char *dir;

static uint32_t memtype(uint32_t bits, VkMemoryPropertyFlags w) {
    VkPhysicalDeviceMemoryProperties mp; I(vkGetPhysicalDeviceMemoryProperties)(pd, &mp);
    for (uint32_t i = 0; i < mp.memoryTypeCount; i++) if ((bits & (1u << i)) && (mp.memoryTypes[i].propertyFlags & w) == w) return i;
    return 0;
}
static VkShaderModule sm(const char *f) {
    char p[512]; snprintf(p, sizeof p, "%s/%s", dir, f);
    FILE *h = fopen(p, "rb"); if (!h) { printf("sem %s\n", p); exit(1); }
    fseek(h, 0, SEEK_END); size_t sz = ftell(h); fseek(h, 0, SEEK_SET);
    uint32_t *c = malloc(sz); if (fread(c, 1, sz, h) != sz) exit(1); fclose(h);
    VkShaderModuleCreateInfo ci = { VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO, 0, 0, sz, c };
    VkShaderModule m = 0; if (D(vkCreateShaderModule)(dv, &ci, 0, &m)) { printf("shader %s recusado\n", f); exit(1); }
    free(c); return m;
}
typedef struct { VkBuffer b; VkDeviceMemory m; void *p; } Buf;
static Buf mkbuf(VkDeviceSize sz, VkBufferUsageFlags u) {
    Buf r = { 0 };
    VkBufferCreateInfo bi = { VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO }; bi.size = sz; bi.usage = u;
    D(vkCreateBuffer)(dv, &bi, 0, &r.b);
    VkMemoryRequirements mr; D(vkGetBufferMemoryRequirements)(dv, r.b, &mr);
    VkMemoryAllocateInfo ai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, 0, mr.size,
        memtype(mr.memoryTypeBits, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT) };
    D(vkAllocateMemory)(dv, &ai, 0, &r.m); D(vkBindBufferMemory)(dv, r.b, r.m, 0);
    D(vkMapMemory)(dv, r.m, 0, VK_WHOLE_SIZE, 0, &r.p);
    return r;
}
static void freebuf(Buf *b) { D(vkUnmapMemory)(dv, b->m); D(vkDestroyBuffer)(dv, b->b, 0); D(vkFreeMemory)(dv, b->m, 0); }
typedef struct { VkImage i; VkDeviceMemory m; VkImageView v; int w, h; } Img;
static Img mkimg(int w, int h) {
    Img r = { 0 }; r.w = w; r.h = h;
    VkImageCreateInfo ii = { VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO }; ii.imageType = VK_IMAGE_TYPE_2D; ii.format = VK_FORMAT_R8G8B8A8_UNORM;
    ii.extent = (VkExtent3D){ w, h, 1 }; ii.mipLevels = 1; ii.arrayLayers = 1; ii.samples = 1; ii.tiling = VK_IMAGE_TILING_OPTIMAL;
    ii.usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    if (D(vkCreateImage)(dv, &ii, 0, &r.i)) { printf("vkCreateImage falhou\n"); exit(1); }
    VkMemoryRequirements mr; D(vkGetImageMemoryRequirements)(dv, r.i, &mr);
    VkMemoryAllocateInfo ai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, 0, mr.size, memtype(mr.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT) };
    D(vkAllocateMemory)(dv, &ai, 0, &r.m); D(vkBindImageMemory)(dv, r.i, r.m, 0);
    VkImageViewCreateInfo vi = { VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, 0, 0, r.i, VK_IMAGE_VIEW_TYPE_2D, VK_FORMAT_R8G8B8A8_UNORM,
                                 { 0 }, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    D(vkCreateImageView)(dv, &vi, 0, &r.v);
    return r;
}
static void freeimg(Img *m) { D(vkDestroyImageView)(dv, m->v, 0); D(vkDestroyImage)(dv, m->i, 0); D(vkFreeMemory)(dv, m->m, 0); }
static VkCommandBuffer newcb(void) {
    VkCommandBufferAllocateInfo ai = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, 0, pool, VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1 };
    VkCommandBuffer cb; D(vkAllocateCommandBuffers)(dv, &ai, &cb); return cb;
}
static void begin(VkCommandBuffer cb) {
    VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO, 0, VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT };
    D(vkResetCommandBuffer)(cb, 0); D(vkBeginCommandBuffer)(cb, &bi);
}
static void submit_wait(VkCommandBuffer cb) {
    D(vkEndCommandBuffer)(cb);
    VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO }; si.commandBufferCount = 1; si.pCommandBuffers = &cb;
    D(vkResetFences)(dv, 1, &fence);
    D(vkQueueSubmit)(qu, 1, &si, fence);
    D(vkWaitForFences)(dv, 1, &fence, VK_TRUE, 10000000000ull);
}
static void barrier(VkCommandBuffer cb, VkImage img, VkImageLayout a, VkImageLayout b,
                    VkPipelineStageFlags s0, VkAccessFlags a0, VkPipelineStageFlags s1, VkAccessFlags a1) {
    VkImageMemoryBarrier m = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, a0, a1, a, b, VK_QUEUE_FAMILY_IGNORED, VK_QUEUE_FAMILY_IGNORED,
                               img, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    D(vkCmdPipelineBarrier)(cb, s0, s1, 0, 0, 0, 0, 0, 1, &m);
}
#define CA VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT
#define FS VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT
#define CAW VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT
static double now_ms(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1e3 + t.tv_nsec / 1e6; }
static int cmpd(const void *a, const void *b) { double x = *(const double *)a, y = *(const double *)b; return x < y ? -1 : x > y; }

static VkPipelineLayout pl;
static VkPipeline mkpipe(VkShaderModule vs, VkShaderModule fs) {
    VkPipelineShaderStageCreateInfo st[2] = {
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_VERTEX_BIT, vs, "main" },
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_FRAGMENT_BIT, fs, "main" } };
    VkPipelineVertexInputStateCreateInfo vi = { VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO, 0, 0, VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO, 0, 0, 1, 0, 1, 0 };
    VkPipelineRasterizationStateCreateInfo rs = { VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO }; rs.lineWidth = 1;
    VkPipelineMultisampleStateCreateInfo ms = { VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO }; ms.rasterizationSamples = 1;
    VkPipelineColorBlendAttachmentState ba = { 0 }; ba.colorWriteMask = 0xF;
    VkPipelineColorBlendStateCreateInfo cbs = { VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO }; cbs.attachmentCount = 1; cbs.pAttachments = &ba;
    VkDynamicState dyn[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo ds = { VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO, 0, 0, 2, dyn };
    VkFormat fmt = VK_FORMAT_R8G8B8A8_UNORM;
    VkPipelineRenderingCreateInfo ri = { VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO, 0, 0, 1, &fmt };
    VkGraphicsPipelineCreateInfo gp = { VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO, &ri, 0, 2, st, &vi, &ia, 0, &vp, &rs, &ms, 0, &cbs, &ds, pl };
    VkPipeline p = 0; if (D(vkCreateGraphicsPipelines)(dv, 0, 1, &gp, 0, &p)) { printf("pipeline falhou\n"); exit(1); }
    return p;
}
// um passe de tela cheia escrevendo em dst
static void pass(VkCommandBuffer cb, VkPipeline p, VkDescriptorSet set, Img *dst, const void *pc, uint32_t pcsz) {
    VkRenderingAttachmentInfo ca = { VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO }; ca.imageView = dst->v;
    ca.imageLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL; ca.loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE; ca.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    VkRenderingInfo ri = { VK_STRUCTURE_TYPE_RENDERING_INFO }; ri.renderArea.extent = (VkExtent2D){ dst->w, dst->h }; ri.layerCount = 1;
    ri.colorAttachmentCount = 1; ri.pColorAttachments = &ca;
    D(vkCmdBeginRendering)(cb, &ri);
    VkViewport v = { 0, 0, dst->w, dst->h, 0, 1 }; VkRect2D sc = { { 0, 0 }, { dst->w, dst->h } };
    D(vkCmdSetViewport)(cb, 0, 1, &v); D(vkCmdSetScissor)(cb, 0, 1, &sc);
    D(vkCmdBindPipeline)(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, p);
    if (set) D(vkCmdBindDescriptorSets)(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pl, 0, 1, &set, 0, 0);
    if (pcsz) D(vkCmdPushConstants)(cb, pl, VK_SHADER_STAGE_FRAGMENT_BIT, 0, pcsz, pc);
    D(vkCmdDraw)(cb, 3, 1, 0, 0);
    D(vkCmdEndRendering)(cb);
}
static void readback(Img *m, Buf *b) {
    VkCommandBuffer cb = newcb(); begin(cb);
    barrier(cb, m->i, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, CA, CAW, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_ACCESS_TRANSFER_READ_BIT);
    VkBufferImageCopy rc = { 0, 0, 0, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { m->w, m->h, 1 } };
    D(vkCmdCopyImageToBuffer)(cb, m->i, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b->b, 1, &rc);
    barrier(cb, m->i, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, CA, CAW);
    submit_wait(cb); D(vkFreeCommandBuffers)(dv, pool, 1, &cb);
}
static double psnr(const uint8_t *a, const uint8_t *b, int w, int h) {
    double se = 0;
    for (long i = 0; i < (long)w * h * 4; i++) { if ((i & 3) == 3) continue; int d = (int)a[i] - (int)b[i]; se += (double)d * d; }
    double mse = se / (w * h * 3.0);
    return mse > 0 ? 10 * log10(255.0 * 255.0 / mse) : 99.0;
}
// nitidez: energia média do laplaciano da luma (mais alto = mais detalhe/contraste local)
static double sharp(const uint8_t *a, int w, int h) {
    double s = 0; long n = 0;
    for (int y = 1; y < h - 1; y++) for (int x = 1; x < w - 1; x++) {
        const uint8_t *p = a + ((long)y * w + x) * 4;
#define L(q) (0.25 * (q)[0] + 0.5 * (q)[1] + 0.25 * (q)[2])
        double c = L(p), lap = 4 * c - L(p - 4) - L(p + 4) - L(p - 4 * w) - L(p + 4 * w);
        s += fabs(lap); n++;
    }
    return s / n;
}
static void ppm(const char *outdir, const char *nome, const uint8_t *a, int w, int h) {
    if (!outdir) return;
    char p[512]; snprintf(p, sizeof p, "%s/%s.ppm", outdir, nome);
    FILE *f = fopen(p, "wb"); if (!f) return;
    fprintf(f, "P6\n%d %d\n255\n", w, h);
    for (long i = 0; i < (long)w * h; i++) fwrite(a + i * 4, 1, 3, f);
    fclose(f);
}

int main(int c, char **v) {
    setvbuf(stdout, 0, _IONBF, 0);
    if (c < 3) { printf("uso: fsr1 <hal.so> <dir_spv>\n"); return 2; }
    dir = v[2];
    const char *outdir = getenv("FSR1_OUT");
    void *h = dlopen(v[1], RTLD_NOW); if (!h) { printf("%s\n", dlerror()); return 1; }
    HM *hm = dlsym(h, "HMI"); DEV *d = 0;
    if (hm->methods->open(hm, "vk0", (void **)&d)) { printf("open falhou\n"); return 1; }
    gi = d->gipa;
    VkApplicationInfo ai = { VK_STRUCTURE_TYPE_APPLICATION_INFO }; ai.apiVersion = VK_API_VERSION_1_3;
    VkInstanceCreateInfo ici = { VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO }; ici.pApplicationInfo = &ai;
    if (d->ci(&ici, 0, &in)) { printf("vkCreateInstance falhou\n"); return 1; }
    uint32_t n = 1; I(vkEnumeratePhysicalDevices)(in, &n, &pd);
    VkPhysicalDeviceProperties pp; I(vkGetPhysicalDeviceProperties)(pd, &pp);
    uint32_t nq = 8; VkQueueFamilyProperties qf[8]; I(vkGetPhysicalDeviceQueueFamilyProperties)(pd, &nq, qf);
    tsper = pp.limits.timestampPeriod; tsok = qf[0].timestampValidBits > 0 && tsper > 0;
    printf("%s | timestamps %s (período %.2f ns, %u bits)\n", pp.deviceName, tsok ? "sim" : "não", tsper, qf[0].timestampValidBits);
    float pri = 1; VkDeviceQueueCreateInfo q = { VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, 0, 0, 0, 1, &pri };
    VkPhysicalDeviceVulkan13Features f13 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES }; f13.dynamicRendering = VK_TRUE;
    VkPhysicalDeviceFeatures2 f2 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, &f13 };
    VkDeviceCreateInfo dci = { VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, &f2, 0, 1, &q };
    gd = (PFN_vkGetDeviceProcAddr)gi(in, "vkGetDeviceProcAddr");
    if (I(vkCreateDevice)(pd, &dci, 0, &dv)) { printf("vkCreateDevice falhou\n"); return 1; }
    D(vkGetDeviceQueue)(dv, 0, 0, &qu);
    VkCommandPoolCreateInfo pci = { VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, 0, VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT, 0 };
    D(vkCreateCommandPool)(dv, &pci, 0, &pool);
    VkFenceCreateInfo fci = { VK_STRUCTURE_TYPE_FENCE_CREATE_INFO }; D(vkCreateFence)(dv, &fci, 0, &fence);
    VkQueryPoolCreateInfo qpi = { VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO, 0, 0, VK_QUERY_TYPE_TIMESTAMP, 2 };
    if (tsok) D(vkCreateQueryPool)(dv, &qpi, 0, &qp);

    VkSamplerCreateInfo sci = { VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO }; sci.magFilter = sci.minFilter = VK_FILTER_LINEAR;
    sci.addressModeU = sci.addressModeV = sci.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    VkSampler smp; D(vkCreateSampler)(dv, &sci, 0, &smp);
    VkDescriptorSetLayoutBinding b0 = { 0, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, 0 };
    VkDescriptorSetLayoutCreateInfo dli = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO, 0, 0, 1, &b0 };
    VkDescriptorSetLayout dsl; D(vkCreateDescriptorSetLayout)(dv, &dli, 0, &dsl);
    VkPushConstantRange pcr = { VK_SHADER_STAGE_FRAGMENT_BIT, 0, 64 };
    VkPipelineLayoutCreateInfo pli = { VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO, 0, 0, 1, &dsl, 1, &pcr };
    D(vkCreatePipelineLayout)(dv, &pli, 0, &pl);
    VkDescriptorPoolSize ps = { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 2 };
    VkDescriptorPoolCreateInfo dpc = { VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO, 0, VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT, 2, 1, &ps };
    VkDescriptorPool dp; D(vkCreateDescriptorPool)(dv, &dpc, 0, &dp);

    VkShaderModule vs = sm("tela.vert.spv");
    VkPipeline pcena = mkpipe(vs, sm("cena.frag.spv"));
#define NM 6
#define RC 5   // índice do RCAS
    const char *mn[NM] = { "bilinear", "easu", "easu16", "easuf", "easuf16", "rcas" };
    VkPipeline pm[NM] = { mkpipe(vs, sm("bilinear.frag.spv")), mkpipe(vs, sm("easu.frag.spv")), mkpipe(vs, sm("easu16.frag.spv")),
                          mkpipe(vs, sm("easuf.frag.spv")), mkpipe(vs, sm("easuf16.frag.spv")), mkpipe(vs, sm("rcas.frag.spv")) };

    static const int cs[][4] = { { 960, 540, 1280, 720 }, { 1280, 720, 1920, 1080 }, { 1200, 540, 2400, 1080 }, { 1600, 720, 2400, 1080 } };
    printf("\n%-22s %-9s %9s %9s %8s %8s\n", "caso", "passe", "GPU ms", "parede ms", "PSNR dB", "nitidez");
    for (unsigned ci = 0; ci < sizeof cs / sizeof cs[0]; ci++) {
        int sw = cs[ci][0], sh = cs[ci][1], dw = cs[ci][2], dh = cs[ci][3];
        char caso[64]; snprintf(caso, sizeof caso, "%dx%d->%dx%d", sw, sh, dw, dh);
        Img src = mkimg(sw, sh), ref = mkimg(dw, dh), up = mkimg(dw, dh), sh2 = mkimg(dw, dh);
        Buf rb = mkbuf((VkDeviceSize)dw * dh * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT);
        uint8_t *refpx = malloc((size_t)dw * dh * 4), *easupx = malloc((size_t)dw * dh * 4);
        VkDescriptorSet set[2]; VkDescriptorSetLayout l2[2] = { dsl, dsl };
        VkDescriptorSetAllocateInfo dai = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, 0, dp, 2, l2 };
        D(vkAllocateDescriptorSets)(dv, &dai, set);
        VkDescriptorImageInfo dii[2] = { { smp, src.v, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL }, { smp, up.v, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL } };
        VkWriteDescriptorSet wds[2] = { { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, set[0], 0, 0, 1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, &dii[0], 0, 0 },
                                        { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, set[1], 0, 0, 1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, &dii[1], 0, 0 } };
        D(vkUpdateDescriptorSets)(dv, 2, wds, 0, 0);

        // cena na resolução de render (src) e nativa na de saída (ref)
        VkCommandBuffer cb = newcb(); begin(cb);
        Img *all[4] = { &src, &ref, &up, &sh2 };
        for (int i = 0; i < 4; i++) barrier(cb, all[i]->i, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, 0, CA, CAW);
        float rs[4] = { sw, sh, 0, 0 }, rd[4] = { dw, dh, 0, 0 };
        pass(cb, pcena, 0, &src, rs, 16);
        pass(cb, pcena, 0, &ref, rd, 16);
        barrier(cb, src.i, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, CA, CAW, FS, VK_ACCESS_SHADER_READ_BIT);
        submit_wait(cb);
        readback(&ref, &rb); memcpy(refpx, rb.p, (size_t)dw * dh * 4);
        { char nm[96]; snprintf(nm, sizeof nm, "%s_nativo", caso); ppm(outdir, nm, refpx, dw, dh); }
        printf("%-22s %-9s %9s %9s %8s %8.2f\n", caso, "nativo", "-", "-", "ref", sharp(refpx, dw, dh));

        // constantes do EASU (FsrEasuCon) e do RCAS (FsrRcasCon, nitidez 0.2 = padrão AMD)
        float easu[16] = { (float)sw / dw, (float)sh / dh, 0.5f * sw / dw - 0.5f, 0.5f * sh / dh - 0.5f,
                           1.0f / sw, 1.0f / sh, 1.0f / sw, -1.0f / sh,
                           -1.0f / sw, 2.0f / sh, 1.0f / sw, 2.0f / sh,
                           0, 4.0f / sh, 0, 0 };
        float rcas[4] = { exp2f(-0.2f), 0, 0, 0 };
        for (int m = 0; m < NM; m++) {
            double tg[REP], tw[REP]; int nt = 0;
            for (int r = 0; r < REP + 3; r++) {
                begin(cb);
                if (m == RC) {   // RCAS lê a saída do EASU: prepara uma vez fora da medição
                    barrier(cb, up.i, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, FS, 0, CA, CAW);
                    pass(cb, pm[1], set[0], &up, easu, 64);
                    barrier(cb, up.i, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, CA, CAW, FS, VK_ACCESS_SHADER_READ_BIT);
                }
                if (tsok) D(vkCmdResetQueryPool)(cb, qp, 0, 2);
                if (tsok) D(vkCmdWriteTimestamp)(cb, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, qp, 0);
                Img *dst = m == RC ? &sh2 : &up;
                for (int k = 0; k < K; k++) {
                    if (m == RC) pass(cb, pm[RC], set[1], dst, rcas, 16);
                    else pass(cb, pm[m], set[0], dst, easu, m ? 64 : 0);
                    barrier(cb, dst->i, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, CA, CAW, CA, CAW);
                }
                if (tsok) D(vkCmdWriteTimestamp)(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, qp, 1);
                if (m == RC) barrier(cb, up.i, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, FS, 0, CA, CAW);
                double t0 = now_ms();
                submit_wait(cb);
                double wall = now_ms() - t0;
                uint64_t ts[2] = { 0, 0 };
                if (tsok) D(vkGetQueryPoolResults)(dv, qp, 0, 2, sizeof ts, ts, 8, VK_QUERY_RESULT_64_BIT | VK_QUERY_RESULT_WAIT_BIT);
                if (r >= 3) { tg[nt] = tsok ? (ts[1] - ts[0]) * tsper / 1e6 / K : 0; tw[nt] = wall / K; nt++; }
            }
            qsort(tg, nt, sizeof *tg, cmpd); qsort(tw, nt, sizeof *tw, cmpd);
            Img *dst = m == RC ? &sh2 : &up;
            readback(dst, &rb);
            if (m == 1) memcpy(easupx, rb.p, (size_t)dw * dh * 4);
            char nm[96]; snprintf(nm, sizeof nm, "%s_%s", caso, m == RC ? "easu+rcas" : mn[m]); ppm(outdir, nm, rb.p, dw, dh);
            char gms[16]; if (tsok) snprintf(gms, sizeof gms, "%.3f", tg[nt / 2]); else snprintf(gms, sizeof gms, "-");
            printf("%-22s %-9s %9s %9.3f %8.2f %8.2f\n", caso, mn[m], gms, tw[nt / 2], psnr(rb.p, refpx, dw, dh), sharp(rb.p, dw, dh));
            if (m >= 2 && m <= 4) printf("%-22s %-9s %9s %9s %8.2f %8s  (%s contra easu)\n", caso, "", "", "", psnr(rb.p, easupx, dw, dh), "", mn[m]);
        }
        D(vkFreeCommandBuffers)(dv, pool, 1, &cb);
        D(vkFreeDescriptorSets)(dv, dp, 2, set);
        freeimg(&src); freeimg(&ref); freeimg(&up); freeimg(&sh2); freebuf(&rb); free(refpx); free(easupx);
    }
    printf("\nparede ms = tempo de parede por passe (mediana de %d command buffers de %d passes; inclui o envio).\n", REP, K);
    printf("GPU ms = timestamps x timestampPeriod informado pelo driver (na G76 sai ~2x a parede: período provavelmente errado).\nPSNR contra a cena nativa.\n");
    printf("rcas: PSNR/nitidez da saída EASU+RCAS. nitidez = |laplaciano| médio da luma (nativo = alvo).\n");
    return 0;
}
