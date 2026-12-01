/* tsvk: compara timestamps da GPU (x timestampPeriod do driver) com o tempo de parede
 * num único submit longo. Uso: tsvk <carga.spv>  (usa o loader do sistema: /system/lib64/libvulkan.so) */
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
static PFN_vkGetInstanceProcAddr gipa; static VkInstance in; static VkDevice dv;
#define I(f) ((PFN_##f)gipa(in, #f))
#define D(f) ((PFN_##f)gdpa(dv, #f))
static PFN_vkGetDeviceProcAddr gdpa;
static double now_ms(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1e3 + t.tv_nsec / 1e6; }
int main(int c, char **v) {
    if (c < 2) { printf("uso: tsvk <carga.spv>\n"); return 2; }
    void *h = dlopen(getenv("VKLIB") ? getenv("VKLIB") : "/system/lib64/libvulkan.so", RTLD_NOW); if (!h) { printf("%s\n", dlerror()); return 1; }
    gipa = dlsym(h, "vkGetInstanceProcAddr");
    VkApplicationInfo ai = { VK_STRUCTURE_TYPE_APPLICATION_INFO }; ai.apiVersion = VK_API_VERSION_1_1;
    VkInstanceCreateInfo ici = { VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO }; ici.pApplicationInfo = &ai;
    if (((PFN_vkCreateInstance)gipa(0, "vkCreateInstance"))(&ici, 0, &in)) return 1;
    uint32_t n = 1; VkPhysicalDevice pd; I(vkEnumeratePhysicalDevices)(in, &n, &pd);
    VkPhysicalDeviceProperties pp; I(vkGetPhysicalDeviceProperties)(pd, &pp);
    VkQueueFamilyProperties qf[4]; n = 4; I(vkGetPhysicalDeviceQueueFamilyProperties)(pd, &n, qf);
    printf("%s | timestampPeriod informado %.3f ns | %u bits\n", pp.deviceName, pp.limits.timestampPeriod, qf[0].timestampValidBits);
    float pr = 1; VkDeviceQueueCreateInfo qi = { VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, 0, 0, 0, 1, &pr };
    VkDeviceCreateInfo dci = { VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO }; dci.queueCreateInfoCount = 1; dci.pQueueCreateInfos = &qi;
    if (I(vkCreateDevice)(pd, &dci, 0, &dv)) return 1;
    gdpa = (PFN_vkGetDeviceProcAddr)gipa(in, "vkGetDeviceProcAddr");
    VkQueue q; D(vkGetDeviceQueue)(dv, 0, 0, &q);
    /* buffer */
    uint32_t N = 64 * 1024; VkDeviceSize sz = N * 4;
    VkBufferCreateInfo bi = { VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO }; bi.size = sz; bi.usage = VK_BUFFER_USAGE_STORAGE_BUFFER_BIT;
    VkBuffer buf; D(vkCreateBuffer)(dv, &bi, 0, &buf);
    VkMemoryRequirements mr; D(vkGetBufferMemoryRequirements)(dv, buf, &mr);
    VkMemoryAllocateInfo mai = { VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO }; mai.allocationSize = mr.size;
    for (uint32_t i = 0; i < 32; i++) if (mr.memoryTypeBits & (1u << i)) { mai.memoryTypeIndex = i; break; }
    VkDeviceMemory mem; D(vkAllocateMemory)(dv, &mai, 0, &mem); D(vkBindBufferMemory)(dv, buf, mem, 0);
    /* shader */
    FILE *f = fopen(v[1], "rb"); if (!f) { perror(v[1]); return 1; }
    static uint32_t code[16384]; size_t cs = fread(code, 1, sizeof code, f); fclose(f);
    VkShaderModuleCreateInfo smi = { VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO }; smi.codeSize = cs; smi.pCode = code;
    VkShaderModule sm; D(vkCreateShaderModule)(dv, &smi, 0, &sm);
    VkDescriptorSetLayoutBinding lb = { 0, VK_DESCRIPTOR_TYPE_STORAGE_BUFFER, 1, VK_SHADER_STAGE_COMPUTE_BIT };
    VkDescriptorSetLayoutCreateInfo dli = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO }; dli.bindingCount = 1; dli.pBindings = &lb;
    VkDescriptorSetLayout dsl; D(vkCreateDescriptorSetLayout)(dv, &dli, 0, &dsl);
    VkPushConstantRange pcr = { VK_SHADER_STAGE_COMPUTE_BIT, 0, 4 };
    VkPipelineLayoutCreateInfo pli = { VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO }; pli.setLayoutCount = 1; pli.pSetLayouts = &dsl; pli.pushConstantRangeCount = 1; pli.pPushConstantRanges = &pcr;
    VkPipelineLayout pl; D(vkCreatePipelineLayout)(dv, &pli, 0, &pl);
    VkComputePipelineCreateInfo cpi = { VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO };
    cpi.stage = (VkPipelineShaderStageCreateInfo){ VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, 0, 0, VK_SHADER_STAGE_COMPUTE_BIT, sm, "main" };
    cpi.layout = pl; VkPipeline pipe; if (D(vkCreateComputePipelines)(dv, 0, 1, &cpi, 0, &pipe)) { printf("pipeline falhou\n"); return 1; }
    VkDescriptorPoolSize ps = { VK_DESCRIPTOR_TYPE_STORAGE_BUFFER, 1 };
    VkDescriptorPoolCreateInfo dpi = { VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO }; dpi.maxSets = 1; dpi.poolSizeCount = 1; dpi.pPoolSizes = &ps;
    VkDescriptorPool dp; D(vkCreateDescriptorPool)(dv, &dpi, 0, &dp);
    VkDescriptorSetAllocateInfo dai = { VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, 0, dp, 1, &dsl }; VkDescriptorSet ds; D(vkAllocateDescriptorSets)(dv, &dai, &ds);
    VkDescriptorBufferInfo dbi = { buf, 0, sz };
    VkWriteDescriptorSet w = { VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, 0, ds, 0, 0, 1, VK_DESCRIPTOR_TYPE_STORAGE_BUFFER, 0, &dbi };
    D(vkUpdateDescriptorSets)(dv, 1, &w, 0, 0);
    VkQueryPoolCreateInfo qpi = { VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO }; qpi.queryType = VK_QUERY_TYPE_TIMESTAMP; qpi.queryCount = 2;
    VkQueryPool qp; D(vkCreateQueryPool)(dv, &qpi, 0, &qp);
    VkCommandPoolCreateInfo cpci = { VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO }; cpci.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT;
    VkCommandPool cp; D(vkCreateCommandPool)(dv, &cpci, 0, &cp);
    VkCommandBufferAllocateInfo cai = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, 0, cp, 0, 1 }; VkCommandBuffer cb; D(vkAllocateCommandBuffers)(dv, &cai, &cb);
    VkFenceCreateInfo fci = { VK_STRUCTURE_TYPE_FENCE_CREATE_INFO }; VkFence fe; D(vkCreateFence)(dv, &fci, 0, &fe);
    uint32_t iters = 2000;
    for (int rodada = 0; rodada < 12; rodada++) {
        VkCommandBufferBeginInfo cbi = { VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO };
        D(vkBeginCommandBuffer)(cb, &cbi);
        D(vkCmdResetQueryPool)(cb, qp, 0, 2);
        D(vkCmdWriteTimestamp)(cb, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, qp, 0);
        D(vkCmdBindPipeline)(cb, VK_PIPELINE_BIND_POINT_COMPUTE, pipe);
        D(vkCmdBindDescriptorSets)(cb, VK_PIPELINE_BIND_POINT_COMPUTE, pl, 0, 1, &ds, 0, 0);
        D(vkCmdPushConstants)(cb, pl, VK_SHADER_STAGE_COMPUTE_BIT, 0, 4, &iters);
        D(vkCmdDispatch)(cb, N / 64, 1, 1);
        D(vkCmdWriteTimestamp)(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, qp, 1);
        D(vkEndCommandBuffer)(cb);
        VkSubmitInfo si = { VK_STRUCTURE_TYPE_SUBMIT_INFO }; si.commandBufferCount = 1; si.pCommandBuffers = &cb;
        double t0 = now_ms();
        D(vkQueueSubmit)(q, 1, &si, fe); D(vkWaitForFences)(dv, 1, &fe, 1, ~0ull);
        double par = now_ms() - t0;
        D(vkResetFences)(dv, 1, &fe);
        uint64_t ts[2]; D(vkGetQueryPoolResults)(dv, qp, 0, 2, sizeof ts, ts, 8, VK_QUERY_RESULT_64_BIT | VK_QUERY_RESULT_WAIT_BIT);
        double ticks = (double)(ts[1] - ts[0]);
        double gpu = ticks * pp.limits.timestampPeriod / 1e6;
        if (par > 150) printf("iters %6u  parede %8.2f ms  GPU(período driver) %8.2f ms  razão %.3f  período implícito <= %.2f ns\n",
                              iters, par, gpu, gpu / par, par * 1e6 / ticks);
        if (par < 400) iters *= 2;
    }
    return 0;
}
