// m6 <hal.so> <dir_spv> : probe da junção de render passes do vkshim (v6, chave merge)
// Build: tools/probe/m6/build.sh. Rodar duas vezes (setprop debug.vkshim.merge 0 e 1): as somas
// e os pixels conferidos têm de ser iguais, e com merge=1 o logcat (tag vkshim) mostra as junções.
//
//  cadeia   3 passes LOAD/STORE no mesmo framebuffer (RGBA8 + R8) com barreiras de ida e volta e
//           áreas 64x64 / 64x56 / 64x64: tudo deve virar 1 pass real; confere cada retângulo.
//  copia    pass, cópia do anexo para outra imagem no meio, pass: a cópia força o End real e tem de
//           ver só o 1o pass.
//  textura  2o pass lê o anexo R8 (escrita bloqueada nele) como textura: a junção tem de ser desfeita
//           no draw (só não pode travar/divergir).
//  v2       igual à cadeia com vkCmdBeginRenderPass2/EndRenderPass2 e barreiras sync2.
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

typedef struct { int (*open)(void *, const char *, void **); } M;
typedef struct { uint32_t tag; uint16_t a, b; const char *id, *name, *author; M *methods; } HM;
typedef struct { uint32_t tag, ver; void *mod; uint64_t r[12]; void *close; void *eiep; PFN_vkCreateInstance ci; PFN_vkGetInstanceProcAddr gipa; } DEV;

static PFN_vkGetInstanceProcAddr gi;
static PFN_vkGetDeviceProcAddr gd;
static VkInstance in; static VkDevice dv; static VkPhysicalDevice pd; static VkQueue qu;
#define I(n) ((PFN_##n)gi(in, #n))
#define D(n) ((PFN_##n)gd(dv, #n))
static const char *dir;
static int n_ok, n_bad;

#define W 64
#define H 64
static VkImage A, B, C; static VkImageView Av, Bv;
static VkBuffer rbuf; static VkDeviceMemory rmem; static uint8_t *rptr;
static VkCommandPool pool; static VkCommandBuffer cb; static VkFence fence;
static VkRenderPass rp; static VkFramebuffer fb;
static VkPipelineLayout lay; static VkPipeline pcol, ptex;
static VkDescriptorSet dset;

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
    VkShaderModule m = 0; if (D(vkCreateShaderModule)(dv, &ci, 0, &m)) { printf("shader %s falhou\n", f); exit(1); }
    free(c); return m;
}
static VkImage mkimg(VkFormat f, VkImageUsageFlags u) {
    VkImageCreateInfo ic = { VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO };
    ic.imageType = VK_IMAGE_TYPE_2D; ic.format = f; ic.extent = (VkExtent3D){ W, H, 1 }; ic.mipLevels = ic.arrayLayers = 1;
    ic.samples = VK_SAMPLE_COUNT_1_BIT; ic.tiling = VK_IMAGE_TILING_OPTIMAL; ic.usage = u;
    VkImage i; D(vkCreateImage)(dv, &ic, 0, &i);
    VkMemoryRequirements mr; D(vkGetImageMemoryRequirements)(dv, i, &mr);
    VkMemoryAllocateInfo mai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, 0, mr.size, memtype(mr.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT) };
    VkDeviceMemory m; D(vkAllocateMemory)(dv, &mai, 0, &m); D(vkBindImageMemory)(dv, i, m, 0);
    return i;
}
static VkImageView mkview(VkImage i, VkFormat f) {
    VkImageViewCreateInfo vc = { VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO };
    vc.image = i; vc.viewType = VK_IMAGE_VIEW_TYPE_2D; vc.format = f;
    vc.subresourceRange = (VkImageSubresourceRange){ VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 };
    VkImageView v; D(vkCreateImageView)(dv, &vc, 0, &v); return v;
}
static VkPipeline mkpipe(const char *fs) {
    VkShaderModule v = sm("tri.vert.spv"), f = sm(fs);
    VkPipelineShaderStageCreateInfo st[2] = {
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_VERTEX_BIT, v, "main", 0 },
        { VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_FRAGMENT_BIT, f, "main", 0 } };
    VkPipelineVertexInputStateCreateInfo vi = { VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO, 0, 0, VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST, 0 };
    VkPipelineViewportStateCreateInfo vs = { VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO, 0, 0, 1, 0, 1, 0 };
    VkPipelineRasterizationStateCreateInfo rs = { VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO };
    rs.polygonMode = VK_POLYGON_MODE_FILL; rs.cullMode = VK_CULL_MODE_NONE; rs.lineWidth = 1;
    VkPipelineMultisampleStateCreateInfo ms = { VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO }; ms.rasterizationSamples = 1;
    VkPipelineColorBlendAttachmentState ba[2] = { { 0 }, { 0 } }; ba[0].colorWriteMask = 0xf; ba[1].colorWriteMask = 0;
    VkPipelineColorBlendStateCreateInfo cbs = { VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO }; cbs.attachmentCount = 2; cbs.pAttachments = ba;
    VkDynamicState dy[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyi = { VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO, 0, 0, 2, dy };
    VkGraphicsPipelineCreateInfo ci = { VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO };
    ci.stageCount = 2; ci.pStages = st; ci.pVertexInputState = &vi; ci.pInputAssemblyState = &ia; ci.pViewportState = &vs;
    ci.pRasterizationState = &rs; ci.pMultisampleState = &ms; ci.pColorBlendState = &cbs; ci.pDynamicState = &dyi;
    ci.layout = lay; ci.renderPass = rp;
    VkPipeline p; if (D(vkCreateGraphicsPipelines)(dv, 0, 1, &ci, 0, &p)) { printf("pipeline %s falhou\n", fs); exit(1); }
    return p;
}

