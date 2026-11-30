#pragma once
// HUD/telemetria do vkshim (v4.9): tempo de quadro, tempo de GPU por timestamp, compilações de
// pipeline, draws/submits por quadro, frequência/uso/temperatura da GPU. Uma linha CSV por
// segundo em <pasta externa do app>/vkshim_hud.csv e um resumo no logcat a cada 5 s.
#include <vulkan/vulkan.h>

/* O r49 informa timestampPeriod = 76,92 ns (13 MHz), mas o contador anda a 26 MHz (38,46 ns):
 * medido com tools/probe/tsfreq/tsvk (submit longo, razão GPU/parede = 1,998). Corrige só esse valor. */
static inline float vkshim_ts_period(float p) { return (p > 76.90f && p < 76.95f) ? 1e9f / 26e6f : p; }

extern int hud_on;
extern volatile unsigned hud_draws;

void hud_init(const char *pkg);
void hud_device(VkDevice d, VkPhysicalDevice pd, VkInstance inst, PFN_vkGetDeviceProcAddr gdpa, PFN_vkGetInstanceProcAddr gipa);
void hud_device_destroy(VkDevice d);
void hud_queue(VkDevice d, VkQueue q, uint32_t family);
VkResult hud_submit(VkQueue q, uint32_t n, const VkSubmitInfo *s, VkFence f, PFN_vkQueueSubmit real);
VkResult hud_submit2(VkQueue q, uint32_t n, const VkSubmitInfo2 *s, VkFence f, PFN_vkQueueSubmit2 real);
void hud_present(void);
void hud_pipe(long long ns, unsigned n);
extern long long hud_wait_ns;   /* tempo bloqueado esperando a GPU (fences/semáforos/idle) */

/* ---- render passes (hudrp.c, v6) ---- */
/* load: 0 = não carrega, 1 = LOAD (lê da RAM), 2 = CLEAR; store: 1 = STORE (grava na RAM) */
typedef struct { VkFormat f; uint8_t load, store, sload, sstore, samples; } HudAtt;
typedef struct { double passes, loads, stores, clears, load_mb, store_mb, copies, barriers; } HudRp;
extern volatile unsigned hud_copies, hud_barriers;
void hudrp_init(const char *csv_path);
void hudrp_renderpass(VkRenderPass rp, uint32_t n, const HudAtt *a);
void hudrp_renderpass_destroy(VkRenderPass rp);
void hudrp_framebuffer(VkFramebuffer fb, uint32_t w, uint32_t h, uint32_t nv, const VkImageView *v);
void hudrp_framebuffer_destroy(VkFramebuffer fb);
void hudrp_view(VkImageView v, VkFormat f, VkImage img);
void hudrp_image(VkImage img, uint32_t w, uint32_t h, VkFormat f);
void hudrp_image_destroy(VkImage img);
void hudrp_view_destroy(VkImageView v);
void hudrp_begin(VkRenderPass rp, VkFramebuffer fb, const VkRect2D *area);
void hudrp_rendering(const VkRenderingInfo *ri);
void hudrp_second(unsigned frames, long long now_ns, HudRp *o);

/* ---- trace de 1 quadro (hudrp.c, v6): setprop debug.vkshim.trace <n> (cada valor novo = 1 captura) ---- */
extern volatile int tr_on;
void tr_present(void);
void tr_bcb(VkCommandBuffer cb);
void tr_ecb(VkCommandBuffer cb);
void tr_submit(VkQueue q, uint32_t ncb, const VkCommandBuffer *cbs);
void tr_rp_begin(VkCommandBuffer cb, VkRenderPass rp, VkFramebuffer fb, const VkRect2D *area);
void tr_rendering(VkCommandBuffer cb, const VkRenderingInfo *ri);
void tr_rp_end(VkCommandBuffer cb);
void tr_draw(VkCommandBuffer cb, uint32_t n);
void tr_pipe(VkCommandBuffer cb);
void tr_scissor(VkCommandBuffer cb, uint32_t first, uint32_t n, const VkRect2D *r);
void tr_barrier(VkCommandBuffer cb, uint32_t src, uint32_t dst, uint32_t nm, uint32_t nb, uint32_t ni, const VkImageMemoryBarrier *im);
void tr_barrier2(VkCommandBuffer cb, const VkDependencyInfo *di);
void tr_copy(VkCommandBuffer cb, const char *kind, uint64_t src, uint64_t dst);
void tr_note(VkCommandBuffer cb, const char *what, uint32_t n);