static int use_v2;
static void bar(VkImage i, VkImageLayout o, VkImageLayout n, VkAccessFlags sa, VkAccessFlags da, VkPipelineStageFlags ss, VkPipelineStageFlags ds) {
    if (use_v2) {
        VkImageMemoryBarrier2 b = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2, 0, ss, sa, ds, da, o, n, VK_QUEUE_FAMILY_IGNORED, VK_QUEUE_FAMILY_IGNORED, i,
                                    { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
        VkDependencyInfo di = { VK_STRUCTURE_TYPE_DEPENDENCY_INFO }; di.imageMemoryBarrierCount = 1; di.pImageMemoryBarriers = &b;
        D(vkCmdPipelineBarrier2)(cb, &di); return;
    }
    VkImageMemoryBarrier b = { VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, 0, sa, da, o, n, VK_QUEUE_FAMILY_IGNORED, VK_QUEUE_FAMILY_IGNORED, i,
                               { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    D(vkCmdPipelineBarrier)(cb, ss, ds, 0, 0, 0, 0, 0, 1, &b);
}
#define ATT VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL
#define SRO VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
#define CAO VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT
#define FSS VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT
/* ida e volta como o BT3: ATT -> SHADER_RO -> ATT nos dois anexos */
static void roundtrip(void) {
    bar(A, ATT, SRO, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT, CAO, FSS);
    bar(B, ATT, SRO, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT, CAO, FSS);
    bar(A, SRO, ATT, VK_ACCESS_SHADER_READ_BIT, VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, FSS, CAO);
    bar(B, SRO, ATT, VK_ACCESS_SHADER_READ_BIT, VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, FSS, CAO);
}
static void pass_begin(int x, int y, int w, int h) {
    VkRenderPassBeginInfo bi = { VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, 0, rp, fb, { { x, y }, { (uint32_t)w, (uint32_t)h } }, 0, 0 };
    if (use_v2) { VkSubpassBeginInfo si = { VK_STRUCTURE_TYPE_SUBPASS_BEGIN_INFO, 0, VK_SUBPASS_CONTENTS_INLINE }; D(vkCmdBeginRenderPass2)(cb, &bi, &si); }
    else D(vkCmdBeginRenderPass)(cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
}
static void pass_end(void) {
    if (use_v2) { VkSubpassEndInfo e = { VK_STRUCTURE_TYPE_SUBPASS_END_INFO }; D(vkCmdEndRenderPass2)(cb, &e); }
    else D(vkCmdEndRenderPass)(cb);
}
static void rect(VkPipeline p, int x, int y, int w, int h, float r, float g, float b) {
    D(vkCmdBindPipeline)(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, p);
    VkViewport vp = { 0, 0, W, H, 0, 1 }; D(vkCmdSetViewport)(cb, 0, 1, &vp);
    VkRect2D sc = { { x, y }, { (uint32_t)w, (uint32_t)h } }; D(vkCmdSetScissor)(cb, 0, 1, &sc);
    float pc[6] = { r, g, b, 1, 0.5f, 1 };
    D(vkCmdPushConstants)(cb, lay, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof pc, pc);
    D(vkCmdDraw)(cb, 3, 1, 0, 0);
}
/* começa o CB: A preto, B = 0.5 (para a textura ter algo), os dois em COLOR_ATT */
static void start(void) {
    D(vkResetCommandBuffer)(cb, 0);
    VkCommandBufferBeginInfo bi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO }; D(vkBeginCommandBuffer)(cb, &bi);
    VkClearColorValue k = { { 0, 0, 0, 1 } }, h = { { 0.5f, 0, 0, 0 } };
    VkImageSubresourceRange sr = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 };
    bar(A, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    bar(B, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    D(vkCmdClearColorImage)(cb, A, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &k, 1, &sr);
    D(vkCmdClearColorImage)(cb, B, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &h, 1, &sr);
    bar(A, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, ATT, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, CAO);
    bar(B, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, ATT, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, CAO);
}
/* copia img (layout lay_) para o buffer, executa e espera */
static void finish(VkImage img, VkImageLayout l) {
    bar(img, l, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT,
        CAO | VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    VkBufferImageCopy rg = { 0 }; rg.imageSubresource = (VkImageSubresourceLayers){ VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }; rg.imageExtent = (VkExtent3D){ W, H, 1 };
    D(vkCmdCopyImageToBuffer)(cb, img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, rbuf, 1, &rg);
    D(vkEndCommandBuffer)(cb);
    VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO }; si.commandBufferCount = 1; si.pCommandBuffers = &cb;
    D(vkResetFences)(dv, 1, &fence);
    if (D(vkQueueSubmit)(qu, 1, &si, fence)) { printf("submit falhou\n"); exit(1); }
    if (D(vkWaitForFences)(dv, 1, &fence, 1, 3000000000ull)) { printf("GPU travou\n"); exit(1); }
}
static uint32_t px(int x, int y) { uint32_t v; memcpy(&v, rptr + (y * W + x) * 4, 4); return v; }
static uint32_t sum(void) { uint32_t s = 2166136261u; for (int i = 0; i < W * H * 4; i++) s = (s ^ rptr[i]) * 16777619u; return s; }
static void check(const char *t, const char *what, int x, int y, uint32_t want) {
    uint32_t g = px(x, y); int ok = g == want;
    if (!ok) printf("  %s: %s (%d,%d) = %08x, esperado %08x\n", t, what, x, y, g, want);
    if (ok) n_ok++; else n_bad++;
}
#define RED 0xff0000ffu
#define GRN 0xff00ff00u
#define BLU 0xffff0000u
#define BLK 0xff000000u

static void t_cadeia(const char *nome) {
    start();
    pass_begin(0, 0, 64, 64); rect(pcol, 0, 0, 32, 32, 1, 0, 0); pass_end();
    roundtrip();
    pass_begin(0, 0, 64, 56); rect(pcol, 16, 16, 32, 32, 0, 1, 0); pass_end();
    roundtrip();
    pass_begin(0, 0, 64, 64); rect(pcol, 40, 40, 16, 16, 0, 0, 1); pass_end();
    finish(A, ATT);
    check(nome, "vermelho", 4, 4, RED); check(nome, "verde", 20, 20, GRN); check(nome, "vermelho sob verde", 31, 15, RED);
    check(nome, "azul", 50, 50, BLU); check(nome, "verde fora do azul", 45, 39, GRN); check(nome, "fundo", 60, 4, BLK);
    printf("%-8s soma %08x\n", nome, sum());
}
static void t_copia(void) {
    start();
    pass_begin(0, 0, 64, 64); rect(pcol, 0, 0, 32, 32, 1, 0, 0); pass_end();
    bar(A, ATT, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT, CAO, VK_PIPELINE_STAGE_TRANSFER_BIT);
    bar(C, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    VkImageCopy r = { { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 }, { 0, 0, 0 }, { W, H, 1 } };
    D(vkCmdCopyImage)(cb, A, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, C, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &r);
    bar(A, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, ATT, VK_ACCESS_TRANSFER_READ_BIT, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, CAO);
    pass_begin(0, 0, 64, 64); rect(pcol, 16, 16, 32, 32, 0, 1, 0); pass_end();
    finish(C, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    check("copia", "vermelho na cópia", 4, 4, RED); check("copia", "verde NÃO na cópia", 40, 40, BLK);
    printf("%-8s soma %08x\n", "copia", sum());
}
static void t_textura(void) {
    start();
    pass_begin(0, 0, 64, 64); rect(pcol, 0, 0, 32, 32, 0, 0, 1); pass_end();
    roundtrip();
    pass_begin(0, 0, 64, 64);
    D(vkCmdBindDescriptorSets)(cb, VK_PIPELINE_BIND_POINT_GRAPHICS, lay, 0, 1, &dset, 0, 0);
    rect(ptex, 32, 32, 32, 32, 0, 0, 0);       /* lê B (0.5) como textura -> vermelho ~0x80 */
    pass_end();
    finish(A, ATT);
    check("textura", "azul do 1o pass", 4, 4, BLU); check("textura", "fundo", 60, 4, BLK);
    uint32_t t = px(40, 40);
    int ok = (t & 0xff) >= 0x7e && (t & 0xff) <= 0x81;
    if (!ok) printf("  textura: (40,40) = %08x, esperado vermelho ~0x80\n", t);
    if (ok) n_ok++; else n_bad++;
    printf("%-8s soma %08x\n", "textura", sum());
}

int main(int c, char **v) {
    setvbuf(stdout, 0, _IONBF, 0);
    if (c < 3) { printf("uso: m6 <hal.so> <dir_spv>\n"); return 2; }
    dir = v[2];
    void *h = dlopen(v[1], RTLD_NOW); if (!h) { printf("%s\n", dlerror()); return 1; }
    HM *hm = dlsym(h, "HMI"); DEV *d = 0;
    if (hm->methods->open(hm, "vk0", (void **)&d)) { printf("open falhou\n"); return 1; }
    gi = d->gipa;
    VkApplicationInfo ai = { VK_STRUCTURE_TYPE_APPLICATION_INFO }; ai.apiVersion = VK_API_VERSION_1_3;
    VkInstanceCreateInfo ici = { VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO }; ici.pApplicationInfo = &ai;
    if (d->ci(&ici, 0, &in)) { printf("vkCreateInstance falhou\n"); return 1; }
    uint32_t n = 1; I(vkEnumeratePhysicalDevices)(in, &n, &pd);
    float pri = 1; VkDeviceQueueCreateInfo q = { VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, 0, 0, 0, 1, &pri };
    VkPhysicalDeviceVulkan13Features f13 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES }; f13.synchronization2 = VK_TRUE;
    VkPhysicalDeviceFeatures2 f2 = { VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, &f13 };
    VkDeviceCreateInfo dci = { VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, &f2, 0, 1, &q };
    gd = (PFN_vkGetDeviceProcAddr)gi(in, "vkGetDeviceProcAddr");
    if (I(vkCreateDevice)(pd, &dci, 0, &dv)) { printf("vkCreateDevice falhou\n"); return 1; }
    D(vkGetDeviceQueue)(dv, 0, 0, &qu);

    VkImageUsageFlags u = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    A = mkimg(VK_FORMAT_R8G8B8A8_UNORM, u); B = mkimg(VK_FORMAT_R8_UNORM, u); C = mkimg(VK_FORMAT_R8G8B8A8_UNORM, u);
    Av = mkview(A, VK_FORMAT_R8G8B8A8_UNORM); Bv = mkview(B, VK_FORMAT_R8_UNORM);
    VkBufferCreateInfo bci = { VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO }; bci.size = W * H * 4; bci.usage = VK_BUFFER_USAGE_TRANSFER_DST_BIT;
    D(vkCreateBuffer)(dv, &bci, 0, &rbuf);
    VkMemoryRequirements mr; D(vkGetBufferMemoryRequirements)(dv, rbuf, &mr);
    VkMemoryAllocateInfo mai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, 0, mr.size, memtype(mr.memoryTypeBits, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT) };
    D(vkAllocateMemory)(dv, &mai, 0, &rmem); D(vkBindBufferMemory)(dv, rbuf, rmem, 0);
    D(vkMapMemory)(dv, rmem, 0, VK_WHOLE_SIZE, 0, (void **)&rptr);

    /* render pass LOAD/STORE, layouts fixos em COLOR_ATT (como o BT3) */
    VkAttachmentDescription ad[2] = {
        { 0, VK_FORMAT_R8G8B8A8_UNORM, 1, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE, VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_DONT_CARE, ATT, ATT },
        { 0, VK_FORMAT_R8_UNORM, 1, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE, VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_DONT_CARE, ATT, ATT } };
    VkAttachmentReference ar[2] = { { 0, ATT }, { 1, ATT } };
    VkSubpassDescription sp = { 0, VK_PIPELINE_BIND_POINT_GRAPHICS, 0, 0, 2, ar, 0, 0, 0, 0 };
    VkRenderPassCreateInfo rci = { VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO, 0, 0, 2, ad, 1, &sp, 0, 0 };
    if (D(vkCreateRenderPass)(dv, &rci, 0, &rp)) { printf("render pass falhou\n"); return 1; }
    VkImageView vv[2] = { Av, Bv };
    VkFramebufferCreateInfo fci = { VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO, 0, 0, rp, 2, vv, W, H, 1 };
    D(vkCreateFramebuffer)(dv, &fci, 0, &fb);

    VkDescriptorSetLayoutBinding lb = { 0, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, 0 };
    VkDescriptorSetLayoutCreateInfo lci = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO, 0, 0, 1, &lb };
    VkDescriptorSetLayout dsl; D(vkCreateDescriptorSetLayout)(dv, &lci, 0, &dsl);
    VkPushConstantRange pcr = { VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 24 };
    VkPipelineLayoutCreateInfo plc = { VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO, 0, 0, 1, &dsl, 1, &pcr };
    D(vkCreatePipelineLayout)(dv, &plc, 0, &lay);
    VkDescriptorPoolSize ps = { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1 };
    VkDescriptorPoolCreateInfo dpc = { VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO, 0, 0, 1, 1, &ps };
    VkDescriptorPool dp; D(vkCreateDescriptorPool)(dv, &dpc, 0, &dp);
    VkDescriptorSetAllocateInfo dai = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, 0, dp, 1, &dsl };
    D(vkAllocateDescriptorSets)(dv, &dai, &dset);
    VkSamplerCreateInfo sci = { VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO }; sci.magFilter = sci.minFilter = VK_FILTER_NEAREST;
    VkSampler smp; D(vkCreateSampler)(dv, &sci, 0, &smp);
    VkDescriptorImageInfo dii = { smp, Bv, ATT };
    VkWriteDescriptorSet wr = { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, dset, 0, 0, 1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, &dii, 0, 0 };
    D(vkUpdateDescriptorSets)(dv, 1, &wr, 0, 0);
    pcol = mkpipe("col.frag.spv"); ptex = mkpipe("tex.frag.spv");

    VkCommandPoolCreateInfo pci = { VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, 0, VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT, 0 };
    D(vkCreateCommandPool)(dv, &pci, 0, &pool);
    VkCommandBufferAllocateInfo cai = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, 0, pool, VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1 };
    D(vkAllocateCommandBuffers)(dv, &cai, &cb);
    VkFenceCreateInfo fe = { VK_STRUCTURE_TYPE_FENCE_CREATE_INFO }; D(vkCreateFence)(dv, &fe, 0, &fence);

    t_cadeia("cadeia");
    t_copia();
    /* jogos reescrevem os sets a cada quadro: com merge=1 o vkshim só vigia sets escritos depois
     * da 1a junção no framebuffer, então reescreve aqui */
    D(vkUpdateDescriptorSets)(dv, 1, &wr, 0, 0);
    t_textura();
    use_v2 = 1; t_cadeia("v2"); use_v2 = 0;
    printf("RESUMO: %d OK, %d ERRADOS\n", n_ok, n_bad);
    return n_bad != 0;
}
