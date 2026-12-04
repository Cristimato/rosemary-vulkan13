/* GERADO por tools/gen_tc.py a partir do vk.xml — não editar à mão. */
#include "tc_int.h"

/* ---- copiadores de struct (gerados) ---- */
static long tcx_VkAttachmentFeedbackLoopInfoEXT(const VkAttachmentFeedbackLoopInfoEXT *s, int nx);
static void tcf_VkAttachmentFeedbackLoopInfoEXT(VkAttachmentFeedbackLoopInfoEXT *d, const VkAttachmentFeedbackLoopInfoEXT *s, char **cur, int nx);
static long tcx_VkAttachmentSampleCountInfoAMD(const VkAttachmentSampleCountInfoAMD *s, int nx);
static void tcf_VkAttachmentSampleCountInfoAMD(VkAttachmentSampleCountInfoAMD *d, const VkAttachmentSampleCountInfoAMD *s, char **cur, int nx);
static long tcx_VkBlitImageCubicWeightsInfoQCOM(const VkBlitImageCubicWeightsInfoQCOM *s, int nx);
static void tcf_VkBlitImageCubicWeightsInfoQCOM(VkBlitImageCubicWeightsInfoQCOM *d, const VkBlitImageCubicWeightsInfoQCOM *s, char **cur, int nx);
static long tcx_VkBufferUsageFlags2CreateInfo(const VkBufferUsageFlags2CreateInfo *s, int nx);
static void tcf_VkBufferUsageFlags2CreateInfo(VkBufferUsageFlags2CreateInfo *d, const VkBufferUsageFlags2CreateInfo *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceConditionalRenderingInfoEXT(const VkCommandBufferInheritanceConditionalRenderingInfoEXT *s, int nx);
static void tcf_VkCommandBufferInheritanceConditionalRenderingInfoEXT(VkCommandBufferInheritanceConditionalRenderingInfoEXT *d, const VkCommandBufferInheritanceConditionalRenderingInfoEXT *s, char **cur, int nx);
static long tcx_VkBindHeapInfoEXT(const VkBindHeapInfoEXT *s, int nx);
static void tcf_VkBindHeapInfoEXT(VkBindHeapInfoEXT *d, const VkBindHeapInfoEXT *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceDescriptorHeapInfoEXT(const VkCommandBufferInheritanceDescriptorHeapInfoEXT *s, int nx);
static void tcf_VkCommandBufferInheritanceDescriptorHeapInfoEXT(VkCommandBufferInheritanceDescriptorHeapInfoEXT *d, const VkCommandBufferInheritanceDescriptorHeapInfoEXT *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceRenderPassTransformInfoQCOM(const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *s, int nx);
static void tcf_VkCommandBufferInheritanceRenderPassTransformInfoQCOM(VkCommandBufferInheritanceRenderPassTransformInfoQCOM *d, const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceRenderingInfo(const VkCommandBufferInheritanceRenderingInfo *s, int nx);
static void tcf_VkCommandBufferInheritanceRenderingInfo(VkCommandBufferInheritanceRenderingInfo *d, const VkCommandBufferInheritanceRenderingInfo *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceViewportScissorInfoNV(const VkCommandBufferInheritanceViewportScissorInfoNV *s, int nx);
static void tcf_VkCommandBufferInheritanceViewportScissorInfoNV(VkCommandBufferInheritanceViewportScissorInfoNV *d, const VkCommandBufferInheritanceViewportScissorInfoNV *s, char **cur, int nx);
static long tcx_VkCopyCommandTransformInfoQCOM(const VkCopyCommandTransformInfoQCOM *s, int nx);
static void tcf_VkCopyCommandTransformInfoQCOM(VkCopyCommandTransformInfoQCOM *d, const VkCopyCommandTransformInfoQCOM *s, char **cur, int nx);
static long tcx_VkCustomResolveCreateInfoEXT(const VkCustomResolveCreateInfoEXT *s, int nx);
static void tcf_VkCustomResolveCreateInfoEXT(VkCustomResolveCreateInfoEXT *d, const VkCustomResolveCreateInfoEXT *s, char **cur, int nx);
static long tcx_VkDataGraphPipelineOpticalFlowDispatchInfoARM(const VkDataGraphPipelineOpticalFlowDispatchInfoARM *s, int nx);
static void tcf_VkDataGraphPipelineOpticalFlowDispatchInfoARM(VkDataGraphPipelineOpticalFlowDispatchInfoARM *d, const VkDataGraphPipelineOpticalFlowDispatchInfoARM *s, char **cur, int nx);
static long tcx_VkDepthBiasRepresentationInfoEXT(const VkDepthBiasRepresentationInfoEXT *s, int nx);
static void tcf_VkDepthBiasRepresentationInfoEXT(VkDepthBiasRepresentationInfoEXT *d, const VkDepthBiasRepresentationInfoEXT *s, char **cur, int nx);
static long tcx_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT(const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *s, int nx);
static void tcf_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT(VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *d, const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *s, char **cur, int nx);
static long tcx_VkDeviceGroupCommandBufferBeginInfo(const VkDeviceGroupCommandBufferBeginInfo *s, int nx);
static void tcf_VkDeviceGroupCommandBufferBeginInfo(VkDeviceGroupCommandBufferBeginInfo *d, const VkDeviceGroupCommandBufferBeginInfo *s, char **cur, int nx);
static long tcx_VkDeviceGroupRenderPassBeginInfo(const VkDeviceGroupRenderPassBeginInfo *s, int nx);
static void tcf_VkDeviceGroupRenderPassBeginInfo(VkDeviceGroupRenderPassBeginInfo *d, const VkDeviceGroupRenderPassBeginInfo *s, char **cur, int nx);
static long tcx_VkExternalMemoryAcquireUnmodifiedEXT(const VkExternalMemoryAcquireUnmodifiedEXT *s, int nx);
static void tcf_VkExternalMemoryAcquireUnmodifiedEXT(VkExternalMemoryAcquireUnmodifiedEXT *d, const VkExternalMemoryAcquireUnmodifiedEXT *s, char **cur, int nx);
static long tcx_VkGeneratedCommandsPipelineInfoEXT(const VkGeneratedCommandsPipelineInfoEXT *s, int nx);
static void tcf_VkGeneratedCommandsPipelineInfoEXT(VkGeneratedCommandsPipelineInfoEXT *d, const VkGeneratedCommandsPipelineInfoEXT *s, char **cur, int nx);
static long tcx_VkGeneratedCommandsShaderInfoEXT(const VkGeneratedCommandsShaderInfoEXT *s, int nx);
static void tcf_VkGeneratedCommandsShaderInfoEXT(VkGeneratedCommandsShaderInfoEXT *d, const VkGeneratedCommandsShaderInfoEXT *s, char **cur, int nx);
static long tcx_VkMemoryBarrierAccessFlags3KHR(const VkMemoryBarrierAccessFlags3KHR *s, int nx);
static void tcf_VkMemoryBarrierAccessFlags3KHR(VkMemoryBarrierAccessFlags3KHR *d, const VkMemoryBarrierAccessFlags3KHR *s, char **cur, int nx);
static long tcx_VkMemoryRangeBarrierKHR(const VkMemoryRangeBarrierKHR *s, int nx);
static void tcf_VkMemoryRangeBarrierKHR(VkMemoryRangeBarrierKHR *d, const VkMemoryRangeBarrierKHR *s, char **cur, int nx);
static long tcx_VkMemoryRangeBarriersInfoKHR(const VkMemoryRangeBarriersInfoKHR *s, int nx);
static void tcf_VkMemoryRangeBarriersInfoKHR(VkMemoryRangeBarriersInfoKHR *d, const VkMemoryRangeBarriersInfoKHR *s, char **cur, int nx);
static long tcx_VkMultisampledRenderToSingleSampledInfoEXT(const VkMultisampledRenderToSingleSampledInfoEXT *s, int nx);
static void tcf_VkMultisampledRenderToSingleSampledInfoEXT(VkMultisampledRenderToSingleSampledInfoEXT *d, const VkMultisampledRenderToSingleSampledInfoEXT *s, char **cur, int nx);
static long tcx_VkMultiviewPerViewAttributesInfoNVX(const VkMultiviewPerViewAttributesInfoNVX *s, int nx);
static void tcf_VkMultiviewPerViewAttributesInfoNVX(VkMultiviewPerViewAttributesInfoNVX *d, const VkMultiviewPerViewAttributesInfoNVX *s, char **cur, int nx);
static long tcx_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM(const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *s, int nx);
static void tcf_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM(VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *d, const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *s, char **cur, int nx);
static long tcx_VkPipelineLayoutCreateInfo(const VkPipelineLayoutCreateInfo *s, int nx);
static void tcf_VkPipelineLayoutCreateInfo(VkPipelineLayoutCreateInfo *d, const VkPipelineLayoutCreateInfo *s, char **cur, int nx);
static long tcx_VkPushConstantBankInfoNV(const VkPushConstantBankInfoNV *s, int nx);
static void tcf_VkPushConstantBankInfoNV(VkPushConstantBankInfoNV *d, const VkPushConstantBankInfoNV *s, char **cur, int nx);
static long tcx_VkRenderPassAttachmentBeginInfo(const VkRenderPassAttachmentBeginInfo *s, int nx);
static void tcf_VkRenderPassAttachmentBeginInfo(VkRenderPassAttachmentBeginInfo *d, const VkRenderPassAttachmentBeginInfo *s, char **cur, int nx);
static long tcx_VkRenderPassFragmentDensityMapOffsetEndInfoEXT(const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *s, int nx);
static void tcf_VkRenderPassFragmentDensityMapOffsetEndInfoEXT(VkRenderPassFragmentDensityMapOffsetEndInfoEXT *d, const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *s, char **cur, int nx);
static long tcx_VkRenderPassStripeInfoARM(const VkRenderPassStripeInfoARM *s, int nx);
static void tcf_VkRenderPassStripeInfoARM(VkRenderPassStripeInfoARM *d, const VkRenderPassStripeInfoARM *s, char **cur, int nx);
static long tcx_VkRenderPassStripeBeginInfoARM(const VkRenderPassStripeBeginInfoARM *s, int nx);
static void tcf_VkRenderPassStripeBeginInfoARM(VkRenderPassStripeBeginInfoARM *d, const VkRenderPassStripeBeginInfoARM *s, char **cur, int nx);
static long tcx_VkRenderPassTileShadingCreateInfoQCOM(const VkRenderPassTileShadingCreateInfoQCOM *s, int nx);
static void tcf_VkRenderPassTileShadingCreateInfoQCOM(VkRenderPassTileShadingCreateInfoQCOM *d, const VkRenderPassTileShadingCreateInfoQCOM *s, char **cur, int nx);
static long tcx_VkRenderPassTransformBeginInfoQCOM(const VkRenderPassTransformBeginInfoQCOM *s, int nx);
static void tcf_VkRenderPassTransformBeginInfoQCOM(VkRenderPassTransformBeginInfoQCOM *d, const VkRenderPassTransformBeginInfoQCOM *s, char **cur, int nx);
static long tcx_VkRenderingAttachmentFlagsInfoKHR(const VkRenderingAttachmentFlagsInfoKHR *s, int nx);
static void tcf_VkRenderingAttachmentFlagsInfoKHR(VkRenderingAttachmentFlagsInfoKHR *d, const VkRenderingAttachmentFlagsInfoKHR *s, char **cur, int nx);
static long tcx_VkRenderingAttachmentLocationInfo(const VkRenderingAttachmentLocationInfo *s, int nx);
static void tcf_VkRenderingAttachmentLocationInfo(VkRenderingAttachmentLocationInfo *d, const VkRenderingAttachmentLocationInfo *s, char **cur, int nx);
static long tcx_VkRenderingFragmentDensityMapAttachmentInfoEXT(const VkRenderingFragmentDensityMapAttachmentInfoEXT *s, int nx);
static void tcf_VkRenderingFragmentDensityMapAttachmentInfoEXT(VkRenderingFragmentDensityMapAttachmentInfoEXT *d, const VkRenderingFragmentDensityMapAttachmentInfoEXT *s, char **cur, int nx);
static long tcx_VkRenderingFragmentShadingRateAttachmentInfoKHR(const VkRenderingFragmentShadingRateAttachmentInfoKHR *s, int nx);
static void tcf_VkRenderingFragmentShadingRateAttachmentInfoKHR(VkRenderingFragmentShadingRateAttachmentInfoKHR *d, const VkRenderingFragmentShadingRateAttachmentInfoKHR *s, char **cur, int nx);
static long tcx_VkRenderingInputAttachmentIndexInfo(const VkRenderingInputAttachmentIndexInfo *s, int nx);
static void tcf_VkRenderingInputAttachmentIndexInfo(VkRenderingInputAttachmentIndexInfo *d, const VkRenderingInputAttachmentIndexInfo *s, char **cur, int nx);
static long tcx_VkResolveImageModeInfoKHR(const VkResolveImageModeInfoKHR *s, int nx);
static void tcf_VkResolveImageModeInfoKHR(VkResolveImageModeInfoKHR *d, const VkResolveImageModeInfoKHR *s, char **cur, int nx);
static long tcx_VkSampleLocationsInfoEXT(const VkSampleLocationsInfoEXT *s, int nx);
static void tcf_VkSampleLocationsInfoEXT(VkSampleLocationsInfoEXT *d, const VkSampleLocationsInfoEXT *s, char **cur, int nx);
static long tcx_VkTensorMemoryBarrierARM(const VkTensorMemoryBarrierARM *s, int nx);
static void tcf_VkTensorMemoryBarrierARM(VkTensorMemoryBarrierARM *d, const VkTensorMemoryBarrierARM *s, char **cur, int nx);
static long tcx_VkTensorDependencyInfoARM(const VkTensorDependencyInfoARM *s, int nx);
static void tcf_VkTensorDependencyInfoARM(VkTensorDependencyInfoARM *d, const VkTensorDependencyInfoARM *s, char **cur, int nx);
static long tcx_VkTileMemoryBindInfoQCOM(const VkTileMemoryBindInfoQCOM *s, int nx);
static void tcf_VkTileMemoryBindInfoQCOM(VkTileMemoryBindInfoQCOM *d, const VkTileMemoryBindInfoQCOM *s, char **cur, int nx);
static long tcx_VkTileMemorySizeInfoQCOM(const VkTileMemorySizeInfoQCOM *s, int nx);
static void tcf_VkTileMemorySizeInfoQCOM(VkTileMemorySizeInfoQCOM *d, const VkTileMemorySizeInfoQCOM *s, char **cur, int nx);
static long tcx_VkVideoEncodeAV1GopRemainingFrameInfoKHR(const VkVideoEncodeAV1GopRemainingFrameInfoKHR *s, int nx);
static void tcf_VkVideoEncodeAV1GopRemainingFrameInfoKHR(VkVideoEncodeAV1GopRemainingFrameInfoKHR *d, const VkVideoEncodeAV1GopRemainingFrameInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeAV1RateControlInfoKHR(const VkVideoEncodeAV1RateControlInfoKHR *s, int nx);
static void tcf_VkVideoEncodeAV1RateControlInfoKHR(VkVideoEncodeAV1RateControlInfoKHR *d, const VkVideoEncodeAV1RateControlInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeH264GopRemainingFrameInfoKHR(const VkVideoEncodeH264GopRemainingFrameInfoKHR *s, int nx);
static void tcf_VkVideoEncodeH264GopRemainingFrameInfoKHR(VkVideoEncodeH264GopRemainingFrameInfoKHR *d, const VkVideoEncodeH264GopRemainingFrameInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeH264RateControlInfoKHR(const VkVideoEncodeH264RateControlInfoKHR *s, int nx);
static void tcf_VkVideoEncodeH264RateControlInfoKHR(VkVideoEncodeH264RateControlInfoKHR *d, const VkVideoEncodeH264RateControlInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeH265GopRemainingFrameInfoKHR(const VkVideoEncodeH265GopRemainingFrameInfoKHR *s, int nx);
static void tcf_VkVideoEncodeH265GopRemainingFrameInfoKHR(VkVideoEncodeH265GopRemainingFrameInfoKHR *d, const VkVideoEncodeH265GopRemainingFrameInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeH265RateControlInfoKHR(const VkVideoEncodeH265RateControlInfoKHR *s, int nx);
static void tcf_VkVideoEncodeH265RateControlInfoKHR(VkVideoEncodeH265RateControlInfoKHR *d, const VkVideoEncodeH265RateControlInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeIntraRefreshInfoKHR(const VkVideoEncodeIntraRefreshInfoKHR *s, int nx);
static void tcf_VkVideoEncodeIntraRefreshInfoKHR(VkVideoEncodeIntraRefreshInfoKHR *d, const VkVideoEncodeIntraRefreshInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeQualityLevelInfoKHR(const VkVideoEncodeQualityLevelInfoKHR *s, int nx);
static void tcf_VkVideoEncodeQualityLevelInfoKHR(VkVideoEncodeQualityLevelInfoKHR *d, const VkVideoEncodeQualityLevelInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeQuantizationMapInfoKHR(const VkVideoEncodeQuantizationMapInfoKHR *s, int nx);
static void tcf_VkVideoEncodeQuantizationMapInfoKHR(VkVideoEncodeQuantizationMapInfoKHR *d, const VkVideoEncodeQuantizationMapInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeRateControlLayerInfoKHR(const VkVideoEncodeRateControlLayerInfoKHR *s, int nx);
static void tcf_VkVideoEncodeRateControlLayerInfoKHR(VkVideoEncodeRateControlLayerInfoKHR *d, const VkVideoEncodeRateControlLayerInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEncodeRateControlInfoKHR(const VkVideoEncodeRateControlInfoKHR *s, int nx);
static void tcf_VkVideoEncodeRateControlInfoKHR(VkVideoEncodeRateControlInfoKHR *d, const VkVideoEncodeRateControlInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoInlineQueryInfoKHR(const VkVideoInlineQueryInfoKHR *s, int nx);
static void tcf_VkVideoInlineQueryInfoKHR(VkVideoInlineQueryInfoKHR *d, const VkVideoInlineQueryInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoReferenceIntraRefreshInfoKHR(const VkVideoReferenceIntraRefreshInfoKHR *s, int nx);
static void tcf_VkVideoReferenceIntraRefreshInfoKHR(VkVideoReferenceIntraRefreshInfoKHR *d, const VkVideoReferenceIntraRefreshInfoKHR *s, char **cur, int nx);
static long tcx_VkWriteDescriptorSetAccelerationStructureKHR(const VkWriteDescriptorSetAccelerationStructureKHR *s, int nx);
static void tcf_VkWriteDescriptorSetAccelerationStructureKHR(VkWriteDescriptorSetAccelerationStructureKHR *d, const VkWriteDescriptorSetAccelerationStructureKHR *s, char **cur, int nx);
static long tcx_VkWriteDescriptorSetAccelerationStructureNV(const VkWriteDescriptorSetAccelerationStructureNV *s, int nx);
static void tcf_VkWriteDescriptorSetAccelerationStructureNV(VkWriteDescriptorSetAccelerationStructureNV *d, const VkWriteDescriptorSetAccelerationStructureNV *s, char **cur, int nx);
static long tcx_VkWriteDescriptorSetInlineUniformBlock(const VkWriteDescriptorSetInlineUniformBlock *s, int nx);
static void tcf_VkWriteDescriptorSetInlineUniformBlock(VkWriteDescriptorSetInlineUniformBlock *d, const VkWriteDescriptorSetInlineUniformBlock *s, char **cur, int nx);
static long tcx_VkWriteDescriptorSetPartitionedAccelerationStructureNV(const VkWriteDescriptorSetPartitionedAccelerationStructureNV *s, int nx);
static void tcf_VkWriteDescriptorSetPartitionedAccelerationStructureNV(VkWriteDescriptorSetPartitionedAccelerationStructureNV *d, const VkWriteDescriptorSetPartitionedAccelerationStructureNV *s, char **cur, int nx);
static long tcx_VkWriteDescriptorSetTensorARM(const VkWriteDescriptorSetTensorARM *s, int nx);
static void tcf_VkWriteDescriptorSetTensorARM(VkWriteDescriptorSetTensorARM *d, const VkWriteDescriptorSetTensorARM *s, char **cur, int nx);
static long tcx_VkConditionalRenderingBeginInfo2EXT(const VkConditionalRenderingBeginInfo2EXT *s, int nx);
static void tcf_VkConditionalRenderingBeginInfo2EXT(VkConditionalRenderingBeginInfo2EXT *d, const VkConditionalRenderingBeginInfo2EXT *s, char **cur, int nx);
static long tcx_VkConditionalRenderingBeginInfoEXT(const VkConditionalRenderingBeginInfoEXT *s, int nx);
static void tcf_VkConditionalRenderingBeginInfoEXT(VkConditionalRenderingBeginInfoEXT *d, const VkConditionalRenderingBeginInfoEXT *s, char **cur, int nx);
static long tcx_VkBeginCustomResolveInfoEXT(const VkBeginCustomResolveInfoEXT *s, int nx);
static void tcf_VkBeginCustomResolveInfoEXT(VkBeginCustomResolveInfoEXT *d, const VkBeginCustomResolveInfoEXT *s, char **cur, int nx);
static long tcx_VkDebugUtilsLabelEXT(const VkDebugUtilsLabelEXT *s, int nx);
static void tcf_VkDebugUtilsLabelEXT(VkDebugUtilsLabelEXT *d, const VkDebugUtilsLabelEXT *s, char **cur, int nx);
static long tcx_VkPerTileBeginInfoQCOM(const VkPerTileBeginInfoQCOM *s, int nx);
static void tcf_VkPerTileBeginInfoQCOM(VkPerTileBeginInfoQCOM *d, const VkPerTileBeginInfoQCOM *s, char **cur, int nx);
static long tcx_VkRenderPassBeginInfo(const VkRenderPassBeginInfo *s, int nx);
static void tcf_VkRenderPassBeginInfo(VkRenderPassBeginInfo *d, const VkRenderPassBeginInfo *s, char **cur, int nx);
static long tcx_VkSubpassBeginInfo(const VkSubpassBeginInfo *s, int nx);
static void tcf_VkSubpassBeginInfo(VkSubpassBeginInfo *d, const VkSubpassBeginInfo *s, char **cur, int nx);
static long tcx_VkRenderingAttachmentInfo(const VkRenderingAttachmentInfo *s, int nx);
static void tcf_VkRenderingAttachmentInfo(VkRenderingAttachmentInfo *d, const VkRenderingAttachmentInfo *s, char **cur, int nx);
static long tcx_VkRenderingInfo(const VkRenderingInfo *s, int nx);
static void tcf_VkRenderingInfo(VkRenderingInfo *d, const VkRenderingInfo *s, char **cur, int nx);
static long tcx_VkBindTransformFeedbackBuffer2InfoEXT(const VkBindTransformFeedbackBuffer2InfoEXT *s, int nx);
static void tcf_VkBindTransformFeedbackBuffer2InfoEXT(VkBindTransformFeedbackBuffer2InfoEXT *d, const VkBindTransformFeedbackBuffer2InfoEXT *s, char **cur, int nx);
static long tcx_VkVideoPictureResourceInfoKHR(const VkVideoPictureResourceInfoKHR *s, int nx);
static void tcf_VkVideoPictureResourceInfoKHR(VkVideoPictureResourceInfoKHR *d, const VkVideoPictureResourceInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoReferenceSlotInfoKHR(const VkVideoReferenceSlotInfoKHR *s, int nx);
static void tcf_VkVideoReferenceSlotInfoKHR(VkVideoReferenceSlotInfoKHR *d, const VkVideoReferenceSlotInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoBeginCodingInfoKHR(const VkVideoBeginCodingInfoKHR *s, int nx);
static void tcf_VkVideoBeginCodingInfoKHR(VkVideoBeginCodingInfoKHR *d, const VkVideoBeginCodingInfoKHR *s, char **cur, int nx);
static long tcx_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(const VkBindDescriptorBufferEmbeddedSamplersInfoEXT *s, int nx);
static void tcf_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(VkBindDescriptorBufferEmbeddedSamplersInfoEXT *d, const VkBindDescriptorBufferEmbeddedSamplersInfoEXT *s, char **cur, int nx);
static long tcx_VkDescriptorBufferBindingInfoEXT(const VkDescriptorBufferBindingInfoEXT *s, int nx);
static void tcf_VkDescriptorBufferBindingInfoEXT(VkDescriptorBufferBindingInfoEXT *d, const VkDescriptorBufferBindingInfoEXT *s, char **cur, int nx);
static long tcx_VkBindDescriptorSetsInfo(const VkBindDescriptorSetsInfo *s, int nx);
static void tcf_VkBindDescriptorSetsInfo(VkBindDescriptorSetsInfo *d, const VkBindDescriptorSetsInfo *s, char **cur, int nx);
static long tcx_VkBindIndexBuffer3InfoKHR(const VkBindIndexBuffer3InfoKHR *s, int nx);
static void tcf_VkBindIndexBuffer3InfoKHR(VkBindIndexBuffer3InfoKHR *d, const VkBindIndexBuffer3InfoKHR *s, char **cur, int nx);
static long tcx_VkBindVertexBuffer3InfoKHR(const VkBindVertexBuffer3InfoKHR *s, int nx);
static void tcf_VkBindVertexBuffer3InfoKHR(VkBindVertexBuffer3InfoKHR *d, const VkBindVertexBuffer3InfoKHR *s, char **cur, int nx);
static long tcx_VkImageBlit2(const VkImageBlit2 *s, int nx);
static void tcf_VkImageBlit2(VkImageBlit2 *d, const VkImageBlit2 *s, char **cur, int nx);
static long tcx_VkBlitImageInfo2(const VkBlitImageInfo2 *s, int nx);
static void tcf_VkBlitImageInfo2(VkBlitImageInfo2 *d, const VkBlitImageInfo2 *s, char **cur, int nx);
static long tcx_VkVideoCodingControlInfoKHR(const VkVideoCodingControlInfoKHR *s, int nx);
static void tcf_VkVideoCodingControlInfoKHR(VkVideoCodingControlInfoKHR *d, const VkVideoCodingControlInfoKHR *s, char **cur, int nx);
static long tcx_VkCopyAccelerationStructureInfoKHR(const VkCopyAccelerationStructureInfoKHR *s, int nx);
static void tcf_VkCopyAccelerationStructureInfoKHR(VkCopyAccelerationStructureInfoKHR *d, const VkCopyAccelerationStructureInfoKHR *s, char **cur, int nx);
static long tcx_VkBufferCopy2(const VkBufferCopy2 *s, int nx);
static void tcf_VkBufferCopy2(VkBufferCopy2 *d, const VkBufferCopy2 *s, char **cur, int nx);
static long tcx_VkCopyBufferInfo2(const VkCopyBufferInfo2 *s, int nx);
static void tcf_VkCopyBufferInfo2(VkCopyBufferInfo2 *d, const VkCopyBufferInfo2 *s, char **cur, int nx);
static long tcx_VkBufferImageCopy2(const VkBufferImageCopy2 *s, int nx);
static void tcf_VkBufferImageCopy2(VkBufferImageCopy2 *d, const VkBufferImageCopy2 *s, char **cur, int nx);
static long tcx_VkCopyBufferToImageInfo2(const VkCopyBufferToImageInfo2 *s, int nx);
static void tcf_VkCopyBufferToImageInfo2(VkCopyBufferToImageInfo2 *d, const VkCopyBufferToImageInfo2 *s, char **cur, int nx);
static long tcx_VkImageCopy2(const VkImageCopy2 *s, int nx);
static void tcf_VkImageCopy2(VkImageCopy2 *d, const VkImageCopy2 *s, char **cur, int nx);
static long tcx_VkCopyImageInfo2(const VkCopyImageInfo2 *s, int nx);
static void tcf_VkCopyImageInfo2(VkCopyImageInfo2 *d, const VkCopyImageInfo2 *s, char **cur, int nx);
static long tcx_VkCopyImageToBufferInfo2(const VkCopyImageToBufferInfo2 *s, int nx);
static void tcf_VkCopyImageToBufferInfo2(VkCopyImageToBufferInfo2 *d, const VkCopyImageToBufferInfo2 *s, char **cur, int nx);
static long tcx_VkDeviceMemoryImageCopyKHR(const VkDeviceMemoryImageCopyKHR *s, int nx);
static void tcf_VkDeviceMemoryImageCopyKHR(VkDeviceMemoryImageCopyKHR *d, const VkDeviceMemoryImageCopyKHR *s, char **cur, int nx);
static long tcx_VkCopyDeviceMemoryImageInfoKHR(const VkCopyDeviceMemoryImageInfoKHR *s, int nx);
static void tcf_VkCopyDeviceMemoryImageInfoKHR(VkCopyDeviceMemoryImageInfoKHR *d, const VkCopyDeviceMemoryImageInfoKHR *s, char **cur, int nx);
static long tcx_VkCopyMemoryIndirectInfoKHR(const VkCopyMemoryIndirectInfoKHR *s, int nx);
static void tcf_VkCopyMemoryIndirectInfoKHR(VkCopyMemoryIndirectInfoKHR *d, const VkCopyMemoryIndirectInfoKHR *s, char **cur, int nx);
static long tcx_VkDeviceMemoryCopyKHR(const VkDeviceMemoryCopyKHR *s, int nx);
static void tcf_VkDeviceMemoryCopyKHR(VkDeviceMemoryCopyKHR *d, const VkDeviceMemoryCopyKHR *s, char **cur, int nx);
static long tcx_VkCopyDeviceMemoryInfoKHR(const VkCopyDeviceMemoryInfoKHR *s, int nx);
static void tcf_VkCopyDeviceMemoryInfoKHR(VkCopyDeviceMemoryInfoKHR *d, const VkCopyDeviceMemoryInfoKHR *s, char **cur, int nx);
static long tcx_VkCopyMemoryToImageIndirectInfoKHR(const VkCopyMemoryToImageIndirectInfoKHR *s, int nx);
static void tcf_VkCopyMemoryToImageIndirectInfoKHR(VkCopyMemoryToImageIndirectInfoKHR *d, const VkCopyMemoryToImageIndirectInfoKHR *s, char **cur, int nx);
static long tcx_VkCopyMicromapInfoEXT(const VkCopyMicromapInfoEXT *s, int nx);
static void tcf_VkCopyMicromapInfoEXT(VkCopyMicromapInfoEXT *d, const VkCopyMicromapInfoEXT *s, char **cur, int nx);
static long tcx_VkTensorCopyARM(const VkTensorCopyARM *s, int nx);
static void tcf_VkTensorCopyARM(VkTensorCopyARM *d, const VkTensorCopyARM *s, char **cur, int nx);
static long tcx_VkCopyTensorInfoARM(const VkCopyTensorInfoARM *s, int nx);
static void tcf_VkCopyTensorInfoARM(VkCopyTensorInfoARM *d, const VkCopyTensorInfoARM *s, char **cur, int nx);
static long tcx_VkDebugMarkerMarkerInfoEXT(const VkDebugMarkerMarkerInfoEXT *s, int nx);
static void tcf_VkDebugMarkerMarkerInfoEXT(VkDebugMarkerMarkerInfoEXT *d, const VkDebugMarkerMarkerInfoEXT *s, char **cur, int nx);
static long tcx_VkDecompressMemoryInfoEXT(const VkDecompressMemoryInfoEXT *s, int nx);
static void tcf_VkDecompressMemoryInfoEXT(VkDecompressMemoryInfoEXT *d, const VkDecompressMemoryInfoEXT *s, char **cur, int nx);
static long tcx_VkDataGraphPipelineDispatchInfoARM(const VkDataGraphPipelineDispatchInfoARM *s, int nx);
static void tcf_VkDataGraphPipelineDispatchInfoARM(VkDataGraphPipelineDispatchInfoARM *d, const VkDataGraphPipelineDispatchInfoARM *s, char **cur, int nx);
static long tcx_VkDispatchIndirect2InfoKHR(const VkDispatchIndirect2InfoKHR *s, int nx);
static void tcf_VkDispatchIndirect2InfoKHR(VkDispatchIndirect2InfoKHR *d, const VkDispatchIndirect2InfoKHR *s, char **cur, int nx);
static long tcx_VkDispatchTileInfoQCOM(const VkDispatchTileInfoQCOM *s, int nx);
static void tcf_VkDispatchTileInfoQCOM(VkDispatchTileInfoQCOM *d, const VkDispatchTileInfoQCOM *s, char **cur, int nx);
static long tcx_VkDrawIndirect2InfoKHR(const VkDrawIndirect2InfoKHR *s, int nx);
static void tcf_VkDrawIndirect2InfoKHR(VkDrawIndirect2InfoKHR *d, const VkDrawIndirect2InfoKHR *s, char **cur, int nx);
static long tcx_VkDrawIndirectCount2InfoKHR(const VkDrawIndirectCount2InfoKHR *s, int nx);
static void tcf_VkDrawIndirectCount2InfoKHR(VkDrawIndirectCount2InfoKHR *d, const VkDrawIndirectCount2InfoKHR *s, char **cur, int nx);
static long tcx_VkPerTileEndInfoQCOM(const VkPerTileEndInfoQCOM *s, int nx);
static void tcf_VkPerTileEndInfoQCOM(VkPerTileEndInfoQCOM *d, const VkPerTileEndInfoQCOM *s, char **cur, int nx);
static long tcx_VkSubpassEndInfo(const VkSubpassEndInfo *s, int nx);
static void tcf_VkSubpassEndInfo(VkSubpassEndInfo *d, const VkSubpassEndInfo *s, char **cur, int nx);
static long tcx_VkRenderingEndInfoKHR(const VkRenderingEndInfoKHR *s, int nx);
static void tcf_VkRenderingEndInfoKHR(VkRenderingEndInfoKHR *d, const VkRenderingEndInfoKHR *s, char **cur, int nx);
static long tcx_VkVideoEndCodingInfoKHR(const VkVideoEndCodingInfoKHR *s, int nx);
static void tcf_VkVideoEndCodingInfoKHR(VkVideoEndCodingInfoKHR *d, const VkVideoEndCodingInfoKHR *s, char **cur, int nx);
static long tcx_VkGeneratedCommandsInfoEXT(const VkGeneratedCommandsInfoEXT *s, int nx);
static void tcf_VkGeneratedCommandsInfoEXT(VkGeneratedCommandsInfoEXT *d, const VkGeneratedCommandsInfoEXT *s, char **cur, int nx);
static long tcx_VkGeneratedCommandsInfoNV(const VkGeneratedCommandsInfoNV *s, int nx);
static void tcf_VkGeneratedCommandsInfoNV(VkGeneratedCommandsInfoNV *d, const VkGeneratedCommandsInfoNV *s, char **cur, int nx);
static long tcx_VkOpticalFlowExecuteInfoNV(const VkOpticalFlowExecuteInfoNV *s, int nx);
static void tcf_VkOpticalFlowExecuteInfoNV(VkOpticalFlowExecuteInfoNV *d, const VkOpticalFlowExecuteInfoNV *s, char **cur, int nx);
static long tcx_VkMemoryBarrier(const VkMemoryBarrier *s, int nx);
static void tcf_VkMemoryBarrier(VkMemoryBarrier *d, const VkMemoryBarrier *s, char **cur, int nx);
static long tcx_VkBufferMemoryBarrier(const VkBufferMemoryBarrier *s, int nx);
static void tcf_VkBufferMemoryBarrier(VkBufferMemoryBarrier *d, const VkBufferMemoryBarrier *s, char **cur, int nx);
static long tcx_VkImageMemoryBarrier(const VkImageMemoryBarrier *s, int nx);
static void tcf_VkImageMemoryBarrier(VkImageMemoryBarrier *d, const VkImageMemoryBarrier *s, char **cur, int nx);
static long tcx_VkMemoryBarrier2(const VkMemoryBarrier2 *s, int nx);
static void tcf_VkMemoryBarrier2(VkMemoryBarrier2 *d, const VkMemoryBarrier2 *s, char **cur, int nx);
static long tcx_VkBufferMemoryBarrier2(const VkBufferMemoryBarrier2 *s, int nx);
static void tcf_VkBufferMemoryBarrier2(VkBufferMemoryBarrier2 *d, const VkBufferMemoryBarrier2 *s, char **cur, int nx);
static long tcx_VkImageMemoryBarrier2(const VkImageMemoryBarrier2 *s, int nx);
static void tcf_VkImageMemoryBarrier2(VkImageMemoryBarrier2 *d, const VkImageMemoryBarrier2 *s, char **cur, int nx);
static long tcx_VkDependencyInfo(const VkDependencyInfo *s, int nx);
static void tcf_VkDependencyInfo(VkDependencyInfo *d, const VkDependencyInfo *s, char **cur, int nx);
static long tcx_VkPushConstantsInfo(const VkPushConstantsInfo *s, int nx);
static void tcf_VkPushConstantsInfo(VkPushConstantsInfo *d, const VkPushConstantsInfo *s, char **cur, int nx);
static long tcx_VkImageResolve2(const VkImageResolve2 *s, int nx);
static void tcf_VkImageResolve2(VkImageResolve2 *d, const VkImageResolve2 *s, char **cur, int nx);
static long tcx_VkResolveImageInfo2(const VkResolveImageInfo2 *s, int nx);
static void tcf_VkResolveImageInfo2(VkResolveImageInfo2 *d, const VkResolveImageInfo2 *s, char **cur, int nx);
static long tcx_VkCoarseSampleOrderCustomNV(const VkCoarseSampleOrderCustomNV *s, int nx);
static void tcf_VkCoarseSampleOrderCustomNV(VkCoarseSampleOrderCustomNV *d, const VkCoarseSampleOrderCustomNV *s, char **cur, int nx);
static long tcx_VkComputeOccupancyPriorityParametersNV(const VkComputeOccupancyPriorityParametersNV *s, int nx);
static void tcf_VkComputeOccupancyPriorityParametersNV(VkComputeOccupancyPriorityParametersNV *d, const VkComputeOccupancyPriorityParametersNV *s, char **cur, int nx);
static long tcx_VkDepthBiasInfoEXT(const VkDepthBiasInfoEXT *s, int nx);
static void tcf_VkDepthBiasInfoEXT(VkDepthBiasInfoEXT *d, const VkDepthBiasInfoEXT *s, char **cur, int nx);
static long tcx_VkSetDescriptorBufferOffsetsInfoEXT(const VkSetDescriptorBufferOffsetsInfoEXT *s, int nx);
static void tcf_VkSetDescriptorBufferOffsetsInfoEXT(VkSetDescriptorBufferOffsetsInfoEXT *d, const VkSetDescriptorBufferOffsetsInfoEXT *s, char **cur, int nx);
static long tcx_VkDispatchParametersARM(const VkDispatchParametersARM *s, int nx);
static void tcf_VkDispatchParametersARM(VkDispatchParametersARM *d, const VkDispatchParametersARM *s, char **cur, int nx);
static long tcx_VkVertexInputBindingDescription2EXT(const VkVertexInputBindingDescription2EXT *s, int nx);
static void tcf_VkVertexInputBindingDescription2EXT(VkVertexInputBindingDescription2EXT *d, const VkVertexInputBindingDescription2EXT *s, char **cur, int nx);
static long tcx_VkVertexInputAttributeDescription2EXT(const VkVertexInputAttributeDescription2EXT *s, int nx);
static void tcf_VkVertexInputAttributeDescription2EXT(VkVertexInputAttributeDescription2EXT *d, const VkVertexInputAttributeDescription2EXT *s, char **cur, int nx);
static long tcx_VkShadingRatePaletteNV(const VkShadingRatePaletteNV *s, int nx);
static void tcf_VkShadingRatePaletteNV(VkShadingRatePaletteNV *d, const VkShadingRatePaletteNV *s, char **cur, int nx);
static long tcx_VkMemoryMarkerInfoAMD(const VkMemoryMarkerInfoAMD *s, int nx);
static void tcf_VkMemoryMarkerInfoAMD(VkMemoryMarkerInfoAMD *d, const VkMemoryMarkerInfoAMD *s, char **cur, int nx);
static long tcx_VkCommandBufferInheritanceInfo(const VkCommandBufferInheritanceInfo *s, int nx);
static void tcf_VkCommandBufferInheritanceInfo(VkCommandBufferInheritanceInfo *d, const VkCommandBufferInheritanceInfo *s, char **cur, int nx);
static long tcx_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *s, int nx);
static void tcf_VkCommandBufferBeginInfo(VkCommandBufferBeginInfo *d, const VkCommandBufferBeginInfo *s, char **cur, int nx);
static long tcx_pnext(const void *p);
static const void *tcf_pnext(const void *p, char **cur);
static long tcx_VkAttachmentFeedbackLoopInfoEXT(const VkAttachmentFeedbackLoopInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkAttachmentFeedbackLoopInfoEXT(VkAttachmentFeedbackLoopInfoEXT *d, const VkAttachmentFeedbackLoopInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkAttachmentSampleCountInfoAMD(const VkAttachmentSampleCountInfoAMD *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachmentSamples && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachmentSamples) * (size_t)s->colorAttachmentCount); }
    return e;
}
static void tcf_VkAttachmentSampleCountInfoAMD(VkAttachmentSampleCountInfoAMD *d, const VkAttachmentSampleCountInfoAMD *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachmentSamples && s->colorAttachmentCount) { VkSampleCountFlagBits *x = (VkSampleCountFlagBits *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachmentSamples, b); d->pColorAttachmentSamples = x; } else d->pColorAttachmentSamples = NULL;
}
static long tcx_VkBlitImageCubicWeightsInfoQCOM(const VkBlitImageCubicWeightsInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBlitImageCubicWeightsInfoQCOM(VkBlitImageCubicWeightsInfoQCOM *d, const VkBlitImageCubicWeightsInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBufferUsageFlags2CreateInfo(const VkBufferUsageFlags2CreateInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBufferUsageFlags2CreateInfo(VkBufferUsageFlags2CreateInfo *d, const VkBufferUsageFlags2CreateInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCommandBufferInheritanceConditionalRenderingInfoEXT(const VkCommandBufferInheritanceConditionalRenderingInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCommandBufferInheritanceConditionalRenderingInfoEXT(VkCommandBufferInheritanceConditionalRenderingInfoEXT *d, const VkCommandBufferInheritanceConditionalRenderingInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBindHeapInfoEXT(const VkBindHeapInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBindHeapInfoEXT(VkBindHeapInfoEXT *d, const VkBindHeapInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCommandBufferInheritanceDescriptorHeapInfoEXT(const VkCommandBufferInheritanceDescriptorHeapInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pSamplerHeapBindInfo) { e += TC_AL(sizeof(*s->pSamplerHeapBindInfo)); k = tcx_VkBindHeapInfoEXT(s->pSamplerHeapBindInfo, 1); if (k < 0) return -1; e += k; }
    if (s->pResourceHeapBindInfo) { e += TC_AL(sizeof(*s->pResourceHeapBindInfo)); k = tcx_VkBindHeapInfoEXT(s->pResourceHeapBindInfo, 1); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCommandBufferInheritanceDescriptorHeapInfoEXT(VkCommandBufferInheritanceDescriptorHeapInfoEXT *d, const VkCommandBufferInheritanceDescriptorHeapInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pSamplerHeapBindInfo) { VkBindHeapInfoEXT *x = (VkBindHeapInfoEXT *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pSamplerHeapBindInfo, sizeof *x); tcf_VkBindHeapInfoEXT(x, s->pSamplerHeapBindInfo, cur, 1); d->pSamplerHeapBindInfo = x; }
    if (s->pResourceHeapBindInfo) { VkBindHeapInfoEXT *x = (VkBindHeapInfoEXT *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pResourceHeapBindInfo, sizeof *x); tcf_VkBindHeapInfoEXT(x, s->pResourceHeapBindInfo, cur, 1); d->pResourceHeapBindInfo = x; }
}
static long tcx_VkCommandBufferInheritanceRenderPassTransformInfoQCOM(const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCommandBufferInheritanceRenderPassTransformInfoQCOM(VkCommandBufferInheritanceRenderPassTransformInfoQCOM *d, const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCommandBufferInheritanceRenderingInfo(const VkCommandBufferInheritanceRenderingInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachmentFormats && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachmentFormats) * (size_t)s->colorAttachmentCount); }
    return e;
}
static void tcf_VkCommandBufferInheritanceRenderingInfo(VkCommandBufferInheritanceRenderingInfo *d, const VkCommandBufferInheritanceRenderingInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachmentFormats && s->colorAttachmentCount) { VkFormat *x = (VkFormat *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachmentFormats, b); d->pColorAttachmentFormats = x; } else d->pColorAttachmentFormats = NULL;
}
static long tcx_VkCommandBufferInheritanceViewportScissorInfoNV(const VkCommandBufferInheritanceViewportScissorInfoNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pViewportDepths) { e += TC_AL(sizeof(*s->pViewportDepths)); }
    return e;
}
static void tcf_VkCommandBufferInheritanceViewportScissorInfoNV(VkCommandBufferInheritanceViewportScissorInfoNV *d, const VkCommandBufferInheritanceViewportScissorInfoNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pViewportDepths) { VkViewport *x = (VkViewport *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pViewportDepths, sizeof *x); d->pViewportDepths = x; }
}
static long tcx_VkCopyCommandTransformInfoQCOM(const VkCopyCommandTransformInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCopyCommandTransformInfoQCOM(VkCopyCommandTransformInfoQCOM *d, const VkCopyCommandTransformInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCustomResolveCreateInfoEXT(const VkCustomResolveCreateInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachmentFormats && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachmentFormats) * (size_t)s->colorAttachmentCount); }
    return e;
}
static void tcf_VkCustomResolveCreateInfoEXT(VkCustomResolveCreateInfoEXT *d, const VkCustomResolveCreateInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachmentFormats && s->colorAttachmentCount) { VkFormat *x = (VkFormat *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachmentFormats, b); d->pColorAttachmentFormats = x; } else d->pColorAttachmentFormats = NULL;
}
static long tcx_VkDataGraphPipelineOpticalFlowDispatchInfoARM(const VkDataGraphPipelineOpticalFlowDispatchInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDataGraphPipelineOpticalFlowDispatchInfoARM(VkDataGraphPipelineOpticalFlowDispatchInfoARM *d, const VkDataGraphPipelineOpticalFlowDispatchInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDepthBiasRepresentationInfoEXT(const VkDepthBiasRepresentationInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDepthBiasRepresentationInfoEXT(VkDepthBiasRepresentationInfoEXT *d, const VkDepthBiasRepresentationInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT(const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT(VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *d, const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDeviceGroupCommandBufferBeginInfo(const VkDeviceGroupCommandBufferBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDeviceGroupCommandBufferBeginInfo(VkDeviceGroupCommandBufferBeginInfo *d, const VkDeviceGroupCommandBufferBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDeviceGroupRenderPassBeginInfo(const VkDeviceGroupRenderPassBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pDeviceRenderAreas && s->deviceRenderAreaCount) { e += TC_AL(sizeof(*s->pDeviceRenderAreas) * (size_t)s->deviceRenderAreaCount); }
    return e;
}
static void tcf_VkDeviceGroupRenderPassBeginInfo(VkDeviceGroupRenderPassBeginInfo *d, const VkDeviceGroupRenderPassBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pDeviceRenderAreas && s->deviceRenderAreaCount) { VkRect2D *x = (VkRect2D *)*cur; size_t b = sizeof(*x) * (size_t)s->deviceRenderAreaCount; *cur += TC_AL(b); memcpy(x, s->pDeviceRenderAreas, b); d->pDeviceRenderAreas = x; } else d->pDeviceRenderAreas = NULL;
}
static long tcx_VkExternalMemoryAcquireUnmodifiedEXT(const VkExternalMemoryAcquireUnmodifiedEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkExternalMemoryAcquireUnmodifiedEXT(VkExternalMemoryAcquireUnmodifiedEXT *d, const VkExternalMemoryAcquireUnmodifiedEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkGeneratedCommandsPipelineInfoEXT(const VkGeneratedCommandsPipelineInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkGeneratedCommandsPipelineInfoEXT(VkGeneratedCommandsPipelineInfoEXT *d, const VkGeneratedCommandsPipelineInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkGeneratedCommandsShaderInfoEXT(const VkGeneratedCommandsShaderInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pShaders && s->shaderCount) { e += TC_AL(sizeof(*s->pShaders) * (size_t)s->shaderCount); }
    return e;
}
static void tcf_VkGeneratedCommandsShaderInfoEXT(VkGeneratedCommandsShaderInfoEXT *d, const VkGeneratedCommandsShaderInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pShaders && s->shaderCount) { VkShaderEXT *x = (VkShaderEXT *)*cur; size_t b = sizeof(*x) * (size_t)s->shaderCount; *cur += TC_AL(b); memcpy(x, s->pShaders, b); d->pShaders = x; } else d->pShaders = NULL;
}
static long tcx_VkMemoryBarrierAccessFlags3KHR(const VkMemoryBarrierAccessFlags3KHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMemoryBarrierAccessFlags3KHR(VkMemoryBarrierAccessFlags3KHR *d, const VkMemoryBarrierAccessFlags3KHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkMemoryRangeBarrierKHR(const VkMemoryRangeBarrierKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMemoryRangeBarrierKHR(VkMemoryRangeBarrierKHR *d, const VkMemoryRangeBarrierKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkMemoryRangeBarriersInfoKHR(const VkMemoryRangeBarriersInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pMemoryRangeBarriers && s->memoryRangeBarrierCount) { e += TC_AL(sizeof(*s->pMemoryRangeBarriers) * (size_t)s->memoryRangeBarrierCount); for (uint32_t i = 0; i < (uint32_t)s->memoryRangeBarrierCount; i++) { k = tcx_VkMemoryRangeBarrierKHR(&s->pMemoryRangeBarriers[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkMemoryRangeBarriersInfoKHR(VkMemoryRangeBarriersInfoKHR *d, const VkMemoryRangeBarriersInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pMemoryRangeBarriers && s->memoryRangeBarrierCount) { VkMemoryRangeBarrierKHR *x = (VkMemoryRangeBarrierKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->memoryRangeBarrierCount; *cur += TC_AL(b); memcpy(x, s->pMemoryRangeBarriers, b); for (uint32_t i = 0; i < (uint32_t)s->memoryRangeBarrierCount; i++) tcf_VkMemoryRangeBarrierKHR(&x[i], &s->pMemoryRangeBarriers[i], cur, 1); d->pMemoryRangeBarriers = x; } else d->pMemoryRangeBarriers = NULL;
}
static long tcx_VkMultisampledRenderToSingleSampledInfoEXT(const VkMultisampledRenderToSingleSampledInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMultisampledRenderToSingleSampledInfoEXT(VkMultisampledRenderToSingleSampledInfoEXT *d, const VkMultisampledRenderToSingleSampledInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkMultiviewPerViewAttributesInfoNVX(const VkMultiviewPerViewAttributesInfoNVX *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMultiviewPerViewAttributesInfoNVX(VkMultiviewPerViewAttributesInfoNVX *d, const VkMultiviewPerViewAttributesInfoNVX *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM(const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pPerViewRenderAreas && s->perViewRenderAreaCount) { e += TC_AL(sizeof(*s->pPerViewRenderAreas) * (size_t)s->perViewRenderAreaCount); }
    return e;
}
static void tcf_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM(VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *d, const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pPerViewRenderAreas && s->perViewRenderAreaCount) { VkRect2D *x = (VkRect2D *)*cur; size_t b = sizeof(*x) * (size_t)s->perViewRenderAreaCount; *cur += TC_AL(b); memcpy(x, s->pPerViewRenderAreas, b); d->pPerViewRenderAreas = x; } else d->pPerViewRenderAreas = NULL;
}
static long tcx_VkPipelineLayoutCreateInfo(const VkPipelineLayoutCreateInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pSetLayouts && s->setLayoutCount) { e += TC_AL(sizeof(*s->pSetLayouts) * (size_t)s->setLayoutCount); }
    if (s->pPushConstantRanges && s->pushConstantRangeCount) { e += TC_AL(sizeof(*s->pPushConstantRanges) * (size_t)s->pushConstantRangeCount); }
    return e;
}
static void tcf_VkPipelineLayoutCreateInfo(VkPipelineLayoutCreateInfo *d, const VkPipelineLayoutCreateInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pSetLayouts && s->setLayoutCount) { VkDescriptorSetLayout *x = (VkDescriptorSetLayout *)*cur; size_t b = sizeof(*x) * (size_t)s->setLayoutCount; *cur += TC_AL(b); memcpy(x, s->pSetLayouts, b); d->pSetLayouts = x; } else d->pSetLayouts = NULL;
    if (s->pPushConstantRanges && s->pushConstantRangeCount) { VkPushConstantRange *x = (VkPushConstantRange *)*cur; size_t b = sizeof(*x) * (size_t)s->pushConstantRangeCount; *cur += TC_AL(b); memcpy(x, s->pPushConstantRanges, b); d->pPushConstantRanges = x; } else d->pPushConstantRanges = NULL;
}
static long tcx_VkPushConstantBankInfoNV(const VkPushConstantBankInfoNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkPushConstantBankInfoNV(VkPushConstantBankInfoNV *d, const VkPushConstantBankInfoNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderPassAttachmentBeginInfo(const VkRenderPassAttachmentBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pAttachments && s->attachmentCount) { e += TC_AL(sizeof(*s->pAttachments) * (size_t)s->attachmentCount); }
    return e;
}
static void tcf_VkRenderPassAttachmentBeginInfo(VkRenderPassAttachmentBeginInfo *d, const VkRenderPassAttachmentBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pAttachments && s->attachmentCount) { VkImageView *x = (VkImageView *)*cur; size_t b = sizeof(*x) * (size_t)s->attachmentCount; *cur += TC_AL(b); memcpy(x, s->pAttachments, b); d->pAttachments = x; } else d->pAttachments = NULL;
}
static long tcx_VkRenderPassFragmentDensityMapOffsetEndInfoEXT(const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pFragmentDensityOffsets && s->fragmentDensityOffsetCount) { e += TC_AL(sizeof(*s->pFragmentDensityOffsets) * (size_t)s->fragmentDensityOffsetCount); }
    return e;
}
static void tcf_VkRenderPassFragmentDensityMapOffsetEndInfoEXT(VkRenderPassFragmentDensityMapOffsetEndInfoEXT *d, const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pFragmentDensityOffsets && s->fragmentDensityOffsetCount) { VkOffset2D *x = (VkOffset2D *)*cur; size_t b = sizeof(*x) * (size_t)s->fragmentDensityOffsetCount; *cur += TC_AL(b); memcpy(x, s->pFragmentDensityOffsets, b); d->pFragmentDensityOffsets = x; } else d->pFragmentDensityOffsets = NULL;
}
static long tcx_VkRenderPassStripeInfoARM(const VkRenderPassStripeInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderPassStripeInfoARM(VkRenderPassStripeInfoARM *d, const VkRenderPassStripeInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderPassStripeBeginInfoARM(const VkRenderPassStripeBeginInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pStripeInfos && s->stripeInfoCount) { e += TC_AL(sizeof(*s->pStripeInfos) * (size_t)s->stripeInfoCount); for (uint32_t i = 0; i < (uint32_t)s->stripeInfoCount; i++) { k = tcx_VkRenderPassStripeInfoARM(&s->pStripeInfos[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkRenderPassStripeBeginInfoARM(VkRenderPassStripeBeginInfoARM *d, const VkRenderPassStripeBeginInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pStripeInfos && s->stripeInfoCount) { VkRenderPassStripeInfoARM *x = (VkRenderPassStripeInfoARM *)*cur; size_t b = sizeof(*x) * (size_t)s->stripeInfoCount; *cur += TC_AL(b); memcpy(x, s->pStripeInfos, b); for (uint32_t i = 0; i < (uint32_t)s->stripeInfoCount; i++) tcf_VkRenderPassStripeInfoARM(&x[i], &s->pStripeInfos[i], cur, 1); d->pStripeInfos = x; } else d->pStripeInfos = NULL;
}
static long tcx_VkRenderPassTileShadingCreateInfoQCOM(const VkRenderPassTileShadingCreateInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderPassTileShadingCreateInfoQCOM(VkRenderPassTileShadingCreateInfoQCOM *d, const VkRenderPassTileShadingCreateInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderPassTransformBeginInfoQCOM(const VkRenderPassTransformBeginInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderPassTransformBeginInfoQCOM(VkRenderPassTransformBeginInfoQCOM *d, const VkRenderPassTransformBeginInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingAttachmentFlagsInfoKHR(const VkRenderingAttachmentFlagsInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingAttachmentFlagsInfoKHR(VkRenderingAttachmentFlagsInfoKHR *d, const VkRenderingAttachmentFlagsInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingAttachmentLocationInfo(const VkRenderingAttachmentLocationInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachmentLocations && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachmentLocations) * (size_t)s->colorAttachmentCount); }
    return e;
}
static void tcf_VkRenderingAttachmentLocationInfo(VkRenderingAttachmentLocationInfo *d, const VkRenderingAttachmentLocationInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachmentLocations && s->colorAttachmentCount) { uint32_t *x = (uint32_t *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachmentLocations, b); d->pColorAttachmentLocations = x; } else d->pColorAttachmentLocations = NULL;
}
static long tcx_VkRenderingFragmentDensityMapAttachmentInfoEXT(const VkRenderingFragmentDensityMapAttachmentInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingFragmentDensityMapAttachmentInfoEXT(VkRenderingFragmentDensityMapAttachmentInfoEXT *d, const VkRenderingFragmentDensityMapAttachmentInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingFragmentShadingRateAttachmentInfoKHR(const VkRenderingFragmentShadingRateAttachmentInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingFragmentShadingRateAttachmentInfoKHR(VkRenderingFragmentShadingRateAttachmentInfoKHR *d, const VkRenderingFragmentShadingRateAttachmentInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingInputAttachmentIndexInfo(const VkRenderingInputAttachmentIndexInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachmentInputIndices && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachmentInputIndices) * (size_t)s->colorAttachmentCount); }
    if (s->pDepthInputAttachmentIndex) { e += TC_AL(sizeof(*s->pDepthInputAttachmentIndex)); }
    if (s->pStencilInputAttachmentIndex) { e += TC_AL(sizeof(*s->pStencilInputAttachmentIndex)); }
    return e;
}
static void tcf_VkRenderingInputAttachmentIndexInfo(VkRenderingInputAttachmentIndexInfo *d, const VkRenderingInputAttachmentIndexInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachmentInputIndices && s->colorAttachmentCount) { uint32_t *x = (uint32_t *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachmentInputIndices, b); d->pColorAttachmentInputIndices = x; } else d->pColorAttachmentInputIndices = NULL;
    if (s->pDepthInputAttachmentIndex) { uint32_t *x = (uint32_t *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pDepthInputAttachmentIndex, sizeof *x); d->pDepthInputAttachmentIndex = x; }
    if (s->pStencilInputAttachmentIndex) { uint32_t *x = (uint32_t *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pStencilInputAttachmentIndex, sizeof *x); d->pStencilInputAttachmentIndex = x; }
}
static long tcx_VkResolveImageModeInfoKHR(const VkResolveImageModeInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkResolveImageModeInfoKHR(VkResolveImageModeInfoKHR *d, const VkResolveImageModeInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkSampleLocationsInfoEXT(const VkSampleLocationsInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pSampleLocations && s->sampleLocationsCount) { e += TC_AL(sizeof(*s->pSampleLocations) * (size_t)s->sampleLocationsCount); }
    return e;
}
static void tcf_VkSampleLocationsInfoEXT(VkSampleLocationsInfoEXT *d, const VkSampleLocationsInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pSampleLocations && s->sampleLocationsCount) { VkSampleLocationEXT *x = (VkSampleLocationEXT *)*cur; size_t b = sizeof(*x) * (size_t)s->sampleLocationsCount; *cur += TC_AL(b); memcpy(x, s->pSampleLocations, b); d->pSampleLocations = x; } else d->pSampleLocations = NULL;
}
static long tcx_VkTensorMemoryBarrierARM(const VkTensorMemoryBarrierARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkTensorMemoryBarrierARM(VkTensorMemoryBarrierARM *d, const VkTensorMemoryBarrierARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkTensorDependencyInfoARM(const VkTensorDependencyInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pTensorMemoryBarriers && s->tensorMemoryBarrierCount) { e += TC_AL(sizeof(*s->pTensorMemoryBarriers) * (size_t)s->tensorMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)s->tensorMemoryBarrierCount; i++) { k = tcx_VkTensorMemoryBarrierARM(&s->pTensorMemoryBarriers[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkTensorDependencyInfoARM(VkTensorDependencyInfoARM *d, const VkTensorDependencyInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pTensorMemoryBarriers && s->tensorMemoryBarrierCount) { VkTensorMemoryBarrierARM *x = (VkTensorMemoryBarrierARM *)*cur; size_t b = sizeof(*x) * (size_t)s->tensorMemoryBarrierCount; *cur += TC_AL(b); memcpy(x, s->pTensorMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)s->tensorMemoryBarrierCount; i++) tcf_VkTensorMemoryBarrierARM(&x[i], &s->pTensorMemoryBarriers[i], cur, 1); d->pTensorMemoryBarriers = x; } else d->pTensorMemoryBarriers = NULL;
}
static long tcx_VkTileMemoryBindInfoQCOM(const VkTileMemoryBindInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkTileMemoryBindInfoQCOM(VkTileMemoryBindInfoQCOM *d, const VkTileMemoryBindInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkTileMemorySizeInfoQCOM(const VkTileMemorySizeInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkTileMemorySizeInfoQCOM(VkTileMemorySizeInfoQCOM *d, const VkTileMemorySizeInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeAV1GopRemainingFrameInfoKHR(const VkVideoEncodeAV1GopRemainingFrameInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeAV1GopRemainingFrameInfoKHR(VkVideoEncodeAV1GopRemainingFrameInfoKHR *d, const VkVideoEncodeAV1GopRemainingFrameInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeAV1RateControlInfoKHR(const VkVideoEncodeAV1RateControlInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeAV1RateControlInfoKHR(VkVideoEncodeAV1RateControlInfoKHR *d, const VkVideoEncodeAV1RateControlInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeH264GopRemainingFrameInfoKHR(const VkVideoEncodeH264GopRemainingFrameInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeH264GopRemainingFrameInfoKHR(VkVideoEncodeH264GopRemainingFrameInfoKHR *d, const VkVideoEncodeH264GopRemainingFrameInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeH264RateControlInfoKHR(const VkVideoEncodeH264RateControlInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeH264RateControlInfoKHR(VkVideoEncodeH264RateControlInfoKHR *d, const VkVideoEncodeH264RateControlInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeH265GopRemainingFrameInfoKHR(const VkVideoEncodeH265GopRemainingFrameInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeH265GopRemainingFrameInfoKHR(VkVideoEncodeH265GopRemainingFrameInfoKHR *d, const VkVideoEncodeH265GopRemainingFrameInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeH265RateControlInfoKHR(const VkVideoEncodeH265RateControlInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeH265RateControlInfoKHR(VkVideoEncodeH265RateControlInfoKHR *d, const VkVideoEncodeH265RateControlInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeIntraRefreshInfoKHR(const VkVideoEncodeIntraRefreshInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeIntraRefreshInfoKHR(VkVideoEncodeIntraRefreshInfoKHR *d, const VkVideoEncodeIntraRefreshInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeQualityLevelInfoKHR(const VkVideoEncodeQualityLevelInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeQualityLevelInfoKHR(VkVideoEncodeQualityLevelInfoKHR *d, const VkVideoEncodeQualityLevelInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeQuantizationMapInfoKHR(const VkVideoEncodeQuantizationMapInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeQuantizationMapInfoKHR(VkVideoEncodeQuantizationMapInfoKHR *d, const VkVideoEncodeQuantizationMapInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeRateControlLayerInfoKHR(const VkVideoEncodeRateControlLayerInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEncodeRateControlLayerInfoKHR(VkVideoEncodeRateControlLayerInfoKHR *d, const VkVideoEncodeRateControlLayerInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEncodeRateControlInfoKHR(const VkVideoEncodeRateControlInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pLayers && s->layerCount) { e += TC_AL(sizeof(*s->pLayers) * (size_t)s->layerCount); for (uint32_t i = 0; i < (uint32_t)s->layerCount; i++) { k = tcx_VkVideoEncodeRateControlLayerInfoKHR(&s->pLayers[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkVideoEncodeRateControlInfoKHR(VkVideoEncodeRateControlInfoKHR *d, const VkVideoEncodeRateControlInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pLayers && s->layerCount) { VkVideoEncodeRateControlLayerInfoKHR *x = (VkVideoEncodeRateControlLayerInfoKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->layerCount; *cur += TC_AL(b); memcpy(x, s->pLayers, b); for (uint32_t i = 0; i < (uint32_t)s->layerCount; i++) tcf_VkVideoEncodeRateControlLayerInfoKHR(&x[i], &s->pLayers[i], cur, 1); d->pLayers = x; } else d->pLayers = NULL;
}
static long tcx_VkVideoInlineQueryInfoKHR(const VkVideoInlineQueryInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoInlineQueryInfoKHR(VkVideoInlineQueryInfoKHR *d, const VkVideoInlineQueryInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoReferenceIntraRefreshInfoKHR(const VkVideoReferenceIntraRefreshInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoReferenceIntraRefreshInfoKHR(VkVideoReferenceIntraRefreshInfoKHR *d, const VkVideoReferenceIntraRefreshInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkWriteDescriptorSetAccelerationStructureKHR(const VkWriteDescriptorSetAccelerationStructureKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pAccelerationStructures && s->accelerationStructureCount) { e += TC_AL(sizeof(*s->pAccelerationStructures) * (size_t)s->accelerationStructureCount); }
    return e;
}
static void tcf_VkWriteDescriptorSetAccelerationStructureKHR(VkWriteDescriptorSetAccelerationStructureKHR *d, const VkWriteDescriptorSetAccelerationStructureKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pAccelerationStructures && s->accelerationStructureCount) { VkAccelerationStructureKHR *x = (VkAccelerationStructureKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->accelerationStructureCount; *cur += TC_AL(b); memcpy(x, s->pAccelerationStructures, b); d->pAccelerationStructures = x; } else d->pAccelerationStructures = NULL;
}
static long tcx_VkWriteDescriptorSetAccelerationStructureNV(const VkWriteDescriptorSetAccelerationStructureNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pAccelerationStructures && s->accelerationStructureCount) { e += TC_AL(sizeof(*s->pAccelerationStructures) * (size_t)s->accelerationStructureCount); }
    return e;
}
static void tcf_VkWriteDescriptorSetAccelerationStructureNV(VkWriteDescriptorSetAccelerationStructureNV *d, const VkWriteDescriptorSetAccelerationStructureNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pAccelerationStructures && s->accelerationStructureCount) { VkAccelerationStructureNV *x = (VkAccelerationStructureNV *)*cur; size_t b = sizeof(*x) * (size_t)s->accelerationStructureCount; *cur += TC_AL(b); memcpy(x, s->pAccelerationStructures, b); d->pAccelerationStructures = x; } else d->pAccelerationStructures = NULL;
}
static long tcx_VkWriteDescriptorSetInlineUniformBlock(const VkWriteDescriptorSetInlineUniformBlock *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pData && s->dataSize) e += TC_AL((size_t)s->dataSize);
    return e;
}
static void tcf_VkWriteDescriptorSetInlineUniformBlock(VkWriteDescriptorSetInlineUniformBlock *d, const VkWriteDescriptorSetInlineUniformBlock *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pData && s->dataSize) { void *x = *cur; *cur += TC_AL((size_t)s->dataSize); memcpy(x, s->pData, (size_t)s->dataSize); d->pData = x; } else d->pData = NULL;
}
static long tcx_VkWriteDescriptorSetPartitionedAccelerationStructureNV(const VkWriteDescriptorSetPartitionedAccelerationStructureNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pAccelerationStructures && s->accelerationStructureCount) { e += TC_AL(sizeof(*s->pAccelerationStructures) * (size_t)s->accelerationStructureCount); }
    return e;
}
static void tcf_VkWriteDescriptorSetPartitionedAccelerationStructureNV(VkWriteDescriptorSetPartitionedAccelerationStructureNV *d, const VkWriteDescriptorSetPartitionedAccelerationStructureNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pAccelerationStructures && s->accelerationStructureCount) { VkDeviceAddress *x = (VkDeviceAddress *)*cur; size_t b = sizeof(*x) * (size_t)s->accelerationStructureCount; *cur += TC_AL(b); memcpy(x, s->pAccelerationStructures, b); d->pAccelerationStructures = x; } else d->pAccelerationStructures = NULL;
}
static long tcx_VkWriteDescriptorSetTensorARM(const VkWriteDescriptorSetTensorARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pTensorViews && s->tensorViewCount) { e += TC_AL(sizeof(*s->pTensorViews) * (size_t)s->tensorViewCount); }
    return e;
}
static void tcf_VkWriteDescriptorSetTensorARM(VkWriteDescriptorSetTensorARM *d, const VkWriteDescriptorSetTensorARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pTensorViews && s->tensorViewCount) { VkTensorViewARM *x = (VkTensorViewARM *)*cur; size_t b = sizeof(*x) * (size_t)s->tensorViewCount; *cur += TC_AL(b); memcpy(x, s->pTensorViews, b); d->pTensorViews = x; } else d->pTensorViews = NULL;
}
static long tcx_VkConditionalRenderingBeginInfo2EXT(const VkConditionalRenderingBeginInfo2EXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkConditionalRenderingBeginInfo2EXT(VkConditionalRenderingBeginInfo2EXT *d, const VkConditionalRenderingBeginInfo2EXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkConditionalRenderingBeginInfoEXT(const VkConditionalRenderingBeginInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkConditionalRenderingBeginInfoEXT(VkConditionalRenderingBeginInfoEXT *d, const VkConditionalRenderingBeginInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBeginCustomResolveInfoEXT(const VkBeginCustomResolveInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBeginCustomResolveInfoEXT(VkBeginCustomResolveInfoEXT *d, const VkBeginCustomResolveInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDebugUtilsLabelEXT(const VkDebugUtilsLabelEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pLabelName) e += TC_AL(strlen(s->pLabelName) + 1);
    return e;
}
static void tcf_VkDebugUtilsLabelEXT(VkDebugUtilsLabelEXT *d, const VkDebugUtilsLabelEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pLabelName) { size_t l = strlen(s->pLabelName) + 1; char *x = *cur; *cur += TC_AL(l); memcpy(x, s->pLabelName, l); d->pLabelName = x; }
}
static long tcx_VkPerTileBeginInfoQCOM(const VkPerTileBeginInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkPerTileBeginInfoQCOM(VkPerTileBeginInfoQCOM *d, const VkPerTileBeginInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderPassBeginInfo(const VkRenderPassBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pClearValues && s->clearValueCount) { e += TC_AL(sizeof(*s->pClearValues) * (size_t)s->clearValueCount); }
    return e;
}
static void tcf_VkRenderPassBeginInfo(VkRenderPassBeginInfo *d, const VkRenderPassBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pClearValues && s->clearValueCount) { VkClearValue *x = (VkClearValue *)*cur; size_t b = sizeof(*x) * (size_t)s->clearValueCount; *cur += TC_AL(b); memcpy(x, s->pClearValues, b); d->pClearValues = x; } else d->pClearValues = NULL;
}
static long tcx_VkSubpassBeginInfo(const VkSubpassBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkSubpassBeginInfo(VkSubpassBeginInfo *d, const VkSubpassBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingAttachmentInfo(const VkRenderingAttachmentInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingAttachmentInfo(VkRenderingAttachmentInfo *d, const VkRenderingAttachmentInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingInfo(const VkRenderingInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pColorAttachments && s->colorAttachmentCount) { e += TC_AL(sizeof(*s->pColorAttachments) * (size_t)s->colorAttachmentCount); for (uint32_t i = 0; i < (uint32_t)s->colorAttachmentCount; i++) { k = tcx_VkRenderingAttachmentInfo(&s->pColorAttachments[i], 1); if (k < 0) return -1; e += k; } }
    if (s->pDepthAttachment) { e += TC_AL(sizeof(*s->pDepthAttachment)); k = tcx_VkRenderingAttachmentInfo(s->pDepthAttachment, 1); if (k < 0) return -1; e += k; }
    if (s->pStencilAttachment) { e += TC_AL(sizeof(*s->pStencilAttachment)); k = tcx_VkRenderingAttachmentInfo(s->pStencilAttachment, 1); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingInfo(VkRenderingInfo *d, const VkRenderingInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pColorAttachments && s->colorAttachmentCount) { VkRenderingAttachmentInfo *x = (VkRenderingAttachmentInfo *)*cur; size_t b = sizeof(*x) * (size_t)s->colorAttachmentCount; *cur += TC_AL(b); memcpy(x, s->pColorAttachments, b); for (uint32_t i = 0; i < (uint32_t)s->colorAttachmentCount; i++) tcf_VkRenderingAttachmentInfo(&x[i], &s->pColorAttachments[i], cur, 1); d->pColorAttachments = x; } else d->pColorAttachments = NULL;
    if (s->pDepthAttachment) { VkRenderingAttachmentInfo *x = (VkRenderingAttachmentInfo *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pDepthAttachment, sizeof *x); tcf_VkRenderingAttachmentInfo(x, s->pDepthAttachment, cur, 1); d->pDepthAttachment = x; }
    if (s->pStencilAttachment) { VkRenderingAttachmentInfo *x = (VkRenderingAttachmentInfo *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pStencilAttachment, sizeof *x); tcf_VkRenderingAttachmentInfo(x, s->pStencilAttachment, cur, 1); d->pStencilAttachment = x; }
}
static long tcx_VkBindTransformFeedbackBuffer2InfoEXT(const VkBindTransformFeedbackBuffer2InfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBindTransformFeedbackBuffer2InfoEXT(VkBindTransformFeedbackBuffer2InfoEXT *d, const VkBindTransformFeedbackBuffer2InfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoPictureResourceInfoKHR(const VkVideoPictureResourceInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoPictureResourceInfoKHR(VkVideoPictureResourceInfoKHR *d, const VkVideoPictureResourceInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoReferenceSlotInfoKHR(const VkVideoReferenceSlotInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pPictureResource) { e += TC_AL(sizeof(*s->pPictureResource)); k = tcx_VkVideoPictureResourceInfoKHR(s->pPictureResource, 1); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoReferenceSlotInfoKHR(VkVideoReferenceSlotInfoKHR *d, const VkVideoReferenceSlotInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pPictureResource) { VkVideoPictureResourceInfoKHR *x = (VkVideoPictureResourceInfoKHR *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pPictureResource, sizeof *x); tcf_VkVideoPictureResourceInfoKHR(x, s->pPictureResource, cur, 1); d->pPictureResource = x; }
}
static long tcx_VkVideoBeginCodingInfoKHR(const VkVideoBeginCodingInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pReferenceSlots && s->referenceSlotCount) { e += TC_AL(sizeof(*s->pReferenceSlots) * (size_t)s->referenceSlotCount); for (uint32_t i = 0; i < (uint32_t)s->referenceSlotCount; i++) { k = tcx_VkVideoReferenceSlotInfoKHR(&s->pReferenceSlots[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkVideoBeginCodingInfoKHR(VkVideoBeginCodingInfoKHR *d, const VkVideoBeginCodingInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pReferenceSlots && s->referenceSlotCount) { VkVideoReferenceSlotInfoKHR *x = (VkVideoReferenceSlotInfoKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->referenceSlotCount; *cur += TC_AL(b); memcpy(x, s->pReferenceSlots, b); for (uint32_t i = 0; i < (uint32_t)s->referenceSlotCount; i++) tcf_VkVideoReferenceSlotInfoKHR(&x[i], &s->pReferenceSlots[i], cur, 1); d->pReferenceSlots = x; } else d->pReferenceSlots = NULL;
}
static long tcx_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(const VkBindDescriptorBufferEmbeddedSamplersInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(VkBindDescriptorBufferEmbeddedSamplersInfoEXT *d, const VkBindDescriptorBufferEmbeddedSamplersInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDescriptorBufferBindingInfoEXT(const VkDescriptorBufferBindingInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDescriptorBufferBindingInfoEXT(VkDescriptorBufferBindingInfoEXT *d, const VkDescriptorBufferBindingInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBindDescriptorSetsInfo(const VkBindDescriptorSetsInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pDescriptorSets && s->descriptorSetCount) { e += TC_AL(sizeof(*s->pDescriptorSets) * (size_t)s->descriptorSetCount); }
    if (s->pDynamicOffsets && s->dynamicOffsetCount) { e += TC_AL(sizeof(*s->pDynamicOffsets) * (size_t)s->dynamicOffsetCount); }
    return e;
}
static void tcf_VkBindDescriptorSetsInfo(VkBindDescriptorSetsInfo *d, const VkBindDescriptorSetsInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pDescriptorSets && s->descriptorSetCount) { VkDescriptorSet *x = (VkDescriptorSet *)*cur; size_t b = sizeof(*x) * (size_t)s->descriptorSetCount; *cur += TC_AL(b); memcpy(x, s->pDescriptorSets, b); d->pDescriptorSets = x; } else d->pDescriptorSets = NULL;
    if (s->pDynamicOffsets && s->dynamicOffsetCount) { uint32_t *x = (uint32_t *)*cur; size_t b = sizeof(*x) * (size_t)s->dynamicOffsetCount; *cur += TC_AL(b); memcpy(x, s->pDynamicOffsets, b); d->pDynamicOffsets = x; } else d->pDynamicOffsets = NULL;
}
static long tcx_VkBindIndexBuffer3InfoKHR(const VkBindIndexBuffer3InfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBindIndexBuffer3InfoKHR(VkBindIndexBuffer3InfoKHR *d, const VkBindIndexBuffer3InfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBindVertexBuffer3InfoKHR(const VkBindVertexBuffer3InfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBindVertexBuffer3InfoKHR(VkBindVertexBuffer3InfoKHR *d, const VkBindVertexBuffer3InfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkImageBlit2(const VkImageBlit2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkImageBlit2(VkImageBlit2 *d, const VkImageBlit2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBlitImageInfo2(const VkBlitImageInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkImageBlit2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkBlitImageInfo2(VkBlitImageInfo2 *d, const VkBlitImageInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkImageBlit2 *x = (VkImageBlit2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkImageBlit2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkVideoCodingControlInfoKHR(const VkVideoCodingControlInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoCodingControlInfoKHR(VkVideoCodingControlInfoKHR *d, const VkVideoCodingControlInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyAccelerationStructureInfoKHR(const VkCopyAccelerationStructureInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCopyAccelerationStructureInfoKHR(VkCopyAccelerationStructureInfoKHR *d, const VkCopyAccelerationStructureInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBufferCopy2(const VkBufferCopy2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBufferCopy2(VkBufferCopy2 *d, const VkBufferCopy2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyBufferInfo2(const VkCopyBufferInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkBufferCopy2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyBufferInfo2(VkCopyBufferInfo2 *d, const VkCopyBufferInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkBufferCopy2 *x = (VkBufferCopy2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkBufferCopy2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkBufferImageCopy2(const VkBufferImageCopy2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBufferImageCopy2(VkBufferImageCopy2 *d, const VkBufferImageCopy2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyBufferToImageInfo2(const VkCopyBufferToImageInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkBufferImageCopy2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyBufferToImageInfo2(VkCopyBufferToImageInfo2 *d, const VkCopyBufferToImageInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkBufferImageCopy2 *x = (VkBufferImageCopy2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkBufferImageCopy2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkImageCopy2(const VkImageCopy2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkImageCopy2(VkImageCopy2 *d, const VkImageCopy2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyImageInfo2(const VkCopyImageInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkImageCopy2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyImageInfo2(VkCopyImageInfo2 *d, const VkCopyImageInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkImageCopy2 *x = (VkImageCopy2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkImageCopy2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkCopyImageToBufferInfo2(const VkCopyImageToBufferInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkBufferImageCopy2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyImageToBufferInfo2(VkCopyImageToBufferInfo2 *d, const VkCopyImageToBufferInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkBufferImageCopy2 *x = (VkBufferImageCopy2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkBufferImageCopy2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkDeviceMemoryImageCopyKHR(const VkDeviceMemoryImageCopyKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDeviceMemoryImageCopyKHR(VkDeviceMemoryImageCopyKHR *d, const VkDeviceMemoryImageCopyKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyDeviceMemoryImageInfoKHR(const VkCopyDeviceMemoryImageInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkDeviceMemoryImageCopyKHR(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyDeviceMemoryImageInfoKHR(VkCopyDeviceMemoryImageInfoKHR *d, const VkCopyDeviceMemoryImageInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkDeviceMemoryImageCopyKHR *x = (VkDeviceMemoryImageCopyKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkDeviceMemoryImageCopyKHR(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkCopyMemoryIndirectInfoKHR(const VkCopyMemoryIndirectInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCopyMemoryIndirectInfoKHR(VkCopyMemoryIndirectInfoKHR *d, const VkCopyMemoryIndirectInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDeviceMemoryCopyKHR(const VkDeviceMemoryCopyKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDeviceMemoryCopyKHR(VkDeviceMemoryCopyKHR *d, const VkDeviceMemoryCopyKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCopyDeviceMemoryInfoKHR(const VkCopyDeviceMemoryInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkDeviceMemoryCopyKHR(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyDeviceMemoryInfoKHR(VkCopyDeviceMemoryInfoKHR *d, const VkCopyDeviceMemoryInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkDeviceMemoryCopyKHR *x = (VkDeviceMemoryCopyKHR *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkDeviceMemoryCopyKHR(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkCopyMemoryToImageIndirectInfoKHR(const VkCopyMemoryToImageIndirectInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pImageSubresources && s->copyCount) { e += TC_AL(sizeof(*s->pImageSubresources) * (size_t)s->copyCount); }
    return e;
}
static void tcf_VkCopyMemoryToImageIndirectInfoKHR(VkCopyMemoryToImageIndirectInfoKHR *d, const VkCopyMemoryToImageIndirectInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pImageSubresources && s->copyCount) { VkImageSubresourceLayers *x = (VkImageSubresourceLayers *)*cur; size_t b = sizeof(*x) * (size_t)s->copyCount; *cur += TC_AL(b); memcpy(x, s->pImageSubresources, b); d->pImageSubresources = x; } else d->pImageSubresources = NULL;
}
static long tcx_VkCopyMicromapInfoEXT(const VkCopyMicromapInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCopyMicromapInfoEXT(VkCopyMicromapInfoEXT *d, const VkCopyMicromapInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkTensorCopyARM(const VkTensorCopyARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pSrcOffset && s->dimensionCount) { e += TC_AL(sizeof(*s->pSrcOffset) * (size_t)s->dimensionCount); }
    if (s->pDstOffset && s->dimensionCount) { e += TC_AL(sizeof(*s->pDstOffset) * (size_t)s->dimensionCount); }
    if (s->pExtent && s->dimensionCount) { e += TC_AL(sizeof(*s->pExtent) * (size_t)s->dimensionCount); }
    return e;
}
static void tcf_VkTensorCopyARM(VkTensorCopyARM *d, const VkTensorCopyARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pSrcOffset && s->dimensionCount) { uint64_t *x = (uint64_t *)*cur; size_t b = sizeof(*x) * (size_t)s->dimensionCount; *cur += TC_AL(b); memcpy(x, s->pSrcOffset, b); d->pSrcOffset = x; } else d->pSrcOffset = NULL;
    if (s->pDstOffset && s->dimensionCount) { uint64_t *x = (uint64_t *)*cur; size_t b = sizeof(*x) * (size_t)s->dimensionCount; *cur += TC_AL(b); memcpy(x, s->pDstOffset, b); d->pDstOffset = x; } else d->pDstOffset = NULL;
    if (s->pExtent && s->dimensionCount) { uint64_t *x = (uint64_t *)*cur; size_t b = sizeof(*x) * (size_t)s->dimensionCount; *cur += TC_AL(b); memcpy(x, s->pExtent, b); d->pExtent = x; } else d->pExtent = NULL;
}
static long tcx_VkCopyTensorInfoARM(const VkCopyTensorInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkTensorCopyARM(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkCopyTensorInfoARM(VkCopyTensorInfoARM *d, const VkCopyTensorInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkTensorCopyARM *x = (VkTensorCopyARM *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkTensorCopyARM(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkDebugMarkerMarkerInfoEXT(const VkDebugMarkerMarkerInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pMarkerName) e += TC_AL(strlen(s->pMarkerName) + 1);
    return e;
}
static void tcf_VkDebugMarkerMarkerInfoEXT(VkDebugMarkerMarkerInfoEXT *d, const VkDebugMarkerMarkerInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pMarkerName) { size_t l = strlen(s->pMarkerName) + 1; char *x = *cur; *cur += TC_AL(l); memcpy(x, s->pMarkerName, l); d->pMarkerName = x; }
}
static long tcx_VkDecompressMemoryInfoEXT(const VkDecompressMemoryInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); }
    return e;
}
static void tcf_VkDecompressMemoryInfoEXT(VkDecompressMemoryInfoEXT *d, const VkDecompressMemoryInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkDecompressMemoryRegionEXT *x = (VkDecompressMemoryRegionEXT *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkDataGraphPipelineDispatchInfoARM(const VkDataGraphPipelineDispatchInfoARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDataGraphPipelineDispatchInfoARM(VkDataGraphPipelineDispatchInfoARM *d, const VkDataGraphPipelineDispatchInfoARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDispatchIndirect2InfoKHR(const VkDispatchIndirect2InfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDispatchIndirect2InfoKHR(VkDispatchIndirect2InfoKHR *d, const VkDispatchIndirect2InfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDispatchTileInfoQCOM(const VkDispatchTileInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDispatchTileInfoQCOM(VkDispatchTileInfoQCOM *d, const VkDispatchTileInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDrawIndirect2InfoKHR(const VkDrawIndirect2InfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDrawIndirect2InfoKHR(VkDrawIndirect2InfoKHR *d, const VkDrawIndirect2InfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDrawIndirectCount2InfoKHR(const VkDrawIndirectCount2InfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDrawIndirectCount2InfoKHR(VkDrawIndirectCount2InfoKHR *d, const VkDrawIndirectCount2InfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkPerTileEndInfoQCOM(const VkPerTileEndInfoQCOM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkPerTileEndInfoQCOM(VkPerTileEndInfoQCOM *d, const VkPerTileEndInfoQCOM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkSubpassEndInfo(const VkSubpassEndInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkSubpassEndInfo(VkSubpassEndInfo *d, const VkSubpassEndInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkRenderingEndInfoKHR(const VkRenderingEndInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkRenderingEndInfoKHR(VkRenderingEndInfoKHR *d, const VkRenderingEndInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVideoEndCodingInfoKHR(const VkVideoEndCodingInfoKHR *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVideoEndCodingInfoKHR(VkVideoEndCodingInfoKHR *d, const VkVideoEndCodingInfoKHR *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkGeneratedCommandsInfoEXT(const VkGeneratedCommandsInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkGeneratedCommandsInfoEXT(VkGeneratedCommandsInfoEXT *d, const VkGeneratedCommandsInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkGeneratedCommandsInfoNV(const VkGeneratedCommandsInfoNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pStreams && s->streamCount) { e += TC_AL(sizeof(*s->pStreams) * (size_t)s->streamCount); }
    return e;
}
static void tcf_VkGeneratedCommandsInfoNV(VkGeneratedCommandsInfoNV *d, const VkGeneratedCommandsInfoNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pStreams && s->streamCount) { VkIndirectCommandsStreamNV *x = (VkIndirectCommandsStreamNV *)*cur; size_t b = sizeof(*x) * (size_t)s->streamCount; *cur += TC_AL(b); memcpy(x, s->pStreams, b); d->pStreams = x; } else d->pStreams = NULL;
}
static long tcx_VkOpticalFlowExecuteInfoNV(const VkOpticalFlowExecuteInfoNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); }
    return e;
}
static void tcf_VkOpticalFlowExecuteInfoNV(VkOpticalFlowExecuteInfoNV *d, const VkOpticalFlowExecuteInfoNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkRect2D *x = (VkRect2D *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkMemoryBarrier(const VkMemoryBarrier *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMemoryBarrier(VkMemoryBarrier *d, const VkMemoryBarrier *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBufferMemoryBarrier(const VkBufferMemoryBarrier *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBufferMemoryBarrier(VkBufferMemoryBarrier *d, const VkBufferMemoryBarrier *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkImageMemoryBarrier(const VkImageMemoryBarrier *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkImageMemoryBarrier(VkImageMemoryBarrier *d, const VkImageMemoryBarrier *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkMemoryBarrier2(const VkMemoryBarrier2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMemoryBarrier2(VkMemoryBarrier2 *d, const VkMemoryBarrier2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkBufferMemoryBarrier2(const VkBufferMemoryBarrier2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkBufferMemoryBarrier2(VkBufferMemoryBarrier2 *d, const VkBufferMemoryBarrier2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkImageMemoryBarrier2(const VkImageMemoryBarrier2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkImageMemoryBarrier2(VkImageMemoryBarrier2 *d, const VkImageMemoryBarrier2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDependencyInfo(const VkDependencyInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pMemoryBarriers && s->memoryBarrierCount) { e += TC_AL(sizeof(*s->pMemoryBarriers) * (size_t)s->memoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)s->memoryBarrierCount; i++) { k = tcx_VkMemoryBarrier2(&s->pMemoryBarriers[i], 1); if (k < 0) return -1; e += k; } }
    if (s->pBufferMemoryBarriers && s->bufferMemoryBarrierCount) { e += TC_AL(sizeof(*s->pBufferMemoryBarriers) * (size_t)s->bufferMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)s->bufferMemoryBarrierCount; i++) { k = tcx_VkBufferMemoryBarrier2(&s->pBufferMemoryBarriers[i], 1); if (k < 0) return -1; e += k; } }
    if (s->pImageMemoryBarriers && s->imageMemoryBarrierCount) { e += TC_AL(sizeof(*s->pImageMemoryBarriers) * (size_t)s->imageMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)s->imageMemoryBarrierCount; i++) { k = tcx_VkImageMemoryBarrier2(&s->pImageMemoryBarriers[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkDependencyInfo(VkDependencyInfo *d, const VkDependencyInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pMemoryBarriers && s->memoryBarrierCount) { VkMemoryBarrier2 *x = (VkMemoryBarrier2 *)*cur; size_t b = sizeof(*x) * (size_t)s->memoryBarrierCount; *cur += TC_AL(b); memcpy(x, s->pMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)s->memoryBarrierCount; i++) tcf_VkMemoryBarrier2(&x[i], &s->pMemoryBarriers[i], cur, 1); d->pMemoryBarriers = x; } else d->pMemoryBarriers = NULL;
    if (s->pBufferMemoryBarriers && s->bufferMemoryBarrierCount) { VkBufferMemoryBarrier2 *x = (VkBufferMemoryBarrier2 *)*cur; size_t b = sizeof(*x) * (size_t)s->bufferMemoryBarrierCount; *cur += TC_AL(b); memcpy(x, s->pBufferMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)s->bufferMemoryBarrierCount; i++) tcf_VkBufferMemoryBarrier2(&x[i], &s->pBufferMemoryBarriers[i], cur, 1); d->pBufferMemoryBarriers = x; } else d->pBufferMemoryBarriers = NULL;
    if (s->pImageMemoryBarriers && s->imageMemoryBarrierCount) { VkImageMemoryBarrier2 *x = (VkImageMemoryBarrier2 *)*cur; size_t b = sizeof(*x) * (size_t)s->imageMemoryBarrierCount; *cur += TC_AL(b); memcpy(x, s->pImageMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)s->imageMemoryBarrierCount; i++) tcf_VkImageMemoryBarrier2(&x[i], &s->pImageMemoryBarriers[i], cur, 1); d->pImageMemoryBarriers = x; } else d->pImageMemoryBarriers = NULL;
}
static long tcx_VkPushConstantsInfo(const VkPushConstantsInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pValues && s->size) e += TC_AL((size_t)s->size);
    return e;
}
static void tcf_VkPushConstantsInfo(VkPushConstantsInfo *d, const VkPushConstantsInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pValues && s->size) { void *x = *cur; *cur += TC_AL((size_t)s->size); memcpy(x, s->pValues, (size_t)s->size); d->pValues = x; } else d->pValues = NULL;
}
static long tcx_VkImageResolve2(const VkImageResolve2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkImageResolve2(VkImageResolve2 *d, const VkImageResolve2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkResolveImageInfo2(const VkResolveImageInfo2 *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pRegions && s->regionCount) { e += TC_AL(sizeof(*s->pRegions) * (size_t)s->regionCount); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) { k = tcx_VkImageResolve2(&s->pRegions[i], 1); if (k < 0) return -1; e += k; } }
    return e;
}
static void tcf_VkResolveImageInfo2(VkResolveImageInfo2 *d, const VkResolveImageInfo2 *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pRegions && s->regionCount) { VkImageResolve2 *x = (VkImageResolve2 *)*cur; size_t b = sizeof(*x) * (size_t)s->regionCount; *cur += TC_AL(b); memcpy(x, s->pRegions, b); for (uint32_t i = 0; i < (uint32_t)s->regionCount; i++) tcf_VkImageResolve2(&x[i], &s->pRegions[i], cur, 1); d->pRegions = x; } else d->pRegions = NULL;
}
static long tcx_VkCoarseSampleOrderCustomNV(const VkCoarseSampleOrderCustomNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (s->pSampleLocations && s->sampleLocationCount) { e += TC_AL(sizeof(*s->pSampleLocations) * (size_t)s->sampleLocationCount); }
    return e;
}
static void tcf_VkCoarseSampleOrderCustomNV(VkCoarseSampleOrderCustomNV *d, const VkCoarseSampleOrderCustomNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (s->pSampleLocations && s->sampleLocationCount) { VkCoarseSampleLocationNV *x = (VkCoarseSampleLocationNV *)*cur; size_t b = sizeof(*x) * (size_t)s->sampleLocationCount; *cur += TC_AL(b); memcpy(x, s->pSampleLocations, b); d->pSampleLocations = x; } else d->pSampleLocations = NULL;
}
static long tcx_VkComputeOccupancyPriorityParametersNV(const VkComputeOccupancyPriorityParametersNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkComputeOccupancyPriorityParametersNV(VkComputeOccupancyPriorityParametersNV *d, const VkComputeOccupancyPriorityParametersNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkDepthBiasInfoEXT(const VkDepthBiasInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDepthBiasInfoEXT(VkDepthBiasInfoEXT *d, const VkDepthBiasInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkSetDescriptorBufferOffsetsInfoEXT(const VkSetDescriptorBufferOffsetsInfoEXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pBufferIndices && s->setCount) { e += TC_AL(sizeof(*s->pBufferIndices) * (size_t)s->setCount); }
    if (s->pOffsets && s->setCount) { e += TC_AL(sizeof(*s->pOffsets) * (size_t)s->setCount); }
    return e;
}
static void tcf_VkSetDescriptorBufferOffsetsInfoEXT(VkSetDescriptorBufferOffsetsInfoEXT *d, const VkSetDescriptorBufferOffsetsInfoEXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pBufferIndices && s->setCount) { uint32_t *x = (uint32_t *)*cur; size_t b = sizeof(*x) * (size_t)s->setCount; *cur += TC_AL(b); memcpy(x, s->pBufferIndices, b); d->pBufferIndices = x; } else d->pBufferIndices = NULL;
    if (s->pOffsets && s->setCount) { VkDeviceSize *x = (VkDeviceSize *)*cur; size_t b = sizeof(*x) * (size_t)s->setCount; *cur += TC_AL(b); memcpy(x, s->pOffsets, b); d->pOffsets = x; } else d->pOffsets = NULL;
}
static long tcx_VkDispatchParametersARM(const VkDispatchParametersARM *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkDispatchParametersARM(VkDispatchParametersARM *d, const VkDispatchParametersARM *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVertexInputBindingDescription2EXT(const VkVertexInputBindingDescription2EXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVertexInputBindingDescription2EXT(VkVertexInputBindingDescription2EXT *d, const VkVertexInputBindingDescription2EXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkVertexInputAttributeDescription2EXT(const VkVertexInputAttributeDescription2EXT *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkVertexInputAttributeDescription2EXT(VkVertexInputAttributeDescription2EXT *d, const VkVertexInputAttributeDescription2EXT *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkShadingRatePaletteNV(const VkShadingRatePaletteNV *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (s->pShadingRatePaletteEntries && s->shadingRatePaletteEntryCount) { e += TC_AL(sizeof(*s->pShadingRatePaletteEntries) * (size_t)s->shadingRatePaletteEntryCount); }
    return e;
}
static void tcf_VkShadingRatePaletteNV(VkShadingRatePaletteNV *d, const VkShadingRatePaletteNV *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (s->pShadingRatePaletteEntries && s->shadingRatePaletteEntryCount) { VkShadingRatePaletteEntryNV *x = (VkShadingRatePaletteEntryNV *)*cur; size_t b = sizeof(*x) * (size_t)s->shadingRatePaletteEntryCount; *cur += TC_AL(b); memcpy(x, s->pShadingRatePaletteEntries, b); d->pShadingRatePaletteEntries = x; } else d->pShadingRatePaletteEntries = NULL;
}
static long tcx_VkMemoryMarkerInfoAMD(const VkMemoryMarkerInfoAMD *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkMemoryMarkerInfoAMD(VkMemoryMarkerInfoAMD *d, const VkMemoryMarkerInfoAMD *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCommandBufferInheritanceInfo(const VkCommandBufferInheritanceInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCommandBufferInheritanceInfo(VkCommandBufferInheritanceInfo *d, const VkCommandBufferInheritanceInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
}
static long tcx_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *s, int nx) {
    long e = 0, k; (void)k; (void)nx;
    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }
    if (s->pInheritanceInfo) { e += TC_AL(sizeof(*s->pInheritanceInfo)); k = tcx_VkCommandBufferInheritanceInfo(s->pInheritanceInfo, 1); if (k < 0) return -1; e += k; }
    return e;
}
static void tcf_VkCommandBufferBeginInfo(VkCommandBufferBeginInfo *d, const VkCommandBufferBeginInfo *s, char **cur, int nx) {
    (void)d; (void)s; (void)cur; (void)nx;
    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);
    if (s->pInheritanceInfo) { VkCommandBufferInheritanceInfo *x = (VkCommandBufferInheritanceInfo *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->pInheritanceInfo, sizeof *x); tcf_VkCommandBufferInheritanceInfo(x, s->pInheritanceInfo, cur, 1); d->pInheritanceInfo = x; }
}
static long tcx_pnext(const void *p) {
    const VkBaseInStructure *b = p; long e = 0, k;
    for (; b; b = b->pNext) {
        switch ((int)b->sType) {
        case VK_STRUCTURE_TYPE_ATTACHMENT_FEEDBACK_LOOP_INFO_EXT: e += TC_AL(sizeof(VkAttachmentFeedbackLoopInfoEXT)); k = tcx_VkAttachmentFeedbackLoopInfoEXT((const VkAttachmentFeedbackLoopInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_ATTACHMENT_SAMPLE_COUNT_INFO_AMD: e += TC_AL(sizeof(VkAttachmentSampleCountInfoAMD)); k = tcx_VkAttachmentSampleCountInfoAMD((const VkAttachmentSampleCountInfoAMD *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_BLIT_IMAGE_CUBIC_WEIGHTS_INFO_QCOM: e += TC_AL(sizeof(VkBlitImageCubicWeightsInfoQCOM)); k = tcx_VkBlitImageCubicWeightsInfoQCOM((const VkBlitImageCubicWeightsInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_BUFFER_USAGE_FLAGS_2_CREATE_INFO: e += TC_AL(sizeof(VkBufferUsageFlags2CreateInfo)); k = tcx_VkBufferUsageFlags2CreateInfo((const VkBufferUsageFlags2CreateInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_CONDITIONAL_RENDERING_INFO_EXT: e += TC_AL(sizeof(VkCommandBufferInheritanceConditionalRenderingInfoEXT)); k = tcx_VkCommandBufferInheritanceConditionalRenderingInfoEXT((const VkCommandBufferInheritanceConditionalRenderingInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_DESCRIPTOR_HEAP_INFO_EXT: e += TC_AL(sizeof(VkCommandBufferInheritanceDescriptorHeapInfoEXT)); k = tcx_VkCommandBufferInheritanceDescriptorHeapInfoEXT((const VkCommandBufferInheritanceDescriptorHeapInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDER_PASS_TRANSFORM_INFO_QCOM: e += TC_AL(sizeof(VkCommandBufferInheritanceRenderPassTransformInfoQCOM)); k = tcx_VkCommandBufferInheritanceRenderPassTransformInfoQCOM((const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDERING_INFO: e += TC_AL(sizeof(VkCommandBufferInheritanceRenderingInfo)); k = tcx_VkCommandBufferInheritanceRenderingInfo((const VkCommandBufferInheritanceRenderingInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_VIEWPORT_SCISSOR_INFO_NV: e += TC_AL(sizeof(VkCommandBufferInheritanceViewportScissorInfoNV)); k = tcx_VkCommandBufferInheritanceViewportScissorInfoNV((const VkCommandBufferInheritanceViewportScissorInfoNV *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_COPY_COMMAND_TRANSFORM_INFO_QCOM: e += TC_AL(sizeof(VkCopyCommandTransformInfoQCOM)); k = tcx_VkCopyCommandTransformInfoQCOM((const VkCopyCommandTransformInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_CUSTOM_RESOLVE_CREATE_INFO_EXT: e += TC_AL(sizeof(VkCustomResolveCreateInfoEXT)); k = tcx_VkCustomResolveCreateInfoEXT((const VkCustomResolveCreateInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_DATA_GRAPH_PIPELINE_OPTICAL_FLOW_DISPATCH_INFO_ARM: e += TC_AL(sizeof(VkDataGraphPipelineOpticalFlowDispatchInfoARM)); k = tcx_VkDataGraphPipelineOpticalFlowDispatchInfoARM((const VkDataGraphPipelineOpticalFlowDispatchInfoARM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_DEPTH_BIAS_REPRESENTATION_INFO_EXT: e += TC_AL(sizeof(VkDepthBiasRepresentationInfoEXT)); k = tcx_VkDepthBiasRepresentationInfoEXT((const VkDepthBiasRepresentationInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_DESCRIPTOR_BUFFER_BINDING_PUSH_DESCRIPTOR_BUFFER_HANDLE_EXT: e += TC_AL(sizeof(VkDescriptorBufferBindingPushDescriptorBufferHandleEXT)); k = tcx_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT((const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_DEVICE_GROUP_COMMAND_BUFFER_BEGIN_INFO: e += TC_AL(sizeof(VkDeviceGroupCommandBufferBeginInfo)); k = tcx_VkDeviceGroupCommandBufferBeginInfo((const VkDeviceGroupCommandBufferBeginInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_DEVICE_GROUP_RENDER_PASS_BEGIN_INFO: e += TC_AL(sizeof(VkDeviceGroupRenderPassBeginInfo)); k = tcx_VkDeviceGroupRenderPassBeginInfo((const VkDeviceGroupRenderPassBeginInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_ACQUIRE_UNMODIFIED_EXT: e += TC_AL(sizeof(VkExternalMemoryAcquireUnmodifiedEXT)); k = tcx_VkExternalMemoryAcquireUnmodifiedEXT((const VkExternalMemoryAcquireUnmodifiedEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_GENERATED_COMMANDS_PIPELINE_INFO_EXT: e += TC_AL(sizeof(VkGeneratedCommandsPipelineInfoEXT)); k = tcx_VkGeneratedCommandsPipelineInfoEXT((const VkGeneratedCommandsPipelineInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_GENERATED_COMMANDS_SHADER_INFO_EXT: e += TC_AL(sizeof(VkGeneratedCommandsShaderInfoEXT)); k = tcx_VkGeneratedCommandsShaderInfoEXT((const VkGeneratedCommandsShaderInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_MEMORY_BARRIER_ACCESS_FLAGS_3_KHR: e += TC_AL(sizeof(VkMemoryBarrierAccessFlags3KHR)); k = tcx_VkMemoryBarrierAccessFlags3KHR((const VkMemoryBarrierAccessFlags3KHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_MEMORY_RANGE_BARRIERS_INFO_KHR: e += TC_AL(sizeof(VkMemoryRangeBarriersInfoKHR)); k = tcx_VkMemoryRangeBarriersInfoKHR((const VkMemoryRangeBarriersInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_INFO_EXT: e += TC_AL(sizeof(VkMultisampledRenderToSingleSampledInfoEXT)); k = tcx_VkMultisampledRenderToSingleSampledInfoEXT((const VkMultisampledRenderToSingleSampledInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_MULTIVIEW_PER_VIEW_ATTRIBUTES_INFO_NVX: e += TC_AL(sizeof(VkMultiviewPerViewAttributesInfoNVX)); k = tcx_VkMultiviewPerViewAttributesInfoNVX((const VkMultiviewPerViewAttributesInfoNVX *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_MULTIVIEW_PER_VIEW_RENDER_AREAS_RENDER_PASS_BEGIN_INFO_QCOM: e += TC_AL(sizeof(VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM)); k = tcx_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM((const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO: e += TC_AL(sizeof(VkPipelineLayoutCreateInfo)); k = tcx_VkPipelineLayoutCreateInfo((const VkPipelineLayoutCreateInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_PUSH_CONSTANT_BANK_INFO_NV: e += TC_AL(sizeof(VkPushConstantBankInfoNV)); k = tcx_VkPushConstantBankInfoNV((const VkPushConstantBankInfoNV *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDER_PASS_ATTACHMENT_BEGIN_INFO: e += TC_AL(sizeof(VkRenderPassAttachmentBeginInfo)); k = tcx_VkRenderPassAttachmentBeginInfo((const VkRenderPassAttachmentBeginInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDER_PASS_FRAGMENT_DENSITY_MAP_OFFSET_END_INFO_EXT: e += TC_AL(sizeof(VkRenderPassFragmentDensityMapOffsetEndInfoEXT)); k = tcx_VkRenderPassFragmentDensityMapOffsetEndInfoEXT((const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDER_PASS_STRIPE_BEGIN_INFO_ARM: e += TC_AL(sizeof(VkRenderPassStripeBeginInfoARM)); k = tcx_VkRenderPassStripeBeginInfoARM((const VkRenderPassStripeBeginInfoARM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDER_PASS_TILE_SHADING_CREATE_INFO_QCOM: e += TC_AL(sizeof(VkRenderPassTileShadingCreateInfoQCOM)); k = tcx_VkRenderPassTileShadingCreateInfoQCOM((const VkRenderPassTileShadingCreateInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDER_PASS_TRANSFORM_BEGIN_INFO_QCOM: e += TC_AL(sizeof(VkRenderPassTransformBeginInfoQCOM)); k = tcx_VkRenderPassTransformBeginInfoQCOM((const VkRenderPassTransformBeginInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_FLAGS_INFO_KHR: e += TC_AL(sizeof(VkRenderingAttachmentFlagsInfoKHR)); k = tcx_VkRenderingAttachmentFlagsInfoKHR((const VkRenderingAttachmentFlagsInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_LOCATION_INFO: e += TC_AL(sizeof(VkRenderingAttachmentLocationInfo)); k = tcx_VkRenderingAttachmentLocationInfo((const VkRenderingAttachmentLocationInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDERING_FRAGMENT_DENSITY_MAP_ATTACHMENT_INFO_EXT: e += TC_AL(sizeof(VkRenderingFragmentDensityMapAttachmentInfoEXT)); k = tcx_VkRenderingFragmentDensityMapAttachmentInfoEXT((const VkRenderingFragmentDensityMapAttachmentInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDERING_FRAGMENT_SHADING_RATE_ATTACHMENT_INFO_KHR: e += TC_AL(sizeof(VkRenderingFragmentShadingRateAttachmentInfoKHR)); k = tcx_VkRenderingFragmentShadingRateAttachmentInfoKHR((const VkRenderingFragmentShadingRateAttachmentInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RENDERING_INPUT_ATTACHMENT_INDEX_INFO: e += TC_AL(sizeof(VkRenderingInputAttachmentIndexInfo)); k = tcx_VkRenderingInputAttachmentIndexInfo((const VkRenderingInputAttachmentIndexInfo *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_RESOLVE_IMAGE_MODE_INFO_KHR: e += TC_AL(sizeof(VkResolveImageModeInfoKHR)); k = tcx_VkResolveImageModeInfoKHR((const VkResolveImageModeInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_SAMPLE_LOCATIONS_INFO_EXT: e += TC_AL(sizeof(VkSampleLocationsInfoEXT)); k = tcx_VkSampleLocationsInfoEXT((const VkSampleLocationsInfoEXT *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_TENSOR_DEPENDENCY_INFO_ARM: e += TC_AL(sizeof(VkTensorDependencyInfoARM)); k = tcx_VkTensorDependencyInfoARM((const VkTensorDependencyInfoARM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_TENSOR_MEMORY_BARRIER_ARM: e += TC_AL(sizeof(VkTensorMemoryBarrierARM)); k = tcx_VkTensorMemoryBarrierARM((const VkTensorMemoryBarrierARM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_TILE_MEMORY_BIND_INFO_QCOM: e += TC_AL(sizeof(VkTileMemoryBindInfoQCOM)); k = tcx_VkTileMemoryBindInfoQCOM((const VkTileMemoryBindInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_TILE_MEMORY_SIZE_INFO_QCOM: e += TC_AL(sizeof(VkTileMemorySizeInfoQCOM)); k = tcx_VkTileMemorySizeInfoQCOM((const VkTileMemorySizeInfoQCOM *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_AV1_GOP_REMAINING_FRAME_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeAV1GopRemainingFrameInfoKHR)); k = tcx_VkVideoEncodeAV1GopRemainingFrameInfoKHR((const VkVideoEncodeAV1GopRemainingFrameInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_AV1_RATE_CONTROL_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeAV1RateControlInfoKHR)); k = tcx_VkVideoEncodeAV1RateControlInfoKHR((const VkVideoEncodeAV1RateControlInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H264_GOP_REMAINING_FRAME_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeH264GopRemainingFrameInfoKHR)); k = tcx_VkVideoEncodeH264GopRemainingFrameInfoKHR((const VkVideoEncodeH264GopRemainingFrameInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H264_RATE_CONTROL_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeH264RateControlInfoKHR)); k = tcx_VkVideoEncodeH264RateControlInfoKHR((const VkVideoEncodeH264RateControlInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H265_GOP_REMAINING_FRAME_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeH265GopRemainingFrameInfoKHR)); k = tcx_VkVideoEncodeH265GopRemainingFrameInfoKHR((const VkVideoEncodeH265GopRemainingFrameInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H265_RATE_CONTROL_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeH265RateControlInfoKHR)); k = tcx_VkVideoEncodeH265RateControlInfoKHR((const VkVideoEncodeH265RateControlInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_INTRA_REFRESH_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeIntraRefreshInfoKHR)); k = tcx_VkVideoEncodeIntraRefreshInfoKHR((const VkVideoEncodeIntraRefreshInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_QUALITY_LEVEL_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeQualityLevelInfoKHR)); k = tcx_VkVideoEncodeQualityLevelInfoKHR((const VkVideoEncodeQualityLevelInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_QUANTIZATION_MAP_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeQuantizationMapInfoKHR)); k = tcx_VkVideoEncodeQuantizationMapInfoKHR((const VkVideoEncodeQuantizationMapInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_RATE_CONTROL_INFO_KHR: e += TC_AL(sizeof(VkVideoEncodeRateControlInfoKHR)); k = tcx_VkVideoEncodeRateControlInfoKHR((const VkVideoEncodeRateControlInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_INLINE_QUERY_INFO_KHR: e += TC_AL(sizeof(VkVideoInlineQueryInfoKHR)); k = tcx_VkVideoInlineQueryInfoKHR((const VkVideoInlineQueryInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_VIDEO_REFERENCE_INTRA_REFRESH_INFO_KHR: e += TC_AL(sizeof(VkVideoReferenceIntraRefreshInfoKHR)); k = tcx_VkVideoReferenceIntraRefreshInfoKHR((const VkVideoReferenceIntraRefreshInfoKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_ACCELERATION_STRUCTURE_KHR: e += TC_AL(sizeof(VkWriteDescriptorSetAccelerationStructureKHR)); k = tcx_VkWriteDescriptorSetAccelerationStructureKHR((const VkWriteDescriptorSetAccelerationStructureKHR *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_ACCELERATION_STRUCTURE_NV: e += TC_AL(sizeof(VkWriteDescriptorSetAccelerationStructureNV)); k = tcx_VkWriteDescriptorSetAccelerationStructureNV((const VkWriteDescriptorSetAccelerationStructureNV *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_INLINE_UNIFORM_BLOCK: e += TC_AL(sizeof(VkWriteDescriptorSetInlineUniformBlock)); k = tcx_VkWriteDescriptorSetInlineUniformBlock((const VkWriteDescriptorSetInlineUniformBlock *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_PARTITIONED_ACCELERATION_STRUCTURE_NV: e += TC_AL(sizeof(VkWriteDescriptorSetPartitionedAccelerationStructureNV)); k = tcx_VkWriteDescriptorSetPartitionedAccelerationStructureNV((const VkWriteDescriptorSetPartitionedAccelerationStructureNV *)b, 0); if (k < 0) return -1; e += k; break;
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_TENSOR_ARM: e += TC_AL(sizeof(VkWriteDescriptorSetTensorARM)); k = tcx_VkWriteDescriptorSetTensorARM((const VkWriteDescriptorSetTensorARM *)b, 0); if (k < 0) return -1; e += k; break;
        default: return -1;
        }
    }
    return e;
}
static const void *tcf_pnext(const void *p, char **cur) {
    const VkBaseInStructure *b = p; VkBaseOutStructure *head = NULL, *prev = NULL;
    for (; b; b = b->pNext) {
        VkBaseOutStructure *x = NULL;
        switch ((int)b->sType) {
        case VK_STRUCTURE_TYPE_ATTACHMENT_FEEDBACK_LOOP_INFO_EXT: { VkAttachmentFeedbackLoopInfoEXT *y = (VkAttachmentFeedbackLoopInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkAttachmentFeedbackLoopInfoEXT(y, (const VkAttachmentFeedbackLoopInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_ATTACHMENT_SAMPLE_COUNT_INFO_AMD: { VkAttachmentSampleCountInfoAMD *y = (VkAttachmentSampleCountInfoAMD *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkAttachmentSampleCountInfoAMD(y, (const VkAttachmentSampleCountInfoAMD *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_BLIT_IMAGE_CUBIC_WEIGHTS_INFO_QCOM: { VkBlitImageCubicWeightsInfoQCOM *y = (VkBlitImageCubicWeightsInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkBlitImageCubicWeightsInfoQCOM(y, (const VkBlitImageCubicWeightsInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_BUFFER_USAGE_FLAGS_2_CREATE_INFO: { VkBufferUsageFlags2CreateInfo *y = (VkBufferUsageFlags2CreateInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkBufferUsageFlags2CreateInfo(y, (const VkBufferUsageFlags2CreateInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_CONDITIONAL_RENDERING_INFO_EXT: { VkCommandBufferInheritanceConditionalRenderingInfoEXT *y = (VkCommandBufferInheritanceConditionalRenderingInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCommandBufferInheritanceConditionalRenderingInfoEXT(y, (const VkCommandBufferInheritanceConditionalRenderingInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_DESCRIPTOR_HEAP_INFO_EXT: { VkCommandBufferInheritanceDescriptorHeapInfoEXT *y = (VkCommandBufferInheritanceDescriptorHeapInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCommandBufferInheritanceDescriptorHeapInfoEXT(y, (const VkCommandBufferInheritanceDescriptorHeapInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDER_PASS_TRANSFORM_INFO_QCOM: { VkCommandBufferInheritanceRenderPassTransformInfoQCOM *y = (VkCommandBufferInheritanceRenderPassTransformInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCommandBufferInheritanceRenderPassTransformInfoQCOM(y, (const VkCommandBufferInheritanceRenderPassTransformInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDERING_INFO: { VkCommandBufferInheritanceRenderingInfo *y = (VkCommandBufferInheritanceRenderingInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCommandBufferInheritanceRenderingInfo(y, (const VkCommandBufferInheritanceRenderingInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_VIEWPORT_SCISSOR_INFO_NV: { VkCommandBufferInheritanceViewportScissorInfoNV *y = (VkCommandBufferInheritanceViewportScissorInfoNV *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCommandBufferInheritanceViewportScissorInfoNV(y, (const VkCommandBufferInheritanceViewportScissorInfoNV *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_COPY_COMMAND_TRANSFORM_INFO_QCOM: { VkCopyCommandTransformInfoQCOM *y = (VkCopyCommandTransformInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCopyCommandTransformInfoQCOM(y, (const VkCopyCommandTransformInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_CUSTOM_RESOLVE_CREATE_INFO_EXT: { VkCustomResolveCreateInfoEXT *y = (VkCustomResolveCreateInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkCustomResolveCreateInfoEXT(y, (const VkCustomResolveCreateInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_DATA_GRAPH_PIPELINE_OPTICAL_FLOW_DISPATCH_INFO_ARM: { VkDataGraphPipelineOpticalFlowDispatchInfoARM *y = (VkDataGraphPipelineOpticalFlowDispatchInfoARM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkDataGraphPipelineOpticalFlowDispatchInfoARM(y, (const VkDataGraphPipelineOpticalFlowDispatchInfoARM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_DEPTH_BIAS_REPRESENTATION_INFO_EXT: { VkDepthBiasRepresentationInfoEXT *y = (VkDepthBiasRepresentationInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkDepthBiasRepresentationInfoEXT(y, (const VkDepthBiasRepresentationInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_DESCRIPTOR_BUFFER_BINDING_PUSH_DESCRIPTOR_BUFFER_HANDLE_EXT: { VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *y = (VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkDescriptorBufferBindingPushDescriptorBufferHandleEXT(y, (const VkDescriptorBufferBindingPushDescriptorBufferHandleEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_DEVICE_GROUP_COMMAND_BUFFER_BEGIN_INFO: { VkDeviceGroupCommandBufferBeginInfo *y = (VkDeviceGroupCommandBufferBeginInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkDeviceGroupCommandBufferBeginInfo(y, (const VkDeviceGroupCommandBufferBeginInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_DEVICE_GROUP_RENDER_PASS_BEGIN_INFO: { VkDeviceGroupRenderPassBeginInfo *y = (VkDeviceGroupRenderPassBeginInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkDeviceGroupRenderPassBeginInfo(y, (const VkDeviceGroupRenderPassBeginInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_ACQUIRE_UNMODIFIED_EXT: { VkExternalMemoryAcquireUnmodifiedEXT *y = (VkExternalMemoryAcquireUnmodifiedEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkExternalMemoryAcquireUnmodifiedEXT(y, (const VkExternalMemoryAcquireUnmodifiedEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_GENERATED_COMMANDS_PIPELINE_INFO_EXT: { VkGeneratedCommandsPipelineInfoEXT *y = (VkGeneratedCommandsPipelineInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkGeneratedCommandsPipelineInfoEXT(y, (const VkGeneratedCommandsPipelineInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_GENERATED_COMMANDS_SHADER_INFO_EXT: { VkGeneratedCommandsShaderInfoEXT *y = (VkGeneratedCommandsShaderInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkGeneratedCommandsShaderInfoEXT(y, (const VkGeneratedCommandsShaderInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_MEMORY_BARRIER_ACCESS_FLAGS_3_KHR: { VkMemoryBarrierAccessFlags3KHR *y = (VkMemoryBarrierAccessFlags3KHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkMemoryBarrierAccessFlags3KHR(y, (const VkMemoryBarrierAccessFlags3KHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_MEMORY_RANGE_BARRIERS_INFO_KHR: { VkMemoryRangeBarriersInfoKHR *y = (VkMemoryRangeBarriersInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkMemoryRangeBarriersInfoKHR(y, (const VkMemoryRangeBarriersInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_INFO_EXT: { VkMultisampledRenderToSingleSampledInfoEXT *y = (VkMultisampledRenderToSingleSampledInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkMultisampledRenderToSingleSampledInfoEXT(y, (const VkMultisampledRenderToSingleSampledInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_MULTIVIEW_PER_VIEW_ATTRIBUTES_INFO_NVX: { VkMultiviewPerViewAttributesInfoNVX *y = (VkMultiviewPerViewAttributesInfoNVX *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkMultiviewPerViewAttributesInfoNVX(y, (const VkMultiviewPerViewAttributesInfoNVX *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_MULTIVIEW_PER_VIEW_RENDER_AREAS_RENDER_PASS_BEGIN_INFO_QCOM: { VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *y = (VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM(y, (const VkMultiviewPerViewRenderAreasRenderPassBeginInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO: { VkPipelineLayoutCreateInfo *y = (VkPipelineLayoutCreateInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkPipelineLayoutCreateInfo(y, (const VkPipelineLayoutCreateInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_PUSH_CONSTANT_BANK_INFO_NV: { VkPushConstantBankInfoNV *y = (VkPushConstantBankInfoNV *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkPushConstantBankInfoNV(y, (const VkPushConstantBankInfoNV *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDER_PASS_ATTACHMENT_BEGIN_INFO: { VkRenderPassAttachmentBeginInfo *y = (VkRenderPassAttachmentBeginInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderPassAttachmentBeginInfo(y, (const VkRenderPassAttachmentBeginInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDER_PASS_FRAGMENT_DENSITY_MAP_OFFSET_END_INFO_EXT: { VkRenderPassFragmentDensityMapOffsetEndInfoEXT *y = (VkRenderPassFragmentDensityMapOffsetEndInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderPassFragmentDensityMapOffsetEndInfoEXT(y, (const VkRenderPassFragmentDensityMapOffsetEndInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDER_PASS_STRIPE_BEGIN_INFO_ARM: { VkRenderPassStripeBeginInfoARM *y = (VkRenderPassStripeBeginInfoARM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderPassStripeBeginInfoARM(y, (const VkRenderPassStripeBeginInfoARM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDER_PASS_TILE_SHADING_CREATE_INFO_QCOM: { VkRenderPassTileShadingCreateInfoQCOM *y = (VkRenderPassTileShadingCreateInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderPassTileShadingCreateInfoQCOM(y, (const VkRenderPassTileShadingCreateInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDER_PASS_TRANSFORM_BEGIN_INFO_QCOM: { VkRenderPassTransformBeginInfoQCOM *y = (VkRenderPassTransformBeginInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderPassTransformBeginInfoQCOM(y, (const VkRenderPassTransformBeginInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_FLAGS_INFO_KHR: { VkRenderingAttachmentFlagsInfoKHR *y = (VkRenderingAttachmentFlagsInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderingAttachmentFlagsInfoKHR(y, (const VkRenderingAttachmentFlagsInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_LOCATION_INFO: { VkRenderingAttachmentLocationInfo *y = (VkRenderingAttachmentLocationInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderingAttachmentLocationInfo(y, (const VkRenderingAttachmentLocationInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDERING_FRAGMENT_DENSITY_MAP_ATTACHMENT_INFO_EXT: { VkRenderingFragmentDensityMapAttachmentInfoEXT *y = (VkRenderingFragmentDensityMapAttachmentInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderingFragmentDensityMapAttachmentInfoEXT(y, (const VkRenderingFragmentDensityMapAttachmentInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDERING_FRAGMENT_SHADING_RATE_ATTACHMENT_INFO_KHR: { VkRenderingFragmentShadingRateAttachmentInfoKHR *y = (VkRenderingFragmentShadingRateAttachmentInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderingFragmentShadingRateAttachmentInfoKHR(y, (const VkRenderingFragmentShadingRateAttachmentInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RENDERING_INPUT_ATTACHMENT_INDEX_INFO: { VkRenderingInputAttachmentIndexInfo *y = (VkRenderingInputAttachmentIndexInfo *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkRenderingInputAttachmentIndexInfo(y, (const VkRenderingInputAttachmentIndexInfo *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_RESOLVE_IMAGE_MODE_INFO_KHR: { VkResolveImageModeInfoKHR *y = (VkResolveImageModeInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkResolveImageModeInfoKHR(y, (const VkResolveImageModeInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_SAMPLE_LOCATIONS_INFO_EXT: { VkSampleLocationsInfoEXT *y = (VkSampleLocationsInfoEXT *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkSampleLocationsInfoEXT(y, (const VkSampleLocationsInfoEXT *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_TENSOR_DEPENDENCY_INFO_ARM: { VkTensorDependencyInfoARM *y = (VkTensorDependencyInfoARM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkTensorDependencyInfoARM(y, (const VkTensorDependencyInfoARM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_TENSOR_MEMORY_BARRIER_ARM: { VkTensorMemoryBarrierARM *y = (VkTensorMemoryBarrierARM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkTensorMemoryBarrierARM(y, (const VkTensorMemoryBarrierARM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_TILE_MEMORY_BIND_INFO_QCOM: { VkTileMemoryBindInfoQCOM *y = (VkTileMemoryBindInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkTileMemoryBindInfoQCOM(y, (const VkTileMemoryBindInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_TILE_MEMORY_SIZE_INFO_QCOM: { VkTileMemorySizeInfoQCOM *y = (VkTileMemorySizeInfoQCOM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkTileMemorySizeInfoQCOM(y, (const VkTileMemorySizeInfoQCOM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_AV1_GOP_REMAINING_FRAME_INFO_KHR: { VkVideoEncodeAV1GopRemainingFrameInfoKHR *y = (VkVideoEncodeAV1GopRemainingFrameInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeAV1GopRemainingFrameInfoKHR(y, (const VkVideoEncodeAV1GopRemainingFrameInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_AV1_RATE_CONTROL_INFO_KHR: { VkVideoEncodeAV1RateControlInfoKHR *y = (VkVideoEncodeAV1RateControlInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeAV1RateControlInfoKHR(y, (const VkVideoEncodeAV1RateControlInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H264_GOP_REMAINING_FRAME_INFO_KHR: { VkVideoEncodeH264GopRemainingFrameInfoKHR *y = (VkVideoEncodeH264GopRemainingFrameInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeH264GopRemainingFrameInfoKHR(y, (const VkVideoEncodeH264GopRemainingFrameInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H264_RATE_CONTROL_INFO_KHR: { VkVideoEncodeH264RateControlInfoKHR *y = (VkVideoEncodeH264RateControlInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeH264RateControlInfoKHR(y, (const VkVideoEncodeH264RateControlInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H265_GOP_REMAINING_FRAME_INFO_KHR: { VkVideoEncodeH265GopRemainingFrameInfoKHR *y = (VkVideoEncodeH265GopRemainingFrameInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeH265GopRemainingFrameInfoKHR(y, (const VkVideoEncodeH265GopRemainingFrameInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_H265_RATE_CONTROL_INFO_KHR: { VkVideoEncodeH265RateControlInfoKHR *y = (VkVideoEncodeH265RateControlInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeH265RateControlInfoKHR(y, (const VkVideoEncodeH265RateControlInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_INTRA_REFRESH_INFO_KHR: { VkVideoEncodeIntraRefreshInfoKHR *y = (VkVideoEncodeIntraRefreshInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeIntraRefreshInfoKHR(y, (const VkVideoEncodeIntraRefreshInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_QUALITY_LEVEL_INFO_KHR: { VkVideoEncodeQualityLevelInfoKHR *y = (VkVideoEncodeQualityLevelInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeQualityLevelInfoKHR(y, (const VkVideoEncodeQualityLevelInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_QUANTIZATION_MAP_INFO_KHR: { VkVideoEncodeQuantizationMapInfoKHR *y = (VkVideoEncodeQuantizationMapInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeQuantizationMapInfoKHR(y, (const VkVideoEncodeQuantizationMapInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_ENCODE_RATE_CONTROL_INFO_KHR: { VkVideoEncodeRateControlInfoKHR *y = (VkVideoEncodeRateControlInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoEncodeRateControlInfoKHR(y, (const VkVideoEncodeRateControlInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_INLINE_QUERY_INFO_KHR: { VkVideoInlineQueryInfoKHR *y = (VkVideoInlineQueryInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoInlineQueryInfoKHR(y, (const VkVideoInlineQueryInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_VIDEO_REFERENCE_INTRA_REFRESH_INFO_KHR: { VkVideoReferenceIntraRefreshInfoKHR *y = (VkVideoReferenceIntraRefreshInfoKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkVideoReferenceIntraRefreshInfoKHR(y, (const VkVideoReferenceIntraRefreshInfoKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_ACCELERATION_STRUCTURE_KHR: { VkWriteDescriptorSetAccelerationStructureKHR *y = (VkWriteDescriptorSetAccelerationStructureKHR *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkWriteDescriptorSetAccelerationStructureKHR(y, (const VkWriteDescriptorSetAccelerationStructureKHR *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_ACCELERATION_STRUCTURE_NV: { VkWriteDescriptorSetAccelerationStructureNV *y = (VkWriteDescriptorSetAccelerationStructureNV *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkWriteDescriptorSetAccelerationStructureNV(y, (const VkWriteDescriptorSetAccelerationStructureNV *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_INLINE_UNIFORM_BLOCK: { VkWriteDescriptorSetInlineUniformBlock *y = (VkWriteDescriptorSetInlineUniformBlock *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkWriteDescriptorSetInlineUniformBlock(y, (const VkWriteDescriptorSetInlineUniformBlock *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_PARTITIONED_ACCELERATION_STRUCTURE_NV: { VkWriteDescriptorSetPartitionedAccelerationStructureNV *y = (VkWriteDescriptorSetPartitionedAccelerationStructureNV *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkWriteDescriptorSetPartitionedAccelerationStructureNV(y, (const VkWriteDescriptorSetPartitionedAccelerationStructureNV *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        case VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_TENSOR_ARM: { VkWriteDescriptorSetTensorARM *y = (VkWriteDescriptorSetTensorARM *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_VkWriteDescriptorSetTensorARM(y, (const VkWriteDescriptorSetTensorARM *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }
        default: return NULL;
        }
        x->pNext = NULL;
        if (prev) prev->pNext = x; else head = x;
        prev = x;
    }
    return head;
}

/* ---- comandos com cópia profunda ---- */
enum { OP_vkCmdBeginConditionalRendering2EXT, OP_vkCmdBeginConditionalRenderingEXT, OP_vkCmdBeginCustomResolveEXT, OP_vkCmdBeginDebugUtilsLabelEXT, OP_vkCmdBeginPerTileExecutionQCOM, OP_vkCmdBeginQuery, OP_vkCmdBeginQueryIndexedEXT, OP_vkCmdBeginRenderPass, OP_vkCmdBeginRenderPass2, OP_vkCmdBeginRendering, OP_vkCmdBeginShaderInstrumentationARM, OP_vkCmdBeginTransformFeedback2EXT, OP_vkCmdBeginTransformFeedbackEXT, OP_vkCmdBeginVideoCodingKHR, OP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT, OP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT, OP_vkCmdBindDescriptorBuffersEXT, OP_vkCmdBindDescriptorSets, OP_vkCmdBindDescriptorSets2, OP_vkCmdBindIndexBuffer, OP_vkCmdBindIndexBuffer2, OP_vkCmdBindIndexBuffer3KHR, OP_vkCmdBindInvocationMaskHUAWEI, OP_vkCmdBindPipeline, OP_vkCmdBindPipelineShaderGroupNV, OP_vkCmdBindResourceHeapEXT, OP_vkCmdBindSamplerHeapEXT, OP_vkCmdBindShadersEXT, OP_vkCmdBindShadingRateImageNV, OP_vkCmdBindTileMemoryQCOM, OP_vkCmdBindTransformFeedbackBuffers2EXT, OP_vkCmdBindTransformFeedbackBuffersEXT, OP_vkCmdBindVertexBuffers, OP_vkCmdBindVertexBuffers2, OP_vkCmdBindVertexBuffers3KHR, OP_vkCmdBlitImage, OP_vkCmdBlitImage2, OP_vkCmdClearAttachments, OP_vkCmdClearColorImage, OP_vkCmdClearDepthStencilImage, OP_vkCmdControlVideoCodingKHR, OP_vkCmdCopyAccelerationStructureKHR, OP_vkCmdCopyAccelerationStructureNV, OP_vkCmdCopyBuffer, OP_vkCmdCopyBuffer2, OP_vkCmdCopyBufferToImage, OP_vkCmdCopyBufferToImage2, OP_vkCmdCopyGpaSessionResultsAMD, OP_vkCmdCopyImage, OP_vkCmdCopyImage2, OP_vkCmdCopyImageToBuffer, OP_vkCmdCopyImageToBuffer2, OP_vkCmdCopyImageToMemoryKHR, OP_vkCmdCopyMemoryIndirectKHR, OP_vkCmdCopyMemoryIndirectNV, OP_vkCmdCopyMemoryKHR, OP_vkCmdCopyMemoryToImageIndirectKHR, OP_vkCmdCopyMemoryToImageKHR, OP_vkCmdCopyMicromapEXT, OP_vkCmdCopyQueryPoolResults, OP_vkCmdCopyQueryPoolResultsToMemoryKHR, OP_vkCmdCopyTensorARM, OP_vkCmdDebugMarkerBeginEXT, OP_vkCmdDebugMarkerEndEXT, OP_vkCmdDebugMarkerInsertEXT, OP_vkCmdDecompressMemoryEXT, OP_vkCmdDecompressMemoryIndirectCountEXT, OP_vkCmdDecompressMemoryIndirectCountNV, OP_vkCmdDecompressMemoryNV, OP_vkCmdDispatch, OP_vkCmdDispatchBase, OP_vkCmdDispatchDataGraphARM, OP_vkCmdDispatchIndirect, OP_vkCmdDispatchIndirect2KHR, OP_vkCmdDispatchTileQCOM, OP_vkCmdDraw, OP_vkCmdDrawClusterHUAWEI, OP_vkCmdDrawClusterIndirectHUAWEI, OP_vkCmdDrawIndexed, OP_vkCmdDrawIndexedIndirect, OP_vkCmdDrawIndexedIndirect2KHR, OP_vkCmdDrawIndexedIndirectCount, OP_vkCmdDrawIndexedIndirectCount2KHR, OP_vkCmdDrawIndirect, OP_vkCmdDrawIndirect2KHR, OP_vkCmdDrawIndirectByteCount2EXT, OP_vkCmdDrawIndirectByteCountEXT, OP_vkCmdDrawIndirectCount, OP_vkCmdDrawIndirectCount2KHR, OP_vkCmdDrawMeshTasksEXT, OP_vkCmdDrawMeshTasksIndirect2EXT, OP_vkCmdDrawMeshTasksIndirectCount2EXT, OP_vkCmdDrawMeshTasksIndirectCountEXT, OP_vkCmdDrawMeshTasksIndirectCountNV, OP_vkCmdDrawMeshTasksIndirectEXT, OP_vkCmdDrawMeshTasksIndirectNV, OP_vkCmdDrawMeshTasksNV, OP_vkCmdEndConditionalRenderingEXT, OP_vkCmdEndDebugUtilsLabelEXT, OP_vkCmdEndGpaSampleAMD, OP_vkCmdEndPerTileExecutionQCOM, OP_vkCmdEndQuery, OP_vkCmdEndQueryIndexedEXT, OP_vkCmdEndRenderPass, OP_vkCmdEndRenderPass2, OP_vkCmdEndRendering, OP_vkCmdEndRendering2KHR, OP_vkCmdEndShaderInstrumentationARM, OP_vkCmdEndTransformFeedback2EXT, OP_vkCmdEndTransformFeedbackEXT, OP_vkCmdEndVideoCodingKHR, OP_vkCmdExecuteCommands, OP_vkCmdExecuteGeneratedCommandsEXT, OP_vkCmdExecuteGeneratedCommandsNV, OP_vkCmdFillBuffer, OP_vkCmdFillMemoryKHR, OP_vkCmdInsertDebugUtilsLabelEXT, OP_vkCmdNextSubpass, OP_vkCmdNextSubpass2, OP_vkCmdOpticalFlowExecuteNV, OP_vkCmdPipelineBarrier, OP_vkCmdPipelineBarrier2, OP_vkCmdPreprocessGeneratedCommandsEXT, OP_vkCmdPreprocessGeneratedCommandsNV, OP_vkCmdPushConstants, OP_vkCmdPushConstants2, OP_vkCmdResetEvent, OP_vkCmdResetEvent2, OP_vkCmdResetQueryPool, OP_vkCmdResolveImage, OP_vkCmdResolveImage2, OP_vkCmdSetAlphaToCoverageEnableEXT, OP_vkCmdSetAlphaToOneEnableEXT, OP_vkCmdSetAttachmentFeedbackLoopEnableEXT, OP_vkCmdSetBlendConstants, OP_vkCmdSetCoarseSampleOrderNV, OP_vkCmdSetColorBlendAdvancedEXT, OP_vkCmdSetColorBlendEnableEXT, OP_vkCmdSetColorBlendEquationEXT, OP_vkCmdSetColorWriteEnableEXT, OP_vkCmdSetColorWriteMaskEXT, OP_vkCmdSetComputeOccupancyPriorityNV, OP_vkCmdSetConservativeRasterizationModeEXT, OP_vkCmdSetCoverageModulationModeNV, OP_vkCmdSetCoverageModulationTableEnableNV, OP_vkCmdSetCoverageModulationTableNV, OP_vkCmdSetCoverageReductionModeNV, OP_vkCmdSetCoverageToColorEnableNV, OP_vkCmdSetCoverageToColorLocationNV, OP_vkCmdSetCullMode, OP_vkCmdSetDepthBias, OP_vkCmdSetDepthBias2EXT, OP_vkCmdSetDepthBiasEnable, OP_vkCmdSetDepthBounds, OP_vkCmdSetDepthBoundsTestEnable, OP_vkCmdSetDepthClampEnableEXT, OP_vkCmdSetDepthClampRangeEXT, OP_vkCmdSetDepthClipEnableEXT, OP_vkCmdSetDepthClipNegativeOneToOneEXT, OP_vkCmdSetDepthCompareOp, OP_vkCmdSetDepthTestEnable, OP_vkCmdSetDepthWriteEnable, OP_vkCmdSetDescriptorBufferOffsets2EXT, OP_vkCmdSetDescriptorBufferOffsetsEXT, OP_vkCmdSetDeviceMask, OP_vkCmdSetDiscardRectangleEXT, OP_vkCmdSetDiscardRectangleEnableEXT, OP_vkCmdSetDiscardRectangleModeEXT, OP_vkCmdSetDispatchParametersARM, OP_vkCmdSetEvent, OP_vkCmdSetEvent2, OP_vkCmdSetExclusiveScissorEnableNV, OP_vkCmdSetExclusiveScissorNV, OP_vkCmdSetExtraPrimitiveOverestimationSizeEXT, OP_vkCmdSetFragmentShadingRateEnumNV, OP_vkCmdSetFragmentShadingRateKHR, OP_vkCmdSetFrontFace, OP_vkCmdSetLineRasterizationModeEXT, OP_vkCmdSetLineStipple, OP_vkCmdSetLineStippleEnableEXT, OP_vkCmdSetLineWidth, OP_vkCmdSetLogicOpEXT, OP_vkCmdSetLogicOpEnableEXT, OP_vkCmdSetPatchControlPointsEXT, OP_vkCmdSetPolygonModeEXT, OP_vkCmdSetPrimitiveRestartEnable, OP_vkCmdSetPrimitiveRestartIndexEXT, OP_vkCmdSetPrimitiveTopology, OP_vkCmdSetProvokingVertexModeEXT, OP_vkCmdSetRasterizationSamplesEXT, OP_vkCmdSetRasterizationStreamEXT, OP_vkCmdSetRasterizerDiscardEnable, OP_vkCmdSetRayTracingPipelineStackSizeKHR, OP_vkCmdSetRenderingAttachmentLocations, OP_vkCmdSetRenderingInputAttachmentIndices, OP_vkCmdSetRepresentativeFragmentTestEnableNV, OP_vkCmdSetSampleLocationsEXT, OP_vkCmdSetSampleLocationsEnableEXT, OP_vkCmdSetScissor, OP_vkCmdSetScissorWithCount, OP_vkCmdSetShadingRateImageEnableNV, OP_vkCmdSetStencilCompareMask, OP_vkCmdSetStencilOp, OP_vkCmdSetStencilReference, OP_vkCmdSetStencilTestEnable, OP_vkCmdSetStencilWriteMask, OP_vkCmdSetTessellationDomainOriginEXT, OP_vkCmdSetVertexInputEXT, OP_vkCmdSetViewport, OP_vkCmdSetViewportShadingRatePaletteNV, OP_vkCmdSetViewportSwizzleNV, OP_vkCmdSetViewportWScalingEnableNV, OP_vkCmdSetViewportWScalingNV, OP_vkCmdSetViewportWithCount, OP_vkCmdSubpassShadingHUAWEI, OP_vkCmdTraceRaysIndirect2KHR, OP_vkCmdTraceRaysIndirectKHR, OP_vkCmdTraceRaysKHR, OP_vkCmdTraceRaysNV, OP_vkCmdUpdateBuffer, OP_vkCmdUpdateMemoryKHR, OP_vkCmdUpdatePipelineIndirectBufferNV, OP_vkCmdWaitEvents, OP_vkCmdWaitEvents2, OP_vkCmdWriteAccelerationStructuresPropertiesKHR, OP_vkCmdWriteAccelerationStructuresPropertiesNV, OP_vkCmdWriteBufferMarker2AMD, OP_vkCmdWriteBufferMarkerAMD, OP_vkCmdWriteMarkerToMemoryAMD, OP_vkCmdWriteMicromapsPropertiesEXT, OP_vkCmdWriteTimestamp, OP_vkCmdWriteTimestamp2, OP_vkCmdBeginGpaSampleAMD, OP_vkCmdBeginGpaSessionAMD, OP_vkCmdBuildAccelerationStructureNV, OP_vkCmdBuildAccelerationStructuresIndirectKHR, OP_vkCmdBuildAccelerationStructuresKHR, OP_vkCmdBuildClusterAccelerationStructureIndirectNV, OP_vkCmdBuildMicromapsEXT, OP_vkCmdBuildPartitionedAccelerationStructuresNV, OP_vkCmdConvertCooperativeVectorMatrixNV, OP_vkCmdCopyAccelerationStructureToMemoryKHR, OP_vkCmdCopyMemoryToAccelerationStructureKHR, OP_vkCmdCopyMemoryToImageIndirectNV, OP_vkCmdCopyMemoryToMicromapEXT, OP_vkCmdCopyMicromapToMemoryEXT, OP_vkCmdCuLaunchKernelNVX, OP_vkCmdDecodeVideoKHR, OP_vkCmdDrawMultiEXT, OP_vkCmdDrawMultiIndexedEXT, OP_vkCmdEncodeVideoKHR, OP_vkCmdEndGpaSessionAMD, OP_vkCmdPushDataEXT, OP_vkCmdPushDescriptorSet, OP_vkCmdPushDescriptorSet2, OP_vkCmdPushDescriptorSetWithTemplate, OP_vkCmdPushDescriptorSetWithTemplate2, OP_vkCmdSetCheckpointNV, OP_vkCmdSetPerformanceMarkerINTEL, OP_vkCmdSetPerformanceOverrideINTEL, OP_vkCmdSetPerformanceStreamMarkerINTEL, OP_vkCmdSetSampleMaskEXT, OP_vkDestroyAccelerationStructureKHR, OP_vkDestroyAccelerationStructureNV, OP_vkDestroyBuffer, OP_vkDestroyBufferView, OP_vkDestroyCuFunctionNVX, OP_vkDestroyCuModuleNVX, OP_vkDestroyDataGraphPipelineSessionARM, OP_vkDestroyDeferredOperationKHR, OP_vkDestroyDescriptorPool, OP_vkDestroyDescriptorSetLayout, OP_vkDestroyDescriptorUpdateTemplate, OP_vkDestroyEvent, OP_vkDestroyExternalComputeQueueNV, OP_vkDestroyFence, OP_vkDestroyFramebuffer, OP_vkDestroyGpaSessionAMD, OP_vkDestroyImage, OP_vkDestroyImageView, OP_vkDestroyIndirectCommandsLayoutEXT, OP_vkDestroyIndirectCommandsLayoutNV, OP_vkDestroyIndirectExecutionSetEXT, OP_vkDestroyMicromapEXT, OP_vkDestroyOpticalFlowSessionNV, OP_vkDestroyPipeline, OP_vkDestroyPipelineBinaryKHR, OP_vkDestroyPipelineCache, OP_vkDestroyPipelineLayout, OP_vkDestroyPrivateDataSlot, OP_vkDestroyQueryPool, OP_vkDestroyRenderPass, OP_vkDestroySampler, OP_vkDestroySamplerYcbcrConversion, OP_vkDestroySemaphore, OP_vkDestroyShaderEXT, OP_vkDestroyShaderInstrumentationARM, OP_vkDestroyShaderModule, OP_vkDestroySwapchainKHR, OP_vkDestroyTensorARM, OP_vkDestroyTensorViewARM, OP_vkDestroyValidationCacheEXT, OP_vkDestroyVideoSessionKHR, OP_vkDestroyVideoSessionParametersKHR, OP_vkFreeDescriptorSets, OP_vkFreeMemory, OP_vkResetDescriptorPool, TC_NOPS };
PFN_vkVoidFunction tc_next[TC_NOPS];
typedef struct { TcHdr h; VkCommandBuffer cb; const VkConditionalRenderingBeginInfo2EXT *pConditionalRenderingBegin; } TcP_vkCmdBeginConditionalRendering2EXT;
static void tcr_vkCmdBeginConditionalRendering2EXT(TcHdr *h) {
    TcP_vkCmdBeginConditionalRendering2EXT *p = (TcP_vkCmdBeginConditionalRendering2EXT *)h;
    ((PFN_vkCmdBeginConditionalRendering2EXT)tc_next[OP_vkCmdBeginConditionalRendering2EXT])(p->cb, p->pConditionalRenderingBegin);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginConditionalRendering2EXT(VkCommandBuffer commandBuffer, const VkConditionalRenderingBeginInfo2EXT* pConditionalRenderingBegin) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pConditionalRenderingBegin) { ex += TC_AL(sizeof(*pConditionalRenderingBegin)); k = tcx_VkConditionalRenderingBeginInfo2EXT(pConditionalRenderingBegin, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginConditionalRendering2EXT *p = (TcP_vkCmdBeginConditionalRendering2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginConditionalRendering2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pConditionalRenderingBegin) { VkConditionalRenderingBeginInfo2EXT *x = (VkConditionalRenderingBeginInfo2EXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pConditionalRenderingBegin, sizeof *x); tcf_VkConditionalRenderingBeginInfo2EXT(x, pConditionalRenderingBegin, &cur, 1); p->pConditionalRenderingBegin = x; } else p->pConditionalRenderingBegin = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginConditionalRendering2EXT)tc_next[OP_vkCmdBeginConditionalRendering2EXT])(commandBuffer, pConditionalRenderingBegin);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkConditionalRenderingBeginInfoEXT *pConditionalRenderingBegin; } TcP_vkCmdBeginConditionalRenderingEXT;
static void tcr_vkCmdBeginConditionalRenderingEXT(TcHdr *h) {
    TcP_vkCmdBeginConditionalRenderingEXT *p = (TcP_vkCmdBeginConditionalRenderingEXT *)h;
    ((PFN_vkCmdBeginConditionalRenderingEXT)tc_next[OP_vkCmdBeginConditionalRenderingEXT])(p->cb, p->pConditionalRenderingBegin);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginConditionalRenderingEXT(VkCommandBuffer commandBuffer, const VkConditionalRenderingBeginInfoEXT* pConditionalRenderingBegin) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pConditionalRenderingBegin) { ex += TC_AL(sizeof(*pConditionalRenderingBegin)); k = tcx_VkConditionalRenderingBeginInfoEXT(pConditionalRenderingBegin, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginConditionalRenderingEXT *p = (TcP_vkCmdBeginConditionalRenderingEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginConditionalRenderingEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pConditionalRenderingBegin) { VkConditionalRenderingBeginInfoEXT *x = (VkConditionalRenderingBeginInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pConditionalRenderingBegin, sizeof *x); tcf_VkConditionalRenderingBeginInfoEXT(x, pConditionalRenderingBegin, &cur, 1); p->pConditionalRenderingBegin = x; } else p->pConditionalRenderingBegin = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginConditionalRenderingEXT)tc_next[OP_vkCmdBeginConditionalRenderingEXT])(commandBuffer, pConditionalRenderingBegin);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBeginCustomResolveInfoEXT *pBeginCustomResolveInfo; } TcP_vkCmdBeginCustomResolveEXT;
static void tcr_vkCmdBeginCustomResolveEXT(TcHdr *h) {
    TcP_vkCmdBeginCustomResolveEXT *p = (TcP_vkCmdBeginCustomResolveEXT *)h;
    ((PFN_vkCmdBeginCustomResolveEXT)tc_next[OP_vkCmdBeginCustomResolveEXT])(p->cb, p->pBeginCustomResolveInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginCustomResolveEXT(VkCommandBuffer commandBuffer, const VkBeginCustomResolveInfoEXT* pBeginCustomResolveInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBeginCustomResolveInfo) { ex += TC_AL(sizeof(*pBeginCustomResolveInfo)); k = tcx_VkBeginCustomResolveInfoEXT(pBeginCustomResolveInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginCustomResolveEXT *p = (TcP_vkCmdBeginCustomResolveEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginCustomResolveEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBeginCustomResolveInfo) { VkBeginCustomResolveInfoEXT *x = (VkBeginCustomResolveInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBeginCustomResolveInfo, sizeof *x); tcf_VkBeginCustomResolveInfoEXT(x, pBeginCustomResolveInfo, &cur, 1); p->pBeginCustomResolveInfo = x; } else p->pBeginCustomResolveInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginCustomResolveEXT)tc_next[OP_vkCmdBeginCustomResolveEXT])(commandBuffer, pBeginCustomResolveInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDebugUtilsLabelEXT *pLabelInfo; } TcP_vkCmdBeginDebugUtilsLabelEXT;
static void tcr_vkCmdBeginDebugUtilsLabelEXT(TcHdr *h) {
    TcP_vkCmdBeginDebugUtilsLabelEXT *p = (TcP_vkCmdBeginDebugUtilsLabelEXT *)h;
    ((PFN_vkCmdBeginDebugUtilsLabelEXT)tc_next[OP_vkCmdBeginDebugUtilsLabelEXT])(p->cb, p->pLabelInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginDebugUtilsLabelEXT(VkCommandBuffer commandBuffer, const VkDebugUtilsLabelEXT* pLabelInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pLabelInfo) { ex += TC_AL(sizeof(*pLabelInfo)); k = tcx_VkDebugUtilsLabelEXT(pLabelInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginDebugUtilsLabelEXT *p = (TcP_vkCmdBeginDebugUtilsLabelEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginDebugUtilsLabelEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pLabelInfo) { VkDebugUtilsLabelEXT *x = (VkDebugUtilsLabelEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pLabelInfo, sizeof *x); tcf_VkDebugUtilsLabelEXT(x, pLabelInfo, &cur, 1); p->pLabelInfo = x; } else p->pLabelInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginDebugUtilsLabelEXT)tc_next[OP_vkCmdBeginDebugUtilsLabelEXT])(commandBuffer, pLabelInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkPerTileBeginInfoQCOM *pPerTileBeginInfo; } TcP_vkCmdBeginPerTileExecutionQCOM;
static void tcr_vkCmdBeginPerTileExecutionQCOM(TcHdr *h) {
    TcP_vkCmdBeginPerTileExecutionQCOM *p = (TcP_vkCmdBeginPerTileExecutionQCOM *)h;
    ((PFN_vkCmdBeginPerTileExecutionQCOM)tc_next[OP_vkCmdBeginPerTileExecutionQCOM])(p->cb, p->pPerTileBeginInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginPerTileExecutionQCOM(VkCommandBuffer commandBuffer, const VkPerTileBeginInfoQCOM* pPerTileBeginInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pPerTileBeginInfo) { ex += TC_AL(sizeof(*pPerTileBeginInfo)); k = tcx_VkPerTileBeginInfoQCOM(pPerTileBeginInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginPerTileExecutionQCOM *p = (TcP_vkCmdBeginPerTileExecutionQCOM *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginPerTileExecutionQCOM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pPerTileBeginInfo) { VkPerTileBeginInfoQCOM *x = (VkPerTileBeginInfoQCOM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pPerTileBeginInfo, sizeof *x); tcf_VkPerTileBeginInfoQCOM(x, pPerTileBeginInfo, &cur, 1); p->pPerTileBeginInfo = x; } else p->pPerTileBeginInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginPerTileExecutionQCOM)tc_next[OP_vkCmdBeginPerTileExecutionQCOM])(commandBuffer, pPerTileBeginInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t query; VkQueryControlFlags flags; } TcP_vkCmdBeginQuery;
static void tcr_vkCmdBeginQuery(TcHdr *h) {
    TcP_vkCmdBeginQuery *p = (TcP_vkCmdBeginQuery *)h;
    ((PFN_vkCmdBeginQuery)tc_next[OP_vkCmdBeginQuery])(p->cb, p->queryPool, p->query, p->flags);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginQuery(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t query, VkQueryControlFlags flags) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBeginQuery *p = (TcP_vkCmdBeginQuery *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginQuery);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->query = query;
    p->flags = flags;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginQuery)tc_next[OP_vkCmdBeginQuery])(commandBuffer, queryPool, query, flags);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t query; VkQueryControlFlags flags; uint32_t index; } TcP_vkCmdBeginQueryIndexedEXT;
static void tcr_vkCmdBeginQueryIndexedEXT(TcHdr *h) {
    TcP_vkCmdBeginQueryIndexedEXT *p = (TcP_vkCmdBeginQueryIndexedEXT *)h;
    ((PFN_vkCmdBeginQueryIndexedEXT)tc_next[OP_vkCmdBeginQueryIndexedEXT])(p->cb, p->queryPool, p->query, p->flags, p->index);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginQueryIndexedEXT(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t query, VkQueryControlFlags flags, uint32_t index) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBeginQueryIndexedEXT *p = (TcP_vkCmdBeginQueryIndexedEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginQueryIndexedEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->query = query;
    p->flags = flags;
    p->index = index;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginQueryIndexedEXT)tc_next[OP_vkCmdBeginQueryIndexedEXT])(commandBuffer, queryPool, query, flags, index);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderPassBeginInfo *pRenderPassBegin; VkSubpassContents contents; } TcP_vkCmdBeginRenderPass;
static void tcr_vkCmdBeginRenderPass(TcHdr *h) {
    TcP_vkCmdBeginRenderPass *p = (TcP_vkCmdBeginRenderPass *)h;
    ((PFN_vkCmdBeginRenderPass)tc_next[OP_vkCmdBeginRenderPass])(p->cb, p->pRenderPassBegin, p->contents);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginRenderPass(VkCommandBuffer commandBuffer, const VkRenderPassBeginInfo* pRenderPassBegin, VkSubpassContents contents) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRenderPassBegin) { ex += TC_AL(sizeof(*pRenderPassBegin)); k = tcx_VkRenderPassBeginInfo(pRenderPassBegin, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginRenderPass *p = (TcP_vkCmdBeginRenderPass *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginRenderPass);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRenderPassBegin) { VkRenderPassBeginInfo *x = (VkRenderPassBeginInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRenderPassBegin, sizeof *x); tcf_VkRenderPassBeginInfo(x, pRenderPassBegin, &cur, 1); p->pRenderPassBegin = x; } else p->pRenderPassBegin = NULL;
    p->contents = contents;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginRenderPass)tc_next[OP_vkCmdBeginRenderPass])(commandBuffer, pRenderPassBegin, contents);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderPassBeginInfo *pRenderPassBegin; const VkSubpassBeginInfo *pSubpassBeginInfo; } TcP_vkCmdBeginRenderPass2;
static void tcr_vkCmdBeginRenderPass2(TcHdr *h) {
    TcP_vkCmdBeginRenderPass2 *p = (TcP_vkCmdBeginRenderPass2 *)h;
    ((PFN_vkCmdBeginRenderPass2)tc_next[OP_vkCmdBeginRenderPass2])(p->cb, p->pRenderPassBegin, p->pSubpassBeginInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginRenderPass2(VkCommandBuffer commandBuffer, const VkRenderPassBeginInfo* pRenderPassBegin, const VkSubpassBeginInfo* pSubpassBeginInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRenderPassBegin) { ex += TC_AL(sizeof(*pRenderPassBegin)); k = tcx_VkRenderPassBeginInfo(pRenderPassBegin, 1); if (k < 0) goto direto; ex += k; }
    if (pSubpassBeginInfo) { ex += TC_AL(sizeof(*pSubpassBeginInfo)); k = tcx_VkSubpassBeginInfo(pSubpassBeginInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginRenderPass2 *p = (TcP_vkCmdBeginRenderPass2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginRenderPass2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRenderPassBegin) { VkRenderPassBeginInfo *x = (VkRenderPassBeginInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRenderPassBegin, sizeof *x); tcf_VkRenderPassBeginInfo(x, pRenderPassBegin, &cur, 1); p->pRenderPassBegin = x; } else p->pRenderPassBegin = NULL;
    if (pSubpassBeginInfo) { VkSubpassBeginInfo *x = (VkSubpassBeginInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSubpassBeginInfo, sizeof *x); tcf_VkSubpassBeginInfo(x, pSubpassBeginInfo, &cur, 1); p->pSubpassBeginInfo = x; } else p->pSubpassBeginInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginRenderPass2)tc_next[OP_vkCmdBeginRenderPass2])(commandBuffer, pRenderPassBegin, pSubpassBeginInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderingInfo *pRenderingInfo; } TcP_vkCmdBeginRendering;
static void tcr_vkCmdBeginRendering(TcHdr *h) {
    TcP_vkCmdBeginRendering *p = (TcP_vkCmdBeginRendering *)h;
    ((PFN_vkCmdBeginRendering)tc_next[OP_vkCmdBeginRendering])(p->cb, p->pRenderingInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginRendering(VkCommandBuffer commandBuffer, const VkRenderingInfo* pRenderingInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRenderingInfo) { ex += TC_AL(sizeof(*pRenderingInfo)); k = tcx_VkRenderingInfo(pRenderingInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginRendering *p = (TcP_vkCmdBeginRendering *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginRendering);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRenderingInfo) { VkRenderingInfo *x = (VkRenderingInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRenderingInfo, sizeof *x); tcf_VkRenderingInfo(x, pRenderingInfo, &cur, 1); p->pRenderingInfo = x; } else p->pRenderingInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginRendering)tc_next[OP_vkCmdBeginRendering])(commandBuffer, pRenderingInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkShaderInstrumentationARM instrumentation; } TcP_vkCmdBeginShaderInstrumentationARM;
static void tcr_vkCmdBeginShaderInstrumentationARM(TcHdr *h) {
    TcP_vkCmdBeginShaderInstrumentationARM *p = (TcP_vkCmdBeginShaderInstrumentationARM *)h;
    ((PFN_vkCmdBeginShaderInstrumentationARM)tc_next[OP_vkCmdBeginShaderInstrumentationARM])(p->cb, p->instrumentation);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginShaderInstrumentationARM(VkCommandBuffer commandBuffer, VkShaderInstrumentationARM instrumentation) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBeginShaderInstrumentationARM *p = (TcP_vkCmdBeginShaderInstrumentationARM *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginShaderInstrumentationARM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->instrumentation = instrumentation;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginShaderInstrumentationARM)tc_next[OP_vkCmdBeginShaderInstrumentationARM])(commandBuffer, instrumentation);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstCounterRange; uint32_t counterRangeCount; const VkBindTransformFeedbackBuffer2InfoEXT *pCounterInfos; } TcP_vkCmdBeginTransformFeedback2EXT;
static void tcr_vkCmdBeginTransformFeedback2EXT(TcHdr *h) {
    TcP_vkCmdBeginTransformFeedback2EXT *p = (TcP_vkCmdBeginTransformFeedback2EXT *)h;
    ((PFN_vkCmdBeginTransformFeedback2EXT)tc_next[OP_vkCmdBeginTransformFeedback2EXT])(p->cb, p->firstCounterRange, p->counterRangeCount, p->pCounterInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginTransformFeedback2EXT(VkCommandBuffer commandBuffer, uint32_t firstCounterRange, uint32_t counterRangeCount, const VkBindTransformFeedbackBuffer2InfoEXT* pCounterInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCounterInfos && counterRangeCount) { ex += TC_AL(sizeof(*pCounterInfos) * (size_t)counterRangeCount); for (uint32_t i = 0; i < (uint32_t)counterRangeCount; i++) { k = tcx_VkBindTransformFeedbackBuffer2InfoEXT(&pCounterInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdBeginTransformFeedback2EXT *p = (TcP_vkCmdBeginTransformFeedback2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginTransformFeedback2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstCounterRange = firstCounterRange;
    p->counterRangeCount = counterRangeCount;
    if (pCounterInfos && counterRangeCount) { VkBindTransformFeedbackBuffer2InfoEXT *x = (VkBindTransformFeedbackBuffer2InfoEXT *)cur; size_t b = sizeof(*x) * (size_t)counterRangeCount; cur += TC_AL(b); memcpy(x, pCounterInfos, b); for (uint32_t i = 0; i < (uint32_t)counterRangeCount; i++) tcf_VkBindTransformFeedbackBuffer2InfoEXT(&x[i], &pCounterInfos[i], &cur, 1); p->pCounterInfos = x; } else p->pCounterInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginTransformFeedback2EXT)tc_next[OP_vkCmdBeginTransformFeedback2EXT])(commandBuffer, firstCounterRange, counterRangeCount, pCounterInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstCounterBuffer; uint32_t counterBufferCount; const VkBuffer *pCounterBuffers; const VkDeviceSize *pCounterBufferOffsets; } TcP_vkCmdBeginTransformFeedbackEXT;
static void tcr_vkCmdBeginTransformFeedbackEXT(TcHdr *h) {
    TcP_vkCmdBeginTransformFeedbackEXT *p = (TcP_vkCmdBeginTransformFeedbackEXT *)h;
    ((PFN_vkCmdBeginTransformFeedbackEXT)tc_next[OP_vkCmdBeginTransformFeedbackEXT])(p->cb, p->firstCounterBuffer, p->counterBufferCount, p->pCounterBuffers, p->pCounterBufferOffsets);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginTransformFeedbackEXT(VkCommandBuffer commandBuffer, uint32_t firstCounterBuffer, uint32_t counterBufferCount, const VkBuffer* pCounterBuffers, const VkDeviceSize* pCounterBufferOffsets) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCounterBuffers && counterBufferCount) { ex += TC_AL(sizeof(*pCounterBuffers) * (size_t)counterBufferCount); }
    if (pCounterBufferOffsets && counterBufferCount) { ex += TC_AL(sizeof(*pCounterBufferOffsets) * (size_t)counterBufferCount); }
    TcP_vkCmdBeginTransformFeedbackEXT *p = (TcP_vkCmdBeginTransformFeedbackEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginTransformFeedbackEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstCounterBuffer = firstCounterBuffer;
    p->counterBufferCount = counterBufferCount;
    if (pCounterBuffers && counterBufferCount) { VkBuffer *x = (VkBuffer *)cur; size_t b = sizeof(*x) * (size_t)counterBufferCount; cur += TC_AL(b); memcpy(x, pCounterBuffers, b); p->pCounterBuffers = x; } else p->pCounterBuffers = NULL;
    if (pCounterBufferOffsets && counterBufferCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)counterBufferCount; cur += TC_AL(b); memcpy(x, pCounterBufferOffsets, b); p->pCounterBufferOffsets = x; } else p->pCounterBufferOffsets = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginTransformFeedbackEXT)tc_next[OP_vkCmdBeginTransformFeedbackEXT])(commandBuffer, firstCounterBuffer, counterBufferCount, pCounterBuffers, pCounterBufferOffsets);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkVideoBeginCodingInfoKHR *pBeginInfo; } TcP_vkCmdBeginVideoCodingKHR;
static void tcr_vkCmdBeginVideoCodingKHR(TcHdr *h) {
    TcP_vkCmdBeginVideoCodingKHR *p = (TcP_vkCmdBeginVideoCodingKHR *)h;
    ((PFN_vkCmdBeginVideoCodingKHR)tc_next[OP_vkCmdBeginVideoCodingKHR])(p->cb, p->pBeginInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBeginVideoCodingKHR(VkCommandBuffer commandBuffer, const VkVideoBeginCodingInfoKHR* pBeginInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBeginInfo) { ex += TC_AL(sizeof(*pBeginInfo)); k = tcx_VkVideoBeginCodingInfoKHR(pBeginInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBeginVideoCodingKHR *p = (TcP_vkCmdBeginVideoCodingKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdBeginVideoCodingKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBeginInfo) { VkVideoBeginCodingInfoKHR *x = (VkVideoBeginCodingInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBeginInfo, sizeof *x); tcf_VkVideoBeginCodingInfoKHR(x, pBeginInfo, &cur, 1); p->pBeginInfo = x; } else p->pBeginInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBeginVideoCodingKHR)tc_next[OP_vkCmdBeginVideoCodingKHR])(commandBuffer, pBeginInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBindDescriptorBufferEmbeddedSamplersInfoEXT *pBindDescriptorBufferEmbeddedSamplersInfo; } TcP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT;
static void tcr_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT(TcHdr *h) {
    TcP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT *p = (TcP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT *)h;
    ((PFN_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT)tc_next[OP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT])(p->cb, p->pBindDescriptorBufferEmbeddedSamplersInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT(VkCommandBuffer commandBuffer, const VkBindDescriptorBufferEmbeddedSamplersInfoEXT* pBindDescriptorBufferEmbeddedSamplersInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindDescriptorBufferEmbeddedSamplersInfo) { ex += TC_AL(sizeof(*pBindDescriptorBufferEmbeddedSamplersInfo)); k = tcx_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(pBindDescriptorBufferEmbeddedSamplersInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT *p = (TcP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBindDescriptorBufferEmbeddedSamplersInfo) { VkBindDescriptorBufferEmbeddedSamplersInfoEXT *x = (VkBindDescriptorBufferEmbeddedSamplersInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBindDescriptorBufferEmbeddedSamplersInfo, sizeof *x); tcf_VkBindDescriptorBufferEmbeddedSamplersInfoEXT(x, pBindDescriptorBufferEmbeddedSamplersInfo, &cur, 1); p->pBindDescriptorBufferEmbeddedSamplersInfo = x; } else p->pBindDescriptorBufferEmbeddedSamplersInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT)tc_next[OP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT])(commandBuffer, pBindDescriptorBufferEmbeddedSamplersInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipelineLayout layout; uint32_t set; } TcP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT;
static void tcr_vkCmdBindDescriptorBufferEmbeddedSamplersEXT(TcHdr *h) {
    TcP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT *p = (TcP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT *)h;
    ((PFN_vkCmdBindDescriptorBufferEmbeddedSamplersEXT)tc_next[OP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT])(p->cb, p->pipelineBindPoint, p->layout, p->set);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindDescriptorBufferEmbeddedSamplersEXT(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipelineLayout layout, uint32_t set) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT *p = (TcP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindDescriptorBufferEmbeddedSamplersEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->layout = layout;
    p->set = set;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindDescriptorBufferEmbeddedSamplersEXT)tc_next[OP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT])(commandBuffer, pipelineBindPoint, layout, set);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t bufferCount; const VkDescriptorBufferBindingInfoEXT *pBindingInfos; } TcP_vkCmdBindDescriptorBuffersEXT;
static void tcr_vkCmdBindDescriptorBuffersEXT(TcHdr *h) {
    TcP_vkCmdBindDescriptorBuffersEXT *p = (TcP_vkCmdBindDescriptorBuffersEXT *)h;
    ((PFN_vkCmdBindDescriptorBuffersEXT)tc_next[OP_vkCmdBindDescriptorBuffersEXT])(p->cb, p->bufferCount, p->pBindingInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindDescriptorBuffersEXT(VkCommandBuffer commandBuffer, uint32_t bufferCount, const VkDescriptorBufferBindingInfoEXT* pBindingInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindingInfos && bufferCount) { ex += TC_AL(sizeof(*pBindingInfos) * (size_t)bufferCount); for (uint32_t i = 0; i < (uint32_t)bufferCount; i++) { k = tcx_VkDescriptorBufferBindingInfoEXT(&pBindingInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdBindDescriptorBuffersEXT *p = (TcP_vkCmdBindDescriptorBuffersEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindDescriptorBuffersEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->bufferCount = bufferCount;
    if (pBindingInfos && bufferCount) { VkDescriptorBufferBindingInfoEXT *x = (VkDescriptorBufferBindingInfoEXT *)cur; size_t b = sizeof(*x) * (size_t)bufferCount; cur += TC_AL(b); memcpy(x, pBindingInfos, b); for (uint32_t i = 0; i < (uint32_t)bufferCount; i++) tcf_VkDescriptorBufferBindingInfoEXT(&x[i], &pBindingInfos[i], &cur, 1); p->pBindingInfos = x; } else p->pBindingInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindDescriptorBuffersEXT)tc_next[OP_vkCmdBindDescriptorBuffersEXT])(commandBuffer, bufferCount, pBindingInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipelineLayout layout; uint32_t firstSet; uint32_t descriptorSetCount; const VkDescriptorSet *pDescriptorSets; uint32_t dynamicOffsetCount; const uint32_t *pDynamicOffsets; } TcP_vkCmdBindDescriptorSets;
static void tcr_vkCmdBindDescriptorSets(TcHdr *h) {
    TcP_vkCmdBindDescriptorSets *p = (TcP_vkCmdBindDescriptorSets *)h;
    ((PFN_vkCmdBindDescriptorSets)tc_next[OP_vkCmdBindDescriptorSets])(p->cb, p->pipelineBindPoint, p->layout, p->firstSet, p->descriptorSetCount, p->pDescriptorSets, p->dynamicOffsetCount, p->pDynamicOffsets);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindDescriptorSets(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipelineLayout layout, uint32_t firstSet, uint32_t descriptorSetCount, const VkDescriptorSet* pDescriptorSets, uint32_t dynamicOffsetCount, const uint32_t* pDynamicOffsets) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDescriptorSets && descriptorSetCount) { ex += TC_AL(sizeof(*pDescriptorSets) * (size_t)descriptorSetCount); }
    if (pDynamicOffsets && dynamicOffsetCount) { ex += TC_AL(sizeof(*pDynamicOffsets) * (size_t)dynamicOffsetCount); }
    TcP_vkCmdBindDescriptorSets *p = (TcP_vkCmdBindDescriptorSets *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindDescriptorSets);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->layout = layout;
    p->firstSet = firstSet;
    p->descriptorSetCount = descriptorSetCount;
    if (pDescriptorSets && descriptorSetCount) { VkDescriptorSet *x = (VkDescriptorSet *)cur; size_t b = sizeof(*x) * (size_t)descriptorSetCount; cur += TC_AL(b); memcpy(x, pDescriptorSets, b); p->pDescriptorSets = x; } else p->pDescriptorSets = NULL;
    p->dynamicOffsetCount = dynamicOffsetCount;
    if (pDynamicOffsets && dynamicOffsetCount) { uint32_t *x = (uint32_t *)cur; size_t b = sizeof(*x) * (size_t)dynamicOffsetCount; cur += TC_AL(b); memcpy(x, pDynamicOffsets, b); p->pDynamicOffsets = x; } else p->pDynamicOffsets = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindDescriptorSets)tc_next[OP_vkCmdBindDescriptorSets])(commandBuffer, pipelineBindPoint, layout, firstSet, descriptorSetCount, pDescriptorSets, dynamicOffsetCount, pDynamicOffsets);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBindDescriptorSetsInfo *pBindDescriptorSetsInfo; } TcP_vkCmdBindDescriptorSets2;
static void tcr_vkCmdBindDescriptorSets2(TcHdr *h) {
    TcP_vkCmdBindDescriptorSets2 *p = (TcP_vkCmdBindDescriptorSets2 *)h;
    ((PFN_vkCmdBindDescriptorSets2)tc_next[OP_vkCmdBindDescriptorSets2])(p->cb, p->pBindDescriptorSetsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindDescriptorSets2(VkCommandBuffer commandBuffer, const VkBindDescriptorSetsInfo* pBindDescriptorSetsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindDescriptorSetsInfo) { ex += TC_AL(sizeof(*pBindDescriptorSetsInfo)); k = tcx_VkBindDescriptorSetsInfo(pBindDescriptorSetsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindDescriptorSets2 *p = (TcP_vkCmdBindDescriptorSets2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindDescriptorSets2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBindDescriptorSetsInfo) { VkBindDescriptorSetsInfo *x = (VkBindDescriptorSetsInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBindDescriptorSetsInfo, sizeof *x); tcf_VkBindDescriptorSetsInfo(x, pBindDescriptorSetsInfo, &cur, 1); p->pBindDescriptorSetsInfo = x; } else p->pBindDescriptorSetsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindDescriptorSets2)tc_next[OP_vkCmdBindDescriptorSets2])(commandBuffer, pBindDescriptorSetsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkIndexType indexType; } TcP_vkCmdBindIndexBuffer;
static void tcr_vkCmdBindIndexBuffer(TcHdr *h) {
    TcP_vkCmdBindIndexBuffer *p = (TcP_vkCmdBindIndexBuffer *)h;
    ((PFN_vkCmdBindIndexBuffer)tc_next[OP_vkCmdBindIndexBuffer])(p->cb, p->buffer, p->offset, p->indexType);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindIndexBuffer(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkIndexType indexType) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindIndexBuffer *p = (TcP_vkCmdBindIndexBuffer *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindIndexBuffer);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->indexType = indexType;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindIndexBuffer)tc_next[OP_vkCmdBindIndexBuffer])(commandBuffer, buffer, offset, indexType);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkDeviceSize size; VkIndexType indexType; } TcP_vkCmdBindIndexBuffer2;
static void tcr_vkCmdBindIndexBuffer2(TcHdr *h) {
    TcP_vkCmdBindIndexBuffer2 *p = (TcP_vkCmdBindIndexBuffer2 *)h;
    ((PFN_vkCmdBindIndexBuffer2)tc_next[OP_vkCmdBindIndexBuffer2])(p->cb, p->buffer, p->offset, p->size, p->indexType);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindIndexBuffer2(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkDeviceSize size, VkIndexType indexType) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindIndexBuffer2 *p = (TcP_vkCmdBindIndexBuffer2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindIndexBuffer2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->size = size;
    p->indexType = indexType;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindIndexBuffer2)tc_next[OP_vkCmdBindIndexBuffer2])(commandBuffer, buffer, offset, size, indexType);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBindIndexBuffer3InfoKHR *pInfo; } TcP_vkCmdBindIndexBuffer3KHR;
static void tcr_vkCmdBindIndexBuffer3KHR(TcHdr *h) {
    TcP_vkCmdBindIndexBuffer3KHR *p = (TcP_vkCmdBindIndexBuffer3KHR *)h;
    ((PFN_vkCmdBindIndexBuffer3KHR)tc_next[OP_vkCmdBindIndexBuffer3KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindIndexBuffer3KHR(VkCommandBuffer commandBuffer, const VkBindIndexBuffer3InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkBindIndexBuffer3InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindIndexBuffer3KHR *p = (TcP_vkCmdBindIndexBuffer3KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindIndexBuffer3KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkBindIndexBuffer3InfoKHR *x = (VkBindIndexBuffer3InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkBindIndexBuffer3InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindIndexBuffer3KHR)tc_next[OP_vkCmdBindIndexBuffer3KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImageView imageView; VkImageLayout imageLayout; } TcP_vkCmdBindInvocationMaskHUAWEI;
static void tcr_vkCmdBindInvocationMaskHUAWEI(TcHdr *h) {
    TcP_vkCmdBindInvocationMaskHUAWEI *p = (TcP_vkCmdBindInvocationMaskHUAWEI *)h;
    ((PFN_vkCmdBindInvocationMaskHUAWEI)tc_next[OP_vkCmdBindInvocationMaskHUAWEI])(p->cb, p->imageView, p->imageLayout);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindInvocationMaskHUAWEI(VkCommandBuffer commandBuffer, VkImageView imageView, VkImageLayout imageLayout) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindInvocationMaskHUAWEI *p = (TcP_vkCmdBindInvocationMaskHUAWEI *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindInvocationMaskHUAWEI);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->imageView = imageView;
    p->imageLayout = imageLayout;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindInvocationMaskHUAWEI)tc_next[OP_vkCmdBindInvocationMaskHUAWEI])(commandBuffer, imageView, imageLayout);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipeline pipeline; } TcP_vkCmdBindPipeline;
static void tcr_vkCmdBindPipeline(TcHdr *h) {
    TcP_vkCmdBindPipeline *p = (TcP_vkCmdBindPipeline *)h;
    ((PFN_vkCmdBindPipeline)tc_next[OP_vkCmdBindPipeline])(p->cb, p->pipelineBindPoint, p->pipeline);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindPipeline(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipeline pipeline) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindPipeline *p = (TcP_vkCmdBindPipeline *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindPipeline);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->pipeline = pipeline;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindPipeline)tc_next[OP_vkCmdBindPipeline])(commandBuffer, pipelineBindPoint, pipeline);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipeline pipeline; uint32_t groupIndex; } TcP_vkCmdBindPipelineShaderGroupNV;
static void tcr_vkCmdBindPipelineShaderGroupNV(TcHdr *h) {
    TcP_vkCmdBindPipelineShaderGroupNV *p = (TcP_vkCmdBindPipelineShaderGroupNV *)h;
    ((PFN_vkCmdBindPipelineShaderGroupNV)tc_next[OP_vkCmdBindPipelineShaderGroupNV])(p->cb, p->pipelineBindPoint, p->pipeline, p->groupIndex);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindPipelineShaderGroupNV(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipeline pipeline, uint32_t groupIndex) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindPipelineShaderGroupNV *p = (TcP_vkCmdBindPipelineShaderGroupNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindPipelineShaderGroupNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->pipeline = pipeline;
    p->groupIndex = groupIndex;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindPipelineShaderGroupNV)tc_next[OP_vkCmdBindPipelineShaderGroupNV])(commandBuffer, pipelineBindPoint, pipeline, groupIndex);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBindHeapInfoEXT *pBindInfo; } TcP_vkCmdBindResourceHeapEXT;
static void tcr_vkCmdBindResourceHeapEXT(TcHdr *h) {
    TcP_vkCmdBindResourceHeapEXT *p = (TcP_vkCmdBindResourceHeapEXT *)h;
    ((PFN_vkCmdBindResourceHeapEXT)tc_next[OP_vkCmdBindResourceHeapEXT])(p->cb, p->pBindInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindResourceHeapEXT(VkCommandBuffer commandBuffer, const VkBindHeapInfoEXT* pBindInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindInfo) { ex += TC_AL(sizeof(*pBindInfo)); k = tcx_VkBindHeapInfoEXT(pBindInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindResourceHeapEXT *p = (TcP_vkCmdBindResourceHeapEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindResourceHeapEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBindInfo) { VkBindHeapInfoEXT *x = (VkBindHeapInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBindInfo, sizeof *x); tcf_VkBindHeapInfoEXT(x, pBindInfo, &cur, 1); p->pBindInfo = x; } else p->pBindInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindResourceHeapEXT)tc_next[OP_vkCmdBindResourceHeapEXT])(commandBuffer, pBindInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBindHeapInfoEXT *pBindInfo; } TcP_vkCmdBindSamplerHeapEXT;
static void tcr_vkCmdBindSamplerHeapEXT(TcHdr *h) {
    TcP_vkCmdBindSamplerHeapEXT *p = (TcP_vkCmdBindSamplerHeapEXT *)h;
    ((PFN_vkCmdBindSamplerHeapEXT)tc_next[OP_vkCmdBindSamplerHeapEXT])(p->cb, p->pBindInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindSamplerHeapEXT(VkCommandBuffer commandBuffer, const VkBindHeapInfoEXT* pBindInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindInfo) { ex += TC_AL(sizeof(*pBindInfo)); k = tcx_VkBindHeapInfoEXT(pBindInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindSamplerHeapEXT *p = (TcP_vkCmdBindSamplerHeapEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindSamplerHeapEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBindInfo) { VkBindHeapInfoEXT *x = (VkBindHeapInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBindInfo, sizeof *x); tcf_VkBindHeapInfoEXT(x, pBindInfo, &cur, 1); p->pBindInfo = x; } else p->pBindInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindSamplerHeapEXT)tc_next[OP_vkCmdBindSamplerHeapEXT])(commandBuffer, pBindInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t stageCount; const VkShaderStageFlagBits *pStages; const VkShaderEXT *pShaders; } TcP_vkCmdBindShadersEXT;
static void tcr_vkCmdBindShadersEXT(TcHdr *h) {
    TcP_vkCmdBindShadersEXT *p = (TcP_vkCmdBindShadersEXT *)h;
    ((PFN_vkCmdBindShadersEXT)tc_next[OP_vkCmdBindShadersEXT])(p->cb, p->stageCount, p->pStages, p->pShaders);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindShadersEXT(VkCommandBuffer commandBuffer, uint32_t stageCount, const VkShaderStageFlagBits* pStages, const VkShaderEXT* pShaders) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pStages && stageCount) { ex += TC_AL(sizeof(*pStages) * (size_t)stageCount); }
    if (pShaders && stageCount) { ex += TC_AL(sizeof(*pShaders) * (size_t)stageCount); }
    TcP_vkCmdBindShadersEXT *p = (TcP_vkCmdBindShadersEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindShadersEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->stageCount = stageCount;
    if (pStages && stageCount) { VkShaderStageFlagBits *x = (VkShaderStageFlagBits *)cur; size_t b = sizeof(*x) * (size_t)stageCount; cur += TC_AL(b); memcpy(x, pStages, b); p->pStages = x; } else p->pStages = NULL;
    if (pShaders && stageCount) { VkShaderEXT *x = (VkShaderEXT *)cur; size_t b = sizeof(*x) * (size_t)stageCount; cur += TC_AL(b); memcpy(x, pShaders, b); p->pShaders = x; } else p->pShaders = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindShadersEXT)tc_next[OP_vkCmdBindShadersEXT])(commandBuffer, stageCount, pStages, pShaders);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImageView imageView; VkImageLayout imageLayout; } TcP_vkCmdBindShadingRateImageNV;
static void tcr_vkCmdBindShadingRateImageNV(TcHdr *h) {
    TcP_vkCmdBindShadingRateImageNV *p = (TcP_vkCmdBindShadingRateImageNV *)h;
    ((PFN_vkCmdBindShadingRateImageNV)tc_next[OP_vkCmdBindShadingRateImageNV])(p->cb, p->imageView, p->imageLayout);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindShadingRateImageNV(VkCommandBuffer commandBuffer, VkImageView imageView, VkImageLayout imageLayout) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdBindShadingRateImageNV *p = (TcP_vkCmdBindShadingRateImageNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindShadingRateImageNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->imageView = imageView;
    p->imageLayout = imageLayout;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindShadingRateImageNV)tc_next[OP_vkCmdBindShadingRateImageNV])(commandBuffer, imageView, imageLayout);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkTileMemoryBindInfoQCOM *pTileMemoryBindInfo; } TcP_vkCmdBindTileMemoryQCOM;
static void tcr_vkCmdBindTileMemoryQCOM(TcHdr *h) {
    TcP_vkCmdBindTileMemoryQCOM *p = (TcP_vkCmdBindTileMemoryQCOM *)h;
    ((PFN_vkCmdBindTileMemoryQCOM)tc_next[OP_vkCmdBindTileMemoryQCOM])(p->cb, p->pTileMemoryBindInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindTileMemoryQCOM(VkCommandBuffer commandBuffer, const VkTileMemoryBindInfoQCOM* pTileMemoryBindInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pTileMemoryBindInfo) { ex += TC_AL(sizeof(*pTileMemoryBindInfo)); k = tcx_VkTileMemoryBindInfoQCOM(pTileMemoryBindInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBindTileMemoryQCOM *p = (TcP_vkCmdBindTileMemoryQCOM *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindTileMemoryQCOM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pTileMemoryBindInfo) { VkTileMemoryBindInfoQCOM *x = (VkTileMemoryBindInfoQCOM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pTileMemoryBindInfo, sizeof *x); tcf_VkTileMemoryBindInfoQCOM(x, pTileMemoryBindInfo, &cur, 1); p->pTileMemoryBindInfo = x; } else p->pTileMemoryBindInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindTileMemoryQCOM)tc_next[OP_vkCmdBindTileMemoryQCOM])(commandBuffer, pTileMemoryBindInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstBinding; uint32_t bindingCount; const VkBindTransformFeedbackBuffer2InfoEXT *pBindingInfos; } TcP_vkCmdBindTransformFeedbackBuffers2EXT;
static void tcr_vkCmdBindTransformFeedbackBuffers2EXT(TcHdr *h) {
    TcP_vkCmdBindTransformFeedbackBuffers2EXT *p = (TcP_vkCmdBindTransformFeedbackBuffers2EXT *)h;
    ((PFN_vkCmdBindTransformFeedbackBuffers2EXT)tc_next[OP_vkCmdBindTransformFeedbackBuffers2EXT])(p->cb, p->firstBinding, p->bindingCount, p->pBindingInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindTransformFeedbackBuffers2EXT(VkCommandBuffer commandBuffer, uint32_t firstBinding, uint32_t bindingCount, const VkBindTransformFeedbackBuffer2InfoEXT* pBindingInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindingInfos && bindingCount) { ex += TC_AL(sizeof(*pBindingInfos) * (size_t)bindingCount); for (uint32_t i = 0; i < (uint32_t)bindingCount; i++) { k = tcx_VkBindTransformFeedbackBuffer2InfoEXT(&pBindingInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdBindTransformFeedbackBuffers2EXT *p = (TcP_vkCmdBindTransformFeedbackBuffers2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindTransformFeedbackBuffers2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstBinding = firstBinding;
    p->bindingCount = bindingCount;
    if (pBindingInfos && bindingCount) { VkBindTransformFeedbackBuffer2InfoEXT *x = (VkBindTransformFeedbackBuffer2InfoEXT *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pBindingInfos, b); for (uint32_t i = 0; i < (uint32_t)bindingCount; i++) tcf_VkBindTransformFeedbackBuffer2InfoEXT(&x[i], &pBindingInfos[i], &cur, 1); p->pBindingInfos = x; } else p->pBindingInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindTransformFeedbackBuffers2EXT)tc_next[OP_vkCmdBindTransformFeedbackBuffers2EXT])(commandBuffer, firstBinding, bindingCount, pBindingInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstBinding; uint32_t bindingCount; const VkBuffer *pBuffers; const VkDeviceSize *pOffsets; const VkDeviceSize *pSizes; } TcP_vkCmdBindTransformFeedbackBuffersEXT;
static void tcr_vkCmdBindTransformFeedbackBuffersEXT(TcHdr *h) {
    TcP_vkCmdBindTransformFeedbackBuffersEXT *p = (TcP_vkCmdBindTransformFeedbackBuffersEXT *)h;
    ((PFN_vkCmdBindTransformFeedbackBuffersEXT)tc_next[OP_vkCmdBindTransformFeedbackBuffersEXT])(p->cb, p->firstBinding, p->bindingCount, p->pBuffers, p->pOffsets, p->pSizes);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindTransformFeedbackBuffersEXT(VkCommandBuffer commandBuffer, uint32_t firstBinding, uint32_t bindingCount, const VkBuffer* pBuffers, const VkDeviceSize* pOffsets, const VkDeviceSize* pSizes) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBuffers && bindingCount) { ex += TC_AL(sizeof(*pBuffers) * (size_t)bindingCount); }
    if (pOffsets && bindingCount) { ex += TC_AL(sizeof(*pOffsets) * (size_t)bindingCount); }
    if (pSizes && bindingCount) { ex += TC_AL(sizeof(*pSizes) * (size_t)bindingCount); }
    TcP_vkCmdBindTransformFeedbackBuffersEXT *p = (TcP_vkCmdBindTransformFeedbackBuffersEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindTransformFeedbackBuffersEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstBinding = firstBinding;
    p->bindingCount = bindingCount;
    if (pBuffers && bindingCount) { VkBuffer *x = (VkBuffer *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pBuffers, b); p->pBuffers = x; } else p->pBuffers = NULL;
    if (pOffsets && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pOffsets, b); p->pOffsets = x; } else p->pOffsets = NULL;
    if (pSizes && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pSizes, b); p->pSizes = x; } else p->pSizes = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindTransformFeedbackBuffersEXT)tc_next[OP_vkCmdBindTransformFeedbackBuffersEXT])(commandBuffer, firstBinding, bindingCount, pBuffers, pOffsets, pSizes);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstBinding; uint32_t bindingCount; const VkBuffer *pBuffers; const VkDeviceSize *pOffsets; } TcP_vkCmdBindVertexBuffers;
static void tcr_vkCmdBindVertexBuffers(TcHdr *h) {
    TcP_vkCmdBindVertexBuffers *p = (TcP_vkCmdBindVertexBuffers *)h;
    ((PFN_vkCmdBindVertexBuffers)tc_next[OP_vkCmdBindVertexBuffers])(p->cb, p->firstBinding, p->bindingCount, p->pBuffers, p->pOffsets);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindVertexBuffers(VkCommandBuffer commandBuffer, uint32_t firstBinding, uint32_t bindingCount, const VkBuffer* pBuffers, const VkDeviceSize* pOffsets) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBuffers && bindingCount) { ex += TC_AL(sizeof(*pBuffers) * (size_t)bindingCount); }
    if (pOffsets && bindingCount) { ex += TC_AL(sizeof(*pOffsets) * (size_t)bindingCount); }
    TcP_vkCmdBindVertexBuffers *p = (TcP_vkCmdBindVertexBuffers *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindVertexBuffers);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstBinding = firstBinding;
    p->bindingCount = bindingCount;
    if (pBuffers && bindingCount) { VkBuffer *x = (VkBuffer *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pBuffers, b); p->pBuffers = x; } else p->pBuffers = NULL;
    if (pOffsets && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pOffsets, b); p->pOffsets = x; } else p->pOffsets = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindVertexBuffers)tc_next[OP_vkCmdBindVertexBuffers])(commandBuffer, firstBinding, bindingCount, pBuffers, pOffsets);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstBinding; uint32_t bindingCount; const VkBuffer *pBuffers; const VkDeviceSize *pOffsets; const VkDeviceSize *pSizes; const VkDeviceSize *pStrides; } TcP_vkCmdBindVertexBuffers2;
static void tcr_vkCmdBindVertexBuffers2(TcHdr *h) {
    TcP_vkCmdBindVertexBuffers2 *p = (TcP_vkCmdBindVertexBuffers2 *)h;
    ((PFN_vkCmdBindVertexBuffers2)tc_next[OP_vkCmdBindVertexBuffers2])(p->cb, p->firstBinding, p->bindingCount, p->pBuffers, p->pOffsets, p->pSizes, p->pStrides);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindVertexBuffers2(VkCommandBuffer commandBuffer, uint32_t firstBinding, uint32_t bindingCount, const VkBuffer* pBuffers, const VkDeviceSize* pOffsets, const VkDeviceSize* pSizes, const VkDeviceSize* pStrides) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBuffers && bindingCount) { ex += TC_AL(sizeof(*pBuffers) * (size_t)bindingCount); }
    if (pOffsets && bindingCount) { ex += TC_AL(sizeof(*pOffsets) * (size_t)bindingCount); }
    if (pSizes && bindingCount) { ex += TC_AL(sizeof(*pSizes) * (size_t)bindingCount); }
    if (pStrides && bindingCount) { ex += TC_AL(sizeof(*pStrides) * (size_t)bindingCount); }
    TcP_vkCmdBindVertexBuffers2 *p = (TcP_vkCmdBindVertexBuffers2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindVertexBuffers2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstBinding = firstBinding;
    p->bindingCount = bindingCount;
    if (pBuffers && bindingCount) { VkBuffer *x = (VkBuffer *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pBuffers, b); p->pBuffers = x; } else p->pBuffers = NULL;
    if (pOffsets && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pOffsets, b); p->pOffsets = x; } else p->pOffsets = NULL;
    if (pSizes && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pSizes, b); p->pSizes = x; } else p->pSizes = NULL;
    if (pStrides && bindingCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pStrides, b); p->pStrides = x; } else p->pStrides = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindVertexBuffers2)tc_next[OP_vkCmdBindVertexBuffers2])(commandBuffer, firstBinding, bindingCount, pBuffers, pOffsets, pSizes, pStrides);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstBinding; uint32_t bindingCount; const VkBindVertexBuffer3InfoKHR *pBindingInfos; } TcP_vkCmdBindVertexBuffers3KHR;
static void tcr_vkCmdBindVertexBuffers3KHR(TcHdr *h) {
    TcP_vkCmdBindVertexBuffers3KHR *p = (TcP_vkCmdBindVertexBuffers3KHR *)h;
    ((PFN_vkCmdBindVertexBuffers3KHR)tc_next[OP_vkCmdBindVertexBuffers3KHR])(p->cb, p->firstBinding, p->bindingCount, p->pBindingInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBindVertexBuffers3KHR(VkCommandBuffer commandBuffer, uint32_t firstBinding, uint32_t bindingCount, const VkBindVertexBuffer3InfoKHR* pBindingInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBindingInfos && bindingCount) { ex += TC_AL(sizeof(*pBindingInfos) * (size_t)bindingCount); for (uint32_t i = 0; i < (uint32_t)bindingCount; i++) { k = tcx_VkBindVertexBuffer3InfoKHR(&pBindingInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdBindVertexBuffers3KHR *p = (TcP_vkCmdBindVertexBuffers3KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdBindVertexBuffers3KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstBinding = firstBinding;
    p->bindingCount = bindingCount;
    if (pBindingInfos && bindingCount) { VkBindVertexBuffer3InfoKHR *x = (VkBindVertexBuffer3InfoKHR *)cur; size_t b = sizeof(*x) * (size_t)bindingCount; cur += TC_AL(b); memcpy(x, pBindingInfos, b); for (uint32_t i = 0; i < (uint32_t)bindingCount; i++) tcf_VkBindVertexBuffer3InfoKHR(&x[i], &pBindingInfos[i], &cur, 1); p->pBindingInfos = x; } else p->pBindingInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBindVertexBuffers3KHR)tc_next[OP_vkCmdBindVertexBuffers3KHR])(commandBuffer, firstBinding, bindingCount, pBindingInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage srcImage; VkImageLayout srcImageLayout; VkImage dstImage; VkImageLayout dstImageLayout; uint32_t regionCount; const VkImageBlit *pRegions; VkFilter filter; } TcP_vkCmdBlitImage;
static void tcr_vkCmdBlitImage(TcHdr *h) {
    TcP_vkCmdBlitImage *p = (TcP_vkCmdBlitImage *)h;
    ((PFN_vkCmdBlitImage)tc_next[OP_vkCmdBlitImage])(p->cb, p->srcImage, p->srcImageLayout, p->dstImage, p->dstImageLayout, p->regionCount, p->pRegions, p->filter);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBlitImage(VkCommandBuffer commandBuffer, VkImage srcImage, VkImageLayout srcImageLayout, VkImage dstImage, VkImageLayout dstImageLayout, uint32_t regionCount, const VkImageBlit* pRegions, VkFilter filter) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdBlitImage *p = (TcP_vkCmdBlitImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdBlitImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcImage = srcImage;
    p->srcImageLayout = srcImageLayout;
    p->dstImage = dstImage;
    p->dstImageLayout = dstImageLayout;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkImageBlit *x = (VkImageBlit *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    p->filter = filter;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBlitImage)tc_next[OP_vkCmdBlitImage])(commandBuffer, srcImage, srcImageLayout, dstImage, dstImageLayout, regionCount, pRegions, filter);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkBlitImageInfo2 *pBlitImageInfo; } TcP_vkCmdBlitImage2;
static void tcr_vkCmdBlitImage2(TcHdr *h) {
    TcP_vkCmdBlitImage2 *p = (TcP_vkCmdBlitImage2 *)h;
    ((PFN_vkCmdBlitImage2)tc_next[OP_vkCmdBlitImage2])(p->cb, p->pBlitImageInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdBlitImage2(VkCommandBuffer commandBuffer, const VkBlitImageInfo2* pBlitImageInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBlitImageInfo) { ex += TC_AL(sizeof(*pBlitImageInfo)); k = tcx_VkBlitImageInfo2(pBlitImageInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdBlitImage2 *p = (TcP_vkCmdBlitImage2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdBlitImage2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pBlitImageInfo) { VkBlitImageInfo2 *x = (VkBlitImageInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pBlitImageInfo, sizeof *x); tcf_VkBlitImageInfo2(x, pBlitImageInfo, &cur, 1); p->pBlitImageInfo = x; } else p->pBlitImageInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBlitImage2)tc_next[OP_vkCmdBlitImage2])(commandBuffer, pBlitImageInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t attachmentCount; const VkClearAttachment *pAttachments; uint32_t rectCount; const VkClearRect *pRects; } TcP_vkCmdClearAttachments;
static void tcr_vkCmdClearAttachments(TcHdr *h) {
    TcP_vkCmdClearAttachments *p = (TcP_vkCmdClearAttachments *)h;
    ((PFN_vkCmdClearAttachments)tc_next[OP_vkCmdClearAttachments])(p->cb, p->attachmentCount, p->pAttachments, p->rectCount, p->pRects);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdClearAttachments(VkCommandBuffer commandBuffer, uint32_t attachmentCount, const VkClearAttachment* pAttachments, uint32_t rectCount, const VkClearRect* pRects) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pAttachments && attachmentCount) { ex += TC_AL(sizeof(*pAttachments) * (size_t)attachmentCount); }
    if (pRects && rectCount) { ex += TC_AL(sizeof(*pRects) * (size_t)rectCount); }
    TcP_vkCmdClearAttachments *p = (TcP_vkCmdClearAttachments *)tc_alloc(sizeof *p + ex, tcr_vkCmdClearAttachments);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->attachmentCount = attachmentCount;
    if (pAttachments && attachmentCount) { VkClearAttachment *x = (VkClearAttachment *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pAttachments, b); p->pAttachments = x; } else p->pAttachments = NULL;
    p->rectCount = rectCount;
    if (pRects && rectCount) { VkClearRect *x = (VkClearRect *)cur; size_t b = sizeof(*x) * (size_t)rectCount; cur += TC_AL(b); memcpy(x, pRects, b); p->pRects = x; } else p->pRects = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdClearAttachments)tc_next[OP_vkCmdClearAttachments])(commandBuffer, attachmentCount, pAttachments, rectCount, pRects);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage image; VkImageLayout imageLayout; const VkClearColorValue *pColor; uint32_t rangeCount; const VkImageSubresourceRange *pRanges; } TcP_vkCmdClearColorImage;
static void tcr_vkCmdClearColorImage(TcHdr *h) {
    TcP_vkCmdClearColorImage *p = (TcP_vkCmdClearColorImage *)h;
    ((PFN_vkCmdClearColorImage)tc_next[OP_vkCmdClearColorImage])(p->cb, p->image, p->imageLayout, p->pColor, p->rangeCount, p->pRanges);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdClearColorImage(VkCommandBuffer commandBuffer, VkImage image, VkImageLayout imageLayout, const VkClearColorValue* pColor, uint32_t rangeCount, const VkImageSubresourceRange* pRanges) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColor) { ex += TC_AL(sizeof(*pColor)); }
    if (pRanges && rangeCount) { ex += TC_AL(sizeof(*pRanges) * (size_t)rangeCount); }
    TcP_vkCmdClearColorImage *p = (TcP_vkCmdClearColorImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdClearColorImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->image = image;
    p->imageLayout = imageLayout;
    if (pColor) { VkClearColorValue *x = (VkClearColorValue *)cur; cur += TC_AL(sizeof *x); memcpy(x, pColor, sizeof *x); p->pColor = x; } else p->pColor = NULL;
    p->rangeCount = rangeCount;
    if (pRanges && rangeCount) { VkImageSubresourceRange *x = (VkImageSubresourceRange *)cur; size_t b = sizeof(*x) * (size_t)rangeCount; cur += TC_AL(b); memcpy(x, pRanges, b); p->pRanges = x; } else p->pRanges = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdClearColorImage)tc_next[OP_vkCmdClearColorImage])(commandBuffer, image, imageLayout, pColor, rangeCount, pRanges);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage image; VkImageLayout imageLayout; const VkClearDepthStencilValue *pDepthStencil; uint32_t rangeCount; const VkImageSubresourceRange *pRanges; } TcP_vkCmdClearDepthStencilImage;
static void tcr_vkCmdClearDepthStencilImage(TcHdr *h) {
    TcP_vkCmdClearDepthStencilImage *p = (TcP_vkCmdClearDepthStencilImage *)h;
    ((PFN_vkCmdClearDepthStencilImage)tc_next[OP_vkCmdClearDepthStencilImage])(p->cb, p->image, p->imageLayout, p->pDepthStencil, p->rangeCount, p->pRanges);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdClearDepthStencilImage(VkCommandBuffer commandBuffer, VkImage image, VkImageLayout imageLayout, const VkClearDepthStencilValue* pDepthStencil, uint32_t rangeCount, const VkImageSubresourceRange* pRanges) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDepthStencil) { ex += TC_AL(sizeof(*pDepthStencil)); }
    if (pRanges && rangeCount) { ex += TC_AL(sizeof(*pRanges) * (size_t)rangeCount); }
    TcP_vkCmdClearDepthStencilImage *p = (TcP_vkCmdClearDepthStencilImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdClearDepthStencilImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->image = image;
    p->imageLayout = imageLayout;
    if (pDepthStencil) { VkClearDepthStencilValue *x = (VkClearDepthStencilValue *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDepthStencil, sizeof *x); p->pDepthStencil = x; } else p->pDepthStencil = NULL;
    p->rangeCount = rangeCount;
    if (pRanges && rangeCount) { VkImageSubresourceRange *x = (VkImageSubresourceRange *)cur; size_t b = sizeof(*x) * (size_t)rangeCount; cur += TC_AL(b); memcpy(x, pRanges, b); p->pRanges = x; } else p->pRanges = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdClearDepthStencilImage)tc_next[OP_vkCmdClearDepthStencilImage])(commandBuffer, image, imageLayout, pDepthStencil, rangeCount, pRanges);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkVideoCodingControlInfoKHR *pCodingControlInfo; } TcP_vkCmdControlVideoCodingKHR;
static void tcr_vkCmdControlVideoCodingKHR(TcHdr *h) {
    TcP_vkCmdControlVideoCodingKHR *p = (TcP_vkCmdControlVideoCodingKHR *)h;
    ((PFN_vkCmdControlVideoCodingKHR)tc_next[OP_vkCmdControlVideoCodingKHR])(p->cb, p->pCodingControlInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdControlVideoCodingKHR(VkCommandBuffer commandBuffer, const VkVideoCodingControlInfoKHR* pCodingControlInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCodingControlInfo) { ex += TC_AL(sizeof(*pCodingControlInfo)); k = tcx_VkVideoCodingControlInfoKHR(pCodingControlInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdControlVideoCodingKHR *p = (TcP_vkCmdControlVideoCodingKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdControlVideoCodingKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCodingControlInfo) { VkVideoCodingControlInfoKHR *x = (VkVideoCodingControlInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCodingControlInfo, sizeof *x); tcf_VkVideoCodingControlInfoKHR(x, pCodingControlInfo, &cur, 1); p->pCodingControlInfo = x; } else p->pCodingControlInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdControlVideoCodingKHR)tc_next[OP_vkCmdControlVideoCodingKHR])(commandBuffer, pCodingControlInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyAccelerationStructureInfoKHR *pInfo; } TcP_vkCmdCopyAccelerationStructureKHR;
static void tcr_vkCmdCopyAccelerationStructureKHR(TcHdr *h) {
    TcP_vkCmdCopyAccelerationStructureKHR *p = (TcP_vkCmdCopyAccelerationStructureKHR *)h;
    ((PFN_vkCmdCopyAccelerationStructureKHR)tc_next[OP_vkCmdCopyAccelerationStructureKHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyAccelerationStructureKHR(VkCommandBuffer commandBuffer, const VkCopyAccelerationStructureInfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkCopyAccelerationStructureInfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyAccelerationStructureKHR *p = (TcP_vkCmdCopyAccelerationStructureKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyAccelerationStructureKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkCopyAccelerationStructureInfoKHR *x = (VkCopyAccelerationStructureInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkCopyAccelerationStructureInfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyAccelerationStructureKHR)tc_next[OP_vkCmdCopyAccelerationStructureKHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkAccelerationStructureNV dst; VkAccelerationStructureNV src; VkCopyAccelerationStructureModeKHR mode; } TcP_vkCmdCopyAccelerationStructureNV;
static void tcr_vkCmdCopyAccelerationStructureNV(TcHdr *h) {
    TcP_vkCmdCopyAccelerationStructureNV *p = (TcP_vkCmdCopyAccelerationStructureNV *)h;
    ((PFN_vkCmdCopyAccelerationStructureNV)tc_next[OP_vkCmdCopyAccelerationStructureNV])(p->cb, p->dst, p->src, p->mode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyAccelerationStructureNV(VkCommandBuffer commandBuffer, VkAccelerationStructureNV dst, VkAccelerationStructureNV src, VkCopyAccelerationStructureModeKHR mode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdCopyAccelerationStructureNV *p = (TcP_vkCmdCopyAccelerationStructureNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyAccelerationStructureNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->dst = dst;
    p->src = src;
    p->mode = mode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyAccelerationStructureNV)tc_next[OP_vkCmdCopyAccelerationStructureNV])(commandBuffer, dst, src, mode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer srcBuffer; VkBuffer dstBuffer; uint32_t regionCount; const VkBufferCopy *pRegions; } TcP_vkCmdCopyBuffer;
static void tcr_vkCmdCopyBuffer(TcHdr *h) {
    TcP_vkCmdCopyBuffer *p = (TcP_vkCmdCopyBuffer *)h;
    ((PFN_vkCmdCopyBuffer)tc_next[OP_vkCmdCopyBuffer])(p->cb, p->srcBuffer, p->dstBuffer, p->regionCount, p->pRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyBuffer(VkCommandBuffer commandBuffer, VkBuffer srcBuffer, VkBuffer dstBuffer, uint32_t regionCount, const VkBufferCopy* pRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdCopyBuffer *p = (TcP_vkCmdCopyBuffer *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyBuffer);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcBuffer = srcBuffer;
    p->dstBuffer = dstBuffer;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkBufferCopy *x = (VkBufferCopy *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyBuffer)tc_next[OP_vkCmdCopyBuffer])(commandBuffer, srcBuffer, dstBuffer, regionCount, pRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyBufferInfo2 *pCopyBufferInfo; } TcP_vkCmdCopyBuffer2;
static void tcr_vkCmdCopyBuffer2(TcHdr *h) {
    TcP_vkCmdCopyBuffer2 *p = (TcP_vkCmdCopyBuffer2 *)h;
    ((PFN_vkCmdCopyBuffer2)tc_next[OP_vkCmdCopyBuffer2])(p->cb, p->pCopyBufferInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyBuffer2(VkCommandBuffer commandBuffer, const VkCopyBufferInfo2* pCopyBufferInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyBufferInfo) { ex += TC_AL(sizeof(*pCopyBufferInfo)); k = tcx_VkCopyBufferInfo2(pCopyBufferInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyBuffer2 *p = (TcP_vkCmdCopyBuffer2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyBuffer2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyBufferInfo) { VkCopyBufferInfo2 *x = (VkCopyBufferInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyBufferInfo, sizeof *x); tcf_VkCopyBufferInfo2(x, pCopyBufferInfo, &cur, 1); p->pCopyBufferInfo = x; } else p->pCopyBufferInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyBuffer2)tc_next[OP_vkCmdCopyBuffer2])(commandBuffer, pCopyBufferInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer srcBuffer; VkImage dstImage; VkImageLayout dstImageLayout; uint32_t regionCount; const VkBufferImageCopy *pRegions; } TcP_vkCmdCopyBufferToImage;
static void tcr_vkCmdCopyBufferToImage(TcHdr *h) {
    TcP_vkCmdCopyBufferToImage *p = (TcP_vkCmdCopyBufferToImage *)h;
    ((PFN_vkCmdCopyBufferToImage)tc_next[OP_vkCmdCopyBufferToImage])(p->cb, p->srcBuffer, p->dstImage, p->dstImageLayout, p->regionCount, p->pRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyBufferToImage(VkCommandBuffer commandBuffer, VkBuffer srcBuffer, VkImage dstImage, VkImageLayout dstImageLayout, uint32_t regionCount, const VkBufferImageCopy* pRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdCopyBufferToImage *p = (TcP_vkCmdCopyBufferToImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyBufferToImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcBuffer = srcBuffer;
    p->dstImage = dstImage;
    p->dstImageLayout = dstImageLayout;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkBufferImageCopy *x = (VkBufferImageCopy *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyBufferToImage)tc_next[OP_vkCmdCopyBufferToImage])(commandBuffer, srcBuffer, dstImage, dstImageLayout, regionCount, pRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyBufferToImageInfo2 *pCopyBufferToImageInfo; } TcP_vkCmdCopyBufferToImage2;
static void tcr_vkCmdCopyBufferToImage2(TcHdr *h) {
    TcP_vkCmdCopyBufferToImage2 *p = (TcP_vkCmdCopyBufferToImage2 *)h;
    ((PFN_vkCmdCopyBufferToImage2)tc_next[OP_vkCmdCopyBufferToImage2])(p->cb, p->pCopyBufferToImageInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyBufferToImage2(VkCommandBuffer commandBuffer, const VkCopyBufferToImageInfo2* pCopyBufferToImageInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyBufferToImageInfo) { ex += TC_AL(sizeof(*pCopyBufferToImageInfo)); k = tcx_VkCopyBufferToImageInfo2(pCopyBufferToImageInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyBufferToImage2 *p = (TcP_vkCmdCopyBufferToImage2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyBufferToImage2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyBufferToImageInfo) { VkCopyBufferToImageInfo2 *x = (VkCopyBufferToImageInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyBufferToImageInfo, sizeof *x); tcf_VkCopyBufferToImageInfo2(x, pCopyBufferToImageInfo, &cur, 1); p->pCopyBufferToImageInfo = x; } else p->pCopyBufferToImageInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyBufferToImage2)tc_next[OP_vkCmdCopyBufferToImage2])(commandBuffer, pCopyBufferToImageInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkGpaSessionAMD gpaSession; } TcP_vkCmdCopyGpaSessionResultsAMD;
static void tcr_vkCmdCopyGpaSessionResultsAMD(TcHdr *h) {
    TcP_vkCmdCopyGpaSessionResultsAMD *p = (TcP_vkCmdCopyGpaSessionResultsAMD *)h;
    ((PFN_vkCmdCopyGpaSessionResultsAMD)tc_next[OP_vkCmdCopyGpaSessionResultsAMD])(p->cb, p->gpaSession);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyGpaSessionResultsAMD(VkCommandBuffer commandBuffer, VkGpaSessionAMD gpaSession) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdCopyGpaSessionResultsAMD *p = (TcP_vkCmdCopyGpaSessionResultsAMD *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyGpaSessionResultsAMD);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->gpaSession = gpaSession;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyGpaSessionResultsAMD)tc_next[OP_vkCmdCopyGpaSessionResultsAMD])(commandBuffer, gpaSession);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage srcImage; VkImageLayout srcImageLayout; VkImage dstImage; VkImageLayout dstImageLayout; uint32_t regionCount; const VkImageCopy *pRegions; } TcP_vkCmdCopyImage;
static void tcr_vkCmdCopyImage(TcHdr *h) {
    TcP_vkCmdCopyImage *p = (TcP_vkCmdCopyImage *)h;
    ((PFN_vkCmdCopyImage)tc_next[OP_vkCmdCopyImage])(p->cb, p->srcImage, p->srcImageLayout, p->dstImage, p->dstImageLayout, p->regionCount, p->pRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyImage(VkCommandBuffer commandBuffer, VkImage srcImage, VkImageLayout srcImageLayout, VkImage dstImage, VkImageLayout dstImageLayout, uint32_t regionCount, const VkImageCopy* pRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdCopyImage *p = (TcP_vkCmdCopyImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcImage = srcImage;
    p->srcImageLayout = srcImageLayout;
    p->dstImage = dstImage;
    p->dstImageLayout = dstImageLayout;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkImageCopy *x = (VkImageCopy *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyImage)tc_next[OP_vkCmdCopyImage])(commandBuffer, srcImage, srcImageLayout, dstImage, dstImageLayout, regionCount, pRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyImageInfo2 *pCopyImageInfo; } TcP_vkCmdCopyImage2;
static void tcr_vkCmdCopyImage2(TcHdr *h) {
    TcP_vkCmdCopyImage2 *p = (TcP_vkCmdCopyImage2 *)h;
    ((PFN_vkCmdCopyImage2)tc_next[OP_vkCmdCopyImage2])(p->cb, p->pCopyImageInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyImage2(VkCommandBuffer commandBuffer, const VkCopyImageInfo2* pCopyImageInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyImageInfo) { ex += TC_AL(sizeof(*pCopyImageInfo)); k = tcx_VkCopyImageInfo2(pCopyImageInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyImage2 *p = (TcP_vkCmdCopyImage2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyImage2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyImageInfo) { VkCopyImageInfo2 *x = (VkCopyImageInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyImageInfo, sizeof *x); tcf_VkCopyImageInfo2(x, pCopyImageInfo, &cur, 1); p->pCopyImageInfo = x; } else p->pCopyImageInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyImage2)tc_next[OP_vkCmdCopyImage2])(commandBuffer, pCopyImageInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage srcImage; VkImageLayout srcImageLayout; VkBuffer dstBuffer; uint32_t regionCount; const VkBufferImageCopy *pRegions; } TcP_vkCmdCopyImageToBuffer;
static void tcr_vkCmdCopyImageToBuffer(TcHdr *h) {
    TcP_vkCmdCopyImageToBuffer *p = (TcP_vkCmdCopyImageToBuffer *)h;
    ((PFN_vkCmdCopyImageToBuffer)tc_next[OP_vkCmdCopyImageToBuffer])(p->cb, p->srcImage, p->srcImageLayout, p->dstBuffer, p->regionCount, p->pRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyImageToBuffer(VkCommandBuffer commandBuffer, VkImage srcImage, VkImageLayout srcImageLayout, VkBuffer dstBuffer, uint32_t regionCount, const VkBufferImageCopy* pRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdCopyImageToBuffer *p = (TcP_vkCmdCopyImageToBuffer *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyImageToBuffer);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcImage = srcImage;
    p->srcImageLayout = srcImageLayout;
    p->dstBuffer = dstBuffer;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkBufferImageCopy *x = (VkBufferImageCopy *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyImageToBuffer)tc_next[OP_vkCmdCopyImageToBuffer])(commandBuffer, srcImage, srcImageLayout, dstBuffer, regionCount, pRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyImageToBufferInfo2 *pCopyImageToBufferInfo; } TcP_vkCmdCopyImageToBuffer2;
static void tcr_vkCmdCopyImageToBuffer2(TcHdr *h) {
    TcP_vkCmdCopyImageToBuffer2 *p = (TcP_vkCmdCopyImageToBuffer2 *)h;
    ((PFN_vkCmdCopyImageToBuffer2)tc_next[OP_vkCmdCopyImageToBuffer2])(p->cb, p->pCopyImageToBufferInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyImageToBuffer2(VkCommandBuffer commandBuffer, const VkCopyImageToBufferInfo2* pCopyImageToBufferInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyImageToBufferInfo) { ex += TC_AL(sizeof(*pCopyImageToBufferInfo)); k = tcx_VkCopyImageToBufferInfo2(pCopyImageToBufferInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyImageToBuffer2 *p = (TcP_vkCmdCopyImageToBuffer2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyImageToBuffer2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyImageToBufferInfo) { VkCopyImageToBufferInfo2 *x = (VkCopyImageToBufferInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyImageToBufferInfo, sizeof *x); tcf_VkCopyImageToBufferInfo2(x, pCopyImageToBufferInfo, &cur, 1); p->pCopyImageToBufferInfo = x; } else p->pCopyImageToBufferInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyImageToBuffer2)tc_next[OP_vkCmdCopyImageToBuffer2])(commandBuffer, pCopyImageToBufferInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyDeviceMemoryImageInfoKHR *pCopyMemoryInfo; } TcP_vkCmdCopyImageToMemoryKHR;
static void tcr_vkCmdCopyImageToMemoryKHR(TcHdr *h) {
    TcP_vkCmdCopyImageToMemoryKHR *p = (TcP_vkCmdCopyImageToMemoryKHR *)h;
    ((PFN_vkCmdCopyImageToMemoryKHR)tc_next[OP_vkCmdCopyImageToMemoryKHR])(p->cb, p->pCopyMemoryInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyImageToMemoryKHR(VkCommandBuffer commandBuffer, const VkCopyDeviceMemoryImageInfoKHR* pCopyMemoryInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyMemoryInfo) { ex += TC_AL(sizeof(*pCopyMemoryInfo)); k = tcx_VkCopyDeviceMemoryImageInfoKHR(pCopyMemoryInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyImageToMemoryKHR *p = (TcP_vkCmdCopyImageToMemoryKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyImageToMemoryKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyMemoryInfo) { VkCopyDeviceMemoryImageInfoKHR *x = (VkCopyDeviceMemoryImageInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyMemoryInfo, sizeof *x); tcf_VkCopyDeviceMemoryImageInfoKHR(x, pCopyMemoryInfo, &cur, 1); p->pCopyMemoryInfo = x; } else p->pCopyMemoryInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyImageToMemoryKHR)tc_next[OP_vkCmdCopyImageToMemoryKHR])(commandBuffer, pCopyMemoryInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyMemoryIndirectInfoKHR *pCopyMemoryIndirectInfo; } TcP_vkCmdCopyMemoryIndirectKHR;
static void tcr_vkCmdCopyMemoryIndirectKHR(TcHdr *h) {
    TcP_vkCmdCopyMemoryIndirectKHR *p = (TcP_vkCmdCopyMemoryIndirectKHR *)h;
    ((PFN_vkCmdCopyMemoryIndirectKHR)tc_next[OP_vkCmdCopyMemoryIndirectKHR])(p->cb, p->pCopyMemoryIndirectInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMemoryIndirectKHR(VkCommandBuffer commandBuffer, const VkCopyMemoryIndirectInfoKHR* pCopyMemoryIndirectInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyMemoryIndirectInfo) { ex += TC_AL(sizeof(*pCopyMemoryIndirectInfo)); k = tcx_VkCopyMemoryIndirectInfoKHR(pCopyMemoryIndirectInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyMemoryIndirectKHR *p = (TcP_vkCmdCopyMemoryIndirectKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMemoryIndirectKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyMemoryIndirectInfo) { VkCopyMemoryIndirectInfoKHR *x = (VkCopyMemoryIndirectInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyMemoryIndirectInfo, sizeof *x); tcf_VkCopyMemoryIndirectInfoKHR(x, pCopyMemoryIndirectInfo, &cur, 1); p->pCopyMemoryIndirectInfo = x; } else p->pCopyMemoryIndirectInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryIndirectKHR)tc_next[OP_vkCmdCopyMemoryIndirectKHR])(commandBuffer, pCopyMemoryIndirectInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDeviceAddress copyBufferAddress; uint32_t copyCount; uint32_t stride; } TcP_vkCmdCopyMemoryIndirectNV;
static void tcr_vkCmdCopyMemoryIndirectNV(TcHdr *h) {
    TcP_vkCmdCopyMemoryIndirectNV *p = (TcP_vkCmdCopyMemoryIndirectNV *)h;
    ((PFN_vkCmdCopyMemoryIndirectNV)tc_next[OP_vkCmdCopyMemoryIndirectNV])(p->cb, p->copyBufferAddress, p->copyCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMemoryIndirectNV(VkCommandBuffer commandBuffer, VkDeviceAddress copyBufferAddress, uint32_t copyCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdCopyMemoryIndirectNV *p = (TcP_vkCmdCopyMemoryIndirectNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMemoryIndirectNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->copyBufferAddress = copyBufferAddress;
    p->copyCount = copyCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryIndirectNV)tc_next[OP_vkCmdCopyMemoryIndirectNV])(commandBuffer, copyBufferAddress, copyCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyDeviceMemoryInfoKHR *pCopyMemoryInfo; } TcP_vkCmdCopyMemoryKHR;
static void tcr_vkCmdCopyMemoryKHR(TcHdr *h) {
    TcP_vkCmdCopyMemoryKHR *p = (TcP_vkCmdCopyMemoryKHR *)h;
    ((PFN_vkCmdCopyMemoryKHR)tc_next[OP_vkCmdCopyMemoryKHR])(p->cb, p->pCopyMemoryInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMemoryKHR(VkCommandBuffer commandBuffer, const VkCopyDeviceMemoryInfoKHR* pCopyMemoryInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyMemoryInfo) { ex += TC_AL(sizeof(*pCopyMemoryInfo)); k = tcx_VkCopyDeviceMemoryInfoKHR(pCopyMemoryInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyMemoryKHR *p = (TcP_vkCmdCopyMemoryKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMemoryKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyMemoryInfo) { VkCopyDeviceMemoryInfoKHR *x = (VkCopyDeviceMemoryInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyMemoryInfo, sizeof *x); tcf_VkCopyDeviceMemoryInfoKHR(x, pCopyMemoryInfo, &cur, 1); p->pCopyMemoryInfo = x; } else p->pCopyMemoryInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryKHR)tc_next[OP_vkCmdCopyMemoryKHR])(commandBuffer, pCopyMemoryInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyMemoryToImageIndirectInfoKHR *pCopyMemoryToImageIndirectInfo; } TcP_vkCmdCopyMemoryToImageIndirectKHR;
static void tcr_vkCmdCopyMemoryToImageIndirectKHR(TcHdr *h) {
    TcP_vkCmdCopyMemoryToImageIndirectKHR *p = (TcP_vkCmdCopyMemoryToImageIndirectKHR *)h;
    ((PFN_vkCmdCopyMemoryToImageIndirectKHR)tc_next[OP_vkCmdCopyMemoryToImageIndirectKHR])(p->cb, p->pCopyMemoryToImageIndirectInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMemoryToImageIndirectKHR(VkCommandBuffer commandBuffer, const VkCopyMemoryToImageIndirectInfoKHR* pCopyMemoryToImageIndirectInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyMemoryToImageIndirectInfo) { ex += TC_AL(sizeof(*pCopyMemoryToImageIndirectInfo)); k = tcx_VkCopyMemoryToImageIndirectInfoKHR(pCopyMemoryToImageIndirectInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyMemoryToImageIndirectKHR *p = (TcP_vkCmdCopyMemoryToImageIndirectKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMemoryToImageIndirectKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyMemoryToImageIndirectInfo) { VkCopyMemoryToImageIndirectInfoKHR *x = (VkCopyMemoryToImageIndirectInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyMemoryToImageIndirectInfo, sizeof *x); tcf_VkCopyMemoryToImageIndirectInfoKHR(x, pCopyMemoryToImageIndirectInfo, &cur, 1); p->pCopyMemoryToImageIndirectInfo = x; } else p->pCopyMemoryToImageIndirectInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryToImageIndirectKHR)tc_next[OP_vkCmdCopyMemoryToImageIndirectKHR])(commandBuffer, pCopyMemoryToImageIndirectInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyDeviceMemoryImageInfoKHR *pCopyMemoryInfo; } TcP_vkCmdCopyMemoryToImageKHR;
static void tcr_vkCmdCopyMemoryToImageKHR(TcHdr *h) {
    TcP_vkCmdCopyMemoryToImageKHR *p = (TcP_vkCmdCopyMemoryToImageKHR *)h;
    ((PFN_vkCmdCopyMemoryToImageKHR)tc_next[OP_vkCmdCopyMemoryToImageKHR])(p->cb, p->pCopyMemoryInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMemoryToImageKHR(VkCommandBuffer commandBuffer, const VkCopyDeviceMemoryImageInfoKHR* pCopyMemoryInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyMemoryInfo) { ex += TC_AL(sizeof(*pCopyMemoryInfo)); k = tcx_VkCopyDeviceMemoryImageInfoKHR(pCopyMemoryInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyMemoryToImageKHR *p = (TcP_vkCmdCopyMemoryToImageKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMemoryToImageKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyMemoryInfo) { VkCopyDeviceMemoryImageInfoKHR *x = (VkCopyDeviceMemoryImageInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyMemoryInfo, sizeof *x); tcf_VkCopyDeviceMemoryImageInfoKHR(x, pCopyMemoryInfo, &cur, 1); p->pCopyMemoryInfo = x; } else p->pCopyMemoryInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryToImageKHR)tc_next[OP_vkCmdCopyMemoryToImageKHR])(commandBuffer, pCopyMemoryInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyMicromapInfoEXT *pInfo; } TcP_vkCmdCopyMicromapEXT;
static void tcr_vkCmdCopyMicromapEXT(TcHdr *h) {
    TcP_vkCmdCopyMicromapEXT *p = (TcP_vkCmdCopyMicromapEXT *)h;
    ((PFN_vkCmdCopyMicromapEXT)tc_next[OP_vkCmdCopyMicromapEXT])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyMicromapEXT(VkCommandBuffer commandBuffer, const VkCopyMicromapInfoEXT* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkCopyMicromapInfoEXT(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyMicromapEXT *p = (TcP_vkCmdCopyMicromapEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyMicromapEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkCopyMicromapInfoEXT *x = (VkCopyMicromapInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkCopyMicromapInfoEXT(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMicromapEXT)tc_next[OP_vkCmdCopyMicromapEXT])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t firstQuery; uint32_t queryCount; VkBuffer dstBuffer; VkDeviceSize dstOffset; VkDeviceSize stride; VkQueryResultFlags flags; } TcP_vkCmdCopyQueryPoolResults;
static void tcr_vkCmdCopyQueryPoolResults(TcHdr *h) {
    TcP_vkCmdCopyQueryPoolResults *p = (TcP_vkCmdCopyQueryPoolResults *)h;
    ((PFN_vkCmdCopyQueryPoolResults)tc_next[OP_vkCmdCopyQueryPoolResults])(p->cb, p->queryPool, p->firstQuery, p->queryCount, p->dstBuffer, p->dstOffset, p->stride, p->flags);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyQueryPoolResults(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t firstQuery, uint32_t queryCount, VkBuffer dstBuffer, VkDeviceSize dstOffset, VkDeviceSize stride, VkQueryResultFlags flags) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdCopyQueryPoolResults *p = (TcP_vkCmdCopyQueryPoolResults *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyQueryPoolResults);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    p->queryCount = queryCount;
    p->dstBuffer = dstBuffer;
    p->dstOffset = dstOffset;
    p->stride = stride;
    p->flags = flags;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyQueryPoolResults)tc_next[OP_vkCmdCopyQueryPoolResults])(commandBuffer, queryPool, firstQuery, queryCount, dstBuffer, dstOffset, stride, flags);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t firstQuery; uint32_t queryCount; const VkStridedDeviceAddressRangeKHR *pDstRange; VkAddressCommandFlagsKHR dstFlags; VkQueryResultFlags queryResultFlags; } TcP_vkCmdCopyQueryPoolResultsToMemoryKHR;
static void tcr_vkCmdCopyQueryPoolResultsToMemoryKHR(TcHdr *h) {
    TcP_vkCmdCopyQueryPoolResultsToMemoryKHR *p = (TcP_vkCmdCopyQueryPoolResultsToMemoryKHR *)h;
    ((PFN_vkCmdCopyQueryPoolResultsToMemoryKHR)tc_next[OP_vkCmdCopyQueryPoolResultsToMemoryKHR])(p->cb, p->queryPool, p->firstQuery, p->queryCount, p->pDstRange, p->dstFlags, p->queryResultFlags);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyQueryPoolResultsToMemoryKHR(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t firstQuery, uint32_t queryCount, const VkStridedDeviceAddressRangeKHR* pDstRange, VkAddressCommandFlagsKHR dstFlags, VkQueryResultFlags queryResultFlags) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDstRange) { ex += TC_AL(sizeof(*pDstRange)); }
    TcP_vkCmdCopyQueryPoolResultsToMemoryKHR *p = (TcP_vkCmdCopyQueryPoolResultsToMemoryKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyQueryPoolResultsToMemoryKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    p->queryCount = queryCount;
    if (pDstRange) { VkStridedDeviceAddressRangeKHR *x = (VkStridedDeviceAddressRangeKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDstRange, sizeof *x); p->pDstRange = x; } else p->pDstRange = NULL;
    p->dstFlags = dstFlags;
    p->queryResultFlags = queryResultFlags;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyQueryPoolResultsToMemoryKHR)tc_next[OP_vkCmdCopyQueryPoolResultsToMemoryKHR])(commandBuffer, queryPool, firstQuery, queryCount, pDstRange, dstFlags, queryResultFlags);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkCopyTensorInfoARM *pCopyTensorInfo; } TcP_vkCmdCopyTensorARM;
static void tcr_vkCmdCopyTensorARM(TcHdr *h) {
    TcP_vkCmdCopyTensorARM *p = (TcP_vkCmdCopyTensorARM *)h;
    ((PFN_vkCmdCopyTensorARM)tc_next[OP_vkCmdCopyTensorARM])(p->cb, p->pCopyTensorInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdCopyTensorARM(VkCommandBuffer commandBuffer, const VkCopyTensorInfoARM* pCopyTensorInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCopyTensorInfo) { ex += TC_AL(sizeof(*pCopyTensorInfo)); k = tcx_VkCopyTensorInfoARM(pCopyTensorInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdCopyTensorARM *p = (TcP_vkCmdCopyTensorARM *)tc_alloc(sizeof *p + ex, tcr_vkCmdCopyTensorARM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pCopyTensorInfo) { VkCopyTensorInfoARM *x = (VkCopyTensorInfoARM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCopyTensorInfo, sizeof *x); tcf_VkCopyTensorInfoARM(x, pCopyTensorInfo, &cur, 1); p->pCopyTensorInfo = x; } else p->pCopyTensorInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyTensorARM)tc_next[OP_vkCmdCopyTensorARM])(commandBuffer, pCopyTensorInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDebugMarkerMarkerInfoEXT *pMarkerInfo; } TcP_vkCmdDebugMarkerBeginEXT;
static void tcr_vkCmdDebugMarkerBeginEXT(TcHdr *h) {
    TcP_vkCmdDebugMarkerBeginEXT *p = (TcP_vkCmdDebugMarkerBeginEXT *)h;
    ((PFN_vkCmdDebugMarkerBeginEXT)tc_next[OP_vkCmdDebugMarkerBeginEXT])(p->cb, p->pMarkerInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDebugMarkerBeginEXT(VkCommandBuffer commandBuffer, const VkDebugMarkerMarkerInfoEXT* pMarkerInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pMarkerInfo) { ex += TC_AL(sizeof(*pMarkerInfo)); k = tcx_VkDebugMarkerMarkerInfoEXT(pMarkerInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDebugMarkerBeginEXT *p = (TcP_vkCmdDebugMarkerBeginEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDebugMarkerBeginEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pMarkerInfo) { VkDebugMarkerMarkerInfoEXT *x = (VkDebugMarkerMarkerInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pMarkerInfo, sizeof *x); tcf_VkDebugMarkerMarkerInfoEXT(x, pMarkerInfo, &cur, 1); p->pMarkerInfo = x; } else p->pMarkerInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDebugMarkerBeginEXT)tc_next[OP_vkCmdDebugMarkerBeginEXT])(commandBuffer, pMarkerInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdDebugMarkerEndEXT;
static void tcr_vkCmdDebugMarkerEndEXT(TcHdr *h) {
    TcP_vkCmdDebugMarkerEndEXT *p = (TcP_vkCmdDebugMarkerEndEXT *)h;
    ((PFN_vkCmdDebugMarkerEndEXT)tc_next[OP_vkCmdDebugMarkerEndEXT])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDebugMarkerEndEXT(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDebugMarkerEndEXT *p = (TcP_vkCmdDebugMarkerEndEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDebugMarkerEndEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDebugMarkerEndEXT)tc_next[OP_vkCmdDebugMarkerEndEXT])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDebugMarkerMarkerInfoEXT *pMarkerInfo; } TcP_vkCmdDebugMarkerInsertEXT;
static void tcr_vkCmdDebugMarkerInsertEXT(TcHdr *h) {
    TcP_vkCmdDebugMarkerInsertEXT *p = (TcP_vkCmdDebugMarkerInsertEXT *)h;
    ((PFN_vkCmdDebugMarkerInsertEXT)tc_next[OP_vkCmdDebugMarkerInsertEXT])(p->cb, p->pMarkerInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDebugMarkerInsertEXT(VkCommandBuffer commandBuffer, const VkDebugMarkerMarkerInfoEXT* pMarkerInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pMarkerInfo) { ex += TC_AL(sizeof(*pMarkerInfo)); k = tcx_VkDebugMarkerMarkerInfoEXT(pMarkerInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDebugMarkerInsertEXT *p = (TcP_vkCmdDebugMarkerInsertEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDebugMarkerInsertEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pMarkerInfo) { VkDebugMarkerMarkerInfoEXT *x = (VkDebugMarkerMarkerInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pMarkerInfo, sizeof *x); tcf_VkDebugMarkerMarkerInfoEXT(x, pMarkerInfo, &cur, 1); p->pMarkerInfo = x; } else p->pMarkerInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDebugMarkerInsertEXT)tc_next[OP_vkCmdDebugMarkerInsertEXT])(commandBuffer, pMarkerInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDecompressMemoryInfoEXT *pDecompressMemoryInfoEXT; } TcP_vkCmdDecompressMemoryEXT;
static void tcr_vkCmdDecompressMemoryEXT(TcHdr *h) {
    TcP_vkCmdDecompressMemoryEXT *p = (TcP_vkCmdDecompressMemoryEXT *)h;
    ((PFN_vkCmdDecompressMemoryEXT)tc_next[OP_vkCmdDecompressMemoryEXT])(p->cb, p->pDecompressMemoryInfoEXT);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDecompressMemoryEXT(VkCommandBuffer commandBuffer, const VkDecompressMemoryInfoEXT* pDecompressMemoryInfoEXT) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDecompressMemoryInfoEXT) { ex += TC_AL(sizeof(*pDecompressMemoryInfoEXT)); k = tcx_VkDecompressMemoryInfoEXT(pDecompressMemoryInfoEXT, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDecompressMemoryEXT *p = (TcP_vkCmdDecompressMemoryEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDecompressMemoryEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDecompressMemoryInfoEXT) { VkDecompressMemoryInfoEXT *x = (VkDecompressMemoryInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDecompressMemoryInfoEXT, sizeof *x); tcf_VkDecompressMemoryInfoEXT(x, pDecompressMemoryInfoEXT, &cur, 1); p->pDecompressMemoryInfoEXT = x; } else p->pDecompressMemoryInfoEXT = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDecompressMemoryEXT)tc_next[OP_vkCmdDecompressMemoryEXT])(commandBuffer, pDecompressMemoryInfoEXT);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkMemoryDecompressionMethodFlagsEXT decompressionMethod; VkDeviceAddress indirectCommandsAddress; VkDeviceAddress indirectCommandsCountAddress; uint32_t maxDecompressionCount; uint32_t stride; } TcP_vkCmdDecompressMemoryIndirectCountEXT;
static void tcr_vkCmdDecompressMemoryIndirectCountEXT(TcHdr *h) {
    TcP_vkCmdDecompressMemoryIndirectCountEXT *p = (TcP_vkCmdDecompressMemoryIndirectCountEXT *)h;
    ((PFN_vkCmdDecompressMemoryIndirectCountEXT)tc_next[OP_vkCmdDecompressMemoryIndirectCountEXT])(p->cb, p->decompressionMethod, p->indirectCommandsAddress, p->indirectCommandsCountAddress, p->maxDecompressionCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDecompressMemoryIndirectCountEXT(VkCommandBuffer commandBuffer, VkMemoryDecompressionMethodFlagsEXT decompressionMethod, VkDeviceAddress indirectCommandsAddress, VkDeviceAddress indirectCommandsCountAddress, uint32_t maxDecompressionCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDecompressMemoryIndirectCountEXT *p = (TcP_vkCmdDecompressMemoryIndirectCountEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDecompressMemoryIndirectCountEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->decompressionMethod = decompressionMethod;
    p->indirectCommandsAddress = indirectCommandsAddress;
    p->indirectCommandsCountAddress = indirectCommandsCountAddress;
    p->maxDecompressionCount = maxDecompressionCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDecompressMemoryIndirectCountEXT)tc_next[OP_vkCmdDecompressMemoryIndirectCountEXT])(commandBuffer, decompressionMethod, indirectCommandsAddress, indirectCommandsCountAddress, maxDecompressionCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDeviceAddress indirectCommandsAddress; VkDeviceAddress indirectCommandsCountAddress; uint32_t stride; } TcP_vkCmdDecompressMemoryIndirectCountNV;
static void tcr_vkCmdDecompressMemoryIndirectCountNV(TcHdr *h) {
    TcP_vkCmdDecompressMemoryIndirectCountNV *p = (TcP_vkCmdDecompressMemoryIndirectCountNV *)h;
    ((PFN_vkCmdDecompressMemoryIndirectCountNV)tc_next[OP_vkCmdDecompressMemoryIndirectCountNV])(p->cb, p->indirectCommandsAddress, p->indirectCommandsCountAddress, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDecompressMemoryIndirectCountNV(VkCommandBuffer commandBuffer, VkDeviceAddress indirectCommandsAddress, VkDeviceAddress indirectCommandsCountAddress, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDecompressMemoryIndirectCountNV *p = (TcP_vkCmdDecompressMemoryIndirectCountNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdDecompressMemoryIndirectCountNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->indirectCommandsAddress = indirectCommandsAddress;
    p->indirectCommandsCountAddress = indirectCommandsCountAddress;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDecompressMemoryIndirectCountNV)tc_next[OP_vkCmdDecompressMemoryIndirectCountNV])(commandBuffer, indirectCommandsAddress, indirectCommandsCountAddress, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t decompressRegionCount; const VkDecompressMemoryRegionNV *pDecompressMemoryRegions; } TcP_vkCmdDecompressMemoryNV;
static void tcr_vkCmdDecompressMemoryNV(TcHdr *h) {
    TcP_vkCmdDecompressMemoryNV *p = (TcP_vkCmdDecompressMemoryNV *)h;
    ((PFN_vkCmdDecompressMemoryNV)tc_next[OP_vkCmdDecompressMemoryNV])(p->cb, p->decompressRegionCount, p->pDecompressMemoryRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDecompressMemoryNV(VkCommandBuffer commandBuffer, uint32_t decompressRegionCount, const VkDecompressMemoryRegionNV* pDecompressMemoryRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDecompressMemoryRegions && decompressRegionCount) { ex += TC_AL(sizeof(*pDecompressMemoryRegions) * (size_t)decompressRegionCount); }
    TcP_vkCmdDecompressMemoryNV *p = (TcP_vkCmdDecompressMemoryNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdDecompressMemoryNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->decompressRegionCount = decompressRegionCount;
    if (pDecompressMemoryRegions && decompressRegionCount) { VkDecompressMemoryRegionNV *x = (VkDecompressMemoryRegionNV *)cur; size_t b = sizeof(*x) * (size_t)decompressRegionCount; cur += TC_AL(b); memcpy(x, pDecompressMemoryRegions, b); p->pDecompressMemoryRegions = x; } else p->pDecompressMemoryRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDecompressMemoryNV)tc_next[OP_vkCmdDecompressMemoryNV])(commandBuffer, decompressRegionCount, pDecompressMemoryRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t groupCountX; uint32_t groupCountY; uint32_t groupCountZ; } TcP_vkCmdDispatch;
static void tcr_vkCmdDispatch(TcHdr *h) {
    TcP_vkCmdDispatch *p = (TcP_vkCmdDispatch *)h;
    ((PFN_vkCmdDispatch)tc_next[OP_vkCmdDispatch])(p->cb, p->groupCountX, p->groupCountY, p->groupCountZ);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatch(VkCommandBuffer commandBuffer, uint32_t groupCountX, uint32_t groupCountY, uint32_t groupCountZ) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDispatch *p = (TcP_vkCmdDispatch *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatch);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->groupCountX = groupCountX;
    p->groupCountY = groupCountY;
    p->groupCountZ = groupCountZ;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatch)tc_next[OP_vkCmdDispatch])(commandBuffer, groupCountX, groupCountY, groupCountZ);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t baseGroupX; uint32_t baseGroupY; uint32_t baseGroupZ; uint32_t groupCountX; uint32_t groupCountY; uint32_t groupCountZ; } TcP_vkCmdDispatchBase;
static void tcr_vkCmdDispatchBase(TcHdr *h) {
    TcP_vkCmdDispatchBase *p = (TcP_vkCmdDispatchBase *)h;
    ((PFN_vkCmdDispatchBase)tc_next[OP_vkCmdDispatchBase])(p->cb, p->baseGroupX, p->baseGroupY, p->baseGroupZ, p->groupCountX, p->groupCountY, p->groupCountZ);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatchBase(VkCommandBuffer commandBuffer, uint32_t baseGroupX, uint32_t baseGroupY, uint32_t baseGroupZ, uint32_t groupCountX, uint32_t groupCountY, uint32_t groupCountZ) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDispatchBase *p = (TcP_vkCmdDispatchBase *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatchBase);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->baseGroupX = baseGroupX;
    p->baseGroupY = baseGroupY;
    p->baseGroupZ = baseGroupZ;
    p->groupCountX = groupCountX;
    p->groupCountY = groupCountY;
    p->groupCountZ = groupCountZ;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatchBase)tc_next[OP_vkCmdDispatchBase])(commandBuffer, baseGroupX, baseGroupY, baseGroupZ, groupCountX, groupCountY, groupCountZ);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDataGraphPipelineSessionARM session; const VkDataGraphPipelineDispatchInfoARM *pInfo; } TcP_vkCmdDispatchDataGraphARM;
static void tcr_vkCmdDispatchDataGraphARM(TcHdr *h) {
    TcP_vkCmdDispatchDataGraphARM *p = (TcP_vkCmdDispatchDataGraphARM *)h;
    ((PFN_vkCmdDispatchDataGraphARM)tc_next[OP_vkCmdDispatchDataGraphARM])(p->cb, p->session, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatchDataGraphARM(VkCommandBuffer commandBuffer, VkDataGraphPipelineSessionARM session, const VkDataGraphPipelineDispatchInfoARM* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDataGraphPipelineDispatchInfoARM(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDispatchDataGraphARM *p = (TcP_vkCmdDispatchDataGraphARM *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatchDataGraphARM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->session = session;
    if (pInfo) { VkDataGraphPipelineDispatchInfoARM *x = (VkDataGraphPipelineDispatchInfoARM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDataGraphPipelineDispatchInfoARM(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatchDataGraphARM)tc_next[OP_vkCmdDispatchDataGraphARM])(commandBuffer, session, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; } TcP_vkCmdDispatchIndirect;
static void tcr_vkCmdDispatchIndirect(TcHdr *h) {
    TcP_vkCmdDispatchIndirect *p = (TcP_vkCmdDispatchIndirect *)h;
    ((PFN_vkCmdDispatchIndirect)tc_next[OP_vkCmdDispatchIndirect])(p->cb, p->buffer, p->offset);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatchIndirect(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDispatchIndirect *p = (TcP_vkCmdDispatchIndirect *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatchIndirect);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatchIndirect)tc_next[OP_vkCmdDispatchIndirect])(commandBuffer, buffer, offset);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDispatchIndirect2InfoKHR *pInfo; } TcP_vkCmdDispatchIndirect2KHR;
static void tcr_vkCmdDispatchIndirect2KHR(TcHdr *h) {
    TcP_vkCmdDispatchIndirect2KHR *p = (TcP_vkCmdDispatchIndirect2KHR *)h;
    ((PFN_vkCmdDispatchIndirect2KHR)tc_next[OP_vkCmdDispatchIndirect2KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatchIndirect2KHR(VkCommandBuffer commandBuffer, const VkDispatchIndirect2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDispatchIndirect2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDispatchIndirect2KHR *p = (TcP_vkCmdDispatchIndirect2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatchIndirect2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDispatchIndirect2InfoKHR *x = (VkDispatchIndirect2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDispatchIndirect2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatchIndirect2KHR)tc_next[OP_vkCmdDispatchIndirect2KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDispatchTileInfoQCOM *pDispatchTileInfo; } TcP_vkCmdDispatchTileQCOM;
static void tcr_vkCmdDispatchTileQCOM(TcHdr *h) {
    TcP_vkCmdDispatchTileQCOM *p = (TcP_vkCmdDispatchTileQCOM *)h;
    ((PFN_vkCmdDispatchTileQCOM)tc_next[OP_vkCmdDispatchTileQCOM])(p->cb, p->pDispatchTileInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDispatchTileQCOM(VkCommandBuffer commandBuffer, const VkDispatchTileInfoQCOM* pDispatchTileInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDispatchTileInfo) { ex += TC_AL(sizeof(*pDispatchTileInfo)); k = tcx_VkDispatchTileInfoQCOM(pDispatchTileInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDispatchTileQCOM *p = (TcP_vkCmdDispatchTileQCOM *)tc_alloc(sizeof *p + ex, tcr_vkCmdDispatchTileQCOM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDispatchTileInfo) { VkDispatchTileInfoQCOM *x = (VkDispatchTileInfoQCOM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDispatchTileInfo, sizeof *x); tcf_VkDispatchTileInfoQCOM(x, pDispatchTileInfo, &cur, 1); p->pDispatchTileInfo = x; } else p->pDispatchTileInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDispatchTileQCOM)tc_next[OP_vkCmdDispatchTileQCOM])(commandBuffer, pDispatchTileInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t vertexCount; uint32_t instanceCount; uint32_t firstVertex; uint32_t firstInstance; } TcP_vkCmdDraw;
static void tcr_vkCmdDraw(TcHdr *h) {
    TcP_vkCmdDraw *p = (TcP_vkCmdDraw *)h;
    ((PFN_vkCmdDraw)tc_next[OP_vkCmdDraw])(p->cb, p->vertexCount, p->instanceCount, p->firstVertex, p->firstInstance);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDraw(VkCommandBuffer commandBuffer, uint32_t vertexCount, uint32_t instanceCount, uint32_t firstVertex, uint32_t firstInstance) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDraw *p = (TcP_vkCmdDraw *)tc_alloc(sizeof *p + ex, tcr_vkCmdDraw);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->vertexCount = vertexCount;
    p->instanceCount = instanceCount;
    p->firstVertex = firstVertex;
    p->firstInstance = firstInstance;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDraw)tc_next[OP_vkCmdDraw])(commandBuffer, vertexCount, instanceCount, firstVertex, firstInstance);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t groupCountX; uint32_t groupCountY; uint32_t groupCountZ; } TcP_vkCmdDrawClusterHUAWEI;
static void tcr_vkCmdDrawClusterHUAWEI(TcHdr *h) {
    TcP_vkCmdDrawClusterHUAWEI *p = (TcP_vkCmdDrawClusterHUAWEI *)h;
    ((PFN_vkCmdDrawClusterHUAWEI)tc_next[OP_vkCmdDrawClusterHUAWEI])(p->cb, p->groupCountX, p->groupCountY, p->groupCountZ);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawClusterHUAWEI(VkCommandBuffer commandBuffer, uint32_t groupCountX, uint32_t groupCountY, uint32_t groupCountZ) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawClusterHUAWEI *p = (TcP_vkCmdDrawClusterHUAWEI *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawClusterHUAWEI);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->groupCountX = groupCountX;
    p->groupCountY = groupCountY;
    p->groupCountZ = groupCountZ;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawClusterHUAWEI)tc_next[OP_vkCmdDrawClusterHUAWEI])(commandBuffer, groupCountX, groupCountY, groupCountZ);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; } TcP_vkCmdDrawClusterIndirectHUAWEI;
static void tcr_vkCmdDrawClusterIndirectHUAWEI(TcHdr *h) {
    TcP_vkCmdDrawClusterIndirectHUAWEI *p = (TcP_vkCmdDrawClusterIndirectHUAWEI *)h;
    ((PFN_vkCmdDrawClusterIndirectHUAWEI)tc_next[OP_vkCmdDrawClusterIndirectHUAWEI])(p->cb, p->buffer, p->offset);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawClusterIndirectHUAWEI(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawClusterIndirectHUAWEI *p = (TcP_vkCmdDrawClusterIndirectHUAWEI *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawClusterIndirectHUAWEI);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawClusterIndirectHUAWEI)tc_next[OP_vkCmdDrawClusterIndirectHUAWEI])(commandBuffer, buffer, offset);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t indexCount; uint32_t instanceCount; uint32_t firstIndex; int32_t vertexOffset; uint32_t firstInstance; } TcP_vkCmdDrawIndexed;
static void tcr_vkCmdDrawIndexed(TcHdr *h) {
    TcP_vkCmdDrawIndexed *p = (TcP_vkCmdDrawIndexed *)h;
    ((PFN_vkCmdDrawIndexed)tc_next[OP_vkCmdDrawIndexed])(p->cb, p->indexCount, p->instanceCount, p->firstIndex, p->vertexOffset, p->firstInstance);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndexed(VkCommandBuffer commandBuffer, uint32_t indexCount, uint32_t instanceCount, uint32_t firstIndex, int32_t vertexOffset, uint32_t firstInstance) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndexed *p = (TcP_vkCmdDrawIndexed *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndexed);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->indexCount = indexCount;
    p->instanceCount = instanceCount;
    p->firstIndex = firstIndex;
    p->vertexOffset = vertexOffset;
    p->firstInstance = firstInstance;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndexed)tc_next[OP_vkCmdDrawIndexed])(commandBuffer, indexCount, instanceCount, firstIndex, vertexOffset, firstInstance);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; uint32_t drawCount; uint32_t stride; } TcP_vkCmdDrawIndexedIndirect;
static void tcr_vkCmdDrawIndexedIndirect(TcHdr *h) {
    TcP_vkCmdDrawIndexedIndirect *p = (TcP_vkCmdDrawIndexedIndirect *)h;
    ((PFN_vkCmdDrawIndexedIndirect)tc_next[OP_vkCmdDrawIndexedIndirect])(p->cb, p->buffer, p->offset, p->drawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndexedIndirect(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, uint32_t drawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndexedIndirect *p = (TcP_vkCmdDrawIndexedIndirect *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndexedIndirect);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->drawCount = drawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndexedIndirect)tc_next[OP_vkCmdDrawIndexedIndirect])(commandBuffer, buffer, offset, drawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirect2InfoKHR *pInfo; } TcP_vkCmdDrawIndexedIndirect2KHR;
static void tcr_vkCmdDrawIndexedIndirect2KHR(TcHdr *h) {
    TcP_vkCmdDrawIndexedIndirect2KHR *p = (TcP_vkCmdDrawIndexedIndirect2KHR *)h;
    ((PFN_vkCmdDrawIndexedIndirect2KHR)tc_next[OP_vkCmdDrawIndexedIndirect2KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndexedIndirect2KHR(VkCommandBuffer commandBuffer, const VkDrawIndirect2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirect2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawIndexedIndirect2KHR *p = (TcP_vkCmdDrawIndexedIndirect2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndexedIndirect2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirect2InfoKHR *x = (VkDrawIndirect2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirect2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndexedIndirect2KHR)tc_next[OP_vkCmdDrawIndexedIndirect2KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkBuffer countBuffer; VkDeviceSize countBufferOffset; uint32_t maxDrawCount; uint32_t stride; } TcP_vkCmdDrawIndexedIndirectCount;
static void tcr_vkCmdDrawIndexedIndirectCount(TcHdr *h) {
    TcP_vkCmdDrawIndexedIndirectCount *p = (TcP_vkCmdDrawIndexedIndirectCount *)h;
    ((PFN_vkCmdDrawIndexedIndirectCount)tc_next[OP_vkCmdDrawIndexedIndirectCount])(p->cb, p->buffer, p->offset, p->countBuffer, p->countBufferOffset, p->maxDrawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndexedIndirectCount(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkBuffer countBuffer, VkDeviceSize countBufferOffset, uint32_t maxDrawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndexedIndirectCount *p = (TcP_vkCmdDrawIndexedIndirectCount *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndexedIndirectCount);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->countBuffer = countBuffer;
    p->countBufferOffset = countBufferOffset;
    p->maxDrawCount = maxDrawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndexedIndirectCount)tc_next[OP_vkCmdDrawIndexedIndirectCount])(commandBuffer, buffer, offset, countBuffer, countBufferOffset, maxDrawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirectCount2InfoKHR *pInfo; } TcP_vkCmdDrawIndexedIndirectCount2KHR;
static void tcr_vkCmdDrawIndexedIndirectCount2KHR(TcHdr *h) {
    TcP_vkCmdDrawIndexedIndirectCount2KHR *p = (TcP_vkCmdDrawIndexedIndirectCount2KHR *)h;
    ((PFN_vkCmdDrawIndexedIndirectCount2KHR)tc_next[OP_vkCmdDrawIndexedIndirectCount2KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndexedIndirectCount2KHR(VkCommandBuffer commandBuffer, const VkDrawIndirectCount2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirectCount2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawIndexedIndirectCount2KHR *p = (TcP_vkCmdDrawIndexedIndirectCount2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndexedIndirectCount2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirectCount2InfoKHR *x = (VkDrawIndirectCount2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirectCount2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndexedIndirectCount2KHR)tc_next[OP_vkCmdDrawIndexedIndirectCount2KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; uint32_t drawCount; uint32_t stride; } TcP_vkCmdDrawIndirect;
static void tcr_vkCmdDrawIndirect(TcHdr *h) {
    TcP_vkCmdDrawIndirect *p = (TcP_vkCmdDrawIndirect *)h;
    ((PFN_vkCmdDrawIndirect)tc_next[OP_vkCmdDrawIndirect])(p->cb, p->buffer, p->offset, p->drawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirect(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, uint32_t drawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndirect *p = (TcP_vkCmdDrawIndirect *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirect);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->drawCount = drawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirect)tc_next[OP_vkCmdDrawIndirect])(commandBuffer, buffer, offset, drawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirect2InfoKHR *pInfo; } TcP_vkCmdDrawIndirect2KHR;
static void tcr_vkCmdDrawIndirect2KHR(TcHdr *h) {
    TcP_vkCmdDrawIndirect2KHR *p = (TcP_vkCmdDrawIndirect2KHR *)h;
    ((PFN_vkCmdDrawIndirect2KHR)tc_next[OP_vkCmdDrawIndirect2KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirect2KHR(VkCommandBuffer commandBuffer, const VkDrawIndirect2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirect2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawIndirect2KHR *p = (TcP_vkCmdDrawIndirect2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirect2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirect2InfoKHR *x = (VkDrawIndirect2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirect2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirect2KHR)tc_next[OP_vkCmdDrawIndirect2KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t instanceCount; uint32_t firstInstance; const VkBindTransformFeedbackBuffer2InfoEXT *pCounterInfo; uint32_t counterOffset; uint32_t vertexStride; } TcP_vkCmdDrawIndirectByteCount2EXT;
static void tcr_vkCmdDrawIndirectByteCount2EXT(TcHdr *h) {
    TcP_vkCmdDrawIndirectByteCount2EXT *p = (TcP_vkCmdDrawIndirectByteCount2EXT *)h;
    ((PFN_vkCmdDrawIndirectByteCount2EXT)tc_next[OP_vkCmdDrawIndirectByteCount2EXT])(p->cb, p->instanceCount, p->firstInstance, p->pCounterInfo, p->counterOffset, p->vertexStride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirectByteCount2EXT(VkCommandBuffer commandBuffer, uint32_t instanceCount, uint32_t firstInstance, const VkBindTransformFeedbackBuffer2InfoEXT* pCounterInfo, uint32_t counterOffset, uint32_t vertexStride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCounterInfo) { ex += TC_AL(sizeof(*pCounterInfo)); k = tcx_VkBindTransformFeedbackBuffer2InfoEXT(pCounterInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawIndirectByteCount2EXT *p = (TcP_vkCmdDrawIndirectByteCount2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirectByteCount2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->instanceCount = instanceCount;
    p->firstInstance = firstInstance;
    if (pCounterInfo) { VkBindTransformFeedbackBuffer2InfoEXT *x = (VkBindTransformFeedbackBuffer2InfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCounterInfo, sizeof *x); tcf_VkBindTransformFeedbackBuffer2InfoEXT(x, pCounterInfo, &cur, 1); p->pCounterInfo = x; } else p->pCounterInfo = NULL;
    p->counterOffset = counterOffset;
    p->vertexStride = vertexStride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirectByteCount2EXT)tc_next[OP_vkCmdDrawIndirectByteCount2EXT])(commandBuffer, instanceCount, firstInstance, pCounterInfo, counterOffset, vertexStride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t instanceCount; uint32_t firstInstance; VkBuffer counterBuffer; VkDeviceSize counterBufferOffset; uint32_t counterOffset; uint32_t vertexStride; } TcP_vkCmdDrawIndirectByteCountEXT;
static void tcr_vkCmdDrawIndirectByteCountEXT(TcHdr *h) {
    TcP_vkCmdDrawIndirectByteCountEXT *p = (TcP_vkCmdDrawIndirectByteCountEXT *)h;
    ((PFN_vkCmdDrawIndirectByteCountEXT)tc_next[OP_vkCmdDrawIndirectByteCountEXT])(p->cb, p->instanceCount, p->firstInstance, p->counterBuffer, p->counterBufferOffset, p->counterOffset, p->vertexStride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirectByteCountEXT(VkCommandBuffer commandBuffer, uint32_t instanceCount, uint32_t firstInstance, VkBuffer counterBuffer, VkDeviceSize counterBufferOffset, uint32_t counterOffset, uint32_t vertexStride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndirectByteCountEXT *p = (TcP_vkCmdDrawIndirectByteCountEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirectByteCountEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->instanceCount = instanceCount;
    p->firstInstance = firstInstance;
    p->counterBuffer = counterBuffer;
    p->counterBufferOffset = counterBufferOffset;
    p->counterOffset = counterOffset;
    p->vertexStride = vertexStride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirectByteCountEXT)tc_next[OP_vkCmdDrawIndirectByteCountEXT])(commandBuffer, instanceCount, firstInstance, counterBuffer, counterBufferOffset, counterOffset, vertexStride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkBuffer countBuffer; VkDeviceSize countBufferOffset; uint32_t maxDrawCount; uint32_t stride; } TcP_vkCmdDrawIndirectCount;
static void tcr_vkCmdDrawIndirectCount(TcHdr *h) {
    TcP_vkCmdDrawIndirectCount *p = (TcP_vkCmdDrawIndirectCount *)h;
    ((PFN_vkCmdDrawIndirectCount)tc_next[OP_vkCmdDrawIndirectCount])(p->cb, p->buffer, p->offset, p->countBuffer, p->countBufferOffset, p->maxDrawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirectCount(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkBuffer countBuffer, VkDeviceSize countBufferOffset, uint32_t maxDrawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawIndirectCount *p = (TcP_vkCmdDrawIndirectCount *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirectCount);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->countBuffer = countBuffer;
    p->countBufferOffset = countBufferOffset;
    p->maxDrawCount = maxDrawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirectCount)tc_next[OP_vkCmdDrawIndirectCount])(commandBuffer, buffer, offset, countBuffer, countBufferOffset, maxDrawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirectCount2InfoKHR *pInfo; } TcP_vkCmdDrawIndirectCount2KHR;
static void tcr_vkCmdDrawIndirectCount2KHR(TcHdr *h) {
    TcP_vkCmdDrawIndirectCount2KHR *p = (TcP_vkCmdDrawIndirectCount2KHR *)h;
    ((PFN_vkCmdDrawIndirectCount2KHR)tc_next[OP_vkCmdDrawIndirectCount2KHR])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawIndirectCount2KHR(VkCommandBuffer commandBuffer, const VkDrawIndirectCount2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirectCount2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawIndirectCount2KHR *p = (TcP_vkCmdDrawIndirectCount2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawIndirectCount2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirectCount2InfoKHR *x = (VkDrawIndirectCount2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirectCount2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawIndirectCount2KHR)tc_next[OP_vkCmdDrawIndirectCount2KHR])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t groupCountX; uint32_t groupCountY; uint32_t groupCountZ; } TcP_vkCmdDrawMeshTasksEXT;
static void tcr_vkCmdDrawMeshTasksEXT(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksEXT *p = (TcP_vkCmdDrawMeshTasksEXT *)h;
    ((PFN_vkCmdDrawMeshTasksEXT)tc_next[OP_vkCmdDrawMeshTasksEXT])(p->cb, p->groupCountX, p->groupCountY, p->groupCountZ);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksEXT(VkCommandBuffer commandBuffer, uint32_t groupCountX, uint32_t groupCountY, uint32_t groupCountZ) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksEXT *p = (TcP_vkCmdDrawMeshTasksEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->groupCountX = groupCountX;
    p->groupCountY = groupCountY;
    p->groupCountZ = groupCountZ;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksEXT)tc_next[OP_vkCmdDrawMeshTasksEXT])(commandBuffer, groupCountX, groupCountY, groupCountZ);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirect2InfoKHR *pInfo; } TcP_vkCmdDrawMeshTasksIndirect2EXT;
static void tcr_vkCmdDrawMeshTasksIndirect2EXT(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirect2EXT *p = (TcP_vkCmdDrawMeshTasksIndirect2EXT *)h;
    ((PFN_vkCmdDrawMeshTasksIndirect2EXT)tc_next[OP_vkCmdDrawMeshTasksIndirect2EXT])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirect2EXT(VkCommandBuffer commandBuffer, const VkDrawIndirect2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirect2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawMeshTasksIndirect2EXT *p = (TcP_vkCmdDrawMeshTasksIndirect2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirect2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirect2InfoKHR *x = (VkDrawIndirect2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirect2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirect2EXT)tc_next[OP_vkCmdDrawMeshTasksIndirect2EXT])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDrawIndirectCount2InfoKHR *pInfo; } TcP_vkCmdDrawMeshTasksIndirectCount2EXT;
static void tcr_vkCmdDrawMeshTasksIndirectCount2EXT(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirectCount2EXT *p = (TcP_vkCmdDrawMeshTasksIndirectCount2EXT *)h;
    ((PFN_vkCmdDrawMeshTasksIndirectCount2EXT)tc_next[OP_vkCmdDrawMeshTasksIndirectCount2EXT])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirectCount2EXT(VkCommandBuffer commandBuffer, const VkDrawIndirectCount2InfoKHR* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkDrawIndirectCount2InfoKHR(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdDrawMeshTasksIndirectCount2EXT *p = (TcP_vkCmdDrawMeshTasksIndirectCount2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirectCount2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkDrawIndirectCount2InfoKHR *x = (VkDrawIndirectCount2InfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkDrawIndirectCount2InfoKHR(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirectCount2EXT)tc_next[OP_vkCmdDrawMeshTasksIndirectCount2EXT])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkBuffer countBuffer; VkDeviceSize countBufferOffset; uint32_t maxDrawCount; uint32_t stride; } TcP_vkCmdDrawMeshTasksIndirectCountEXT;
static void tcr_vkCmdDrawMeshTasksIndirectCountEXT(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirectCountEXT *p = (TcP_vkCmdDrawMeshTasksIndirectCountEXT *)h;
    ((PFN_vkCmdDrawMeshTasksIndirectCountEXT)tc_next[OP_vkCmdDrawMeshTasksIndirectCountEXT])(p->cb, p->buffer, p->offset, p->countBuffer, p->countBufferOffset, p->maxDrawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirectCountEXT(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkBuffer countBuffer, VkDeviceSize countBufferOffset, uint32_t maxDrawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksIndirectCountEXT *p = (TcP_vkCmdDrawMeshTasksIndirectCountEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirectCountEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->countBuffer = countBuffer;
    p->countBufferOffset = countBufferOffset;
    p->maxDrawCount = maxDrawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirectCountEXT)tc_next[OP_vkCmdDrawMeshTasksIndirectCountEXT])(commandBuffer, buffer, offset, countBuffer, countBufferOffset, maxDrawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; VkBuffer countBuffer; VkDeviceSize countBufferOffset; uint32_t maxDrawCount; uint32_t stride; } TcP_vkCmdDrawMeshTasksIndirectCountNV;
static void tcr_vkCmdDrawMeshTasksIndirectCountNV(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirectCountNV *p = (TcP_vkCmdDrawMeshTasksIndirectCountNV *)h;
    ((PFN_vkCmdDrawMeshTasksIndirectCountNV)tc_next[OP_vkCmdDrawMeshTasksIndirectCountNV])(p->cb, p->buffer, p->offset, p->countBuffer, p->countBufferOffset, p->maxDrawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirectCountNV(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, VkBuffer countBuffer, VkDeviceSize countBufferOffset, uint32_t maxDrawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksIndirectCountNV *p = (TcP_vkCmdDrawMeshTasksIndirectCountNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirectCountNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->countBuffer = countBuffer;
    p->countBufferOffset = countBufferOffset;
    p->maxDrawCount = maxDrawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirectCountNV)tc_next[OP_vkCmdDrawMeshTasksIndirectCountNV])(commandBuffer, buffer, offset, countBuffer, countBufferOffset, maxDrawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; uint32_t drawCount; uint32_t stride; } TcP_vkCmdDrawMeshTasksIndirectEXT;
static void tcr_vkCmdDrawMeshTasksIndirectEXT(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirectEXT *p = (TcP_vkCmdDrawMeshTasksIndirectEXT *)h;
    ((PFN_vkCmdDrawMeshTasksIndirectEXT)tc_next[OP_vkCmdDrawMeshTasksIndirectEXT])(p->cb, p->buffer, p->offset, p->drawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirectEXT(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, uint32_t drawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksIndirectEXT *p = (TcP_vkCmdDrawMeshTasksIndirectEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirectEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->drawCount = drawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirectEXT)tc_next[OP_vkCmdDrawMeshTasksIndirectEXT])(commandBuffer, buffer, offset, drawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer buffer; VkDeviceSize offset; uint32_t drawCount; uint32_t stride; } TcP_vkCmdDrawMeshTasksIndirectNV;
static void tcr_vkCmdDrawMeshTasksIndirectNV(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksIndirectNV *p = (TcP_vkCmdDrawMeshTasksIndirectNV *)h;
    ((PFN_vkCmdDrawMeshTasksIndirectNV)tc_next[OP_vkCmdDrawMeshTasksIndirectNV])(p->cb, p->buffer, p->offset, p->drawCount, p->stride);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksIndirectNV(VkCommandBuffer commandBuffer, VkBuffer buffer, VkDeviceSize offset, uint32_t drawCount, uint32_t stride) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksIndirectNV *p = (TcP_vkCmdDrawMeshTasksIndirectNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksIndirectNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->buffer = buffer;
    p->offset = offset;
    p->drawCount = drawCount;
    p->stride = stride;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksIndirectNV)tc_next[OP_vkCmdDrawMeshTasksIndirectNV])(commandBuffer, buffer, offset, drawCount, stride);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t taskCount; uint32_t firstTask; } TcP_vkCmdDrawMeshTasksNV;
static void tcr_vkCmdDrawMeshTasksNV(TcHdr *h) {
    TcP_vkCmdDrawMeshTasksNV *p = (TcP_vkCmdDrawMeshTasksNV *)h;
    ((PFN_vkCmdDrawMeshTasksNV)tc_next[OP_vkCmdDrawMeshTasksNV])(p->cb, p->taskCount, p->firstTask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdDrawMeshTasksNV(VkCommandBuffer commandBuffer, uint32_t taskCount, uint32_t firstTask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdDrawMeshTasksNV *p = (TcP_vkCmdDrawMeshTasksNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdDrawMeshTasksNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->taskCount = taskCount;
    p->firstTask = firstTask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMeshTasksNV)tc_next[OP_vkCmdDrawMeshTasksNV])(commandBuffer, taskCount, firstTask);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdEndConditionalRenderingEXT;
static void tcr_vkCmdEndConditionalRenderingEXT(TcHdr *h) {
    TcP_vkCmdEndConditionalRenderingEXT *p = (TcP_vkCmdEndConditionalRenderingEXT *)h;
    ((PFN_vkCmdEndConditionalRenderingEXT)tc_next[OP_vkCmdEndConditionalRenderingEXT])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndConditionalRenderingEXT(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndConditionalRenderingEXT *p = (TcP_vkCmdEndConditionalRenderingEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndConditionalRenderingEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndConditionalRenderingEXT)tc_next[OP_vkCmdEndConditionalRenderingEXT])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdEndDebugUtilsLabelEXT;
static void tcr_vkCmdEndDebugUtilsLabelEXT(TcHdr *h) {
    TcP_vkCmdEndDebugUtilsLabelEXT *p = (TcP_vkCmdEndDebugUtilsLabelEXT *)h;
    ((PFN_vkCmdEndDebugUtilsLabelEXT)tc_next[OP_vkCmdEndDebugUtilsLabelEXT])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndDebugUtilsLabelEXT(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndDebugUtilsLabelEXT *p = (TcP_vkCmdEndDebugUtilsLabelEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndDebugUtilsLabelEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndDebugUtilsLabelEXT)tc_next[OP_vkCmdEndDebugUtilsLabelEXT])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkGpaSessionAMD gpaSession; uint32_t sampleID; } TcP_vkCmdEndGpaSampleAMD;
static void tcr_vkCmdEndGpaSampleAMD(TcHdr *h) {
    TcP_vkCmdEndGpaSampleAMD *p = (TcP_vkCmdEndGpaSampleAMD *)h;
    ((PFN_vkCmdEndGpaSampleAMD)tc_next[OP_vkCmdEndGpaSampleAMD])(p->cb, p->gpaSession, p->sampleID);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndGpaSampleAMD(VkCommandBuffer commandBuffer, VkGpaSessionAMD gpaSession, uint32_t sampleID) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndGpaSampleAMD *p = (TcP_vkCmdEndGpaSampleAMD *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndGpaSampleAMD);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->gpaSession = gpaSession;
    p->sampleID = sampleID;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndGpaSampleAMD)tc_next[OP_vkCmdEndGpaSampleAMD])(commandBuffer, gpaSession, sampleID);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkPerTileEndInfoQCOM *pPerTileEndInfo; } TcP_vkCmdEndPerTileExecutionQCOM;
static void tcr_vkCmdEndPerTileExecutionQCOM(TcHdr *h) {
    TcP_vkCmdEndPerTileExecutionQCOM *p = (TcP_vkCmdEndPerTileExecutionQCOM *)h;
    ((PFN_vkCmdEndPerTileExecutionQCOM)tc_next[OP_vkCmdEndPerTileExecutionQCOM])(p->cb, p->pPerTileEndInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndPerTileExecutionQCOM(VkCommandBuffer commandBuffer, const VkPerTileEndInfoQCOM* pPerTileEndInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pPerTileEndInfo) { ex += TC_AL(sizeof(*pPerTileEndInfo)); k = tcx_VkPerTileEndInfoQCOM(pPerTileEndInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdEndPerTileExecutionQCOM *p = (TcP_vkCmdEndPerTileExecutionQCOM *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndPerTileExecutionQCOM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pPerTileEndInfo) { VkPerTileEndInfoQCOM *x = (VkPerTileEndInfoQCOM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pPerTileEndInfo, sizeof *x); tcf_VkPerTileEndInfoQCOM(x, pPerTileEndInfo, &cur, 1); p->pPerTileEndInfo = x; } else p->pPerTileEndInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndPerTileExecutionQCOM)tc_next[OP_vkCmdEndPerTileExecutionQCOM])(commandBuffer, pPerTileEndInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t query; } TcP_vkCmdEndQuery;
static void tcr_vkCmdEndQuery(TcHdr *h) {
    TcP_vkCmdEndQuery *p = (TcP_vkCmdEndQuery *)h;
    ((PFN_vkCmdEndQuery)tc_next[OP_vkCmdEndQuery])(p->cb, p->queryPool, p->query);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndQuery(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t query) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndQuery *p = (TcP_vkCmdEndQuery *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndQuery);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->query = query;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndQuery)tc_next[OP_vkCmdEndQuery])(commandBuffer, queryPool, query);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t query; uint32_t index; } TcP_vkCmdEndQueryIndexedEXT;
static void tcr_vkCmdEndQueryIndexedEXT(TcHdr *h) {
    TcP_vkCmdEndQueryIndexedEXT *p = (TcP_vkCmdEndQueryIndexedEXT *)h;
    ((PFN_vkCmdEndQueryIndexedEXT)tc_next[OP_vkCmdEndQueryIndexedEXT])(p->cb, p->queryPool, p->query, p->index);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndQueryIndexedEXT(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t query, uint32_t index) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndQueryIndexedEXT *p = (TcP_vkCmdEndQueryIndexedEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndQueryIndexedEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->query = query;
    p->index = index;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndQueryIndexedEXT)tc_next[OP_vkCmdEndQueryIndexedEXT])(commandBuffer, queryPool, query, index);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdEndRenderPass;
static void tcr_vkCmdEndRenderPass(TcHdr *h) {
    TcP_vkCmdEndRenderPass *p = (TcP_vkCmdEndRenderPass *)h;
    ((PFN_vkCmdEndRenderPass)tc_next[OP_vkCmdEndRenderPass])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndRenderPass(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndRenderPass *p = (TcP_vkCmdEndRenderPass *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndRenderPass);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndRenderPass)tc_next[OP_vkCmdEndRenderPass])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkSubpassEndInfo *pSubpassEndInfo; } TcP_vkCmdEndRenderPass2;
static void tcr_vkCmdEndRenderPass2(TcHdr *h) {
    TcP_vkCmdEndRenderPass2 *p = (TcP_vkCmdEndRenderPass2 *)h;
    ((PFN_vkCmdEndRenderPass2)tc_next[OP_vkCmdEndRenderPass2])(p->cb, p->pSubpassEndInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndRenderPass2(VkCommandBuffer commandBuffer, const VkSubpassEndInfo* pSubpassEndInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pSubpassEndInfo) { ex += TC_AL(sizeof(*pSubpassEndInfo)); k = tcx_VkSubpassEndInfo(pSubpassEndInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdEndRenderPass2 *p = (TcP_vkCmdEndRenderPass2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndRenderPass2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pSubpassEndInfo) { VkSubpassEndInfo *x = (VkSubpassEndInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSubpassEndInfo, sizeof *x); tcf_VkSubpassEndInfo(x, pSubpassEndInfo, &cur, 1); p->pSubpassEndInfo = x; } else p->pSubpassEndInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndRenderPass2)tc_next[OP_vkCmdEndRenderPass2])(commandBuffer, pSubpassEndInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdEndRendering;
static void tcr_vkCmdEndRendering(TcHdr *h) {
    TcP_vkCmdEndRendering *p = (TcP_vkCmdEndRendering *)h;
    ((PFN_vkCmdEndRendering)tc_next[OP_vkCmdEndRendering])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndRendering(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndRendering *p = (TcP_vkCmdEndRendering *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndRendering);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndRendering)tc_next[OP_vkCmdEndRendering])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderingEndInfoKHR *pRenderingEndInfo; } TcP_vkCmdEndRendering2KHR;
static void tcr_vkCmdEndRendering2KHR(TcHdr *h) {
    TcP_vkCmdEndRendering2KHR *p = (TcP_vkCmdEndRendering2KHR *)h;
    ((PFN_vkCmdEndRendering2KHR)tc_next[OP_vkCmdEndRendering2KHR])(p->cb, p->pRenderingEndInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndRendering2KHR(VkCommandBuffer commandBuffer, const VkRenderingEndInfoKHR* pRenderingEndInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRenderingEndInfo) { ex += TC_AL(sizeof(*pRenderingEndInfo)); k = tcx_VkRenderingEndInfoKHR(pRenderingEndInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdEndRendering2KHR *p = (TcP_vkCmdEndRendering2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndRendering2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRenderingEndInfo) { VkRenderingEndInfoKHR *x = (VkRenderingEndInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRenderingEndInfo, sizeof *x); tcf_VkRenderingEndInfoKHR(x, pRenderingEndInfo, &cur, 1); p->pRenderingEndInfo = x; } else p->pRenderingEndInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndRendering2KHR)tc_next[OP_vkCmdEndRendering2KHR])(commandBuffer, pRenderingEndInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdEndShaderInstrumentationARM;
static void tcr_vkCmdEndShaderInstrumentationARM(TcHdr *h) {
    TcP_vkCmdEndShaderInstrumentationARM *p = (TcP_vkCmdEndShaderInstrumentationARM *)h;
    ((PFN_vkCmdEndShaderInstrumentationARM)tc_next[OP_vkCmdEndShaderInstrumentationARM])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndShaderInstrumentationARM(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdEndShaderInstrumentationARM *p = (TcP_vkCmdEndShaderInstrumentationARM *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndShaderInstrumentationARM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndShaderInstrumentationARM)tc_next[OP_vkCmdEndShaderInstrumentationARM])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstCounterRange; uint32_t counterRangeCount; const VkBindTransformFeedbackBuffer2InfoEXT *pCounterInfos; } TcP_vkCmdEndTransformFeedback2EXT;
static void tcr_vkCmdEndTransformFeedback2EXT(TcHdr *h) {
    TcP_vkCmdEndTransformFeedback2EXT *p = (TcP_vkCmdEndTransformFeedback2EXT *)h;
    ((PFN_vkCmdEndTransformFeedback2EXT)tc_next[OP_vkCmdEndTransformFeedback2EXT])(p->cb, p->firstCounterRange, p->counterRangeCount, p->pCounterInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndTransformFeedback2EXT(VkCommandBuffer commandBuffer, uint32_t firstCounterRange, uint32_t counterRangeCount, const VkBindTransformFeedbackBuffer2InfoEXT* pCounterInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCounterInfos && counterRangeCount) { ex += TC_AL(sizeof(*pCounterInfos) * (size_t)counterRangeCount); for (uint32_t i = 0; i < (uint32_t)counterRangeCount; i++) { k = tcx_VkBindTransformFeedbackBuffer2InfoEXT(&pCounterInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdEndTransformFeedback2EXT *p = (TcP_vkCmdEndTransformFeedback2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndTransformFeedback2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstCounterRange = firstCounterRange;
    p->counterRangeCount = counterRangeCount;
    if (pCounterInfos && counterRangeCount) { VkBindTransformFeedbackBuffer2InfoEXT *x = (VkBindTransformFeedbackBuffer2InfoEXT *)cur; size_t b = sizeof(*x) * (size_t)counterRangeCount; cur += TC_AL(b); memcpy(x, pCounterInfos, b); for (uint32_t i = 0; i < (uint32_t)counterRangeCount; i++) tcf_VkBindTransformFeedbackBuffer2InfoEXT(&x[i], &pCounterInfos[i], &cur, 1); p->pCounterInfos = x; } else p->pCounterInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndTransformFeedback2EXT)tc_next[OP_vkCmdEndTransformFeedback2EXT])(commandBuffer, firstCounterRange, counterRangeCount, pCounterInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstCounterBuffer; uint32_t counterBufferCount; const VkBuffer *pCounterBuffers; const VkDeviceSize *pCounterBufferOffsets; } TcP_vkCmdEndTransformFeedbackEXT;
static void tcr_vkCmdEndTransformFeedbackEXT(TcHdr *h) {
    TcP_vkCmdEndTransformFeedbackEXT *p = (TcP_vkCmdEndTransformFeedbackEXT *)h;
    ((PFN_vkCmdEndTransformFeedbackEXT)tc_next[OP_vkCmdEndTransformFeedbackEXT])(p->cb, p->firstCounterBuffer, p->counterBufferCount, p->pCounterBuffers, p->pCounterBufferOffsets);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndTransformFeedbackEXT(VkCommandBuffer commandBuffer, uint32_t firstCounterBuffer, uint32_t counterBufferCount, const VkBuffer* pCounterBuffers, const VkDeviceSize* pCounterBufferOffsets) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCounterBuffers && counterBufferCount) { ex += TC_AL(sizeof(*pCounterBuffers) * (size_t)counterBufferCount); }
    if (pCounterBufferOffsets && counterBufferCount) { ex += TC_AL(sizeof(*pCounterBufferOffsets) * (size_t)counterBufferCount); }
    TcP_vkCmdEndTransformFeedbackEXT *p = (TcP_vkCmdEndTransformFeedbackEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndTransformFeedbackEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstCounterBuffer = firstCounterBuffer;
    p->counterBufferCount = counterBufferCount;
    if (pCounterBuffers && counterBufferCount) { VkBuffer *x = (VkBuffer *)cur; size_t b = sizeof(*x) * (size_t)counterBufferCount; cur += TC_AL(b); memcpy(x, pCounterBuffers, b); p->pCounterBuffers = x; } else p->pCounterBuffers = NULL;
    if (pCounterBufferOffsets && counterBufferCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)counterBufferCount; cur += TC_AL(b); memcpy(x, pCounterBufferOffsets, b); p->pCounterBufferOffsets = x; } else p->pCounterBufferOffsets = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndTransformFeedbackEXT)tc_next[OP_vkCmdEndTransformFeedbackEXT])(commandBuffer, firstCounterBuffer, counterBufferCount, pCounterBuffers, pCounterBufferOffsets);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkVideoEndCodingInfoKHR *pEndCodingInfo; } TcP_vkCmdEndVideoCodingKHR;
static void tcr_vkCmdEndVideoCodingKHR(TcHdr *h) {
    TcP_vkCmdEndVideoCodingKHR *p = (TcP_vkCmdEndVideoCodingKHR *)h;
    ((PFN_vkCmdEndVideoCodingKHR)tc_next[OP_vkCmdEndVideoCodingKHR])(p->cb, p->pEndCodingInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdEndVideoCodingKHR(VkCommandBuffer commandBuffer, const VkVideoEndCodingInfoKHR* pEndCodingInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pEndCodingInfo) { ex += TC_AL(sizeof(*pEndCodingInfo)); k = tcx_VkVideoEndCodingInfoKHR(pEndCodingInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdEndVideoCodingKHR *p = (TcP_vkCmdEndVideoCodingKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdEndVideoCodingKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pEndCodingInfo) { VkVideoEndCodingInfoKHR *x = (VkVideoEndCodingInfoKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pEndCodingInfo, sizeof *x); tcf_VkVideoEndCodingInfoKHR(x, pEndCodingInfo, &cur, 1); p->pEndCodingInfo = x; } else p->pEndCodingInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEndVideoCodingKHR)tc_next[OP_vkCmdEndVideoCodingKHR])(commandBuffer, pEndCodingInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t commandBufferCount; const VkCommandBuffer *pCommandBuffers; } TcP_vkCmdExecuteCommands;
static void tcr_vkCmdExecuteCommands(TcHdr *h) {
    TcP_vkCmdExecuteCommands *p = (TcP_vkCmdExecuteCommands *)h;
    ((PFN_vkCmdExecuteCommands)tc_next[OP_vkCmdExecuteCommands])(p->cb, p->commandBufferCount, p->pCommandBuffers);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdExecuteCommands(VkCommandBuffer commandBuffer, uint32_t commandBufferCount, const VkCommandBuffer* pCommandBuffers) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCommandBuffers && commandBufferCount) { ex += TC_AL(sizeof(*pCommandBuffers) * (size_t)commandBufferCount); }
    TcP_vkCmdExecuteCommands *p = (TcP_vkCmdExecuteCommands *)tc_alloc(sizeof *p + ex, tcr_vkCmdExecuteCommands);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->commandBufferCount = commandBufferCount;
    if (pCommandBuffers && commandBufferCount) { VkCommandBuffer *x = (VkCommandBuffer *)cur; size_t b = sizeof(*x) * (size_t)commandBufferCount; cur += TC_AL(b); memcpy(x, pCommandBuffers, b); p->pCommandBuffers = x; } else p->pCommandBuffers = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdExecuteCommands)tc_next[OP_vkCmdExecuteCommands])(commandBuffer, commandBufferCount, pCommandBuffers);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 isPreprocessed; const VkGeneratedCommandsInfoEXT *pGeneratedCommandsInfo; } TcP_vkCmdExecuteGeneratedCommandsEXT;
static void tcr_vkCmdExecuteGeneratedCommandsEXT(TcHdr *h) {
    TcP_vkCmdExecuteGeneratedCommandsEXT *p = (TcP_vkCmdExecuteGeneratedCommandsEXT *)h;
    ((PFN_vkCmdExecuteGeneratedCommandsEXT)tc_next[OP_vkCmdExecuteGeneratedCommandsEXT])(p->cb, p->isPreprocessed, p->pGeneratedCommandsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdExecuteGeneratedCommandsEXT(VkCommandBuffer commandBuffer, VkBool32 isPreprocessed, const VkGeneratedCommandsInfoEXT* pGeneratedCommandsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pGeneratedCommandsInfo) { ex += TC_AL(sizeof(*pGeneratedCommandsInfo)); k = tcx_VkGeneratedCommandsInfoEXT(pGeneratedCommandsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdExecuteGeneratedCommandsEXT *p = (TcP_vkCmdExecuteGeneratedCommandsEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdExecuteGeneratedCommandsEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->isPreprocessed = isPreprocessed;
    if (pGeneratedCommandsInfo) { VkGeneratedCommandsInfoEXT *x = (VkGeneratedCommandsInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pGeneratedCommandsInfo, sizeof *x); tcf_VkGeneratedCommandsInfoEXT(x, pGeneratedCommandsInfo, &cur, 1); p->pGeneratedCommandsInfo = x; } else p->pGeneratedCommandsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdExecuteGeneratedCommandsEXT)tc_next[OP_vkCmdExecuteGeneratedCommandsEXT])(commandBuffer, isPreprocessed, pGeneratedCommandsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 isPreprocessed; const VkGeneratedCommandsInfoNV *pGeneratedCommandsInfo; } TcP_vkCmdExecuteGeneratedCommandsNV;
static void tcr_vkCmdExecuteGeneratedCommandsNV(TcHdr *h) {
    TcP_vkCmdExecuteGeneratedCommandsNV *p = (TcP_vkCmdExecuteGeneratedCommandsNV *)h;
    ((PFN_vkCmdExecuteGeneratedCommandsNV)tc_next[OP_vkCmdExecuteGeneratedCommandsNV])(p->cb, p->isPreprocessed, p->pGeneratedCommandsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdExecuteGeneratedCommandsNV(VkCommandBuffer commandBuffer, VkBool32 isPreprocessed, const VkGeneratedCommandsInfoNV* pGeneratedCommandsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pGeneratedCommandsInfo) { ex += TC_AL(sizeof(*pGeneratedCommandsInfo)); k = tcx_VkGeneratedCommandsInfoNV(pGeneratedCommandsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdExecuteGeneratedCommandsNV *p = (TcP_vkCmdExecuteGeneratedCommandsNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdExecuteGeneratedCommandsNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->isPreprocessed = isPreprocessed;
    if (pGeneratedCommandsInfo) { VkGeneratedCommandsInfoNV *x = (VkGeneratedCommandsInfoNV *)cur; cur += TC_AL(sizeof *x); memcpy(x, pGeneratedCommandsInfo, sizeof *x); tcf_VkGeneratedCommandsInfoNV(x, pGeneratedCommandsInfo, &cur, 1); p->pGeneratedCommandsInfo = x; } else p->pGeneratedCommandsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdExecuteGeneratedCommandsNV)tc_next[OP_vkCmdExecuteGeneratedCommandsNV])(commandBuffer, isPreprocessed, pGeneratedCommandsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer dstBuffer; VkDeviceSize dstOffset; VkDeviceSize size; uint32_t data; } TcP_vkCmdFillBuffer;
static void tcr_vkCmdFillBuffer(TcHdr *h) {
    TcP_vkCmdFillBuffer *p = (TcP_vkCmdFillBuffer *)h;
    ((PFN_vkCmdFillBuffer)tc_next[OP_vkCmdFillBuffer])(p->cb, p->dstBuffer, p->dstOffset, p->size, p->data);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdFillBuffer(VkCommandBuffer commandBuffer, VkBuffer dstBuffer, VkDeviceSize dstOffset, VkDeviceSize size, uint32_t data) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdFillBuffer *p = (TcP_vkCmdFillBuffer *)tc_alloc(sizeof *p + ex, tcr_vkCmdFillBuffer);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->dstBuffer = dstBuffer;
    p->dstOffset = dstOffset;
    p->size = size;
    p->data = data;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdFillBuffer)tc_next[OP_vkCmdFillBuffer])(commandBuffer, dstBuffer, dstOffset, size, data);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDeviceAddressRangeKHR *pDstRange; VkAddressCommandFlagsKHR dstFlags; uint32_t data; } TcP_vkCmdFillMemoryKHR;
static void tcr_vkCmdFillMemoryKHR(TcHdr *h) {
    TcP_vkCmdFillMemoryKHR *p = (TcP_vkCmdFillMemoryKHR *)h;
    ((PFN_vkCmdFillMemoryKHR)tc_next[OP_vkCmdFillMemoryKHR])(p->cb, p->pDstRange, p->dstFlags, p->data);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdFillMemoryKHR(VkCommandBuffer commandBuffer, const VkDeviceAddressRangeKHR* pDstRange, VkAddressCommandFlagsKHR dstFlags, uint32_t data) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDstRange) { ex += TC_AL(sizeof(*pDstRange)); }
    TcP_vkCmdFillMemoryKHR *p = (TcP_vkCmdFillMemoryKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdFillMemoryKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDstRange) { VkDeviceAddressRangeKHR *x = (VkDeviceAddressRangeKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDstRange, sizeof *x); p->pDstRange = x; } else p->pDstRange = NULL;
    p->dstFlags = dstFlags;
    p->data = data;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdFillMemoryKHR)tc_next[OP_vkCmdFillMemoryKHR])(commandBuffer, pDstRange, dstFlags, data);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDebugUtilsLabelEXT *pLabelInfo; } TcP_vkCmdInsertDebugUtilsLabelEXT;
static void tcr_vkCmdInsertDebugUtilsLabelEXT(TcHdr *h) {
    TcP_vkCmdInsertDebugUtilsLabelEXT *p = (TcP_vkCmdInsertDebugUtilsLabelEXT *)h;
    ((PFN_vkCmdInsertDebugUtilsLabelEXT)tc_next[OP_vkCmdInsertDebugUtilsLabelEXT])(p->cb, p->pLabelInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdInsertDebugUtilsLabelEXT(VkCommandBuffer commandBuffer, const VkDebugUtilsLabelEXT* pLabelInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pLabelInfo) { ex += TC_AL(sizeof(*pLabelInfo)); k = tcx_VkDebugUtilsLabelEXT(pLabelInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdInsertDebugUtilsLabelEXT *p = (TcP_vkCmdInsertDebugUtilsLabelEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdInsertDebugUtilsLabelEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pLabelInfo) { VkDebugUtilsLabelEXT *x = (VkDebugUtilsLabelEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pLabelInfo, sizeof *x); tcf_VkDebugUtilsLabelEXT(x, pLabelInfo, &cur, 1); p->pLabelInfo = x; } else p->pLabelInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdInsertDebugUtilsLabelEXT)tc_next[OP_vkCmdInsertDebugUtilsLabelEXT])(commandBuffer, pLabelInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkSubpassContents contents; } TcP_vkCmdNextSubpass;
static void tcr_vkCmdNextSubpass(TcHdr *h) {
    TcP_vkCmdNextSubpass *p = (TcP_vkCmdNextSubpass *)h;
    ((PFN_vkCmdNextSubpass)tc_next[OP_vkCmdNextSubpass])(p->cb, p->contents);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdNextSubpass(VkCommandBuffer commandBuffer, VkSubpassContents contents) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdNextSubpass *p = (TcP_vkCmdNextSubpass *)tc_alloc(sizeof *p + ex, tcr_vkCmdNextSubpass);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->contents = contents;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdNextSubpass)tc_next[OP_vkCmdNextSubpass])(commandBuffer, contents);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkSubpassBeginInfo *pSubpassBeginInfo; const VkSubpassEndInfo *pSubpassEndInfo; } TcP_vkCmdNextSubpass2;
static void tcr_vkCmdNextSubpass2(TcHdr *h) {
    TcP_vkCmdNextSubpass2 *p = (TcP_vkCmdNextSubpass2 *)h;
    ((PFN_vkCmdNextSubpass2)tc_next[OP_vkCmdNextSubpass2])(p->cb, p->pSubpassBeginInfo, p->pSubpassEndInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdNextSubpass2(VkCommandBuffer commandBuffer, const VkSubpassBeginInfo* pSubpassBeginInfo, const VkSubpassEndInfo* pSubpassEndInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pSubpassBeginInfo) { ex += TC_AL(sizeof(*pSubpassBeginInfo)); k = tcx_VkSubpassBeginInfo(pSubpassBeginInfo, 1); if (k < 0) goto direto; ex += k; }
    if (pSubpassEndInfo) { ex += TC_AL(sizeof(*pSubpassEndInfo)); k = tcx_VkSubpassEndInfo(pSubpassEndInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdNextSubpass2 *p = (TcP_vkCmdNextSubpass2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdNextSubpass2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pSubpassBeginInfo) { VkSubpassBeginInfo *x = (VkSubpassBeginInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSubpassBeginInfo, sizeof *x); tcf_VkSubpassBeginInfo(x, pSubpassBeginInfo, &cur, 1); p->pSubpassBeginInfo = x; } else p->pSubpassBeginInfo = NULL;
    if (pSubpassEndInfo) { VkSubpassEndInfo *x = (VkSubpassEndInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSubpassEndInfo, sizeof *x); tcf_VkSubpassEndInfo(x, pSubpassEndInfo, &cur, 1); p->pSubpassEndInfo = x; } else p->pSubpassEndInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdNextSubpass2)tc_next[OP_vkCmdNextSubpass2])(commandBuffer, pSubpassBeginInfo, pSubpassEndInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkOpticalFlowSessionNV session; const VkOpticalFlowExecuteInfoNV *pExecuteInfo; } TcP_vkCmdOpticalFlowExecuteNV;
static void tcr_vkCmdOpticalFlowExecuteNV(TcHdr *h) {
    TcP_vkCmdOpticalFlowExecuteNV *p = (TcP_vkCmdOpticalFlowExecuteNV *)h;
    ((PFN_vkCmdOpticalFlowExecuteNV)tc_next[OP_vkCmdOpticalFlowExecuteNV])(p->cb, p->session, p->pExecuteInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdOpticalFlowExecuteNV(VkCommandBuffer commandBuffer, VkOpticalFlowSessionNV session, const VkOpticalFlowExecuteInfoNV* pExecuteInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pExecuteInfo) { ex += TC_AL(sizeof(*pExecuteInfo)); k = tcx_VkOpticalFlowExecuteInfoNV(pExecuteInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdOpticalFlowExecuteNV *p = (TcP_vkCmdOpticalFlowExecuteNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdOpticalFlowExecuteNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->session = session;
    if (pExecuteInfo) { VkOpticalFlowExecuteInfoNV *x = (VkOpticalFlowExecuteInfoNV *)cur; cur += TC_AL(sizeof *x); memcpy(x, pExecuteInfo, sizeof *x); tcf_VkOpticalFlowExecuteInfoNV(x, pExecuteInfo, &cur, 1); p->pExecuteInfo = x; } else p->pExecuteInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdOpticalFlowExecuteNV)tc_next[OP_vkCmdOpticalFlowExecuteNV])(commandBuffer, session, pExecuteInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineStageFlags srcStageMask; VkPipelineStageFlags dstStageMask; VkDependencyFlags dependencyFlags; uint32_t memoryBarrierCount; const VkMemoryBarrier *pMemoryBarriers; uint32_t bufferMemoryBarrierCount; const VkBufferMemoryBarrier *pBufferMemoryBarriers; uint32_t imageMemoryBarrierCount; const VkImageMemoryBarrier *pImageMemoryBarriers; } TcP_vkCmdPipelineBarrier;
static void tcr_vkCmdPipelineBarrier(TcHdr *h) {
    TcP_vkCmdPipelineBarrier *p = (TcP_vkCmdPipelineBarrier *)h;
    ((PFN_vkCmdPipelineBarrier)tc_next[OP_vkCmdPipelineBarrier])(p->cb, p->srcStageMask, p->dstStageMask, p->dependencyFlags, p->memoryBarrierCount, p->pMemoryBarriers, p->bufferMemoryBarrierCount, p->pBufferMemoryBarriers, p->imageMemoryBarrierCount, p->pImageMemoryBarriers);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPipelineBarrier(VkCommandBuffer commandBuffer, VkPipelineStageFlags srcStageMask, VkPipelineStageFlags dstStageMask, VkDependencyFlags dependencyFlags, uint32_t memoryBarrierCount, const VkMemoryBarrier* pMemoryBarriers, uint32_t bufferMemoryBarrierCount, const VkBufferMemoryBarrier* pBufferMemoryBarriers, uint32_t imageMemoryBarrierCount, const VkImageMemoryBarrier* pImageMemoryBarriers) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pMemoryBarriers && memoryBarrierCount) { ex += TC_AL(sizeof(*pMemoryBarriers) * (size_t)memoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)memoryBarrierCount; i++) { k = tcx_VkMemoryBarrier(&pMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    if (pBufferMemoryBarriers && bufferMemoryBarrierCount) { ex += TC_AL(sizeof(*pBufferMemoryBarriers) * (size_t)bufferMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)bufferMemoryBarrierCount; i++) { k = tcx_VkBufferMemoryBarrier(&pBufferMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    if (pImageMemoryBarriers && imageMemoryBarrierCount) { ex += TC_AL(sizeof(*pImageMemoryBarriers) * (size_t)imageMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)imageMemoryBarrierCount; i++) { k = tcx_VkImageMemoryBarrier(&pImageMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdPipelineBarrier *p = (TcP_vkCmdPipelineBarrier *)tc_alloc(sizeof *p + ex, tcr_vkCmdPipelineBarrier);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcStageMask = srcStageMask;
    p->dstStageMask = dstStageMask;
    p->dependencyFlags = dependencyFlags;
    p->memoryBarrierCount = memoryBarrierCount;
    if (pMemoryBarriers && memoryBarrierCount) { VkMemoryBarrier *x = (VkMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)memoryBarrierCount; cur += TC_AL(b); memcpy(x, pMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)memoryBarrierCount; i++) tcf_VkMemoryBarrier(&x[i], &pMemoryBarriers[i], &cur, 1); p->pMemoryBarriers = x; } else p->pMemoryBarriers = NULL;
    p->bufferMemoryBarrierCount = bufferMemoryBarrierCount;
    if (pBufferMemoryBarriers && bufferMemoryBarrierCount) { VkBufferMemoryBarrier *x = (VkBufferMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)bufferMemoryBarrierCount; cur += TC_AL(b); memcpy(x, pBufferMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)bufferMemoryBarrierCount; i++) tcf_VkBufferMemoryBarrier(&x[i], &pBufferMemoryBarriers[i], &cur, 1); p->pBufferMemoryBarriers = x; } else p->pBufferMemoryBarriers = NULL;
    p->imageMemoryBarrierCount = imageMemoryBarrierCount;
    if (pImageMemoryBarriers && imageMemoryBarrierCount) { VkImageMemoryBarrier *x = (VkImageMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)imageMemoryBarrierCount; cur += TC_AL(b); memcpy(x, pImageMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)imageMemoryBarrierCount; i++) tcf_VkImageMemoryBarrier(&x[i], &pImageMemoryBarriers[i], &cur, 1); p->pImageMemoryBarriers = x; } else p->pImageMemoryBarriers = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPipelineBarrier)tc_next[OP_vkCmdPipelineBarrier])(commandBuffer, srcStageMask, dstStageMask, dependencyFlags, memoryBarrierCount, pMemoryBarriers, bufferMemoryBarrierCount, pBufferMemoryBarriers, imageMemoryBarrierCount, pImageMemoryBarriers);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDependencyInfo *pDependencyInfo; } TcP_vkCmdPipelineBarrier2;
static void tcr_vkCmdPipelineBarrier2(TcHdr *h) {
    TcP_vkCmdPipelineBarrier2 *p = (TcP_vkCmdPipelineBarrier2 *)h;
    ((PFN_vkCmdPipelineBarrier2)tc_next[OP_vkCmdPipelineBarrier2])(p->cb, p->pDependencyInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPipelineBarrier2(VkCommandBuffer commandBuffer, const VkDependencyInfo* pDependencyInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDependencyInfo) { ex += TC_AL(sizeof(*pDependencyInfo)); k = tcx_VkDependencyInfo(pDependencyInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdPipelineBarrier2 *p = (TcP_vkCmdPipelineBarrier2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdPipelineBarrier2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDependencyInfo) { VkDependencyInfo *x = (VkDependencyInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDependencyInfo, sizeof *x); tcf_VkDependencyInfo(x, pDependencyInfo, &cur, 1); p->pDependencyInfo = x; } else p->pDependencyInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPipelineBarrier2)tc_next[OP_vkCmdPipelineBarrier2])(commandBuffer, pDependencyInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkGeneratedCommandsInfoEXT *pGeneratedCommandsInfo; VkCommandBuffer stateCommandBuffer; } TcP_vkCmdPreprocessGeneratedCommandsEXT;
static void tcr_vkCmdPreprocessGeneratedCommandsEXT(TcHdr *h) {
    TcP_vkCmdPreprocessGeneratedCommandsEXT *p = (TcP_vkCmdPreprocessGeneratedCommandsEXT *)h;
    ((PFN_vkCmdPreprocessGeneratedCommandsEXT)tc_next[OP_vkCmdPreprocessGeneratedCommandsEXT])(p->cb, p->pGeneratedCommandsInfo, p->stateCommandBuffer);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPreprocessGeneratedCommandsEXT(VkCommandBuffer commandBuffer, const VkGeneratedCommandsInfoEXT* pGeneratedCommandsInfo, VkCommandBuffer stateCommandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pGeneratedCommandsInfo) { ex += TC_AL(sizeof(*pGeneratedCommandsInfo)); k = tcx_VkGeneratedCommandsInfoEXT(pGeneratedCommandsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdPreprocessGeneratedCommandsEXT *p = (TcP_vkCmdPreprocessGeneratedCommandsEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdPreprocessGeneratedCommandsEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pGeneratedCommandsInfo) { VkGeneratedCommandsInfoEXT *x = (VkGeneratedCommandsInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pGeneratedCommandsInfo, sizeof *x); tcf_VkGeneratedCommandsInfoEXT(x, pGeneratedCommandsInfo, &cur, 1); p->pGeneratedCommandsInfo = x; } else p->pGeneratedCommandsInfo = NULL;
    p->stateCommandBuffer = stateCommandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPreprocessGeneratedCommandsEXT)tc_next[OP_vkCmdPreprocessGeneratedCommandsEXT])(commandBuffer, pGeneratedCommandsInfo, stateCommandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkGeneratedCommandsInfoNV *pGeneratedCommandsInfo; } TcP_vkCmdPreprocessGeneratedCommandsNV;
static void tcr_vkCmdPreprocessGeneratedCommandsNV(TcHdr *h) {
    TcP_vkCmdPreprocessGeneratedCommandsNV *p = (TcP_vkCmdPreprocessGeneratedCommandsNV *)h;
    ((PFN_vkCmdPreprocessGeneratedCommandsNV)tc_next[OP_vkCmdPreprocessGeneratedCommandsNV])(p->cb, p->pGeneratedCommandsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPreprocessGeneratedCommandsNV(VkCommandBuffer commandBuffer, const VkGeneratedCommandsInfoNV* pGeneratedCommandsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pGeneratedCommandsInfo) { ex += TC_AL(sizeof(*pGeneratedCommandsInfo)); k = tcx_VkGeneratedCommandsInfoNV(pGeneratedCommandsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdPreprocessGeneratedCommandsNV *p = (TcP_vkCmdPreprocessGeneratedCommandsNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdPreprocessGeneratedCommandsNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pGeneratedCommandsInfo) { VkGeneratedCommandsInfoNV *x = (VkGeneratedCommandsInfoNV *)cur; cur += TC_AL(sizeof *x); memcpy(x, pGeneratedCommandsInfo, sizeof *x); tcf_VkGeneratedCommandsInfoNV(x, pGeneratedCommandsInfo, &cur, 1); p->pGeneratedCommandsInfo = x; } else p->pGeneratedCommandsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPreprocessGeneratedCommandsNV)tc_next[OP_vkCmdPreprocessGeneratedCommandsNV])(commandBuffer, pGeneratedCommandsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineLayout layout; VkShaderStageFlags stageFlags; uint32_t offset; uint32_t size; const void *pValues; } TcP_vkCmdPushConstants;
static void tcr_vkCmdPushConstants(TcHdr *h) {
    TcP_vkCmdPushConstants *p = (TcP_vkCmdPushConstants *)h;
    ((PFN_vkCmdPushConstants)tc_next[OP_vkCmdPushConstants])(p->cb, p->layout, p->stageFlags, p->offset, p->size, p->pValues);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPushConstants(VkCommandBuffer commandBuffer, VkPipelineLayout layout, VkShaderStageFlags stageFlags, uint32_t offset, uint32_t size, const void* pValues) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pValues && size) ex += TC_AL((size_t)size);
    TcP_vkCmdPushConstants *p = (TcP_vkCmdPushConstants *)tc_alloc(sizeof *p + ex, tcr_vkCmdPushConstants);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->layout = layout;
    p->stageFlags = stageFlags;
    p->offset = offset;
    p->size = size;
    if (pValues && size) { void *x = cur; cur += TC_AL((size_t)size); memcpy(x, pValues, (size_t)size); p->pValues = x; } else p->pValues = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushConstants)tc_next[OP_vkCmdPushConstants])(commandBuffer, layout, stageFlags, offset, size, pValues);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkPushConstantsInfo *pPushConstantsInfo; } TcP_vkCmdPushConstants2;
static void tcr_vkCmdPushConstants2(TcHdr *h) {
    TcP_vkCmdPushConstants2 *p = (TcP_vkCmdPushConstants2 *)h;
    ((PFN_vkCmdPushConstants2)tc_next[OP_vkCmdPushConstants2])(p->cb, p->pPushConstantsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdPushConstants2(VkCommandBuffer commandBuffer, const VkPushConstantsInfo* pPushConstantsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pPushConstantsInfo) { ex += TC_AL(sizeof(*pPushConstantsInfo)); k = tcx_VkPushConstantsInfo(pPushConstantsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdPushConstants2 *p = (TcP_vkCmdPushConstants2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdPushConstants2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pPushConstantsInfo) { VkPushConstantsInfo *x = (VkPushConstantsInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pPushConstantsInfo, sizeof *x); tcf_VkPushConstantsInfo(x, pPushConstantsInfo, &cur, 1); p->pPushConstantsInfo = x; } else p->pPushConstantsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushConstants2)tc_next[OP_vkCmdPushConstants2])(commandBuffer, pPushConstantsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkEvent event; VkPipelineStageFlags stageMask; } TcP_vkCmdResetEvent;
static void tcr_vkCmdResetEvent(TcHdr *h) {
    TcP_vkCmdResetEvent *p = (TcP_vkCmdResetEvent *)h;
    ((PFN_vkCmdResetEvent)tc_next[OP_vkCmdResetEvent])(p->cb, p->event, p->stageMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdResetEvent(VkCommandBuffer commandBuffer, VkEvent event, VkPipelineStageFlags stageMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdResetEvent *p = (TcP_vkCmdResetEvent *)tc_alloc(sizeof *p + ex, tcr_vkCmdResetEvent);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->event = event;
    p->stageMask = stageMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdResetEvent)tc_next[OP_vkCmdResetEvent])(commandBuffer, event, stageMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkEvent event; VkPipelineStageFlags2 stageMask; } TcP_vkCmdResetEvent2;
static void tcr_vkCmdResetEvent2(TcHdr *h) {
    TcP_vkCmdResetEvent2 *p = (TcP_vkCmdResetEvent2 *)h;
    ((PFN_vkCmdResetEvent2)tc_next[OP_vkCmdResetEvent2])(p->cb, p->event, p->stageMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdResetEvent2(VkCommandBuffer commandBuffer, VkEvent event, VkPipelineStageFlags2 stageMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdResetEvent2 *p = (TcP_vkCmdResetEvent2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdResetEvent2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->event = event;
    p->stageMask = stageMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdResetEvent2)tc_next[OP_vkCmdResetEvent2])(commandBuffer, event, stageMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkQueryPool queryPool; uint32_t firstQuery; uint32_t queryCount; } TcP_vkCmdResetQueryPool;
static void tcr_vkCmdResetQueryPool(TcHdr *h) {
    TcP_vkCmdResetQueryPool *p = (TcP_vkCmdResetQueryPool *)h;
    ((PFN_vkCmdResetQueryPool)tc_next[OP_vkCmdResetQueryPool])(p->cb, p->queryPool, p->firstQuery, p->queryCount);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdResetQueryPool(VkCommandBuffer commandBuffer, VkQueryPool queryPool, uint32_t firstQuery, uint32_t queryCount) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdResetQueryPool *p = (TcP_vkCmdResetQueryPool *)tc_alloc(sizeof *p + ex, tcr_vkCmdResetQueryPool);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    p->queryCount = queryCount;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdResetQueryPool)tc_next[OP_vkCmdResetQueryPool])(commandBuffer, queryPool, firstQuery, queryCount);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImage srcImage; VkImageLayout srcImageLayout; VkImage dstImage; VkImageLayout dstImageLayout; uint32_t regionCount; const VkImageResolve *pRegions; } TcP_vkCmdResolveImage;
static void tcr_vkCmdResolveImage(TcHdr *h) {
    TcP_vkCmdResolveImage *p = (TcP_vkCmdResolveImage *)h;
    ((PFN_vkCmdResolveImage)tc_next[OP_vkCmdResolveImage])(p->cb, p->srcImage, p->srcImageLayout, p->dstImage, p->dstImageLayout, p->regionCount, p->pRegions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdResolveImage(VkCommandBuffer commandBuffer, VkImage srcImage, VkImageLayout srcImageLayout, VkImage dstImage, VkImageLayout dstImageLayout, uint32_t regionCount, const VkImageResolve* pRegions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRegions && regionCount) { ex += TC_AL(sizeof(*pRegions) * (size_t)regionCount); }
    TcP_vkCmdResolveImage *p = (TcP_vkCmdResolveImage *)tc_alloc(sizeof *p + ex, tcr_vkCmdResolveImage);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->srcImage = srcImage;
    p->srcImageLayout = srcImageLayout;
    p->dstImage = dstImage;
    p->dstImageLayout = dstImageLayout;
    p->regionCount = regionCount;
    if (pRegions && regionCount) { VkImageResolve *x = (VkImageResolve *)cur; size_t b = sizeof(*x) * (size_t)regionCount; cur += TC_AL(b); memcpy(x, pRegions, b); p->pRegions = x; } else p->pRegions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdResolveImage)tc_next[OP_vkCmdResolveImage])(commandBuffer, srcImage, srcImageLayout, dstImage, dstImageLayout, regionCount, pRegions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkResolveImageInfo2 *pResolveImageInfo; } TcP_vkCmdResolveImage2;
static void tcr_vkCmdResolveImage2(TcHdr *h) {
    TcP_vkCmdResolveImage2 *p = (TcP_vkCmdResolveImage2 *)h;
    ((PFN_vkCmdResolveImage2)tc_next[OP_vkCmdResolveImage2])(p->cb, p->pResolveImageInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdResolveImage2(VkCommandBuffer commandBuffer, const VkResolveImageInfo2* pResolveImageInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pResolveImageInfo) { ex += TC_AL(sizeof(*pResolveImageInfo)); k = tcx_VkResolveImageInfo2(pResolveImageInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdResolveImage2 *p = (TcP_vkCmdResolveImage2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdResolveImage2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pResolveImageInfo) { VkResolveImageInfo2 *x = (VkResolveImageInfo2 *)cur; cur += TC_AL(sizeof *x); memcpy(x, pResolveImageInfo, sizeof *x); tcf_VkResolveImageInfo2(x, pResolveImageInfo, &cur, 1); p->pResolveImageInfo = x; } else p->pResolveImageInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdResolveImage2)tc_next[OP_vkCmdResolveImage2])(commandBuffer, pResolveImageInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 alphaToCoverageEnable; } TcP_vkCmdSetAlphaToCoverageEnableEXT;
static void tcr_vkCmdSetAlphaToCoverageEnableEXT(TcHdr *h) {
    TcP_vkCmdSetAlphaToCoverageEnableEXT *p = (TcP_vkCmdSetAlphaToCoverageEnableEXT *)h;
    ((PFN_vkCmdSetAlphaToCoverageEnableEXT)tc_next[OP_vkCmdSetAlphaToCoverageEnableEXT])(p->cb, p->alphaToCoverageEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetAlphaToCoverageEnableEXT(VkCommandBuffer commandBuffer, VkBool32 alphaToCoverageEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetAlphaToCoverageEnableEXT *p = (TcP_vkCmdSetAlphaToCoverageEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetAlphaToCoverageEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->alphaToCoverageEnable = alphaToCoverageEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetAlphaToCoverageEnableEXT)tc_next[OP_vkCmdSetAlphaToCoverageEnableEXT])(commandBuffer, alphaToCoverageEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 alphaToOneEnable; } TcP_vkCmdSetAlphaToOneEnableEXT;
static void tcr_vkCmdSetAlphaToOneEnableEXT(TcHdr *h) {
    TcP_vkCmdSetAlphaToOneEnableEXT *p = (TcP_vkCmdSetAlphaToOneEnableEXT *)h;
    ((PFN_vkCmdSetAlphaToOneEnableEXT)tc_next[OP_vkCmdSetAlphaToOneEnableEXT])(p->cb, p->alphaToOneEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetAlphaToOneEnableEXT(VkCommandBuffer commandBuffer, VkBool32 alphaToOneEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetAlphaToOneEnableEXT *p = (TcP_vkCmdSetAlphaToOneEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetAlphaToOneEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->alphaToOneEnable = alphaToOneEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetAlphaToOneEnableEXT)tc_next[OP_vkCmdSetAlphaToOneEnableEXT])(commandBuffer, alphaToOneEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkImageAspectFlags aspectMask; } TcP_vkCmdSetAttachmentFeedbackLoopEnableEXT;
static void tcr_vkCmdSetAttachmentFeedbackLoopEnableEXT(TcHdr *h) {
    TcP_vkCmdSetAttachmentFeedbackLoopEnableEXT *p = (TcP_vkCmdSetAttachmentFeedbackLoopEnableEXT *)h;
    ((PFN_vkCmdSetAttachmentFeedbackLoopEnableEXT)tc_next[OP_vkCmdSetAttachmentFeedbackLoopEnableEXT])(p->cb, p->aspectMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetAttachmentFeedbackLoopEnableEXT(VkCommandBuffer commandBuffer, VkImageAspectFlags aspectMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetAttachmentFeedbackLoopEnableEXT *p = (TcP_vkCmdSetAttachmentFeedbackLoopEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetAttachmentFeedbackLoopEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->aspectMask = aspectMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetAttachmentFeedbackLoopEnableEXT)tc_next[OP_vkCmdSetAttachmentFeedbackLoopEnableEXT])(commandBuffer, aspectMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; float blendConstants[4]; } TcP_vkCmdSetBlendConstants;
static void tcr_vkCmdSetBlendConstants(TcHdr *h) {
    TcP_vkCmdSetBlendConstants *p = (TcP_vkCmdSetBlendConstants *)h;
    ((PFN_vkCmdSetBlendConstants)tc_next[OP_vkCmdSetBlendConstants])(p->cb, p->blendConstants);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetBlendConstants(VkCommandBuffer commandBuffer, const float blendConstants[4]) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetBlendConstants *p = (TcP_vkCmdSetBlendConstants *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetBlendConstants);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    memcpy(p->blendConstants, blendConstants, sizeof p->blendConstants);
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetBlendConstants)tc_next[OP_vkCmdSetBlendConstants])(commandBuffer, blendConstants);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkCoarseSampleOrderTypeNV sampleOrderType; uint32_t customSampleOrderCount; const VkCoarseSampleOrderCustomNV *pCustomSampleOrders; } TcP_vkCmdSetCoarseSampleOrderNV;
static void tcr_vkCmdSetCoarseSampleOrderNV(TcHdr *h) {
    TcP_vkCmdSetCoarseSampleOrderNV *p = (TcP_vkCmdSetCoarseSampleOrderNV *)h;
    ((PFN_vkCmdSetCoarseSampleOrderNV)tc_next[OP_vkCmdSetCoarseSampleOrderNV])(p->cb, p->sampleOrderType, p->customSampleOrderCount, p->pCustomSampleOrders);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoarseSampleOrderNV(VkCommandBuffer commandBuffer, VkCoarseSampleOrderTypeNV sampleOrderType, uint32_t customSampleOrderCount, const VkCoarseSampleOrderCustomNV* pCustomSampleOrders) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCustomSampleOrders && customSampleOrderCount) { ex += TC_AL(sizeof(*pCustomSampleOrders) * (size_t)customSampleOrderCount); for (uint32_t i = 0; i < (uint32_t)customSampleOrderCount; i++) { k = tcx_VkCoarseSampleOrderCustomNV(&pCustomSampleOrders[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdSetCoarseSampleOrderNV *p = (TcP_vkCmdSetCoarseSampleOrderNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoarseSampleOrderNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->sampleOrderType = sampleOrderType;
    p->customSampleOrderCount = customSampleOrderCount;
    if (pCustomSampleOrders && customSampleOrderCount) { VkCoarseSampleOrderCustomNV *x = (VkCoarseSampleOrderCustomNV *)cur; size_t b = sizeof(*x) * (size_t)customSampleOrderCount; cur += TC_AL(b); memcpy(x, pCustomSampleOrders, b); for (uint32_t i = 0; i < (uint32_t)customSampleOrderCount; i++) tcf_VkCoarseSampleOrderCustomNV(&x[i], &pCustomSampleOrders[i], &cur, 1); p->pCustomSampleOrders = x; } else p->pCustomSampleOrders = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoarseSampleOrderNV)tc_next[OP_vkCmdSetCoarseSampleOrderNV])(commandBuffer, sampleOrderType, customSampleOrderCount, pCustomSampleOrders);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstAttachment; uint32_t attachmentCount; const VkColorBlendAdvancedEXT *pColorBlendAdvanced; } TcP_vkCmdSetColorBlendAdvancedEXT;
static void tcr_vkCmdSetColorBlendAdvancedEXT(TcHdr *h) {
    TcP_vkCmdSetColorBlendAdvancedEXT *p = (TcP_vkCmdSetColorBlendAdvancedEXT *)h;
    ((PFN_vkCmdSetColorBlendAdvancedEXT)tc_next[OP_vkCmdSetColorBlendAdvancedEXT])(p->cb, p->firstAttachment, p->attachmentCount, p->pColorBlendAdvanced);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetColorBlendAdvancedEXT(VkCommandBuffer commandBuffer, uint32_t firstAttachment, uint32_t attachmentCount, const VkColorBlendAdvancedEXT* pColorBlendAdvanced) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColorBlendAdvanced && attachmentCount) { ex += TC_AL(sizeof(*pColorBlendAdvanced) * (size_t)attachmentCount); }
    TcP_vkCmdSetColorBlendAdvancedEXT *p = (TcP_vkCmdSetColorBlendAdvancedEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetColorBlendAdvancedEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstAttachment = firstAttachment;
    p->attachmentCount = attachmentCount;
    if (pColorBlendAdvanced && attachmentCount) { VkColorBlendAdvancedEXT *x = (VkColorBlendAdvancedEXT *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pColorBlendAdvanced, b); p->pColorBlendAdvanced = x; } else p->pColorBlendAdvanced = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetColorBlendAdvancedEXT)tc_next[OP_vkCmdSetColorBlendAdvancedEXT])(commandBuffer, firstAttachment, attachmentCount, pColorBlendAdvanced);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstAttachment; uint32_t attachmentCount; const VkBool32 *pColorBlendEnables; } TcP_vkCmdSetColorBlendEnableEXT;
static void tcr_vkCmdSetColorBlendEnableEXT(TcHdr *h) {
    TcP_vkCmdSetColorBlendEnableEXT *p = (TcP_vkCmdSetColorBlendEnableEXT *)h;
    ((PFN_vkCmdSetColorBlendEnableEXT)tc_next[OP_vkCmdSetColorBlendEnableEXT])(p->cb, p->firstAttachment, p->attachmentCount, p->pColorBlendEnables);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetColorBlendEnableEXT(VkCommandBuffer commandBuffer, uint32_t firstAttachment, uint32_t attachmentCount, const VkBool32* pColorBlendEnables) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColorBlendEnables && attachmentCount) { ex += TC_AL(sizeof(*pColorBlendEnables) * (size_t)attachmentCount); }
    TcP_vkCmdSetColorBlendEnableEXT *p = (TcP_vkCmdSetColorBlendEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetColorBlendEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstAttachment = firstAttachment;
    p->attachmentCount = attachmentCount;
    if (pColorBlendEnables && attachmentCount) { VkBool32 *x = (VkBool32 *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pColorBlendEnables, b); p->pColorBlendEnables = x; } else p->pColorBlendEnables = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetColorBlendEnableEXT)tc_next[OP_vkCmdSetColorBlendEnableEXT])(commandBuffer, firstAttachment, attachmentCount, pColorBlendEnables);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstAttachment; uint32_t attachmentCount; const VkColorBlendEquationEXT *pColorBlendEquations; } TcP_vkCmdSetColorBlendEquationEXT;
static void tcr_vkCmdSetColorBlendEquationEXT(TcHdr *h) {
    TcP_vkCmdSetColorBlendEquationEXT *p = (TcP_vkCmdSetColorBlendEquationEXT *)h;
    ((PFN_vkCmdSetColorBlendEquationEXT)tc_next[OP_vkCmdSetColorBlendEquationEXT])(p->cb, p->firstAttachment, p->attachmentCount, p->pColorBlendEquations);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetColorBlendEquationEXT(VkCommandBuffer commandBuffer, uint32_t firstAttachment, uint32_t attachmentCount, const VkColorBlendEquationEXT* pColorBlendEquations) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColorBlendEquations && attachmentCount) { ex += TC_AL(sizeof(*pColorBlendEquations) * (size_t)attachmentCount); }
    TcP_vkCmdSetColorBlendEquationEXT *p = (TcP_vkCmdSetColorBlendEquationEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetColorBlendEquationEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstAttachment = firstAttachment;
    p->attachmentCount = attachmentCount;
    if (pColorBlendEquations && attachmentCount) { VkColorBlendEquationEXT *x = (VkColorBlendEquationEXT *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pColorBlendEquations, b); p->pColorBlendEquations = x; } else p->pColorBlendEquations = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetColorBlendEquationEXT)tc_next[OP_vkCmdSetColorBlendEquationEXT])(commandBuffer, firstAttachment, attachmentCount, pColorBlendEquations);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t attachmentCount; const VkBool32 *pColorWriteEnables; } TcP_vkCmdSetColorWriteEnableEXT;
static void tcr_vkCmdSetColorWriteEnableEXT(TcHdr *h) {
    TcP_vkCmdSetColorWriteEnableEXT *p = (TcP_vkCmdSetColorWriteEnableEXT *)h;
    ((PFN_vkCmdSetColorWriteEnableEXT)tc_next[OP_vkCmdSetColorWriteEnableEXT])(p->cb, p->attachmentCount, p->pColorWriteEnables);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetColorWriteEnableEXT(VkCommandBuffer commandBuffer, uint32_t attachmentCount, const VkBool32* pColorWriteEnables) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColorWriteEnables && attachmentCount) { ex += TC_AL(sizeof(*pColorWriteEnables) * (size_t)attachmentCount); }
    TcP_vkCmdSetColorWriteEnableEXT *p = (TcP_vkCmdSetColorWriteEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetColorWriteEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->attachmentCount = attachmentCount;
    if (pColorWriteEnables && attachmentCount) { VkBool32 *x = (VkBool32 *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pColorWriteEnables, b); p->pColorWriteEnables = x; } else p->pColorWriteEnables = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetColorWriteEnableEXT)tc_next[OP_vkCmdSetColorWriteEnableEXT])(commandBuffer, attachmentCount, pColorWriteEnables);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstAttachment; uint32_t attachmentCount; const VkColorComponentFlags *pColorWriteMasks; } TcP_vkCmdSetColorWriteMaskEXT;
static void tcr_vkCmdSetColorWriteMaskEXT(TcHdr *h) {
    TcP_vkCmdSetColorWriteMaskEXT *p = (TcP_vkCmdSetColorWriteMaskEXT *)h;
    ((PFN_vkCmdSetColorWriteMaskEXT)tc_next[OP_vkCmdSetColorWriteMaskEXT])(p->cb, p->firstAttachment, p->attachmentCount, p->pColorWriteMasks);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetColorWriteMaskEXT(VkCommandBuffer commandBuffer, uint32_t firstAttachment, uint32_t attachmentCount, const VkColorComponentFlags* pColorWriteMasks) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pColorWriteMasks && attachmentCount) { ex += TC_AL(sizeof(*pColorWriteMasks) * (size_t)attachmentCount); }
    TcP_vkCmdSetColorWriteMaskEXT *p = (TcP_vkCmdSetColorWriteMaskEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetColorWriteMaskEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstAttachment = firstAttachment;
    p->attachmentCount = attachmentCount;
    if (pColorWriteMasks && attachmentCount) { VkColorComponentFlags *x = (VkColorComponentFlags *)cur; size_t b = sizeof(*x) * (size_t)attachmentCount; cur += TC_AL(b); memcpy(x, pColorWriteMasks, b); p->pColorWriteMasks = x; } else p->pColorWriteMasks = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetColorWriteMaskEXT)tc_next[OP_vkCmdSetColorWriteMaskEXT])(commandBuffer, firstAttachment, attachmentCount, pColorWriteMasks);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkComputeOccupancyPriorityParametersNV *pParameters; } TcP_vkCmdSetComputeOccupancyPriorityNV;
static void tcr_vkCmdSetComputeOccupancyPriorityNV(TcHdr *h) {
    TcP_vkCmdSetComputeOccupancyPriorityNV *p = (TcP_vkCmdSetComputeOccupancyPriorityNV *)h;
    ((PFN_vkCmdSetComputeOccupancyPriorityNV)tc_next[OP_vkCmdSetComputeOccupancyPriorityNV])(p->cb, p->pParameters);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetComputeOccupancyPriorityNV(VkCommandBuffer commandBuffer, const VkComputeOccupancyPriorityParametersNV* pParameters) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pParameters) { ex += TC_AL(sizeof(*pParameters)); k = tcx_VkComputeOccupancyPriorityParametersNV(pParameters, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetComputeOccupancyPriorityNV *p = (TcP_vkCmdSetComputeOccupancyPriorityNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetComputeOccupancyPriorityNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pParameters) { VkComputeOccupancyPriorityParametersNV *x = (VkComputeOccupancyPriorityParametersNV *)cur; cur += TC_AL(sizeof *x); memcpy(x, pParameters, sizeof *x); tcf_VkComputeOccupancyPriorityParametersNV(x, pParameters, &cur, 1); p->pParameters = x; } else p->pParameters = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetComputeOccupancyPriorityNV)tc_next[OP_vkCmdSetComputeOccupancyPriorityNV])(commandBuffer, pParameters);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkConservativeRasterizationModeEXT conservativeRasterizationMode; } TcP_vkCmdSetConservativeRasterizationModeEXT;
static void tcr_vkCmdSetConservativeRasterizationModeEXT(TcHdr *h) {
    TcP_vkCmdSetConservativeRasterizationModeEXT *p = (TcP_vkCmdSetConservativeRasterizationModeEXT *)h;
    ((PFN_vkCmdSetConservativeRasterizationModeEXT)tc_next[OP_vkCmdSetConservativeRasterizationModeEXT])(p->cb, p->conservativeRasterizationMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetConservativeRasterizationModeEXT(VkCommandBuffer commandBuffer, VkConservativeRasterizationModeEXT conservativeRasterizationMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetConservativeRasterizationModeEXT *p = (TcP_vkCmdSetConservativeRasterizationModeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetConservativeRasterizationModeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->conservativeRasterizationMode = conservativeRasterizationMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetConservativeRasterizationModeEXT)tc_next[OP_vkCmdSetConservativeRasterizationModeEXT])(commandBuffer, conservativeRasterizationMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkCoverageModulationModeNV coverageModulationMode; } TcP_vkCmdSetCoverageModulationModeNV;
static void tcr_vkCmdSetCoverageModulationModeNV(TcHdr *h) {
    TcP_vkCmdSetCoverageModulationModeNV *p = (TcP_vkCmdSetCoverageModulationModeNV *)h;
    ((PFN_vkCmdSetCoverageModulationModeNV)tc_next[OP_vkCmdSetCoverageModulationModeNV])(p->cb, p->coverageModulationMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageModulationModeNV(VkCommandBuffer commandBuffer, VkCoverageModulationModeNV coverageModulationMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCoverageModulationModeNV *p = (TcP_vkCmdSetCoverageModulationModeNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageModulationModeNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageModulationMode = coverageModulationMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageModulationModeNV)tc_next[OP_vkCmdSetCoverageModulationModeNV])(commandBuffer, coverageModulationMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 coverageModulationTableEnable; } TcP_vkCmdSetCoverageModulationTableEnableNV;
static void tcr_vkCmdSetCoverageModulationTableEnableNV(TcHdr *h) {
    TcP_vkCmdSetCoverageModulationTableEnableNV *p = (TcP_vkCmdSetCoverageModulationTableEnableNV *)h;
    ((PFN_vkCmdSetCoverageModulationTableEnableNV)tc_next[OP_vkCmdSetCoverageModulationTableEnableNV])(p->cb, p->coverageModulationTableEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageModulationTableEnableNV(VkCommandBuffer commandBuffer, VkBool32 coverageModulationTableEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCoverageModulationTableEnableNV *p = (TcP_vkCmdSetCoverageModulationTableEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageModulationTableEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageModulationTableEnable = coverageModulationTableEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageModulationTableEnableNV)tc_next[OP_vkCmdSetCoverageModulationTableEnableNV])(commandBuffer, coverageModulationTableEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t coverageModulationTableCount; const float *pCoverageModulationTable; } TcP_vkCmdSetCoverageModulationTableNV;
static void tcr_vkCmdSetCoverageModulationTableNV(TcHdr *h) {
    TcP_vkCmdSetCoverageModulationTableNV *p = (TcP_vkCmdSetCoverageModulationTableNV *)h;
    ((PFN_vkCmdSetCoverageModulationTableNV)tc_next[OP_vkCmdSetCoverageModulationTableNV])(p->cb, p->coverageModulationTableCount, p->pCoverageModulationTable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageModulationTableNV(VkCommandBuffer commandBuffer, uint32_t coverageModulationTableCount, const float* pCoverageModulationTable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pCoverageModulationTable && coverageModulationTableCount) { ex += TC_AL(sizeof(*pCoverageModulationTable) * (size_t)coverageModulationTableCount); }
    TcP_vkCmdSetCoverageModulationTableNV *p = (TcP_vkCmdSetCoverageModulationTableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageModulationTableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageModulationTableCount = coverageModulationTableCount;
    if (pCoverageModulationTable && coverageModulationTableCount) { float *x = (float *)cur; size_t b = sizeof(*x) * (size_t)coverageModulationTableCount; cur += TC_AL(b); memcpy(x, pCoverageModulationTable, b); p->pCoverageModulationTable = x; } else p->pCoverageModulationTable = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageModulationTableNV)tc_next[OP_vkCmdSetCoverageModulationTableNV])(commandBuffer, coverageModulationTableCount, pCoverageModulationTable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkCoverageReductionModeNV coverageReductionMode; } TcP_vkCmdSetCoverageReductionModeNV;
static void tcr_vkCmdSetCoverageReductionModeNV(TcHdr *h) {
    TcP_vkCmdSetCoverageReductionModeNV *p = (TcP_vkCmdSetCoverageReductionModeNV *)h;
    ((PFN_vkCmdSetCoverageReductionModeNV)tc_next[OP_vkCmdSetCoverageReductionModeNV])(p->cb, p->coverageReductionMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageReductionModeNV(VkCommandBuffer commandBuffer, VkCoverageReductionModeNV coverageReductionMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCoverageReductionModeNV *p = (TcP_vkCmdSetCoverageReductionModeNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageReductionModeNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageReductionMode = coverageReductionMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageReductionModeNV)tc_next[OP_vkCmdSetCoverageReductionModeNV])(commandBuffer, coverageReductionMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 coverageToColorEnable; } TcP_vkCmdSetCoverageToColorEnableNV;
static void tcr_vkCmdSetCoverageToColorEnableNV(TcHdr *h) {
    TcP_vkCmdSetCoverageToColorEnableNV *p = (TcP_vkCmdSetCoverageToColorEnableNV *)h;
    ((PFN_vkCmdSetCoverageToColorEnableNV)tc_next[OP_vkCmdSetCoverageToColorEnableNV])(p->cb, p->coverageToColorEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageToColorEnableNV(VkCommandBuffer commandBuffer, VkBool32 coverageToColorEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCoverageToColorEnableNV *p = (TcP_vkCmdSetCoverageToColorEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageToColorEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageToColorEnable = coverageToColorEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageToColorEnableNV)tc_next[OP_vkCmdSetCoverageToColorEnableNV])(commandBuffer, coverageToColorEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t coverageToColorLocation; } TcP_vkCmdSetCoverageToColorLocationNV;
static void tcr_vkCmdSetCoverageToColorLocationNV(TcHdr *h) {
    TcP_vkCmdSetCoverageToColorLocationNV *p = (TcP_vkCmdSetCoverageToColorLocationNV *)h;
    ((PFN_vkCmdSetCoverageToColorLocationNV)tc_next[OP_vkCmdSetCoverageToColorLocationNV])(p->cb, p->coverageToColorLocation);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCoverageToColorLocationNV(VkCommandBuffer commandBuffer, uint32_t coverageToColorLocation) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCoverageToColorLocationNV *p = (TcP_vkCmdSetCoverageToColorLocationNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCoverageToColorLocationNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->coverageToColorLocation = coverageToColorLocation;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCoverageToColorLocationNV)tc_next[OP_vkCmdSetCoverageToColorLocationNV])(commandBuffer, coverageToColorLocation);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkCullModeFlags cullMode; } TcP_vkCmdSetCullMode;
static void tcr_vkCmdSetCullMode(TcHdr *h) {
    TcP_vkCmdSetCullMode *p = (TcP_vkCmdSetCullMode *)h;
    ((PFN_vkCmdSetCullMode)tc_next[OP_vkCmdSetCullMode])(p->cb, p->cullMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetCullMode(VkCommandBuffer commandBuffer, VkCullModeFlags cullMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetCullMode *p = (TcP_vkCmdSetCullMode *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetCullMode);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->cullMode = cullMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCullMode)tc_next[OP_vkCmdSetCullMode])(commandBuffer, cullMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; float depthBiasConstantFactor; float depthBiasClamp; float depthBiasSlopeFactor; } TcP_vkCmdSetDepthBias;
static void tcr_vkCmdSetDepthBias(TcHdr *h) {
    TcP_vkCmdSetDepthBias *p = (TcP_vkCmdSetDepthBias *)h;
    ((PFN_vkCmdSetDepthBias)tc_next[OP_vkCmdSetDepthBias])(p->cb, p->depthBiasConstantFactor, p->depthBiasClamp, p->depthBiasSlopeFactor);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthBias(VkCommandBuffer commandBuffer, float depthBiasConstantFactor, float depthBiasClamp, float depthBiasSlopeFactor) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthBias *p = (TcP_vkCmdSetDepthBias *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthBias);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthBiasConstantFactor = depthBiasConstantFactor;
    p->depthBiasClamp = depthBiasClamp;
    p->depthBiasSlopeFactor = depthBiasSlopeFactor;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthBias)tc_next[OP_vkCmdSetDepthBias])(commandBuffer, depthBiasConstantFactor, depthBiasClamp, depthBiasSlopeFactor);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDepthBiasInfoEXT *pDepthBiasInfo; } TcP_vkCmdSetDepthBias2EXT;
static void tcr_vkCmdSetDepthBias2EXT(TcHdr *h) {
    TcP_vkCmdSetDepthBias2EXT *p = (TcP_vkCmdSetDepthBias2EXT *)h;
    ((PFN_vkCmdSetDepthBias2EXT)tc_next[OP_vkCmdSetDepthBias2EXT])(p->cb, p->pDepthBiasInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthBias2EXT(VkCommandBuffer commandBuffer, const VkDepthBiasInfoEXT* pDepthBiasInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDepthBiasInfo) { ex += TC_AL(sizeof(*pDepthBiasInfo)); k = tcx_VkDepthBiasInfoEXT(pDepthBiasInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetDepthBias2EXT *p = (TcP_vkCmdSetDepthBias2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthBias2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDepthBiasInfo) { VkDepthBiasInfoEXT *x = (VkDepthBiasInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDepthBiasInfo, sizeof *x); tcf_VkDepthBiasInfoEXT(x, pDepthBiasInfo, &cur, 1); p->pDepthBiasInfo = x; } else p->pDepthBiasInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthBias2EXT)tc_next[OP_vkCmdSetDepthBias2EXT])(commandBuffer, pDepthBiasInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthBiasEnable; } TcP_vkCmdSetDepthBiasEnable;
static void tcr_vkCmdSetDepthBiasEnable(TcHdr *h) {
    TcP_vkCmdSetDepthBiasEnable *p = (TcP_vkCmdSetDepthBiasEnable *)h;
    ((PFN_vkCmdSetDepthBiasEnable)tc_next[OP_vkCmdSetDepthBiasEnable])(p->cb, p->depthBiasEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthBiasEnable(VkCommandBuffer commandBuffer, VkBool32 depthBiasEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthBiasEnable *p = (TcP_vkCmdSetDepthBiasEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthBiasEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthBiasEnable = depthBiasEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthBiasEnable)tc_next[OP_vkCmdSetDepthBiasEnable])(commandBuffer, depthBiasEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; float minDepthBounds; float maxDepthBounds; } TcP_vkCmdSetDepthBounds;
static void tcr_vkCmdSetDepthBounds(TcHdr *h) {
    TcP_vkCmdSetDepthBounds *p = (TcP_vkCmdSetDepthBounds *)h;
    ((PFN_vkCmdSetDepthBounds)tc_next[OP_vkCmdSetDepthBounds])(p->cb, p->minDepthBounds, p->maxDepthBounds);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthBounds(VkCommandBuffer commandBuffer, float minDepthBounds, float maxDepthBounds) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthBounds *p = (TcP_vkCmdSetDepthBounds *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthBounds);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->minDepthBounds = minDepthBounds;
    p->maxDepthBounds = maxDepthBounds;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthBounds)tc_next[OP_vkCmdSetDepthBounds])(commandBuffer, minDepthBounds, maxDepthBounds);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthBoundsTestEnable; } TcP_vkCmdSetDepthBoundsTestEnable;
static void tcr_vkCmdSetDepthBoundsTestEnable(TcHdr *h) {
    TcP_vkCmdSetDepthBoundsTestEnable *p = (TcP_vkCmdSetDepthBoundsTestEnable *)h;
    ((PFN_vkCmdSetDepthBoundsTestEnable)tc_next[OP_vkCmdSetDepthBoundsTestEnable])(p->cb, p->depthBoundsTestEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthBoundsTestEnable(VkCommandBuffer commandBuffer, VkBool32 depthBoundsTestEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthBoundsTestEnable *p = (TcP_vkCmdSetDepthBoundsTestEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthBoundsTestEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthBoundsTestEnable = depthBoundsTestEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthBoundsTestEnable)tc_next[OP_vkCmdSetDepthBoundsTestEnable])(commandBuffer, depthBoundsTestEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthClampEnable; } TcP_vkCmdSetDepthClampEnableEXT;
static void tcr_vkCmdSetDepthClampEnableEXT(TcHdr *h) {
    TcP_vkCmdSetDepthClampEnableEXT *p = (TcP_vkCmdSetDepthClampEnableEXT *)h;
    ((PFN_vkCmdSetDepthClampEnableEXT)tc_next[OP_vkCmdSetDepthClampEnableEXT])(p->cb, p->depthClampEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthClampEnableEXT(VkCommandBuffer commandBuffer, VkBool32 depthClampEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthClampEnableEXT *p = (TcP_vkCmdSetDepthClampEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthClampEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthClampEnable = depthClampEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthClampEnableEXT)tc_next[OP_vkCmdSetDepthClampEnableEXT])(commandBuffer, depthClampEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDepthClampModeEXT depthClampMode; const VkDepthClampRangeEXT *pDepthClampRange; } TcP_vkCmdSetDepthClampRangeEXT;
static void tcr_vkCmdSetDepthClampRangeEXT(TcHdr *h) {
    TcP_vkCmdSetDepthClampRangeEXT *p = (TcP_vkCmdSetDepthClampRangeEXT *)h;
    ((PFN_vkCmdSetDepthClampRangeEXT)tc_next[OP_vkCmdSetDepthClampRangeEXT])(p->cb, p->depthClampMode, p->pDepthClampRange);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthClampRangeEXT(VkCommandBuffer commandBuffer, VkDepthClampModeEXT depthClampMode, const VkDepthClampRangeEXT* pDepthClampRange) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDepthClampRange) { ex += TC_AL(sizeof(*pDepthClampRange)); }
    TcP_vkCmdSetDepthClampRangeEXT *p = (TcP_vkCmdSetDepthClampRangeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthClampRangeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthClampMode = depthClampMode;
    if (pDepthClampRange) { VkDepthClampRangeEXT *x = (VkDepthClampRangeEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDepthClampRange, sizeof *x); p->pDepthClampRange = x; } else p->pDepthClampRange = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthClampRangeEXT)tc_next[OP_vkCmdSetDepthClampRangeEXT])(commandBuffer, depthClampMode, pDepthClampRange);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthClipEnable; } TcP_vkCmdSetDepthClipEnableEXT;
static void tcr_vkCmdSetDepthClipEnableEXT(TcHdr *h) {
    TcP_vkCmdSetDepthClipEnableEXT *p = (TcP_vkCmdSetDepthClipEnableEXT *)h;
    ((PFN_vkCmdSetDepthClipEnableEXT)tc_next[OP_vkCmdSetDepthClipEnableEXT])(p->cb, p->depthClipEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthClipEnableEXT(VkCommandBuffer commandBuffer, VkBool32 depthClipEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthClipEnableEXT *p = (TcP_vkCmdSetDepthClipEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthClipEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthClipEnable = depthClipEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthClipEnableEXT)tc_next[OP_vkCmdSetDepthClipEnableEXT])(commandBuffer, depthClipEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 negativeOneToOne; } TcP_vkCmdSetDepthClipNegativeOneToOneEXT;
static void tcr_vkCmdSetDepthClipNegativeOneToOneEXT(TcHdr *h) {
    TcP_vkCmdSetDepthClipNegativeOneToOneEXT *p = (TcP_vkCmdSetDepthClipNegativeOneToOneEXT *)h;
    ((PFN_vkCmdSetDepthClipNegativeOneToOneEXT)tc_next[OP_vkCmdSetDepthClipNegativeOneToOneEXT])(p->cb, p->negativeOneToOne);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthClipNegativeOneToOneEXT(VkCommandBuffer commandBuffer, VkBool32 negativeOneToOne) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthClipNegativeOneToOneEXT *p = (TcP_vkCmdSetDepthClipNegativeOneToOneEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthClipNegativeOneToOneEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->negativeOneToOne = negativeOneToOne;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthClipNegativeOneToOneEXT)tc_next[OP_vkCmdSetDepthClipNegativeOneToOneEXT])(commandBuffer, negativeOneToOne);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkCompareOp depthCompareOp; } TcP_vkCmdSetDepthCompareOp;
static void tcr_vkCmdSetDepthCompareOp(TcHdr *h) {
    TcP_vkCmdSetDepthCompareOp *p = (TcP_vkCmdSetDepthCompareOp *)h;
    ((PFN_vkCmdSetDepthCompareOp)tc_next[OP_vkCmdSetDepthCompareOp])(p->cb, p->depthCompareOp);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthCompareOp(VkCommandBuffer commandBuffer, VkCompareOp depthCompareOp) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthCompareOp *p = (TcP_vkCmdSetDepthCompareOp *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthCompareOp);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthCompareOp = depthCompareOp;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthCompareOp)tc_next[OP_vkCmdSetDepthCompareOp])(commandBuffer, depthCompareOp);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthTestEnable; } TcP_vkCmdSetDepthTestEnable;
static void tcr_vkCmdSetDepthTestEnable(TcHdr *h) {
    TcP_vkCmdSetDepthTestEnable *p = (TcP_vkCmdSetDepthTestEnable *)h;
    ((PFN_vkCmdSetDepthTestEnable)tc_next[OP_vkCmdSetDepthTestEnable])(p->cb, p->depthTestEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthTestEnable(VkCommandBuffer commandBuffer, VkBool32 depthTestEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthTestEnable *p = (TcP_vkCmdSetDepthTestEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthTestEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthTestEnable = depthTestEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthTestEnable)tc_next[OP_vkCmdSetDepthTestEnable])(commandBuffer, depthTestEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 depthWriteEnable; } TcP_vkCmdSetDepthWriteEnable;
static void tcr_vkCmdSetDepthWriteEnable(TcHdr *h) {
    TcP_vkCmdSetDepthWriteEnable *p = (TcP_vkCmdSetDepthWriteEnable *)h;
    ((PFN_vkCmdSetDepthWriteEnable)tc_next[OP_vkCmdSetDepthWriteEnable])(p->cb, p->depthWriteEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDepthWriteEnable(VkCommandBuffer commandBuffer, VkBool32 depthWriteEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDepthWriteEnable *p = (TcP_vkCmdSetDepthWriteEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDepthWriteEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->depthWriteEnable = depthWriteEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDepthWriteEnable)tc_next[OP_vkCmdSetDepthWriteEnable])(commandBuffer, depthWriteEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkSetDescriptorBufferOffsetsInfoEXT *pSetDescriptorBufferOffsetsInfo; } TcP_vkCmdSetDescriptorBufferOffsets2EXT;
static void tcr_vkCmdSetDescriptorBufferOffsets2EXT(TcHdr *h) {
    TcP_vkCmdSetDescriptorBufferOffsets2EXT *p = (TcP_vkCmdSetDescriptorBufferOffsets2EXT *)h;
    ((PFN_vkCmdSetDescriptorBufferOffsets2EXT)tc_next[OP_vkCmdSetDescriptorBufferOffsets2EXT])(p->cb, p->pSetDescriptorBufferOffsetsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDescriptorBufferOffsets2EXT(VkCommandBuffer commandBuffer, const VkSetDescriptorBufferOffsetsInfoEXT* pSetDescriptorBufferOffsetsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pSetDescriptorBufferOffsetsInfo) { ex += TC_AL(sizeof(*pSetDescriptorBufferOffsetsInfo)); k = tcx_VkSetDescriptorBufferOffsetsInfoEXT(pSetDescriptorBufferOffsetsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetDescriptorBufferOffsets2EXT *p = (TcP_vkCmdSetDescriptorBufferOffsets2EXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDescriptorBufferOffsets2EXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pSetDescriptorBufferOffsetsInfo) { VkSetDescriptorBufferOffsetsInfoEXT *x = (VkSetDescriptorBufferOffsetsInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSetDescriptorBufferOffsetsInfo, sizeof *x); tcf_VkSetDescriptorBufferOffsetsInfoEXT(x, pSetDescriptorBufferOffsetsInfo, &cur, 1); p->pSetDescriptorBufferOffsetsInfo = x; } else p->pSetDescriptorBufferOffsetsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDescriptorBufferOffsets2EXT)tc_next[OP_vkCmdSetDescriptorBufferOffsets2EXT])(commandBuffer, pSetDescriptorBufferOffsetsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipelineLayout layout; uint32_t firstSet; uint32_t setCount; const uint32_t *pBufferIndices; const VkDeviceSize *pOffsets; } TcP_vkCmdSetDescriptorBufferOffsetsEXT;
static void tcr_vkCmdSetDescriptorBufferOffsetsEXT(TcHdr *h) {
    TcP_vkCmdSetDescriptorBufferOffsetsEXT *p = (TcP_vkCmdSetDescriptorBufferOffsetsEXT *)h;
    ((PFN_vkCmdSetDescriptorBufferOffsetsEXT)tc_next[OP_vkCmdSetDescriptorBufferOffsetsEXT])(p->cb, p->pipelineBindPoint, p->layout, p->firstSet, p->setCount, p->pBufferIndices, p->pOffsets);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDescriptorBufferOffsetsEXT(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipelineLayout layout, uint32_t firstSet, uint32_t setCount, const uint32_t* pBufferIndices, const VkDeviceSize* pOffsets) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pBufferIndices && setCount) { ex += TC_AL(sizeof(*pBufferIndices) * (size_t)setCount); }
    if (pOffsets && setCount) { ex += TC_AL(sizeof(*pOffsets) * (size_t)setCount); }
    TcP_vkCmdSetDescriptorBufferOffsetsEXT *p = (TcP_vkCmdSetDescriptorBufferOffsetsEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDescriptorBufferOffsetsEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->layout = layout;
    p->firstSet = firstSet;
    p->setCount = setCount;
    if (pBufferIndices && setCount) { uint32_t *x = (uint32_t *)cur; size_t b = sizeof(*x) * (size_t)setCount; cur += TC_AL(b); memcpy(x, pBufferIndices, b); p->pBufferIndices = x; } else p->pBufferIndices = NULL;
    if (pOffsets && setCount) { VkDeviceSize *x = (VkDeviceSize *)cur; size_t b = sizeof(*x) * (size_t)setCount; cur += TC_AL(b); memcpy(x, pOffsets, b); p->pOffsets = x; } else p->pOffsets = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDescriptorBufferOffsetsEXT)tc_next[OP_vkCmdSetDescriptorBufferOffsetsEXT])(commandBuffer, pipelineBindPoint, layout, firstSet, setCount, pBufferIndices, pOffsets);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t deviceMask; } TcP_vkCmdSetDeviceMask;
static void tcr_vkCmdSetDeviceMask(TcHdr *h) {
    TcP_vkCmdSetDeviceMask *p = (TcP_vkCmdSetDeviceMask *)h;
    ((PFN_vkCmdSetDeviceMask)tc_next[OP_vkCmdSetDeviceMask])(p->cb, p->deviceMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDeviceMask(VkCommandBuffer commandBuffer, uint32_t deviceMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDeviceMask *p = (TcP_vkCmdSetDeviceMask *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDeviceMask);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->deviceMask = deviceMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDeviceMask)tc_next[OP_vkCmdSetDeviceMask])(commandBuffer, deviceMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstDiscardRectangle; uint32_t discardRectangleCount; const VkRect2D *pDiscardRectangles; } TcP_vkCmdSetDiscardRectangleEXT;
static void tcr_vkCmdSetDiscardRectangleEXT(TcHdr *h) {
    TcP_vkCmdSetDiscardRectangleEXT *p = (TcP_vkCmdSetDiscardRectangleEXT *)h;
    ((PFN_vkCmdSetDiscardRectangleEXT)tc_next[OP_vkCmdSetDiscardRectangleEXT])(p->cb, p->firstDiscardRectangle, p->discardRectangleCount, p->pDiscardRectangles);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDiscardRectangleEXT(VkCommandBuffer commandBuffer, uint32_t firstDiscardRectangle, uint32_t discardRectangleCount, const VkRect2D* pDiscardRectangles) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDiscardRectangles && discardRectangleCount) { ex += TC_AL(sizeof(*pDiscardRectangles) * (size_t)discardRectangleCount); }
    TcP_vkCmdSetDiscardRectangleEXT *p = (TcP_vkCmdSetDiscardRectangleEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDiscardRectangleEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstDiscardRectangle = firstDiscardRectangle;
    p->discardRectangleCount = discardRectangleCount;
    if (pDiscardRectangles && discardRectangleCount) { VkRect2D *x = (VkRect2D *)cur; size_t b = sizeof(*x) * (size_t)discardRectangleCount; cur += TC_AL(b); memcpy(x, pDiscardRectangles, b); p->pDiscardRectangles = x; } else p->pDiscardRectangles = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDiscardRectangleEXT)tc_next[OP_vkCmdSetDiscardRectangleEXT])(commandBuffer, firstDiscardRectangle, discardRectangleCount, pDiscardRectangles);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 discardRectangleEnable; } TcP_vkCmdSetDiscardRectangleEnableEXT;
static void tcr_vkCmdSetDiscardRectangleEnableEXT(TcHdr *h) {
    TcP_vkCmdSetDiscardRectangleEnableEXT *p = (TcP_vkCmdSetDiscardRectangleEnableEXT *)h;
    ((PFN_vkCmdSetDiscardRectangleEnableEXT)tc_next[OP_vkCmdSetDiscardRectangleEnableEXT])(p->cb, p->discardRectangleEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDiscardRectangleEnableEXT(VkCommandBuffer commandBuffer, VkBool32 discardRectangleEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDiscardRectangleEnableEXT *p = (TcP_vkCmdSetDiscardRectangleEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDiscardRectangleEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->discardRectangleEnable = discardRectangleEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDiscardRectangleEnableEXT)tc_next[OP_vkCmdSetDiscardRectangleEnableEXT])(commandBuffer, discardRectangleEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDiscardRectangleModeEXT discardRectangleMode; } TcP_vkCmdSetDiscardRectangleModeEXT;
static void tcr_vkCmdSetDiscardRectangleModeEXT(TcHdr *h) {
    TcP_vkCmdSetDiscardRectangleModeEXT *p = (TcP_vkCmdSetDiscardRectangleModeEXT *)h;
    ((PFN_vkCmdSetDiscardRectangleModeEXT)tc_next[OP_vkCmdSetDiscardRectangleModeEXT])(p->cb, p->discardRectangleMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDiscardRectangleModeEXT(VkCommandBuffer commandBuffer, VkDiscardRectangleModeEXT discardRectangleMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetDiscardRectangleModeEXT *p = (TcP_vkCmdSetDiscardRectangleModeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDiscardRectangleModeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->discardRectangleMode = discardRectangleMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDiscardRectangleModeEXT)tc_next[OP_vkCmdSetDiscardRectangleModeEXT])(commandBuffer, discardRectangleMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDispatchParametersARM *pDispatchParameters; } TcP_vkCmdSetDispatchParametersARM;
static void tcr_vkCmdSetDispatchParametersARM(TcHdr *h) {
    TcP_vkCmdSetDispatchParametersARM *p = (TcP_vkCmdSetDispatchParametersARM *)h;
    ((PFN_vkCmdSetDispatchParametersARM)tc_next[OP_vkCmdSetDispatchParametersARM])(p->cb, p->pDispatchParameters);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetDispatchParametersARM(VkCommandBuffer commandBuffer, const VkDispatchParametersARM* pDispatchParameters) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDispatchParameters) { ex += TC_AL(sizeof(*pDispatchParameters)); k = tcx_VkDispatchParametersARM(pDispatchParameters, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetDispatchParametersARM *p = (TcP_vkCmdSetDispatchParametersARM *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetDispatchParametersARM);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDispatchParameters) { VkDispatchParametersARM *x = (VkDispatchParametersARM *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDispatchParameters, sizeof *x); tcf_VkDispatchParametersARM(x, pDispatchParameters, &cur, 1); p->pDispatchParameters = x; } else p->pDispatchParameters = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetDispatchParametersARM)tc_next[OP_vkCmdSetDispatchParametersARM])(commandBuffer, pDispatchParameters);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkEvent event; VkPipelineStageFlags stageMask; } TcP_vkCmdSetEvent;
static void tcr_vkCmdSetEvent(TcHdr *h) {
    TcP_vkCmdSetEvent *p = (TcP_vkCmdSetEvent *)h;
    ((PFN_vkCmdSetEvent)tc_next[OP_vkCmdSetEvent])(p->cb, p->event, p->stageMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetEvent(VkCommandBuffer commandBuffer, VkEvent event, VkPipelineStageFlags stageMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetEvent *p = (TcP_vkCmdSetEvent *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetEvent);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->event = event;
    p->stageMask = stageMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetEvent)tc_next[OP_vkCmdSetEvent])(commandBuffer, event, stageMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkEvent event; const VkDependencyInfo *pDependencyInfo; } TcP_vkCmdSetEvent2;
static void tcr_vkCmdSetEvent2(TcHdr *h) {
    TcP_vkCmdSetEvent2 *p = (TcP_vkCmdSetEvent2 *)h;
    ((PFN_vkCmdSetEvent2)tc_next[OP_vkCmdSetEvent2])(p->cb, p->event, p->pDependencyInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetEvent2(VkCommandBuffer commandBuffer, VkEvent event, const VkDependencyInfo* pDependencyInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDependencyInfo) { ex += TC_AL(sizeof(*pDependencyInfo)); k = tcx_VkDependencyInfo(pDependencyInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetEvent2 *p = (TcP_vkCmdSetEvent2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetEvent2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->event = event;
    if (pDependencyInfo) { VkDependencyInfo *x = (VkDependencyInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDependencyInfo, sizeof *x); tcf_VkDependencyInfo(x, pDependencyInfo, &cur, 1); p->pDependencyInfo = x; } else p->pDependencyInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetEvent2)tc_next[OP_vkCmdSetEvent2])(commandBuffer, event, pDependencyInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstExclusiveScissor; uint32_t exclusiveScissorCount; const VkBool32 *pExclusiveScissorEnables; } TcP_vkCmdSetExclusiveScissorEnableNV;
static void tcr_vkCmdSetExclusiveScissorEnableNV(TcHdr *h) {
    TcP_vkCmdSetExclusiveScissorEnableNV *p = (TcP_vkCmdSetExclusiveScissorEnableNV *)h;
    ((PFN_vkCmdSetExclusiveScissorEnableNV)tc_next[OP_vkCmdSetExclusiveScissorEnableNV])(p->cb, p->firstExclusiveScissor, p->exclusiveScissorCount, p->pExclusiveScissorEnables);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetExclusiveScissorEnableNV(VkCommandBuffer commandBuffer, uint32_t firstExclusiveScissor, uint32_t exclusiveScissorCount, const VkBool32* pExclusiveScissorEnables) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pExclusiveScissorEnables && exclusiveScissorCount) { ex += TC_AL(sizeof(*pExclusiveScissorEnables) * (size_t)exclusiveScissorCount); }
    TcP_vkCmdSetExclusiveScissorEnableNV *p = (TcP_vkCmdSetExclusiveScissorEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetExclusiveScissorEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstExclusiveScissor = firstExclusiveScissor;
    p->exclusiveScissorCount = exclusiveScissorCount;
    if (pExclusiveScissorEnables && exclusiveScissorCount) { VkBool32 *x = (VkBool32 *)cur; size_t b = sizeof(*x) * (size_t)exclusiveScissorCount; cur += TC_AL(b); memcpy(x, pExclusiveScissorEnables, b); p->pExclusiveScissorEnables = x; } else p->pExclusiveScissorEnables = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetExclusiveScissorEnableNV)tc_next[OP_vkCmdSetExclusiveScissorEnableNV])(commandBuffer, firstExclusiveScissor, exclusiveScissorCount, pExclusiveScissorEnables);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstExclusiveScissor; uint32_t exclusiveScissorCount; const VkRect2D *pExclusiveScissors; } TcP_vkCmdSetExclusiveScissorNV;
static void tcr_vkCmdSetExclusiveScissorNV(TcHdr *h) {
    TcP_vkCmdSetExclusiveScissorNV *p = (TcP_vkCmdSetExclusiveScissorNV *)h;
    ((PFN_vkCmdSetExclusiveScissorNV)tc_next[OP_vkCmdSetExclusiveScissorNV])(p->cb, p->firstExclusiveScissor, p->exclusiveScissorCount, p->pExclusiveScissors);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetExclusiveScissorNV(VkCommandBuffer commandBuffer, uint32_t firstExclusiveScissor, uint32_t exclusiveScissorCount, const VkRect2D* pExclusiveScissors) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pExclusiveScissors && exclusiveScissorCount) { ex += TC_AL(sizeof(*pExclusiveScissors) * (size_t)exclusiveScissorCount); }
    TcP_vkCmdSetExclusiveScissorNV *p = (TcP_vkCmdSetExclusiveScissorNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetExclusiveScissorNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstExclusiveScissor = firstExclusiveScissor;
    p->exclusiveScissorCount = exclusiveScissorCount;
    if (pExclusiveScissors && exclusiveScissorCount) { VkRect2D *x = (VkRect2D *)cur; size_t b = sizeof(*x) * (size_t)exclusiveScissorCount; cur += TC_AL(b); memcpy(x, pExclusiveScissors, b); p->pExclusiveScissors = x; } else p->pExclusiveScissors = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetExclusiveScissorNV)tc_next[OP_vkCmdSetExclusiveScissorNV])(commandBuffer, firstExclusiveScissor, exclusiveScissorCount, pExclusiveScissors);
}
typedef struct { TcHdr h; VkCommandBuffer cb; float extraPrimitiveOverestimationSize; } TcP_vkCmdSetExtraPrimitiveOverestimationSizeEXT;
static void tcr_vkCmdSetExtraPrimitiveOverestimationSizeEXT(TcHdr *h) {
    TcP_vkCmdSetExtraPrimitiveOverestimationSizeEXT *p = (TcP_vkCmdSetExtraPrimitiveOverestimationSizeEXT *)h;
    ((PFN_vkCmdSetExtraPrimitiveOverestimationSizeEXT)tc_next[OP_vkCmdSetExtraPrimitiveOverestimationSizeEXT])(p->cb, p->extraPrimitiveOverestimationSize);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetExtraPrimitiveOverestimationSizeEXT(VkCommandBuffer commandBuffer, float extraPrimitiveOverestimationSize) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetExtraPrimitiveOverestimationSizeEXT *p = (TcP_vkCmdSetExtraPrimitiveOverestimationSizeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetExtraPrimitiveOverestimationSizeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->extraPrimitiveOverestimationSize = extraPrimitiveOverestimationSize;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetExtraPrimitiveOverestimationSizeEXT)tc_next[OP_vkCmdSetExtraPrimitiveOverestimationSizeEXT])(commandBuffer, extraPrimitiveOverestimationSize);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkFragmentShadingRateNV shadingRate; VkFragmentShadingRateCombinerOpKHR combinerOps[2]; } TcP_vkCmdSetFragmentShadingRateEnumNV;
static void tcr_vkCmdSetFragmentShadingRateEnumNV(TcHdr *h) {
    TcP_vkCmdSetFragmentShadingRateEnumNV *p = (TcP_vkCmdSetFragmentShadingRateEnumNV *)h;
    ((PFN_vkCmdSetFragmentShadingRateEnumNV)tc_next[OP_vkCmdSetFragmentShadingRateEnumNV])(p->cb, p->shadingRate, p->combinerOps);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetFragmentShadingRateEnumNV(VkCommandBuffer commandBuffer, VkFragmentShadingRateNV shadingRate, const VkFragmentShadingRateCombinerOpKHR combinerOps[2]) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetFragmentShadingRateEnumNV *p = (TcP_vkCmdSetFragmentShadingRateEnumNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetFragmentShadingRateEnumNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->shadingRate = shadingRate;
    memcpy(p->combinerOps, combinerOps, sizeof p->combinerOps);
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetFragmentShadingRateEnumNV)tc_next[OP_vkCmdSetFragmentShadingRateEnumNV])(commandBuffer, shadingRate, combinerOps);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkExtent2D *pFragmentSize; VkFragmentShadingRateCombinerOpKHR combinerOps[2]; } TcP_vkCmdSetFragmentShadingRateKHR;
static void tcr_vkCmdSetFragmentShadingRateKHR(TcHdr *h) {
    TcP_vkCmdSetFragmentShadingRateKHR *p = (TcP_vkCmdSetFragmentShadingRateKHR *)h;
    ((PFN_vkCmdSetFragmentShadingRateKHR)tc_next[OP_vkCmdSetFragmentShadingRateKHR])(p->cb, p->pFragmentSize, p->combinerOps);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetFragmentShadingRateKHR(VkCommandBuffer commandBuffer, const VkExtent2D* pFragmentSize, const VkFragmentShadingRateCombinerOpKHR combinerOps[2]) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pFragmentSize) { ex += TC_AL(sizeof(*pFragmentSize)); }
    TcP_vkCmdSetFragmentShadingRateKHR *p = (TcP_vkCmdSetFragmentShadingRateKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetFragmentShadingRateKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pFragmentSize) { VkExtent2D *x = (VkExtent2D *)cur; cur += TC_AL(sizeof *x); memcpy(x, pFragmentSize, sizeof *x); p->pFragmentSize = x; } else p->pFragmentSize = NULL;
    memcpy(p->combinerOps, combinerOps, sizeof p->combinerOps);
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetFragmentShadingRateKHR)tc_next[OP_vkCmdSetFragmentShadingRateKHR])(commandBuffer, pFragmentSize, combinerOps);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkFrontFace frontFace; } TcP_vkCmdSetFrontFace;
static void tcr_vkCmdSetFrontFace(TcHdr *h) {
    TcP_vkCmdSetFrontFace *p = (TcP_vkCmdSetFrontFace *)h;
    ((PFN_vkCmdSetFrontFace)tc_next[OP_vkCmdSetFrontFace])(p->cb, p->frontFace);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetFrontFace(VkCommandBuffer commandBuffer, VkFrontFace frontFace) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetFrontFace *p = (TcP_vkCmdSetFrontFace *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetFrontFace);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->frontFace = frontFace;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetFrontFace)tc_next[OP_vkCmdSetFrontFace])(commandBuffer, frontFace);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkLineRasterizationModeEXT lineRasterizationMode; } TcP_vkCmdSetLineRasterizationModeEXT;
static void tcr_vkCmdSetLineRasterizationModeEXT(TcHdr *h) {
    TcP_vkCmdSetLineRasterizationModeEXT *p = (TcP_vkCmdSetLineRasterizationModeEXT *)h;
    ((PFN_vkCmdSetLineRasterizationModeEXT)tc_next[OP_vkCmdSetLineRasterizationModeEXT])(p->cb, p->lineRasterizationMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLineRasterizationModeEXT(VkCommandBuffer commandBuffer, VkLineRasterizationModeEXT lineRasterizationMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLineRasterizationModeEXT *p = (TcP_vkCmdSetLineRasterizationModeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLineRasterizationModeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->lineRasterizationMode = lineRasterizationMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLineRasterizationModeEXT)tc_next[OP_vkCmdSetLineRasterizationModeEXT])(commandBuffer, lineRasterizationMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t lineStippleFactor; uint16_t lineStipplePattern; } TcP_vkCmdSetLineStipple;
static void tcr_vkCmdSetLineStipple(TcHdr *h) {
    TcP_vkCmdSetLineStipple *p = (TcP_vkCmdSetLineStipple *)h;
    ((PFN_vkCmdSetLineStipple)tc_next[OP_vkCmdSetLineStipple])(p->cb, p->lineStippleFactor, p->lineStipplePattern);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLineStipple(VkCommandBuffer commandBuffer, uint32_t lineStippleFactor, uint16_t lineStipplePattern) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLineStipple *p = (TcP_vkCmdSetLineStipple *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLineStipple);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->lineStippleFactor = lineStippleFactor;
    p->lineStipplePattern = lineStipplePattern;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLineStipple)tc_next[OP_vkCmdSetLineStipple])(commandBuffer, lineStippleFactor, lineStipplePattern);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 stippledLineEnable; } TcP_vkCmdSetLineStippleEnableEXT;
static void tcr_vkCmdSetLineStippleEnableEXT(TcHdr *h) {
    TcP_vkCmdSetLineStippleEnableEXT *p = (TcP_vkCmdSetLineStippleEnableEXT *)h;
    ((PFN_vkCmdSetLineStippleEnableEXT)tc_next[OP_vkCmdSetLineStippleEnableEXT])(p->cb, p->stippledLineEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLineStippleEnableEXT(VkCommandBuffer commandBuffer, VkBool32 stippledLineEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLineStippleEnableEXT *p = (TcP_vkCmdSetLineStippleEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLineStippleEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->stippledLineEnable = stippledLineEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLineStippleEnableEXT)tc_next[OP_vkCmdSetLineStippleEnableEXT])(commandBuffer, stippledLineEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; float lineWidth; } TcP_vkCmdSetLineWidth;
static void tcr_vkCmdSetLineWidth(TcHdr *h) {
    TcP_vkCmdSetLineWidth *p = (TcP_vkCmdSetLineWidth *)h;
    ((PFN_vkCmdSetLineWidth)tc_next[OP_vkCmdSetLineWidth])(p->cb, p->lineWidth);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLineWidth(VkCommandBuffer commandBuffer, float lineWidth) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLineWidth *p = (TcP_vkCmdSetLineWidth *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLineWidth);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->lineWidth = lineWidth;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLineWidth)tc_next[OP_vkCmdSetLineWidth])(commandBuffer, lineWidth);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkLogicOp logicOp; } TcP_vkCmdSetLogicOpEXT;
static void tcr_vkCmdSetLogicOpEXT(TcHdr *h) {
    TcP_vkCmdSetLogicOpEXT *p = (TcP_vkCmdSetLogicOpEXT *)h;
    ((PFN_vkCmdSetLogicOpEXT)tc_next[OP_vkCmdSetLogicOpEXT])(p->cb, p->logicOp);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLogicOpEXT(VkCommandBuffer commandBuffer, VkLogicOp logicOp) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLogicOpEXT *p = (TcP_vkCmdSetLogicOpEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLogicOpEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->logicOp = logicOp;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLogicOpEXT)tc_next[OP_vkCmdSetLogicOpEXT])(commandBuffer, logicOp);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 logicOpEnable; } TcP_vkCmdSetLogicOpEnableEXT;
static void tcr_vkCmdSetLogicOpEnableEXT(TcHdr *h) {
    TcP_vkCmdSetLogicOpEnableEXT *p = (TcP_vkCmdSetLogicOpEnableEXT *)h;
    ((PFN_vkCmdSetLogicOpEnableEXT)tc_next[OP_vkCmdSetLogicOpEnableEXT])(p->cb, p->logicOpEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetLogicOpEnableEXT(VkCommandBuffer commandBuffer, VkBool32 logicOpEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetLogicOpEnableEXT *p = (TcP_vkCmdSetLogicOpEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetLogicOpEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->logicOpEnable = logicOpEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetLogicOpEnableEXT)tc_next[OP_vkCmdSetLogicOpEnableEXT])(commandBuffer, logicOpEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t patchControlPoints; } TcP_vkCmdSetPatchControlPointsEXT;
static void tcr_vkCmdSetPatchControlPointsEXT(TcHdr *h) {
    TcP_vkCmdSetPatchControlPointsEXT *p = (TcP_vkCmdSetPatchControlPointsEXT *)h;
    ((PFN_vkCmdSetPatchControlPointsEXT)tc_next[OP_vkCmdSetPatchControlPointsEXT])(p->cb, p->patchControlPoints);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetPatchControlPointsEXT(VkCommandBuffer commandBuffer, uint32_t patchControlPoints) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetPatchControlPointsEXT *p = (TcP_vkCmdSetPatchControlPointsEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetPatchControlPointsEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->patchControlPoints = patchControlPoints;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetPatchControlPointsEXT)tc_next[OP_vkCmdSetPatchControlPointsEXT])(commandBuffer, patchControlPoints);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPolygonMode polygonMode; } TcP_vkCmdSetPolygonModeEXT;
static void tcr_vkCmdSetPolygonModeEXT(TcHdr *h) {
    TcP_vkCmdSetPolygonModeEXT *p = (TcP_vkCmdSetPolygonModeEXT *)h;
    ((PFN_vkCmdSetPolygonModeEXT)tc_next[OP_vkCmdSetPolygonModeEXT])(p->cb, p->polygonMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetPolygonModeEXT(VkCommandBuffer commandBuffer, VkPolygonMode polygonMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetPolygonModeEXT *p = (TcP_vkCmdSetPolygonModeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetPolygonModeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->polygonMode = polygonMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetPolygonModeEXT)tc_next[OP_vkCmdSetPolygonModeEXT])(commandBuffer, polygonMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 primitiveRestartEnable; } TcP_vkCmdSetPrimitiveRestartEnable;
static void tcr_vkCmdSetPrimitiveRestartEnable(TcHdr *h) {
    TcP_vkCmdSetPrimitiveRestartEnable *p = (TcP_vkCmdSetPrimitiveRestartEnable *)h;
    ((PFN_vkCmdSetPrimitiveRestartEnable)tc_next[OP_vkCmdSetPrimitiveRestartEnable])(p->cb, p->primitiveRestartEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetPrimitiveRestartEnable(VkCommandBuffer commandBuffer, VkBool32 primitiveRestartEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetPrimitiveRestartEnable *p = (TcP_vkCmdSetPrimitiveRestartEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetPrimitiveRestartEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->primitiveRestartEnable = primitiveRestartEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetPrimitiveRestartEnable)tc_next[OP_vkCmdSetPrimitiveRestartEnable])(commandBuffer, primitiveRestartEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t primitiveRestartIndex; } TcP_vkCmdSetPrimitiveRestartIndexEXT;
static void tcr_vkCmdSetPrimitiveRestartIndexEXT(TcHdr *h) {
    TcP_vkCmdSetPrimitiveRestartIndexEXT *p = (TcP_vkCmdSetPrimitiveRestartIndexEXT *)h;
    ((PFN_vkCmdSetPrimitiveRestartIndexEXT)tc_next[OP_vkCmdSetPrimitiveRestartIndexEXT])(p->cb, p->primitiveRestartIndex);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetPrimitiveRestartIndexEXT(VkCommandBuffer commandBuffer, uint32_t primitiveRestartIndex) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetPrimitiveRestartIndexEXT *p = (TcP_vkCmdSetPrimitiveRestartIndexEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetPrimitiveRestartIndexEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->primitiveRestartIndex = primitiveRestartIndex;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetPrimitiveRestartIndexEXT)tc_next[OP_vkCmdSetPrimitiveRestartIndexEXT])(commandBuffer, primitiveRestartIndex);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPrimitiveTopology primitiveTopology; } TcP_vkCmdSetPrimitiveTopology;
static void tcr_vkCmdSetPrimitiveTopology(TcHdr *h) {
    TcP_vkCmdSetPrimitiveTopology *p = (TcP_vkCmdSetPrimitiveTopology *)h;
    ((PFN_vkCmdSetPrimitiveTopology)tc_next[OP_vkCmdSetPrimitiveTopology])(p->cb, p->primitiveTopology);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetPrimitiveTopology(VkCommandBuffer commandBuffer, VkPrimitiveTopology primitiveTopology) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetPrimitiveTopology *p = (TcP_vkCmdSetPrimitiveTopology *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetPrimitiveTopology);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->primitiveTopology = primitiveTopology;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetPrimitiveTopology)tc_next[OP_vkCmdSetPrimitiveTopology])(commandBuffer, primitiveTopology);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkProvokingVertexModeEXT provokingVertexMode; } TcP_vkCmdSetProvokingVertexModeEXT;
static void tcr_vkCmdSetProvokingVertexModeEXT(TcHdr *h) {
    TcP_vkCmdSetProvokingVertexModeEXT *p = (TcP_vkCmdSetProvokingVertexModeEXT *)h;
    ((PFN_vkCmdSetProvokingVertexModeEXT)tc_next[OP_vkCmdSetProvokingVertexModeEXT])(p->cb, p->provokingVertexMode);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetProvokingVertexModeEXT(VkCommandBuffer commandBuffer, VkProvokingVertexModeEXT provokingVertexMode) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetProvokingVertexModeEXT *p = (TcP_vkCmdSetProvokingVertexModeEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetProvokingVertexModeEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->provokingVertexMode = provokingVertexMode;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetProvokingVertexModeEXT)tc_next[OP_vkCmdSetProvokingVertexModeEXT])(commandBuffer, provokingVertexMode);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkSampleCountFlagBits rasterizationSamples; } TcP_vkCmdSetRasterizationSamplesEXT;
static void tcr_vkCmdSetRasterizationSamplesEXT(TcHdr *h) {
    TcP_vkCmdSetRasterizationSamplesEXT *p = (TcP_vkCmdSetRasterizationSamplesEXT *)h;
    ((PFN_vkCmdSetRasterizationSamplesEXT)tc_next[OP_vkCmdSetRasterizationSamplesEXT])(p->cb, p->rasterizationSamples);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRasterizationSamplesEXT(VkCommandBuffer commandBuffer, VkSampleCountFlagBits rasterizationSamples) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetRasterizationSamplesEXT *p = (TcP_vkCmdSetRasterizationSamplesEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRasterizationSamplesEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->rasterizationSamples = rasterizationSamples;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRasterizationSamplesEXT)tc_next[OP_vkCmdSetRasterizationSamplesEXT])(commandBuffer, rasterizationSamples);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t rasterizationStream; } TcP_vkCmdSetRasterizationStreamEXT;
static void tcr_vkCmdSetRasterizationStreamEXT(TcHdr *h) {
    TcP_vkCmdSetRasterizationStreamEXT *p = (TcP_vkCmdSetRasterizationStreamEXT *)h;
    ((PFN_vkCmdSetRasterizationStreamEXT)tc_next[OP_vkCmdSetRasterizationStreamEXT])(p->cb, p->rasterizationStream);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRasterizationStreamEXT(VkCommandBuffer commandBuffer, uint32_t rasterizationStream) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetRasterizationStreamEXT *p = (TcP_vkCmdSetRasterizationStreamEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRasterizationStreamEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->rasterizationStream = rasterizationStream;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRasterizationStreamEXT)tc_next[OP_vkCmdSetRasterizationStreamEXT])(commandBuffer, rasterizationStream);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 rasterizerDiscardEnable; } TcP_vkCmdSetRasterizerDiscardEnable;
static void tcr_vkCmdSetRasterizerDiscardEnable(TcHdr *h) {
    TcP_vkCmdSetRasterizerDiscardEnable *p = (TcP_vkCmdSetRasterizerDiscardEnable *)h;
    ((PFN_vkCmdSetRasterizerDiscardEnable)tc_next[OP_vkCmdSetRasterizerDiscardEnable])(p->cb, p->rasterizerDiscardEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRasterizerDiscardEnable(VkCommandBuffer commandBuffer, VkBool32 rasterizerDiscardEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetRasterizerDiscardEnable *p = (TcP_vkCmdSetRasterizerDiscardEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRasterizerDiscardEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->rasterizerDiscardEnable = rasterizerDiscardEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRasterizerDiscardEnable)tc_next[OP_vkCmdSetRasterizerDiscardEnable])(commandBuffer, rasterizerDiscardEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t pipelineStackSize; } TcP_vkCmdSetRayTracingPipelineStackSizeKHR;
static void tcr_vkCmdSetRayTracingPipelineStackSizeKHR(TcHdr *h) {
    TcP_vkCmdSetRayTracingPipelineStackSizeKHR *p = (TcP_vkCmdSetRayTracingPipelineStackSizeKHR *)h;
    ((PFN_vkCmdSetRayTracingPipelineStackSizeKHR)tc_next[OP_vkCmdSetRayTracingPipelineStackSizeKHR])(p->cb, p->pipelineStackSize);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRayTracingPipelineStackSizeKHR(VkCommandBuffer commandBuffer, uint32_t pipelineStackSize) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetRayTracingPipelineStackSizeKHR *p = (TcP_vkCmdSetRayTracingPipelineStackSizeKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRayTracingPipelineStackSizeKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineStackSize = pipelineStackSize;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRayTracingPipelineStackSizeKHR)tc_next[OP_vkCmdSetRayTracingPipelineStackSizeKHR])(commandBuffer, pipelineStackSize);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderingAttachmentLocationInfo *pLocationInfo; } TcP_vkCmdSetRenderingAttachmentLocations;
static void tcr_vkCmdSetRenderingAttachmentLocations(TcHdr *h) {
    TcP_vkCmdSetRenderingAttachmentLocations *p = (TcP_vkCmdSetRenderingAttachmentLocations *)h;
    ((PFN_vkCmdSetRenderingAttachmentLocations)tc_next[OP_vkCmdSetRenderingAttachmentLocations])(p->cb, p->pLocationInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRenderingAttachmentLocations(VkCommandBuffer commandBuffer, const VkRenderingAttachmentLocationInfo* pLocationInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pLocationInfo) { ex += TC_AL(sizeof(*pLocationInfo)); k = tcx_VkRenderingAttachmentLocationInfo(pLocationInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetRenderingAttachmentLocations *p = (TcP_vkCmdSetRenderingAttachmentLocations *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRenderingAttachmentLocations);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pLocationInfo) { VkRenderingAttachmentLocationInfo *x = (VkRenderingAttachmentLocationInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pLocationInfo, sizeof *x); tcf_VkRenderingAttachmentLocationInfo(x, pLocationInfo, &cur, 1); p->pLocationInfo = x; } else p->pLocationInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRenderingAttachmentLocations)tc_next[OP_vkCmdSetRenderingAttachmentLocations])(commandBuffer, pLocationInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkRenderingInputAttachmentIndexInfo *pInputAttachmentIndexInfo; } TcP_vkCmdSetRenderingInputAttachmentIndices;
static void tcr_vkCmdSetRenderingInputAttachmentIndices(TcHdr *h) {
    TcP_vkCmdSetRenderingInputAttachmentIndices *p = (TcP_vkCmdSetRenderingInputAttachmentIndices *)h;
    ((PFN_vkCmdSetRenderingInputAttachmentIndices)tc_next[OP_vkCmdSetRenderingInputAttachmentIndices])(p->cb, p->pInputAttachmentIndexInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRenderingInputAttachmentIndices(VkCommandBuffer commandBuffer, const VkRenderingInputAttachmentIndexInfo* pInputAttachmentIndexInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInputAttachmentIndexInfo) { ex += TC_AL(sizeof(*pInputAttachmentIndexInfo)); k = tcx_VkRenderingInputAttachmentIndexInfo(pInputAttachmentIndexInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetRenderingInputAttachmentIndices *p = (TcP_vkCmdSetRenderingInputAttachmentIndices *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRenderingInputAttachmentIndices);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInputAttachmentIndexInfo) { VkRenderingInputAttachmentIndexInfo *x = (VkRenderingInputAttachmentIndexInfo *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInputAttachmentIndexInfo, sizeof *x); tcf_VkRenderingInputAttachmentIndexInfo(x, pInputAttachmentIndexInfo, &cur, 1); p->pInputAttachmentIndexInfo = x; } else p->pInputAttachmentIndexInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRenderingInputAttachmentIndices)tc_next[OP_vkCmdSetRenderingInputAttachmentIndices])(commandBuffer, pInputAttachmentIndexInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 representativeFragmentTestEnable; } TcP_vkCmdSetRepresentativeFragmentTestEnableNV;
static void tcr_vkCmdSetRepresentativeFragmentTestEnableNV(TcHdr *h) {
    TcP_vkCmdSetRepresentativeFragmentTestEnableNV *p = (TcP_vkCmdSetRepresentativeFragmentTestEnableNV *)h;
    ((PFN_vkCmdSetRepresentativeFragmentTestEnableNV)tc_next[OP_vkCmdSetRepresentativeFragmentTestEnableNV])(p->cb, p->representativeFragmentTestEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetRepresentativeFragmentTestEnableNV(VkCommandBuffer commandBuffer, VkBool32 representativeFragmentTestEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetRepresentativeFragmentTestEnableNV *p = (TcP_vkCmdSetRepresentativeFragmentTestEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetRepresentativeFragmentTestEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->representativeFragmentTestEnable = representativeFragmentTestEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetRepresentativeFragmentTestEnableNV)tc_next[OP_vkCmdSetRepresentativeFragmentTestEnableNV])(commandBuffer, representativeFragmentTestEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkSampleLocationsInfoEXT *pSampleLocationsInfo; } TcP_vkCmdSetSampleLocationsEXT;
static void tcr_vkCmdSetSampleLocationsEXT(TcHdr *h) {
    TcP_vkCmdSetSampleLocationsEXT *p = (TcP_vkCmdSetSampleLocationsEXT *)h;
    ((PFN_vkCmdSetSampleLocationsEXT)tc_next[OP_vkCmdSetSampleLocationsEXT])(p->cb, p->pSampleLocationsInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetSampleLocationsEXT(VkCommandBuffer commandBuffer, const VkSampleLocationsInfoEXT* pSampleLocationsInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pSampleLocationsInfo) { ex += TC_AL(sizeof(*pSampleLocationsInfo)); k = tcx_VkSampleLocationsInfoEXT(pSampleLocationsInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdSetSampleLocationsEXT *p = (TcP_vkCmdSetSampleLocationsEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetSampleLocationsEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pSampleLocationsInfo) { VkSampleLocationsInfoEXT *x = (VkSampleLocationsInfoEXT *)cur; cur += TC_AL(sizeof *x); memcpy(x, pSampleLocationsInfo, sizeof *x); tcf_VkSampleLocationsInfoEXT(x, pSampleLocationsInfo, &cur, 1); p->pSampleLocationsInfo = x; } else p->pSampleLocationsInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetSampleLocationsEXT)tc_next[OP_vkCmdSetSampleLocationsEXT])(commandBuffer, pSampleLocationsInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 sampleLocationsEnable; } TcP_vkCmdSetSampleLocationsEnableEXT;
static void tcr_vkCmdSetSampleLocationsEnableEXT(TcHdr *h) {
    TcP_vkCmdSetSampleLocationsEnableEXT *p = (TcP_vkCmdSetSampleLocationsEnableEXT *)h;
    ((PFN_vkCmdSetSampleLocationsEnableEXT)tc_next[OP_vkCmdSetSampleLocationsEnableEXT])(p->cb, p->sampleLocationsEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetSampleLocationsEnableEXT(VkCommandBuffer commandBuffer, VkBool32 sampleLocationsEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetSampleLocationsEnableEXT *p = (TcP_vkCmdSetSampleLocationsEnableEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetSampleLocationsEnableEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->sampleLocationsEnable = sampleLocationsEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetSampleLocationsEnableEXT)tc_next[OP_vkCmdSetSampleLocationsEnableEXT])(commandBuffer, sampleLocationsEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstScissor; uint32_t scissorCount; const VkRect2D *pScissors; } TcP_vkCmdSetScissor;
static void tcr_vkCmdSetScissor(TcHdr *h) {
    TcP_vkCmdSetScissor *p = (TcP_vkCmdSetScissor *)h;
    ((PFN_vkCmdSetScissor)tc_next[OP_vkCmdSetScissor])(p->cb, p->firstScissor, p->scissorCount, p->pScissors);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetScissor(VkCommandBuffer commandBuffer, uint32_t firstScissor, uint32_t scissorCount, const VkRect2D* pScissors) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pScissors && scissorCount) { ex += TC_AL(sizeof(*pScissors) * (size_t)scissorCount); }
    TcP_vkCmdSetScissor *p = (TcP_vkCmdSetScissor *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetScissor);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstScissor = firstScissor;
    p->scissorCount = scissorCount;
    if (pScissors && scissorCount) { VkRect2D *x = (VkRect2D *)cur; size_t b = sizeof(*x) * (size_t)scissorCount; cur += TC_AL(b); memcpy(x, pScissors, b); p->pScissors = x; } else p->pScissors = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetScissor)tc_next[OP_vkCmdSetScissor])(commandBuffer, firstScissor, scissorCount, pScissors);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t scissorCount; const VkRect2D *pScissors; } TcP_vkCmdSetScissorWithCount;
static void tcr_vkCmdSetScissorWithCount(TcHdr *h) {
    TcP_vkCmdSetScissorWithCount *p = (TcP_vkCmdSetScissorWithCount *)h;
    ((PFN_vkCmdSetScissorWithCount)tc_next[OP_vkCmdSetScissorWithCount])(p->cb, p->scissorCount, p->pScissors);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetScissorWithCount(VkCommandBuffer commandBuffer, uint32_t scissorCount, const VkRect2D* pScissors) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pScissors && scissorCount) { ex += TC_AL(sizeof(*pScissors) * (size_t)scissorCount); }
    TcP_vkCmdSetScissorWithCount *p = (TcP_vkCmdSetScissorWithCount *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetScissorWithCount);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->scissorCount = scissorCount;
    if (pScissors && scissorCount) { VkRect2D *x = (VkRect2D *)cur; size_t b = sizeof(*x) * (size_t)scissorCount; cur += TC_AL(b); memcpy(x, pScissors, b); p->pScissors = x; } else p->pScissors = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetScissorWithCount)tc_next[OP_vkCmdSetScissorWithCount])(commandBuffer, scissorCount, pScissors);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 shadingRateImageEnable; } TcP_vkCmdSetShadingRateImageEnableNV;
static void tcr_vkCmdSetShadingRateImageEnableNV(TcHdr *h) {
    TcP_vkCmdSetShadingRateImageEnableNV *p = (TcP_vkCmdSetShadingRateImageEnableNV *)h;
    ((PFN_vkCmdSetShadingRateImageEnableNV)tc_next[OP_vkCmdSetShadingRateImageEnableNV])(p->cb, p->shadingRateImageEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetShadingRateImageEnableNV(VkCommandBuffer commandBuffer, VkBool32 shadingRateImageEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetShadingRateImageEnableNV *p = (TcP_vkCmdSetShadingRateImageEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetShadingRateImageEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->shadingRateImageEnable = shadingRateImageEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetShadingRateImageEnableNV)tc_next[OP_vkCmdSetShadingRateImageEnableNV])(commandBuffer, shadingRateImageEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkStencilFaceFlags faceMask; uint32_t compareMask; } TcP_vkCmdSetStencilCompareMask;
static void tcr_vkCmdSetStencilCompareMask(TcHdr *h) {
    TcP_vkCmdSetStencilCompareMask *p = (TcP_vkCmdSetStencilCompareMask *)h;
    ((PFN_vkCmdSetStencilCompareMask)tc_next[OP_vkCmdSetStencilCompareMask])(p->cb, p->faceMask, p->compareMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetStencilCompareMask(VkCommandBuffer commandBuffer, VkStencilFaceFlags faceMask, uint32_t compareMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetStencilCompareMask *p = (TcP_vkCmdSetStencilCompareMask *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetStencilCompareMask);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->faceMask = faceMask;
    p->compareMask = compareMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetStencilCompareMask)tc_next[OP_vkCmdSetStencilCompareMask])(commandBuffer, faceMask, compareMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkStencilFaceFlags faceMask; VkStencilOp failOp; VkStencilOp passOp; VkStencilOp depthFailOp; VkCompareOp compareOp; } TcP_vkCmdSetStencilOp;
static void tcr_vkCmdSetStencilOp(TcHdr *h) {
    TcP_vkCmdSetStencilOp *p = (TcP_vkCmdSetStencilOp *)h;
    ((PFN_vkCmdSetStencilOp)tc_next[OP_vkCmdSetStencilOp])(p->cb, p->faceMask, p->failOp, p->passOp, p->depthFailOp, p->compareOp);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetStencilOp(VkCommandBuffer commandBuffer, VkStencilFaceFlags faceMask, VkStencilOp failOp, VkStencilOp passOp, VkStencilOp depthFailOp, VkCompareOp compareOp) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetStencilOp *p = (TcP_vkCmdSetStencilOp *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetStencilOp);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->faceMask = faceMask;
    p->failOp = failOp;
    p->passOp = passOp;
    p->depthFailOp = depthFailOp;
    p->compareOp = compareOp;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetStencilOp)tc_next[OP_vkCmdSetStencilOp])(commandBuffer, faceMask, failOp, passOp, depthFailOp, compareOp);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkStencilFaceFlags faceMask; uint32_t reference; } TcP_vkCmdSetStencilReference;
static void tcr_vkCmdSetStencilReference(TcHdr *h) {
    TcP_vkCmdSetStencilReference *p = (TcP_vkCmdSetStencilReference *)h;
    ((PFN_vkCmdSetStencilReference)tc_next[OP_vkCmdSetStencilReference])(p->cb, p->faceMask, p->reference);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetStencilReference(VkCommandBuffer commandBuffer, VkStencilFaceFlags faceMask, uint32_t reference) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetStencilReference *p = (TcP_vkCmdSetStencilReference *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetStencilReference);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->faceMask = faceMask;
    p->reference = reference;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetStencilReference)tc_next[OP_vkCmdSetStencilReference])(commandBuffer, faceMask, reference);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 stencilTestEnable; } TcP_vkCmdSetStencilTestEnable;
static void tcr_vkCmdSetStencilTestEnable(TcHdr *h) {
    TcP_vkCmdSetStencilTestEnable *p = (TcP_vkCmdSetStencilTestEnable *)h;
    ((PFN_vkCmdSetStencilTestEnable)tc_next[OP_vkCmdSetStencilTestEnable])(p->cb, p->stencilTestEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetStencilTestEnable(VkCommandBuffer commandBuffer, VkBool32 stencilTestEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetStencilTestEnable *p = (TcP_vkCmdSetStencilTestEnable *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetStencilTestEnable);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->stencilTestEnable = stencilTestEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetStencilTestEnable)tc_next[OP_vkCmdSetStencilTestEnable])(commandBuffer, stencilTestEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkStencilFaceFlags faceMask; uint32_t writeMask; } TcP_vkCmdSetStencilWriteMask;
static void tcr_vkCmdSetStencilWriteMask(TcHdr *h) {
    TcP_vkCmdSetStencilWriteMask *p = (TcP_vkCmdSetStencilWriteMask *)h;
    ((PFN_vkCmdSetStencilWriteMask)tc_next[OP_vkCmdSetStencilWriteMask])(p->cb, p->faceMask, p->writeMask);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetStencilWriteMask(VkCommandBuffer commandBuffer, VkStencilFaceFlags faceMask, uint32_t writeMask) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetStencilWriteMask *p = (TcP_vkCmdSetStencilWriteMask *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetStencilWriteMask);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->faceMask = faceMask;
    p->writeMask = writeMask;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetStencilWriteMask)tc_next[OP_vkCmdSetStencilWriteMask])(commandBuffer, faceMask, writeMask);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkTessellationDomainOrigin domainOrigin; } TcP_vkCmdSetTessellationDomainOriginEXT;
static void tcr_vkCmdSetTessellationDomainOriginEXT(TcHdr *h) {
    TcP_vkCmdSetTessellationDomainOriginEXT *p = (TcP_vkCmdSetTessellationDomainOriginEXT *)h;
    ((PFN_vkCmdSetTessellationDomainOriginEXT)tc_next[OP_vkCmdSetTessellationDomainOriginEXT])(p->cb, p->domainOrigin);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetTessellationDomainOriginEXT(VkCommandBuffer commandBuffer, VkTessellationDomainOrigin domainOrigin) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetTessellationDomainOriginEXT *p = (TcP_vkCmdSetTessellationDomainOriginEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetTessellationDomainOriginEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->domainOrigin = domainOrigin;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetTessellationDomainOriginEXT)tc_next[OP_vkCmdSetTessellationDomainOriginEXT])(commandBuffer, domainOrigin);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t vertexBindingDescriptionCount; const VkVertexInputBindingDescription2EXT *pVertexBindingDescriptions; uint32_t vertexAttributeDescriptionCount; const VkVertexInputAttributeDescription2EXT *pVertexAttributeDescriptions; } TcP_vkCmdSetVertexInputEXT;
static void tcr_vkCmdSetVertexInputEXT(TcHdr *h) {
    TcP_vkCmdSetVertexInputEXT *p = (TcP_vkCmdSetVertexInputEXT *)h;
    ((PFN_vkCmdSetVertexInputEXT)tc_next[OP_vkCmdSetVertexInputEXT])(p->cb, p->vertexBindingDescriptionCount, p->pVertexBindingDescriptions, p->vertexAttributeDescriptionCount, p->pVertexAttributeDescriptions);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetVertexInputEXT(VkCommandBuffer commandBuffer, uint32_t vertexBindingDescriptionCount, const VkVertexInputBindingDescription2EXT* pVertexBindingDescriptions, uint32_t vertexAttributeDescriptionCount, const VkVertexInputAttributeDescription2EXT* pVertexAttributeDescriptions) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pVertexBindingDescriptions && vertexBindingDescriptionCount) { ex += TC_AL(sizeof(*pVertexBindingDescriptions) * (size_t)vertexBindingDescriptionCount); for (uint32_t i = 0; i < (uint32_t)vertexBindingDescriptionCount; i++) { k = tcx_VkVertexInputBindingDescription2EXT(&pVertexBindingDescriptions[i], 1); if (k < 0) goto direto; ex += k; } }
    if (pVertexAttributeDescriptions && vertexAttributeDescriptionCount) { ex += TC_AL(sizeof(*pVertexAttributeDescriptions) * (size_t)vertexAttributeDescriptionCount); for (uint32_t i = 0; i < (uint32_t)vertexAttributeDescriptionCount; i++) { k = tcx_VkVertexInputAttributeDescription2EXT(&pVertexAttributeDescriptions[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdSetVertexInputEXT *p = (TcP_vkCmdSetVertexInputEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetVertexInputEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->vertexBindingDescriptionCount = vertexBindingDescriptionCount;
    if (pVertexBindingDescriptions && vertexBindingDescriptionCount) { VkVertexInputBindingDescription2EXT *x = (VkVertexInputBindingDescription2EXT *)cur; size_t b = sizeof(*x) * (size_t)vertexBindingDescriptionCount; cur += TC_AL(b); memcpy(x, pVertexBindingDescriptions, b); for (uint32_t i = 0; i < (uint32_t)vertexBindingDescriptionCount; i++) tcf_VkVertexInputBindingDescription2EXT(&x[i], &pVertexBindingDescriptions[i], &cur, 1); p->pVertexBindingDescriptions = x; } else p->pVertexBindingDescriptions = NULL;
    p->vertexAttributeDescriptionCount = vertexAttributeDescriptionCount;
    if (pVertexAttributeDescriptions && vertexAttributeDescriptionCount) { VkVertexInputAttributeDescription2EXT *x = (VkVertexInputAttributeDescription2EXT *)cur; size_t b = sizeof(*x) * (size_t)vertexAttributeDescriptionCount; cur += TC_AL(b); memcpy(x, pVertexAttributeDescriptions, b); for (uint32_t i = 0; i < (uint32_t)vertexAttributeDescriptionCount; i++) tcf_VkVertexInputAttributeDescription2EXT(&x[i], &pVertexAttributeDescriptions[i], &cur, 1); p->pVertexAttributeDescriptions = x; } else p->pVertexAttributeDescriptions = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetVertexInputEXT)tc_next[OP_vkCmdSetVertexInputEXT])(commandBuffer, vertexBindingDescriptionCount, pVertexBindingDescriptions, vertexAttributeDescriptionCount, pVertexAttributeDescriptions);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstViewport; uint32_t viewportCount; const VkViewport *pViewports; } TcP_vkCmdSetViewport;
static void tcr_vkCmdSetViewport(TcHdr *h) {
    TcP_vkCmdSetViewport *p = (TcP_vkCmdSetViewport *)h;
    ((PFN_vkCmdSetViewport)tc_next[OP_vkCmdSetViewport])(p->cb, p->firstViewport, p->viewportCount, p->pViewports);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewport(VkCommandBuffer commandBuffer, uint32_t firstViewport, uint32_t viewportCount, const VkViewport* pViewports) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pViewports && viewportCount) { ex += TC_AL(sizeof(*pViewports) * (size_t)viewportCount); }
    TcP_vkCmdSetViewport *p = (TcP_vkCmdSetViewport *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewport);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstViewport = firstViewport;
    p->viewportCount = viewportCount;
    if (pViewports && viewportCount) { VkViewport *x = (VkViewport *)cur; size_t b = sizeof(*x) * (size_t)viewportCount; cur += TC_AL(b); memcpy(x, pViewports, b); p->pViewports = x; } else p->pViewports = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewport)tc_next[OP_vkCmdSetViewport])(commandBuffer, firstViewport, viewportCount, pViewports);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstViewport; uint32_t viewportCount; const VkShadingRatePaletteNV *pShadingRatePalettes; } TcP_vkCmdSetViewportShadingRatePaletteNV;
static void tcr_vkCmdSetViewportShadingRatePaletteNV(TcHdr *h) {
    TcP_vkCmdSetViewportShadingRatePaletteNV *p = (TcP_vkCmdSetViewportShadingRatePaletteNV *)h;
    ((PFN_vkCmdSetViewportShadingRatePaletteNV)tc_next[OP_vkCmdSetViewportShadingRatePaletteNV])(p->cb, p->firstViewport, p->viewportCount, p->pShadingRatePalettes);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewportShadingRatePaletteNV(VkCommandBuffer commandBuffer, uint32_t firstViewport, uint32_t viewportCount, const VkShadingRatePaletteNV* pShadingRatePalettes) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pShadingRatePalettes && viewportCount) { ex += TC_AL(sizeof(*pShadingRatePalettes) * (size_t)viewportCount); for (uint32_t i = 0; i < (uint32_t)viewportCount; i++) { k = tcx_VkShadingRatePaletteNV(&pShadingRatePalettes[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdSetViewportShadingRatePaletteNV *p = (TcP_vkCmdSetViewportShadingRatePaletteNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewportShadingRatePaletteNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstViewport = firstViewport;
    p->viewportCount = viewportCount;
    if (pShadingRatePalettes && viewportCount) { VkShadingRatePaletteNV *x = (VkShadingRatePaletteNV *)cur; size_t b = sizeof(*x) * (size_t)viewportCount; cur += TC_AL(b); memcpy(x, pShadingRatePalettes, b); for (uint32_t i = 0; i < (uint32_t)viewportCount; i++) tcf_VkShadingRatePaletteNV(&x[i], &pShadingRatePalettes[i], &cur, 1); p->pShadingRatePalettes = x; } else p->pShadingRatePalettes = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewportShadingRatePaletteNV)tc_next[OP_vkCmdSetViewportShadingRatePaletteNV])(commandBuffer, firstViewport, viewportCount, pShadingRatePalettes);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstViewport; uint32_t viewportCount; const VkViewportSwizzleNV *pViewportSwizzles; } TcP_vkCmdSetViewportSwizzleNV;
static void tcr_vkCmdSetViewportSwizzleNV(TcHdr *h) {
    TcP_vkCmdSetViewportSwizzleNV *p = (TcP_vkCmdSetViewportSwizzleNV *)h;
    ((PFN_vkCmdSetViewportSwizzleNV)tc_next[OP_vkCmdSetViewportSwizzleNV])(p->cb, p->firstViewport, p->viewportCount, p->pViewportSwizzles);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewportSwizzleNV(VkCommandBuffer commandBuffer, uint32_t firstViewport, uint32_t viewportCount, const VkViewportSwizzleNV* pViewportSwizzles) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pViewportSwizzles && viewportCount) { ex += TC_AL(sizeof(*pViewportSwizzles) * (size_t)viewportCount); }
    TcP_vkCmdSetViewportSwizzleNV *p = (TcP_vkCmdSetViewportSwizzleNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewportSwizzleNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstViewport = firstViewport;
    p->viewportCount = viewportCount;
    if (pViewportSwizzles && viewportCount) { VkViewportSwizzleNV *x = (VkViewportSwizzleNV *)cur; size_t b = sizeof(*x) * (size_t)viewportCount; cur += TC_AL(b); memcpy(x, pViewportSwizzles, b); p->pViewportSwizzles = x; } else p->pViewportSwizzles = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewportSwizzleNV)tc_next[OP_vkCmdSetViewportSwizzleNV])(commandBuffer, firstViewport, viewportCount, pViewportSwizzles);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBool32 viewportWScalingEnable; } TcP_vkCmdSetViewportWScalingEnableNV;
static void tcr_vkCmdSetViewportWScalingEnableNV(TcHdr *h) {
    TcP_vkCmdSetViewportWScalingEnableNV *p = (TcP_vkCmdSetViewportWScalingEnableNV *)h;
    ((PFN_vkCmdSetViewportWScalingEnableNV)tc_next[OP_vkCmdSetViewportWScalingEnableNV])(p->cb, p->viewportWScalingEnable);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewportWScalingEnableNV(VkCommandBuffer commandBuffer, VkBool32 viewportWScalingEnable) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSetViewportWScalingEnableNV *p = (TcP_vkCmdSetViewportWScalingEnableNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewportWScalingEnableNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->viewportWScalingEnable = viewportWScalingEnable;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewportWScalingEnableNV)tc_next[OP_vkCmdSetViewportWScalingEnableNV])(commandBuffer, viewportWScalingEnable);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t firstViewport; uint32_t viewportCount; const VkViewportWScalingNV *pViewportWScalings; } TcP_vkCmdSetViewportWScalingNV;
static void tcr_vkCmdSetViewportWScalingNV(TcHdr *h) {
    TcP_vkCmdSetViewportWScalingNV *p = (TcP_vkCmdSetViewportWScalingNV *)h;
    ((PFN_vkCmdSetViewportWScalingNV)tc_next[OP_vkCmdSetViewportWScalingNV])(p->cb, p->firstViewport, p->viewportCount, p->pViewportWScalings);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewportWScalingNV(VkCommandBuffer commandBuffer, uint32_t firstViewport, uint32_t viewportCount, const VkViewportWScalingNV* pViewportWScalings) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pViewportWScalings && viewportCount) { ex += TC_AL(sizeof(*pViewportWScalings) * (size_t)viewportCount); }
    TcP_vkCmdSetViewportWScalingNV *p = (TcP_vkCmdSetViewportWScalingNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewportWScalingNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->firstViewport = firstViewport;
    p->viewportCount = viewportCount;
    if (pViewportWScalings && viewportCount) { VkViewportWScalingNV *x = (VkViewportWScalingNV *)cur; size_t b = sizeof(*x) * (size_t)viewportCount; cur += TC_AL(b); memcpy(x, pViewportWScalings, b); p->pViewportWScalings = x; } else p->pViewportWScalings = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewportWScalingNV)tc_next[OP_vkCmdSetViewportWScalingNV])(commandBuffer, firstViewport, viewportCount, pViewportWScalings);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t viewportCount; const VkViewport *pViewports; } TcP_vkCmdSetViewportWithCount;
static void tcr_vkCmdSetViewportWithCount(TcHdr *h) {
    TcP_vkCmdSetViewportWithCount *p = (TcP_vkCmdSetViewportWithCount *)h;
    ((PFN_vkCmdSetViewportWithCount)tc_next[OP_vkCmdSetViewportWithCount])(p->cb, p->viewportCount, p->pViewports);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSetViewportWithCount(VkCommandBuffer commandBuffer, uint32_t viewportCount, const VkViewport* pViewports) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pViewports && viewportCount) { ex += TC_AL(sizeof(*pViewports) * (size_t)viewportCount); }
    TcP_vkCmdSetViewportWithCount *p = (TcP_vkCmdSetViewportWithCount *)tc_alloc(sizeof *p + ex, tcr_vkCmdSetViewportWithCount);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->viewportCount = viewportCount;
    if (pViewports && viewportCount) { VkViewport *x = (VkViewport *)cur; size_t b = sizeof(*x) * (size_t)viewportCount; cur += TC_AL(b); memcpy(x, pViewports, b); p->pViewports = x; } else p->pViewports = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetViewportWithCount)tc_next[OP_vkCmdSetViewportWithCount])(commandBuffer, viewportCount, pViewports);
}
typedef struct { TcHdr h; VkCommandBuffer cb;  } TcP_vkCmdSubpassShadingHUAWEI;
static void tcr_vkCmdSubpassShadingHUAWEI(TcHdr *h) {
    TcP_vkCmdSubpassShadingHUAWEI *p = (TcP_vkCmdSubpassShadingHUAWEI *)h;
    ((PFN_vkCmdSubpassShadingHUAWEI)tc_next[OP_vkCmdSubpassShadingHUAWEI])(p->cb);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdSubpassShadingHUAWEI(VkCommandBuffer commandBuffer) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdSubpassShadingHUAWEI *p = (TcP_vkCmdSubpassShadingHUAWEI *)tc_alloc(sizeof *p + ex, tcr_vkCmdSubpassShadingHUAWEI);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSubpassShadingHUAWEI)tc_next[OP_vkCmdSubpassShadingHUAWEI])(commandBuffer);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkDeviceAddress indirectDeviceAddress; } TcP_vkCmdTraceRaysIndirect2KHR;
static void tcr_vkCmdTraceRaysIndirect2KHR(TcHdr *h) {
    TcP_vkCmdTraceRaysIndirect2KHR *p = (TcP_vkCmdTraceRaysIndirect2KHR *)h;
    ((PFN_vkCmdTraceRaysIndirect2KHR)tc_next[OP_vkCmdTraceRaysIndirect2KHR])(p->cb, p->indirectDeviceAddress);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdTraceRaysIndirect2KHR(VkCommandBuffer commandBuffer, VkDeviceAddress indirectDeviceAddress) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdTraceRaysIndirect2KHR *p = (TcP_vkCmdTraceRaysIndirect2KHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdTraceRaysIndirect2KHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->indirectDeviceAddress = indirectDeviceAddress;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdTraceRaysIndirect2KHR)tc_next[OP_vkCmdTraceRaysIndirect2KHR])(commandBuffer, indirectDeviceAddress);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkStridedDeviceAddressRegionKHR *pRaygenShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pMissShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pHitShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pCallableShaderBindingTable; VkDeviceAddress indirectDeviceAddress; } TcP_vkCmdTraceRaysIndirectKHR;
static void tcr_vkCmdTraceRaysIndirectKHR(TcHdr *h) {
    TcP_vkCmdTraceRaysIndirectKHR *p = (TcP_vkCmdTraceRaysIndirectKHR *)h;
    ((PFN_vkCmdTraceRaysIndirectKHR)tc_next[OP_vkCmdTraceRaysIndirectKHR])(p->cb, p->pRaygenShaderBindingTable, p->pMissShaderBindingTable, p->pHitShaderBindingTable, p->pCallableShaderBindingTable, p->indirectDeviceAddress);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdTraceRaysIndirectKHR(VkCommandBuffer commandBuffer, const VkStridedDeviceAddressRegionKHR* pRaygenShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pMissShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pHitShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pCallableShaderBindingTable, VkDeviceAddress indirectDeviceAddress) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRaygenShaderBindingTable) { ex += TC_AL(sizeof(*pRaygenShaderBindingTable)); }
    if (pMissShaderBindingTable) { ex += TC_AL(sizeof(*pMissShaderBindingTable)); }
    if (pHitShaderBindingTable) { ex += TC_AL(sizeof(*pHitShaderBindingTable)); }
    if (pCallableShaderBindingTable) { ex += TC_AL(sizeof(*pCallableShaderBindingTable)); }
    TcP_vkCmdTraceRaysIndirectKHR *p = (TcP_vkCmdTraceRaysIndirectKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdTraceRaysIndirectKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRaygenShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRaygenShaderBindingTable, sizeof *x); p->pRaygenShaderBindingTable = x; } else p->pRaygenShaderBindingTable = NULL;
    if (pMissShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pMissShaderBindingTable, sizeof *x); p->pMissShaderBindingTable = x; } else p->pMissShaderBindingTable = NULL;
    if (pHitShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pHitShaderBindingTable, sizeof *x); p->pHitShaderBindingTable = x; } else p->pHitShaderBindingTable = NULL;
    if (pCallableShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCallableShaderBindingTable, sizeof *x); p->pCallableShaderBindingTable = x; } else p->pCallableShaderBindingTable = NULL;
    p->indirectDeviceAddress = indirectDeviceAddress;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdTraceRaysIndirectKHR)tc_next[OP_vkCmdTraceRaysIndirectKHR])(commandBuffer, pRaygenShaderBindingTable, pMissShaderBindingTable, pHitShaderBindingTable, pCallableShaderBindingTable, indirectDeviceAddress);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkStridedDeviceAddressRegionKHR *pRaygenShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pMissShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pHitShaderBindingTable; const VkStridedDeviceAddressRegionKHR *pCallableShaderBindingTable; uint32_t width; uint32_t height; uint32_t depth; } TcP_vkCmdTraceRaysKHR;
static void tcr_vkCmdTraceRaysKHR(TcHdr *h) {
    TcP_vkCmdTraceRaysKHR *p = (TcP_vkCmdTraceRaysKHR *)h;
    ((PFN_vkCmdTraceRaysKHR)tc_next[OP_vkCmdTraceRaysKHR])(p->cb, p->pRaygenShaderBindingTable, p->pMissShaderBindingTable, p->pHitShaderBindingTable, p->pCallableShaderBindingTable, p->width, p->height, p->depth);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdTraceRaysKHR(VkCommandBuffer commandBuffer, const VkStridedDeviceAddressRegionKHR* pRaygenShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pMissShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pHitShaderBindingTable, const VkStridedDeviceAddressRegionKHR* pCallableShaderBindingTable, uint32_t width, uint32_t height, uint32_t depth) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pRaygenShaderBindingTable) { ex += TC_AL(sizeof(*pRaygenShaderBindingTable)); }
    if (pMissShaderBindingTable) { ex += TC_AL(sizeof(*pMissShaderBindingTable)); }
    if (pHitShaderBindingTable) { ex += TC_AL(sizeof(*pHitShaderBindingTable)); }
    if (pCallableShaderBindingTable) { ex += TC_AL(sizeof(*pCallableShaderBindingTable)); }
    TcP_vkCmdTraceRaysKHR *p = (TcP_vkCmdTraceRaysKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdTraceRaysKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pRaygenShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pRaygenShaderBindingTable, sizeof *x); p->pRaygenShaderBindingTable = x; } else p->pRaygenShaderBindingTable = NULL;
    if (pMissShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pMissShaderBindingTable, sizeof *x); p->pMissShaderBindingTable = x; } else p->pMissShaderBindingTable = NULL;
    if (pHitShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pHitShaderBindingTable, sizeof *x); p->pHitShaderBindingTable = x; } else p->pHitShaderBindingTable = NULL;
    if (pCallableShaderBindingTable) { VkStridedDeviceAddressRegionKHR *x = (VkStridedDeviceAddressRegionKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pCallableShaderBindingTable, sizeof *x); p->pCallableShaderBindingTable = x; } else p->pCallableShaderBindingTable = NULL;
    p->width = width;
    p->height = height;
    p->depth = depth;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdTraceRaysKHR)tc_next[OP_vkCmdTraceRaysKHR])(commandBuffer, pRaygenShaderBindingTable, pMissShaderBindingTable, pHitShaderBindingTable, pCallableShaderBindingTable, width, height, depth);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer raygenShaderBindingTableBuffer; VkDeviceSize raygenShaderBindingOffset; VkBuffer missShaderBindingTableBuffer; VkDeviceSize missShaderBindingOffset; VkDeviceSize missShaderBindingStride; VkBuffer hitShaderBindingTableBuffer; VkDeviceSize hitShaderBindingOffset; VkDeviceSize hitShaderBindingStride; VkBuffer callableShaderBindingTableBuffer; VkDeviceSize callableShaderBindingOffset; VkDeviceSize callableShaderBindingStride; uint32_t width; uint32_t height; uint32_t depth; } TcP_vkCmdTraceRaysNV;
static void tcr_vkCmdTraceRaysNV(TcHdr *h) {
    TcP_vkCmdTraceRaysNV *p = (TcP_vkCmdTraceRaysNV *)h;
    ((PFN_vkCmdTraceRaysNV)tc_next[OP_vkCmdTraceRaysNV])(p->cb, p->raygenShaderBindingTableBuffer, p->raygenShaderBindingOffset, p->missShaderBindingTableBuffer, p->missShaderBindingOffset, p->missShaderBindingStride, p->hitShaderBindingTableBuffer, p->hitShaderBindingOffset, p->hitShaderBindingStride, p->callableShaderBindingTableBuffer, p->callableShaderBindingOffset, p->callableShaderBindingStride, p->width, p->height, p->depth);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdTraceRaysNV(VkCommandBuffer commandBuffer, VkBuffer raygenShaderBindingTableBuffer, VkDeviceSize raygenShaderBindingOffset, VkBuffer missShaderBindingTableBuffer, VkDeviceSize missShaderBindingOffset, VkDeviceSize missShaderBindingStride, VkBuffer hitShaderBindingTableBuffer, VkDeviceSize hitShaderBindingOffset, VkDeviceSize hitShaderBindingStride, VkBuffer callableShaderBindingTableBuffer, VkDeviceSize callableShaderBindingOffset, VkDeviceSize callableShaderBindingStride, uint32_t width, uint32_t height, uint32_t depth) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdTraceRaysNV *p = (TcP_vkCmdTraceRaysNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdTraceRaysNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->raygenShaderBindingTableBuffer = raygenShaderBindingTableBuffer;
    p->raygenShaderBindingOffset = raygenShaderBindingOffset;
    p->missShaderBindingTableBuffer = missShaderBindingTableBuffer;
    p->missShaderBindingOffset = missShaderBindingOffset;
    p->missShaderBindingStride = missShaderBindingStride;
    p->hitShaderBindingTableBuffer = hitShaderBindingTableBuffer;
    p->hitShaderBindingOffset = hitShaderBindingOffset;
    p->hitShaderBindingStride = hitShaderBindingStride;
    p->callableShaderBindingTableBuffer = callableShaderBindingTableBuffer;
    p->callableShaderBindingOffset = callableShaderBindingOffset;
    p->callableShaderBindingStride = callableShaderBindingStride;
    p->width = width;
    p->height = height;
    p->depth = depth;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdTraceRaysNV)tc_next[OP_vkCmdTraceRaysNV])(commandBuffer, raygenShaderBindingTableBuffer, raygenShaderBindingOffset, missShaderBindingTableBuffer, missShaderBindingOffset, missShaderBindingStride, hitShaderBindingTableBuffer, hitShaderBindingOffset, hitShaderBindingStride, callableShaderBindingTableBuffer, callableShaderBindingOffset, callableShaderBindingStride, width, height, depth);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkBuffer dstBuffer; VkDeviceSize dstOffset; VkDeviceSize dataSize; const void *pData; } TcP_vkCmdUpdateBuffer;
static void tcr_vkCmdUpdateBuffer(TcHdr *h) {
    TcP_vkCmdUpdateBuffer *p = (TcP_vkCmdUpdateBuffer *)h;
    ((PFN_vkCmdUpdateBuffer)tc_next[OP_vkCmdUpdateBuffer])(p->cb, p->dstBuffer, p->dstOffset, p->dataSize, p->pData);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdUpdateBuffer(VkCommandBuffer commandBuffer, VkBuffer dstBuffer, VkDeviceSize dstOffset, VkDeviceSize dataSize, const void* pData) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pData && dataSize) ex += TC_AL((size_t)dataSize);
    TcP_vkCmdUpdateBuffer *p = (TcP_vkCmdUpdateBuffer *)tc_alloc(sizeof *p + ex, tcr_vkCmdUpdateBuffer);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->dstBuffer = dstBuffer;
    p->dstOffset = dstOffset;
    p->dataSize = dataSize;
    if (pData && dataSize) { void *x = cur; cur += TC_AL((size_t)dataSize); memcpy(x, pData, (size_t)dataSize); p->pData = x; } else p->pData = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdUpdateBuffer)tc_next[OP_vkCmdUpdateBuffer])(commandBuffer, dstBuffer, dstOffset, dataSize, pData);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkDeviceAddressRangeKHR *pDstRange; VkAddressCommandFlagsKHR dstFlags; VkDeviceSize dataSize; const void *pData; } TcP_vkCmdUpdateMemoryKHR;
static void tcr_vkCmdUpdateMemoryKHR(TcHdr *h) {
    TcP_vkCmdUpdateMemoryKHR *p = (TcP_vkCmdUpdateMemoryKHR *)h;
    ((PFN_vkCmdUpdateMemoryKHR)tc_next[OP_vkCmdUpdateMemoryKHR])(p->cb, p->pDstRange, p->dstFlags, p->dataSize, p->pData);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdUpdateMemoryKHR(VkCommandBuffer commandBuffer, const VkDeviceAddressRangeKHR* pDstRange, VkAddressCommandFlagsKHR dstFlags, VkDeviceSize dataSize, const void* pData) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pDstRange) { ex += TC_AL(sizeof(*pDstRange)); }
    if (pData && dataSize) ex += TC_AL((size_t)dataSize);
    TcP_vkCmdUpdateMemoryKHR *p = (TcP_vkCmdUpdateMemoryKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdUpdateMemoryKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pDstRange) { VkDeviceAddressRangeKHR *x = (VkDeviceAddressRangeKHR *)cur; cur += TC_AL(sizeof *x); memcpy(x, pDstRange, sizeof *x); p->pDstRange = x; } else p->pDstRange = NULL;
    p->dstFlags = dstFlags;
    p->dataSize = dataSize;
    if (pData && dataSize) { void *x = cur; cur += TC_AL((size_t)dataSize); memcpy(x, pData, (size_t)dataSize); p->pData = x; } else p->pData = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdUpdateMemoryKHR)tc_next[OP_vkCmdUpdateMemoryKHR])(commandBuffer, pDstRange, dstFlags, dataSize, pData);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineBindPoint pipelineBindPoint; VkPipeline pipeline; } TcP_vkCmdUpdatePipelineIndirectBufferNV;
static void tcr_vkCmdUpdatePipelineIndirectBufferNV(TcHdr *h) {
    TcP_vkCmdUpdatePipelineIndirectBufferNV *p = (TcP_vkCmdUpdatePipelineIndirectBufferNV *)h;
    ((PFN_vkCmdUpdatePipelineIndirectBufferNV)tc_next[OP_vkCmdUpdatePipelineIndirectBufferNV])(p->cb, p->pipelineBindPoint, p->pipeline);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdUpdatePipelineIndirectBufferNV(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipeline pipeline) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdUpdatePipelineIndirectBufferNV *p = (TcP_vkCmdUpdatePipelineIndirectBufferNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdUpdatePipelineIndirectBufferNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineBindPoint = pipelineBindPoint;
    p->pipeline = pipeline;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdUpdatePipelineIndirectBufferNV)tc_next[OP_vkCmdUpdatePipelineIndirectBufferNV])(commandBuffer, pipelineBindPoint, pipeline);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t eventCount; const VkEvent *pEvents; VkPipelineStageFlags srcStageMask; VkPipelineStageFlags dstStageMask; uint32_t memoryBarrierCount; const VkMemoryBarrier *pMemoryBarriers; uint32_t bufferMemoryBarrierCount; const VkBufferMemoryBarrier *pBufferMemoryBarriers; uint32_t imageMemoryBarrierCount; const VkImageMemoryBarrier *pImageMemoryBarriers; } TcP_vkCmdWaitEvents;
static void tcr_vkCmdWaitEvents(TcHdr *h) {
    TcP_vkCmdWaitEvents *p = (TcP_vkCmdWaitEvents *)h;
    ((PFN_vkCmdWaitEvents)tc_next[OP_vkCmdWaitEvents])(p->cb, p->eventCount, p->pEvents, p->srcStageMask, p->dstStageMask, p->memoryBarrierCount, p->pMemoryBarriers, p->bufferMemoryBarrierCount, p->pBufferMemoryBarriers, p->imageMemoryBarrierCount, p->pImageMemoryBarriers);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWaitEvents(VkCommandBuffer commandBuffer, uint32_t eventCount, const VkEvent* pEvents, VkPipelineStageFlags srcStageMask, VkPipelineStageFlags dstStageMask, uint32_t memoryBarrierCount, const VkMemoryBarrier* pMemoryBarriers, uint32_t bufferMemoryBarrierCount, const VkBufferMemoryBarrier* pBufferMemoryBarriers, uint32_t imageMemoryBarrierCount, const VkImageMemoryBarrier* pImageMemoryBarriers) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pEvents && eventCount) { ex += TC_AL(sizeof(*pEvents) * (size_t)eventCount); }
    if (pMemoryBarriers && memoryBarrierCount) { ex += TC_AL(sizeof(*pMemoryBarriers) * (size_t)memoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)memoryBarrierCount; i++) { k = tcx_VkMemoryBarrier(&pMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    if (pBufferMemoryBarriers && bufferMemoryBarrierCount) { ex += TC_AL(sizeof(*pBufferMemoryBarriers) * (size_t)bufferMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)bufferMemoryBarrierCount; i++) { k = tcx_VkBufferMemoryBarrier(&pBufferMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    if (pImageMemoryBarriers && imageMemoryBarrierCount) { ex += TC_AL(sizeof(*pImageMemoryBarriers) * (size_t)imageMemoryBarrierCount); for (uint32_t i = 0; i < (uint32_t)imageMemoryBarrierCount; i++) { k = tcx_VkImageMemoryBarrier(&pImageMemoryBarriers[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdWaitEvents *p = (TcP_vkCmdWaitEvents *)tc_alloc(sizeof *p + ex, tcr_vkCmdWaitEvents);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->eventCount = eventCount;
    if (pEvents && eventCount) { VkEvent *x = (VkEvent *)cur; size_t b = sizeof(*x) * (size_t)eventCount; cur += TC_AL(b); memcpy(x, pEvents, b); p->pEvents = x; } else p->pEvents = NULL;
    p->srcStageMask = srcStageMask;
    p->dstStageMask = dstStageMask;
    p->memoryBarrierCount = memoryBarrierCount;
    if (pMemoryBarriers && memoryBarrierCount) { VkMemoryBarrier *x = (VkMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)memoryBarrierCount; cur += TC_AL(b); memcpy(x, pMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)memoryBarrierCount; i++) tcf_VkMemoryBarrier(&x[i], &pMemoryBarriers[i], &cur, 1); p->pMemoryBarriers = x; } else p->pMemoryBarriers = NULL;
    p->bufferMemoryBarrierCount = bufferMemoryBarrierCount;
    if (pBufferMemoryBarriers && bufferMemoryBarrierCount) { VkBufferMemoryBarrier *x = (VkBufferMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)bufferMemoryBarrierCount; cur += TC_AL(b); memcpy(x, pBufferMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)bufferMemoryBarrierCount; i++) tcf_VkBufferMemoryBarrier(&x[i], &pBufferMemoryBarriers[i], &cur, 1); p->pBufferMemoryBarriers = x; } else p->pBufferMemoryBarriers = NULL;
    p->imageMemoryBarrierCount = imageMemoryBarrierCount;
    if (pImageMemoryBarriers && imageMemoryBarrierCount) { VkImageMemoryBarrier *x = (VkImageMemoryBarrier *)cur; size_t b = sizeof(*x) * (size_t)imageMemoryBarrierCount; cur += TC_AL(b); memcpy(x, pImageMemoryBarriers, b); for (uint32_t i = 0; i < (uint32_t)imageMemoryBarrierCount; i++) tcf_VkImageMemoryBarrier(&x[i], &pImageMemoryBarriers[i], &cur, 1); p->pImageMemoryBarriers = x; } else p->pImageMemoryBarriers = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWaitEvents)tc_next[OP_vkCmdWaitEvents])(commandBuffer, eventCount, pEvents, srcStageMask, dstStageMask, memoryBarrierCount, pMemoryBarriers, bufferMemoryBarrierCount, pBufferMemoryBarriers, imageMemoryBarrierCount, pImageMemoryBarriers);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t eventCount; const VkEvent *pEvents; const VkDependencyInfo *pDependencyInfos; } TcP_vkCmdWaitEvents2;
static void tcr_vkCmdWaitEvents2(TcHdr *h) {
    TcP_vkCmdWaitEvents2 *p = (TcP_vkCmdWaitEvents2 *)h;
    ((PFN_vkCmdWaitEvents2)tc_next[OP_vkCmdWaitEvents2])(p->cb, p->eventCount, p->pEvents, p->pDependencyInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWaitEvents2(VkCommandBuffer commandBuffer, uint32_t eventCount, const VkEvent* pEvents, const VkDependencyInfo* pDependencyInfos) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pEvents && eventCount) { ex += TC_AL(sizeof(*pEvents) * (size_t)eventCount); }
    if (pDependencyInfos && eventCount) { ex += TC_AL(sizeof(*pDependencyInfos) * (size_t)eventCount); for (uint32_t i = 0; i < (uint32_t)eventCount; i++) { k = tcx_VkDependencyInfo(&pDependencyInfos[i], 1); if (k < 0) goto direto; ex += k; } }
    TcP_vkCmdWaitEvents2 *p = (TcP_vkCmdWaitEvents2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdWaitEvents2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->eventCount = eventCount;
    if (pEvents && eventCount) { VkEvent *x = (VkEvent *)cur; size_t b = sizeof(*x) * (size_t)eventCount; cur += TC_AL(b); memcpy(x, pEvents, b); p->pEvents = x; } else p->pEvents = NULL;
    if (pDependencyInfos && eventCount) { VkDependencyInfo *x = (VkDependencyInfo *)cur; size_t b = sizeof(*x) * (size_t)eventCount; cur += TC_AL(b); memcpy(x, pDependencyInfos, b); for (uint32_t i = 0; i < (uint32_t)eventCount; i++) tcf_VkDependencyInfo(&x[i], &pDependencyInfos[i], &cur, 1); p->pDependencyInfos = x; } else p->pDependencyInfos = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWaitEvents2)tc_next[OP_vkCmdWaitEvents2])(commandBuffer, eventCount, pEvents, pDependencyInfos);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t accelerationStructureCount; const VkAccelerationStructureKHR *pAccelerationStructures; VkQueryType queryType; VkQueryPool queryPool; uint32_t firstQuery; } TcP_vkCmdWriteAccelerationStructuresPropertiesKHR;
static void tcr_vkCmdWriteAccelerationStructuresPropertiesKHR(TcHdr *h) {
    TcP_vkCmdWriteAccelerationStructuresPropertiesKHR *p = (TcP_vkCmdWriteAccelerationStructuresPropertiesKHR *)h;
    ((PFN_vkCmdWriteAccelerationStructuresPropertiesKHR)tc_next[OP_vkCmdWriteAccelerationStructuresPropertiesKHR])(p->cb, p->accelerationStructureCount, p->pAccelerationStructures, p->queryType, p->queryPool, p->firstQuery);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteAccelerationStructuresPropertiesKHR(VkCommandBuffer commandBuffer, uint32_t accelerationStructureCount, const VkAccelerationStructureKHR* pAccelerationStructures, VkQueryType queryType, VkQueryPool queryPool, uint32_t firstQuery) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pAccelerationStructures && accelerationStructureCount) { ex += TC_AL(sizeof(*pAccelerationStructures) * (size_t)accelerationStructureCount); }
    TcP_vkCmdWriteAccelerationStructuresPropertiesKHR *p = (TcP_vkCmdWriteAccelerationStructuresPropertiesKHR *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteAccelerationStructuresPropertiesKHR);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->accelerationStructureCount = accelerationStructureCount;
    if (pAccelerationStructures && accelerationStructureCount) { VkAccelerationStructureKHR *x = (VkAccelerationStructureKHR *)cur; size_t b = sizeof(*x) * (size_t)accelerationStructureCount; cur += TC_AL(b); memcpy(x, pAccelerationStructures, b); p->pAccelerationStructures = x; } else p->pAccelerationStructures = NULL;
    p->queryType = queryType;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteAccelerationStructuresPropertiesKHR)tc_next[OP_vkCmdWriteAccelerationStructuresPropertiesKHR])(commandBuffer, accelerationStructureCount, pAccelerationStructures, queryType, queryPool, firstQuery);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t accelerationStructureCount; const VkAccelerationStructureNV *pAccelerationStructures; VkQueryType queryType; VkQueryPool queryPool; uint32_t firstQuery; } TcP_vkCmdWriteAccelerationStructuresPropertiesNV;
static void tcr_vkCmdWriteAccelerationStructuresPropertiesNV(TcHdr *h) {
    TcP_vkCmdWriteAccelerationStructuresPropertiesNV *p = (TcP_vkCmdWriteAccelerationStructuresPropertiesNV *)h;
    ((PFN_vkCmdWriteAccelerationStructuresPropertiesNV)tc_next[OP_vkCmdWriteAccelerationStructuresPropertiesNV])(p->cb, p->accelerationStructureCount, p->pAccelerationStructures, p->queryType, p->queryPool, p->firstQuery);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteAccelerationStructuresPropertiesNV(VkCommandBuffer commandBuffer, uint32_t accelerationStructureCount, const VkAccelerationStructureNV* pAccelerationStructures, VkQueryType queryType, VkQueryPool queryPool, uint32_t firstQuery) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pAccelerationStructures && accelerationStructureCount) { ex += TC_AL(sizeof(*pAccelerationStructures) * (size_t)accelerationStructureCount); }
    TcP_vkCmdWriteAccelerationStructuresPropertiesNV *p = (TcP_vkCmdWriteAccelerationStructuresPropertiesNV *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteAccelerationStructuresPropertiesNV);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->accelerationStructureCount = accelerationStructureCount;
    if (pAccelerationStructures && accelerationStructureCount) { VkAccelerationStructureNV *x = (VkAccelerationStructureNV *)cur; size_t b = sizeof(*x) * (size_t)accelerationStructureCount; cur += TC_AL(b); memcpy(x, pAccelerationStructures, b); p->pAccelerationStructures = x; } else p->pAccelerationStructures = NULL;
    p->queryType = queryType;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteAccelerationStructuresPropertiesNV)tc_next[OP_vkCmdWriteAccelerationStructuresPropertiesNV])(commandBuffer, accelerationStructureCount, pAccelerationStructures, queryType, queryPool, firstQuery);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineStageFlags2 stage; VkBuffer dstBuffer; VkDeviceSize dstOffset; uint32_t marker; } TcP_vkCmdWriteBufferMarker2AMD;
static void tcr_vkCmdWriteBufferMarker2AMD(TcHdr *h) {
    TcP_vkCmdWriteBufferMarker2AMD *p = (TcP_vkCmdWriteBufferMarker2AMD *)h;
    ((PFN_vkCmdWriteBufferMarker2AMD)tc_next[OP_vkCmdWriteBufferMarker2AMD])(p->cb, p->stage, p->dstBuffer, p->dstOffset, p->marker);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteBufferMarker2AMD(VkCommandBuffer commandBuffer, VkPipelineStageFlags2 stage, VkBuffer dstBuffer, VkDeviceSize dstOffset, uint32_t marker) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdWriteBufferMarker2AMD *p = (TcP_vkCmdWriteBufferMarker2AMD *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteBufferMarker2AMD);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->stage = stage;
    p->dstBuffer = dstBuffer;
    p->dstOffset = dstOffset;
    p->marker = marker;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteBufferMarker2AMD)tc_next[OP_vkCmdWriteBufferMarker2AMD])(commandBuffer, stage, dstBuffer, dstOffset, marker);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineStageFlagBits pipelineStage; VkBuffer dstBuffer; VkDeviceSize dstOffset; uint32_t marker; } TcP_vkCmdWriteBufferMarkerAMD;
static void tcr_vkCmdWriteBufferMarkerAMD(TcHdr *h) {
    TcP_vkCmdWriteBufferMarkerAMD *p = (TcP_vkCmdWriteBufferMarkerAMD *)h;
    ((PFN_vkCmdWriteBufferMarkerAMD)tc_next[OP_vkCmdWriteBufferMarkerAMD])(p->cb, p->pipelineStage, p->dstBuffer, p->dstOffset, p->marker);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteBufferMarkerAMD(VkCommandBuffer commandBuffer, VkPipelineStageFlagBits pipelineStage, VkBuffer dstBuffer, VkDeviceSize dstOffset, uint32_t marker) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdWriteBufferMarkerAMD *p = (TcP_vkCmdWriteBufferMarkerAMD *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteBufferMarkerAMD);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineStage = pipelineStage;
    p->dstBuffer = dstBuffer;
    p->dstOffset = dstOffset;
    p->marker = marker;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteBufferMarkerAMD)tc_next[OP_vkCmdWriteBufferMarkerAMD])(commandBuffer, pipelineStage, dstBuffer, dstOffset, marker);
}
typedef struct { TcHdr h; VkCommandBuffer cb; const VkMemoryMarkerInfoAMD *pInfo; } TcP_vkCmdWriteMarkerToMemoryAMD;
static void tcr_vkCmdWriteMarkerToMemoryAMD(TcHdr *h) {
    TcP_vkCmdWriteMarkerToMemoryAMD *p = (TcP_vkCmdWriteMarkerToMemoryAMD *)h;
    ((PFN_vkCmdWriteMarkerToMemoryAMD)tc_next[OP_vkCmdWriteMarkerToMemoryAMD])(p->cb, p->pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteMarkerToMemoryAMD(VkCommandBuffer commandBuffer, const VkMemoryMarkerInfoAMD* pInfo) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pInfo) { ex += TC_AL(sizeof(*pInfo)); k = tcx_VkMemoryMarkerInfoAMD(pInfo, 1); if (k < 0) goto direto; ex += k; }
    TcP_vkCmdWriteMarkerToMemoryAMD *p = (TcP_vkCmdWriteMarkerToMemoryAMD *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteMarkerToMemoryAMD);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    if (pInfo) { VkMemoryMarkerInfoAMD *x = (VkMemoryMarkerInfoAMD *)cur; cur += TC_AL(sizeof *x); memcpy(x, pInfo, sizeof *x); tcf_VkMemoryMarkerInfoAMD(x, pInfo, &cur, 1); p->pInfo = x; } else p->pInfo = NULL;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteMarkerToMemoryAMD)tc_next[OP_vkCmdWriteMarkerToMemoryAMD])(commandBuffer, pInfo);
}
typedef struct { TcHdr h; VkCommandBuffer cb; uint32_t micromapCount; const VkMicromapEXT *pMicromaps; VkQueryType queryType; VkQueryPool queryPool; uint32_t firstQuery; } TcP_vkCmdWriteMicromapsPropertiesEXT;
static void tcr_vkCmdWriteMicromapsPropertiesEXT(TcHdr *h) {
    TcP_vkCmdWriteMicromapsPropertiesEXT *p = (TcP_vkCmdWriteMicromapsPropertiesEXT *)h;
    ((PFN_vkCmdWriteMicromapsPropertiesEXT)tc_next[OP_vkCmdWriteMicromapsPropertiesEXT])(p->cb, p->micromapCount, p->pMicromaps, p->queryType, p->queryPool, p->firstQuery);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteMicromapsPropertiesEXT(VkCommandBuffer commandBuffer, uint32_t micromapCount, const VkMicromapEXT* pMicromaps, VkQueryType queryType, VkQueryPool queryPool, uint32_t firstQuery) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    if (pMicromaps && micromapCount) { ex += TC_AL(sizeof(*pMicromaps) * (size_t)micromapCount); }
    TcP_vkCmdWriteMicromapsPropertiesEXT *p = (TcP_vkCmdWriteMicromapsPropertiesEXT *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteMicromapsPropertiesEXT);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->micromapCount = micromapCount;
    if (pMicromaps && micromapCount) { VkMicromapEXT *x = (VkMicromapEXT *)cur; size_t b = sizeof(*x) * (size_t)micromapCount; cur += TC_AL(b); memcpy(x, pMicromaps, b); p->pMicromaps = x; } else p->pMicromaps = NULL;
    p->queryType = queryType;
    p->queryPool = queryPool;
    p->firstQuery = firstQuery;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteMicromapsPropertiesEXT)tc_next[OP_vkCmdWriteMicromapsPropertiesEXT])(commandBuffer, micromapCount, pMicromaps, queryType, queryPool, firstQuery);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineStageFlagBits pipelineStage; VkQueryPool queryPool; uint32_t query; } TcP_vkCmdWriteTimestamp;
static void tcr_vkCmdWriteTimestamp(TcHdr *h) {
    TcP_vkCmdWriteTimestamp *p = (TcP_vkCmdWriteTimestamp *)h;
    ((PFN_vkCmdWriteTimestamp)tc_next[OP_vkCmdWriteTimestamp])(p->cb, p->pipelineStage, p->queryPool, p->query);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteTimestamp(VkCommandBuffer commandBuffer, VkPipelineStageFlagBits pipelineStage, VkQueryPool queryPool, uint32_t query) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdWriteTimestamp *p = (TcP_vkCmdWriteTimestamp *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteTimestamp);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->pipelineStage = pipelineStage;
    p->queryPool = queryPool;
    p->query = query;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteTimestamp)tc_next[OP_vkCmdWriteTimestamp])(commandBuffer, pipelineStage, queryPool, query);
}
typedef struct { TcHdr h; VkCommandBuffer cb; VkPipelineStageFlags2 stage; VkQueryPool queryPool; uint32_t query; } TcP_vkCmdWriteTimestamp2;
static void tcr_vkCmdWriteTimestamp2(TcHdr *h) {
    TcP_vkCmdWriteTimestamp2 *p = (TcP_vkCmdWriteTimestamp2 *)h;
    ((PFN_vkCmdWriteTimestamp2)tc_next[OP_vkCmdWriteTimestamp2])(p->cb, p->stage, p->queryPool, p->query);
}
static VKAPI_ATTR void VKAPI_CALL tcw_vkCmdWriteTimestamp2(VkCommandBuffer commandBuffer, VkPipelineStageFlags2 stage, VkQueryPool queryPool, uint32_t query) {
    if (!tc_mine(commandBuffer)) goto direto;
    {
    long ex = 0, k; (void)k;
    TcP_vkCmdWriteTimestamp2 *p = (TcP_vkCmdWriteTimestamp2 *)tc_alloc(sizeof *p + ex, tcr_vkCmdWriteTimestamp2);
    if (!p) goto direto;
    char *cur = (char *)(p + 1); (void)cur;
    p->cb = commandBuffer;
    p->stage = stage;
    p->queryPool = queryPool;
    p->query = query;
    tc_commit(&p->h);
    return;
    }
direto:
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdWriteTimestamp2)tc_next[OP_vkCmdWriteTimestamp2])(commandBuffer, stage, queryPool, query);
}

/* ---- comandos sem cópia (drena a fila e chama direto) ---- */
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdBeginGpaSampleAMD(VkCommandBuffer commandBuffer, VkGpaSessionAMD gpaSession, const VkGpaSampleBeginInfoAMD* pGpaSampleBeginInfo, uint32_t* pSampleID) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdBeginGpaSampleAMD)tc_next[OP_vkCmdBeginGpaSampleAMD])(commandBuffer, gpaSession, pGpaSampleBeginInfo, pSampleID);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdBeginGpaSessionAMD(VkCommandBuffer commandBuffer, VkGpaSessionAMD gpaSession) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdBeginGpaSessionAMD)tc_next[OP_vkCmdBeginGpaSessionAMD])(commandBuffer, gpaSession);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildAccelerationStructureNV(VkCommandBuffer commandBuffer, const VkAccelerationStructureInfoNV* pInfo, VkBuffer instanceData, VkDeviceSize instanceOffset, VkBool32 update, VkAccelerationStructureNV dst, VkAccelerationStructureNV src, VkBuffer scratch, VkDeviceSize scratchOffset) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildAccelerationStructureNV)tc_next[OP_vkCmdBuildAccelerationStructureNV])(commandBuffer, pInfo, instanceData, instanceOffset, update, dst, src, scratch, scratchOffset);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildAccelerationStructuresIndirectKHR(VkCommandBuffer commandBuffer, uint32_t infoCount, const VkAccelerationStructureBuildGeometryInfoKHR* pInfos, const VkDeviceAddress* pIndirectDeviceAddresses, const uint32_t* pIndirectStrides, const uint32_t** ppMaxPrimitiveCounts) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildAccelerationStructuresIndirectKHR)tc_next[OP_vkCmdBuildAccelerationStructuresIndirectKHR])(commandBuffer, infoCount, pInfos, pIndirectDeviceAddresses, pIndirectStrides, ppMaxPrimitiveCounts);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildAccelerationStructuresKHR(VkCommandBuffer commandBuffer, uint32_t infoCount, const VkAccelerationStructureBuildGeometryInfoKHR* pInfos, const VkAccelerationStructureBuildRangeInfoKHR** ppBuildRangeInfos) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildAccelerationStructuresKHR)tc_next[OP_vkCmdBuildAccelerationStructuresKHR])(commandBuffer, infoCount, pInfos, ppBuildRangeInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildClusterAccelerationStructureIndirectNV(VkCommandBuffer commandBuffer, const VkClusterAccelerationStructureCommandsInfoNV* pCommandInfos) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildClusterAccelerationStructureIndirectNV)tc_next[OP_vkCmdBuildClusterAccelerationStructureIndirectNV])(commandBuffer, pCommandInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildMicromapsEXT(VkCommandBuffer commandBuffer, uint32_t infoCount, const VkMicromapBuildInfoEXT* pInfos) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildMicromapsEXT)tc_next[OP_vkCmdBuildMicromapsEXT])(commandBuffer, infoCount, pInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdBuildPartitionedAccelerationStructuresNV(VkCommandBuffer commandBuffer, const VkBuildPartitionedAccelerationStructureInfoNV* pBuildInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdBuildPartitionedAccelerationStructuresNV)tc_next[OP_vkCmdBuildPartitionedAccelerationStructuresNV])(commandBuffer, pBuildInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdConvertCooperativeVectorMatrixNV(VkCommandBuffer commandBuffer, uint32_t infoCount, const VkConvertCooperativeVectorMatrixInfoNV* pInfos) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdConvertCooperativeVectorMatrixNV)tc_next[OP_vkCmdConvertCooperativeVectorMatrixNV])(commandBuffer, infoCount, pInfos);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCopyAccelerationStructureToMemoryKHR(VkCommandBuffer commandBuffer, const VkCopyAccelerationStructureToMemoryInfoKHR* pInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyAccelerationStructureToMemoryKHR)tc_next[OP_vkCmdCopyAccelerationStructureToMemoryKHR])(commandBuffer, pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCopyMemoryToAccelerationStructureKHR(VkCommandBuffer commandBuffer, const VkCopyMemoryToAccelerationStructureInfoKHR* pInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryToAccelerationStructureKHR)tc_next[OP_vkCmdCopyMemoryToAccelerationStructureKHR])(commandBuffer, pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCopyMemoryToImageIndirectNV(VkCommandBuffer commandBuffer, VkDeviceAddress copyBufferAddress, uint32_t copyCount, uint32_t stride, VkImage dstImage, VkImageLayout dstImageLayout, const VkImageSubresourceLayers* pImageSubresources) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryToImageIndirectNV)tc_next[OP_vkCmdCopyMemoryToImageIndirectNV])(commandBuffer, copyBufferAddress, copyCount, stride, dstImage, dstImageLayout, pImageSubresources);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCopyMemoryToMicromapEXT(VkCommandBuffer commandBuffer, const VkCopyMemoryToMicromapInfoEXT* pInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMemoryToMicromapEXT)tc_next[OP_vkCmdCopyMemoryToMicromapEXT])(commandBuffer, pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCopyMicromapToMemoryEXT(VkCommandBuffer commandBuffer, const VkCopyMicromapToMemoryInfoEXT* pInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCopyMicromapToMemoryEXT)tc_next[OP_vkCmdCopyMicromapToMemoryEXT])(commandBuffer, pInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdCuLaunchKernelNVX(VkCommandBuffer commandBuffer, const VkCuLaunchInfoNVX* pLaunchInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdCuLaunchKernelNVX)tc_next[OP_vkCmdCuLaunchKernelNVX])(commandBuffer, pLaunchInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdDecodeVideoKHR(VkCommandBuffer commandBuffer, const VkVideoDecodeInfoKHR* pDecodeInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDecodeVideoKHR)tc_next[OP_vkCmdDecodeVideoKHR])(commandBuffer, pDecodeInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdDrawMultiEXT(VkCommandBuffer commandBuffer, uint32_t drawCount, const VkMultiDrawInfoEXT* pVertexInfo, uint32_t instanceCount, uint32_t firstInstance, uint32_t stride) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMultiEXT)tc_next[OP_vkCmdDrawMultiEXT])(commandBuffer, drawCount, pVertexInfo, instanceCount, firstInstance, stride);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdDrawMultiIndexedEXT(VkCommandBuffer commandBuffer, uint32_t drawCount, const VkMultiDrawIndexedInfoEXT* pIndexInfo, uint32_t instanceCount, uint32_t firstInstance, uint32_t stride, const int32_t* pVertexOffset) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdDrawMultiIndexedEXT)tc_next[OP_vkCmdDrawMultiIndexedEXT])(commandBuffer, drawCount, pIndexInfo, instanceCount, firstInstance, stride, pVertexOffset);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdEncodeVideoKHR(VkCommandBuffer commandBuffer, const VkVideoEncodeInfoKHR* pEncodeInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdEncodeVideoKHR)tc_next[OP_vkCmdEncodeVideoKHR])(commandBuffer, pEncodeInfo);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdEndGpaSessionAMD(VkCommandBuffer commandBuffer, VkGpaSessionAMD gpaSession) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdEndGpaSessionAMD)tc_next[OP_vkCmdEndGpaSessionAMD])(commandBuffer, gpaSession);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdPushDataEXT(VkCommandBuffer commandBuffer, const VkPushDataInfoEXT* pPushDataInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushDataEXT)tc_next[OP_vkCmdPushDataEXT])(commandBuffer, pPushDataInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdPushDescriptorSet(VkCommandBuffer commandBuffer, VkPipelineBindPoint pipelineBindPoint, VkPipelineLayout layout, uint32_t set, uint32_t descriptorWriteCount, const VkWriteDescriptorSet* pDescriptorWrites) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushDescriptorSet)tc_next[OP_vkCmdPushDescriptorSet])(commandBuffer, pipelineBindPoint, layout, set, descriptorWriteCount, pDescriptorWrites);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdPushDescriptorSet2(VkCommandBuffer commandBuffer, const VkPushDescriptorSetInfo* pPushDescriptorSetInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushDescriptorSet2)tc_next[OP_vkCmdPushDescriptorSet2])(commandBuffer, pPushDescriptorSetInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdPushDescriptorSetWithTemplate(VkCommandBuffer commandBuffer, VkDescriptorUpdateTemplate descriptorUpdateTemplate, VkPipelineLayout layout, uint32_t set, const void* pData) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushDescriptorSetWithTemplate)tc_next[OP_vkCmdPushDescriptorSetWithTemplate])(commandBuffer, descriptorUpdateTemplate, layout, set, pData);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdPushDescriptorSetWithTemplate2(VkCommandBuffer commandBuffer, const VkPushDescriptorSetWithTemplateInfo* pPushDescriptorSetWithTemplateInfo) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdPushDescriptorSetWithTemplate2)tc_next[OP_vkCmdPushDescriptorSetWithTemplate2])(commandBuffer, pPushDescriptorSetWithTemplateInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdSetCheckpointNV(VkCommandBuffer commandBuffer, const void* pCheckpointMarker) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetCheckpointNV)tc_next[OP_vkCmdSetCheckpointNV])(commandBuffer, pCheckpointMarker);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdSetPerformanceMarkerINTEL(VkCommandBuffer commandBuffer, const VkPerformanceMarkerInfoINTEL* pMarkerInfo) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdSetPerformanceMarkerINTEL)tc_next[OP_vkCmdSetPerformanceMarkerINTEL])(commandBuffer, pMarkerInfo);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdSetPerformanceOverrideINTEL(VkCommandBuffer commandBuffer, const VkPerformanceOverrideInfoINTEL* pOverrideInfo) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdSetPerformanceOverrideINTEL)tc_next[OP_vkCmdSetPerformanceOverrideINTEL])(commandBuffer, pOverrideInfo);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcs_vkCmdSetPerformanceStreamMarkerINTEL(VkCommandBuffer commandBuffer, const VkPerformanceStreamMarkerInfoINTEL* pMarkerInfo) {
    tc_sync_direct(commandBuffer);
    return ((PFN_vkCmdSetPerformanceStreamMarkerINTEL)tc_next[OP_vkCmdSetPerformanceStreamMarkerINTEL])(commandBuffer, pMarkerInfo);
}
static VKAPI_ATTR void VKAPI_CALL tcs_vkCmdSetSampleMaskEXT(VkCommandBuffer commandBuffer, VkSampleCountFlagBits samples, const VkSampleMask* pSampleMask) {
    tc_sync_direct(commandBuffer);
    ((PFN_vkCmdSetSampleMaskEXT)tc_next[OP_vkCmdSetSampleMaskEXT])(commandBuffer, samples, pSampleMask);
}

/* ---- destruição/liberação de objetos: drena a fila antes ---- */
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyAccelerationStructureKHR(VkDevice device, VkAccelerationStructureKHR accelerationStructure, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyAccelerationStructureKHR)tc_next[OP_vkDestroyAccelerationStructureKHR])(device, accelerationStructure, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyAccelerationStructureNV(VkDevice device, VkAccelerationStructureNV accelerationStructure, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyAccelerationStructureNV)tc_next[OP_vkDestroyAccelerationStructureNV])(device, accelerationStructure, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyBuffer(VkDevice device, VkBuffer buffer, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyBuffer)tc_next[OP_vkDestroyBuffer])(device, buffer, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyBufferView(VkDevice device, VkBufferView bufferView, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyBufferView)tc_next[OP_vkDestroyBufferView])(device, bufferView, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyCuFunctionNVX(VkDevice device, VkCuFunctionNVX function, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyCuFunctionNVX)tc_next[OP_vkDestroyCuFunctionNVX])(device, function, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyCuModuleNVX(VkDevice device, VkCuModuleNVX module, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyCuModuleNVX)tc_next[OP_vkDestroyCuModuleNVX])(device, module, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyDataGraphPipelineSessionARM(VkDevice device, VkDataGraphPipelineSessionARM session, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyDataGraphPipelineSessionARM)tc_next[OP_vkDestroyDataGraphPipelineSessionARM])(device, session, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyDeferredOperationKHR(VkDevice device, VkDeferredOperationKHR operation, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyDeferredOperationKHR)tc_next[OP_vkDestroyDeferredOperationKHR])(device, operation, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyDescriptorPool(VkDevice device, VkDescriptorPool descriptorPool, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyDescriptorPool)tc_next[OP_vkDestroyDescriptorPool])(device, descriptorPool, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyDescriptorSetLayout(VkDevice device, VkDescriptorSetLayout descriptorSetLayout, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyDescriptorSetLayout)tc_next[OP_vkDestroyDescriptorSetLayout])(device, descriptorSetLayout, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyDescriptorUpdateTemplate(VkDevice device, VkDescriptorUpdateTemplate descriptorUpdateTemplate, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyDescriptorUpdateTemplate)tc_next[OP_vkDestroyDescriptorUpdateTemplate])(device, descriptorUpdateTemplate, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyEvent(VkDevice device, VkEvent event, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyEvent)tc_next[OP_vkDestroyEvent])(device, event, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyExternalComputeQueueNV(VkDevice device, VkExternalComputeQueueNV externalQueue, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyExternalComputeQueueNV)tc_next[OP_vkDestroyExternalComputeQueueNV])(device, externalQueue, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyFence(VkDevice device, VkFence fence, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyFence)tc_next[OP_vkDestroyFence])(device, fence, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyFramebuffer(VkDevice device, VkFramebuffer framebuffer, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyFramebuffer)tc_next[OP_vkDestroyFramebuffer])(device, framebuffer, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyGpaSessionAMD(VkDevice device, VkGpaSessionAMD gpaSession, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyGpaSessionAMD)tc_next[OP_vkDestroyGpaSessionAMD])(device, gpaSession, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyImage(VkDevice device, VkImage image, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyImage)tc_next[OP_vkDestroyImage])(device, image, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyImageView(VkDevice device, VkImageView imageView, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyImageView)tc_next[OP_vkDestroyImageView])(device, imageView, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyIndirectCommandsLayoutEXT(VkDevice device, VkIndirectCommandsLayoutEXT indirectCommandsLayout, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyIndirectCommandsLayoutEXT)tc_next[OP_vkDestroyIndirectCommandsLayoutEXT])(device, indirectCommandsLayout, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyIndirectCommandsLayoutNV(VkDevice device, VkIndirectCommandsLayoutNV indirectCommandsLayout, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyIndirectCommandsLayoutNV)tc_next[OP_vkDestroyIndirectCommandsLayoutNV])(device, indirectCommandsLayout, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyIndirectExecutionSetEXT(VkDevice device, VkIndirectExecutionSetEXT indirectExecutionSet, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyIndirectExecutionSetEXT)tc_next[OP_vkDestroyIndirectExecutionSetEXT])(device, indirectExecutionSet, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyMicromapEXT(VkDevice device, VkMicromapEXT micromap, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyMicromapEXT)tc_next[OP_vkDestroyMicromapEXT])(device, micromap, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyOpticalFlowSessionNV(VkDevice device, VkOpticalFlowSessionNV session, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyOpticalFlowSessionNV)tc_next[OP_vkDestroyOpticalFlowSessionNV])(device, session, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyPipeline(VkDevice device, VkPipeline pipeline, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyPipeline)tc_next[OP_vkDestroyPipeline])(device, pipeline, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyPipelineBinaryKHR(VkDevice device, VkPipelineBinaryKHR pipelineBinary, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyPipelineBinaryKHR)tc_next[OP_vkDestroyPipelineBinaryKHR])(device, pipelineBinary, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyPipelineCache(VkDevice device, VkPipelineCache pipelineCache, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyPipelineCache)tc_next[OP_vkDestroyPipelineCache])(device, pipelineCache, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyPipelineLayout(VkDevice device, VkPipelineLayout pipelineLayout, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyPipelineLayout)tc_next[OP_vkDestroyPipelineLayout])(device, pipelineLayout, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyPrivateDataSlot(VkDevice device, VkPrivateDataSlot privateDataSlot, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyPrivateDataSlot)tc_next[OP_vkDestroyPrivateDataSlot])(device, privateDataSlot, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyQueryPool(VkDevice device, VkQueryPool queryPool, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyQueryPool)tc_next[OP_vkDestroyQueryPool])(device, queryPool, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyRenderPass(VkDevice device, VkRenderPass renderPass, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyRenderPass)tc_next[OP_vkDestroyRenderPass])(device, renderPass, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroySampler(VkDevice device, VkSampler sampler, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroySampler)tc_next[OP_vkDestroySampler])(device, sampler, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroySamplerYcbcrConversion(VkDevice device, VkSamplerYcbcrConversion ycbcrConversion, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroySamplerYcbcrConversion)tc_next[OP_vkDestroySamplerYcbcrConversion])(device, ycbcrConversion, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroySemaphore(VkDevice device, VkSemaphore semaphore, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroySemaphore)tc_next[OP_vkDestroySemaphore])(device, semaphore, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyShaderEXT(VkDevice device, VkShaderEXT shader, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyShaderEXT)tc_next[OP_vkDestroyShaderEXT])(device, shader, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyShaderInstrumentationARM(VkDevice device, VkShaderInstrumentationARM instrumentation, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyShaderInstrumentationARM)tc_next[OP_vkDestroyShaderInstrumentationARM])(device, instrumentation, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyShaderModule(VkDevice device, VkShaderModule shaderModule, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyShaderModule)tc_next[OP_vkDestroyShaderModule])(device, shaderModule, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroySwapchainKHR(VkDevice device, VkSwapchainKHR swapchain, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroySwapchainKHR)tc_next[OP_vkDestroySwapchainKHR])(device, swapchain, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyTensorARM(VkDevice device, VkTensorARM tensor, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyTensorARM)tc_next[OP_vkDestroyTensorARM])(device, tensor, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyTensorViewARM(VkDevice device, VkTensorViewARM tensorView, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyTensorViewARM)tc_next[OP_vkDestroyTensorViewARM])(device, tensorView, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyValidationCacheEXT(VkDevice device, VkValidationCacheEXT validationCache, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyValidationCacheEXT)tc_next[OP_vkDestroyValidationCacheEXT])(device, validationCache, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyVideoSessionKHR(VkDevice device, VkVideoSessionKHR videoSession, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyVideoSessionKHR)tc_next[OP_vkDestroyVideoSessionKHR])(device, videoSession, pAllocator);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkDestroyVideoSessionParametersKHR(VkDevice device, VkVideoSessionParametersKHR videoSessionParameters, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkDestroyVideoSessionParametersKHR)tc_next[OP_vkDestroyVideoSessionParametersKHR])(device, videoSessionParameters, pAllocator);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcd_vkFreeDescriptorSets(VkDevice device, VkDescriptorPool descriptorPool, uint32_t descriptorSetCount, const VkDescriptorSet* pDescriptorSets) {
    tc_drain_obj();
    return ((PFN_vkFreeDescriptorSets)tc_next[OP_vkFreeDescriptorSets])(device, descriptorPool, descriptorSetCount, pDescriptorSets);
}
static VKAPI_ATTR void VKAPI_CALL tcd_vkFreeMemory(VkDevice device, VkDeviceMemory memory, const VkAllocationCallbacks* pAllocator) {
    tc_drain_obj();
    ((PFN_vkFreeMemory)tc_next[OP_vkFreeMemory])(device, memory, pAllocator);
}
static VKAPI_ATTR VkResult VKAPI_CALL tcd_vkResetDescriptorPool(VkDevice device, VkDescriptorPool descriptorPool, VkDescriptorPoolResetFlags flags) {
    tc_drain_obj();
    return ((PFN_vkResetDescriptorPool)tc_next[OP_vkResetDescriptorPool])(device, descriptorPool, flags);
}
long tc_extra_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *s) { return tcx_VkCommandBufferBeginInfo(s, 1); }
void tc_fix_VkCommandBufferBeginInfo(VkCommandBufferBeginInfo *d, const VkCommandBufferBeginInfo *s, char **cur) { tcf_VkCommandBufferBeginInfo(d, s, cur, 1); }

const TcEnt tc_tab[] = {
    { "vkCmdBeginConditionalRendering2EXT", OP_vkCmdBeginConditionalRendering2EXT, (PFN_vkVoidFunction)tcw_vkCmdBeginConditionalRendering2EXT },
    { "vkCmdBeginConditionalRenderingEXT", OP_vkCmdBeginConditionalRenderingEXT, (PFN_vkVoidFunction)tcw_vkCmdBeginConditionalRenderingEXT },
    { "vkCmdBeginCustomResolveEXT", OP_vkCmdBeginCustomResolveEXT, (PFN_vkVoidFunction)tcw_vkCmdBeginCustomResolveEXT },
    { "vkCmdBeginDebugUtilsLabelEXT", OP_vkCmdBeginDebugUtilsLabelEXT, (PFN_vkVoidFunction)tcw_vkCmdBeginDebugUtilsLabelEXT },
    { "vkCmdBeginGpaSampleAMD", OP_vkCmdBeginGpaSampleAMD, (PFN_vkVoidFunction)tcs_vkCmdBeginGpaSampleAMD },
    { "vkCmdBeginGpaSessionAMD", OP_vkCmdBeginGpaSessionAMD, (PFN_vkVoidFunction)tcs_vkCmdBeginGpaSessionAMD },
    { "vkCmdBeginPerTileExecutionQCOM", OP_vkCmdBeginPerTileExecutionQCOM, (PFN_vkVoidFunction)tcw_vkCmdBeginPerTileExecutionQCOM },
    { "vkCmdBeginQuery", OP_vkCmdBeginQuery, (PFN_vkVoidFunction)tcw_vkCmdBeginQuery },
    { "vkCmdBeginQueryIndexedEXT", OP_vkCmdBeginQueryIndexedEXT, (PFN_vkVoidFunction)tcw_vkCmdBeginQueryIndexedEXT },
    { "vkCmdBeginRenderPass", OP_vkCmdBeginRenderPass, (PFN_vkVoidFunction)tcw_vkCmdBeginRenderPass },
    { "vkCmdBeginRenderPass2", OP_vkCmdBeginRenderPass2, (PFN_vkVoidFunction)tcw_vkCmdBeginRenderPass2 },
    { "vkCmdBeginRenderPass2KHR", OP_vkCmdBeginRenderPass2, (PFN_vkVoidFunction)tcw_vkCmdBeginRenderPass2 },
    { "vkCmdBeginRendering", OP_vkCmdBeginRendering, (PFN_vkVoidFunction)tcw_vkCmdBeginRendering },
    { "vkCmdBeginRenderingKHR", OP_vkCmdBeginRendering, (PFN_vkVoidFunction)tcw_vkCmdBeginRendering },
    { "vkCmdBeginShaderInstrumentationARM", OP_vkCmdBeginShaderInstrumentationARM, (PFN_vkVoidFunction)tcw_vkCmdBeginShaderInstrumentationARM },
    { "vkCmdBeginTransformFeedback2EXT", OP_vkCmdBeginTransformFeedback2EXT, (PFN_vkVoidFunction)tcw_vkCmdBeginTransformFeedback2EXT },
    { "vkCmdBeginTransformFeedbackEXT", OP_vkCmdBeginTransformFeedbackEXT, (PFN_vkVoidFunction)tcw_vkCmdBeginTransformFeedbackEXT },
    { "vkCmdBeginVideoCodingKHR", OP_vkCmdBeginVideoCodingKHR, (PFN_vkVoidFunction)tcw_vkCmdBeginVideoCodingKHR },
    { "vkCmdBindDescriptorBufferEmbeddedSamplers2EXT", OP_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT },
    { "vkCmdBindDescriptorBufferEmbeddedSamplersEXT", OP_vkCmdBindDescriptorBufferEmbeddedSamplersEXT, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorBufferEmbeddedSamplersEXT },
    { "vkCmdBindDescriptorBuffersEXT", OP_vkCmdBindDescriptorBuffersEXT, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorBuffersEXT },
    { "vkCmdBindDescriptorSets", OP_vkCmdBindDescriptorSets, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorSets },
    { "vkCmdBindDescriptorSets2", OP_vkCmdBindDescriptorSets2, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorSets2 },
    { "vkCmdBindDescriptorSets2KHR", OP_vkCmdBindDescriptorSets2, (PFN_vkVoidFunction)tcw_vkCmdBindDescriptorSets2 },
    { "vkCmdBindIndexBuffer", OP_vkCmdBindIndexBuffer, (PFN_vkVoidFunction)tcw_vkCmdBindIndexBuffer },
    { "vkCmdBindIndexBuffer2", OP_vkCmdBindIndexBuffer2, (PFN_vkVoidFunction)tcw_vkCmdBindIndexBuffer2 },
    { "vkCmdBindIndexBuffer2KHR", OP_vkCmdBindIndexBuffer2, (PFN_vkVoidFunction)tcw_vkCmdBindIndexBuffer2 },
    { "vkCmdBindIndexBuffer3KHR", OP_vkCmdBindIndexBuffer3KHR, (PFN_vkVoidFunction)tcw_vkCmdBindIndexBuffer3KHR },
    { "vkCmdBindInvocationMaskHUAWEI", OP_vkCmdBindInvocationMaskHUAWEI, (PFN_vkVoidFunction)tcw_vkCmdBindInvocationMaskHUAWEI },
    { "vkCmdBindPipeline", OP_vkCmdBindPipeline, (PFN_vkVoidFunction)tcw_vkCmdBindPipeline },
    { "vkCmdBindPipelineShaderGroupNV", OP_vkCmdBindPipelineShaderGroupNV, (PFN_vkVoidFunction)tcw_vkCmdBindPipelineShaderGroupNV },
    { "vkCmdBindResourceHeapEXT", OP_vkCmdBindResourceHeapEXT, (PFN_vkVoidFunction)tcw_vkCmdBindResourceHeapEXT },
    { "vkCmdBindSamplerHeapEXT", OP_vkCmdBindSamplerHeapEXT, (PFN_vkVoidFunction)tcw_vkCmdBindSamplerHeapEXT },
    { "vkCmdBindShadersEXT", OP_vkCmdBindShadersEXT, (PFN_vkVoidFunction)tcw_vkCmdBindShadersEXT },
    { "vkCmdBindShadingRateImageNV", OP_vkCmdBindShadingRateImageNV, (PFN_vkVoidFunction)tcw_vkCmdBindShadingRateImageNV },
    { "vkCmdBindTileMemoryQCOM", OP_vkCmdBindTileMemoryQCOM, (PFN_vkVoidFunction)tcw_vkCmdBindTileMemoryQCOM },
    { "vkCmdBindTransformFeedbackBuffers2EXT", OP_vkCmdBindTransformFeedbackBuffers2EXT, (PFN_vkVoidFunction)tcw_vkCmdBindTransformFeedbackBuffers2EXT },
    { "vkCmdBindTransformFeedbackBuffersEXT", OP_vkCmdBindTransformFeedbackBuffersEXT, (PFN_vkVoidFunction)tcw_vkCmdBindTransformFeedbackBuffersEXT },
    { "vkCmdBindVertexBuffers", OP_vkCmdBindVertexBuffers, (PFN_vkVoidFunction)tcw_vkCmdBindVertexBuffers },
    { "vkCmdBindVertexBuffers2", OP_vkCmdBindVertexBuffers2, (PFN_vkVoidFunction)tcw_vkCmdBindVertexBuffers2 },
    { "vkCmdBindVertexBuffers2EXT", OP_vkCmdBindVertexBuffers2, (PFN_vkVoidFunction)tcw_vkCmdBindVertexBuffers2 },
    { "vkCmdBindVertexBuffers3KHR", OP_vkCmdBindVertexBuffers3KHR, (PFN_vkVoidFunction)tcw_vkCmdBindVertexBuffers3KHR },
    { "vkCmdBlitImage", OP_vkCmdBlitImage, (PFN_vkVoidFunction)tcw_vkCmdBlitImage },
    { "vkCmdBlitImage2", OP_vkCmdBlitImage2, (PFN_vkVoidFunction)tcw_vkCmdBlitImage2 },
    { "vkCmdBlitImage2KHR", OP_vkCmdBlitImage2, (PFN_vkVoidFunction)tcw_vkCmdBlitImage2 },
    { "vkCmdBuildAccelerationStructureNV", OP_vkCmdBuildAccelerationStructureNV, (PFN_vkVoidFunction)tcs_vkCmdBuildAccelerationStructureNV },
    { "vkCmdBuildAccelerationStructuresIndirectKHR", OP_vkCmdBuildAccelerationStructuresIndirectKHR, (PFN_vkVoidFunction)tcs_vkCmdBuildAccelerationStructuresIndirectKHR },
    { "vkCmdBuildAccelerationStructuresKHR", OP_vkCmdBuildAccelerationStructuresKHR, (PFN_vkVoidFunction)tcs_vkCmdBuildAccelerationStructuresKHR },
    { "vkCmdBuildClusterAccelerationStructureIndirectNV", OP_vkCmdBuildClusterAccelerationStructureIndirectNV, (PFN_vkVoidFunction)tcs_vkCmdBuildClusterAccelerationStructureIndirectNV },
    { "vkCmdBuildMicromapsEXT", OP_vkCmdBuildMicromapsEXT, (PFN_vkVoidFunction)tcs_vkCmdBuildMicromapsEXT },
    { "vkCmdBuildPartitionedAccelerationStructuresNV", OP_vkCmdBuildPartitionedAccelerationStructuresNV, (PFN_vkVoidFunction)tcs_vkCmdBuildPartitionedAccelerationStructuresNV },
    { "vkCmdClearAttachments", OP_vkCmdClearAttachments, (PFN_vkVoidFunction)tcw_vkCmdClearAttachments },
    { "vkCmdClearColorImage", OP_vkCmdClearColorImage, (PFN_vkVoidFunction)tcw_vkCmdClearColorImage },
    { "vkCmdClearDepthStencilImage", OP_vkCmdClearDepthStencilImage, (PFN_vkVoidFunction)tcw_vkCmdClearDepthStencilImage },
    { "vkCmdControlVideoCodingKHR", OP_vkCmdControlVideoCodingKHR, (PFN_vkVoidFunction)tcw_vkCmdControlVideoCodingKHR },
    { "vkCmdConvertCooperativeVectorMatrixNV", OP_vkCmdConvertCooperativeVectorMatrixNV, (PFN_vkVoidFunction)tcs_vkCmdConvertCooperativeVectorMatrixNV },
    { "vkCmdCopyAccelerationStructureKHR", OP_vkCmdCopyAccelerationStructureKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyAccelerationStructureKHR },
    { "vkCmdCopyAccelerationStructureNV", OP_vkCmdCopyAccelerationStructureNV, (PFN_vkVoidFunction)tcw_vkCmdCopyAccelerationStructureNV },
    { "vkCmdCopyAccelerationStructureToMemoryKHR", OP_vkCmdCopyAccelerationStructureToMemoryKHR, (PFN_vkVoidFunction)tcs_vkCmdCopyAccelerationStructureToMemoryKHR },
    { "vkCmdCopyBuffer", OP_vkCmdCopyBuffer, (PFN_vkVoidFunction)tcw_vkCmdCopyBuffer },
    { "vkCmdCopyBuffer2", OP_vkCmdCopyBuffer2, (PFN_vkVoidFunction)tcw_vkCmdCopyBuffer2 },
    { "vkCmdCopyBuffer2KHR", OP_vkCmdCopyBuffer2, (PFN_vkVoidFunction)tcw_vkCmdCopyBuffer2 },
    { "vkCmdCopyBufferToImage", OP_vkCmdCopyBufferToImage, (PFN_vkVoidFunction)tcw_vkCmdCopyBufferToImage },
    { "vkCmdCopyBufferToImage2", OP_vkCmdCopyBufferToImage2, (PFN_vkVoidFunction)tcw_vkCmdCopyBufferToImage2 },
    { "vkCmdCopyBufferToImage2KHR", OP_vkCmdCopyBufferToImage2, (PFN_vkVoidFunction)tcw_vkCmdCopyBufferToImage2 },
    { "vkCmdCopyGpaSessionResultsAMD", OP_vkCmdCopyGpaSessionResultsAMD, (PFN_vkVoidFunction)tcw_vkCmdCopyGpaSessionResultsAMD },
    { "vkCmdCopyImage", OP_vkCmdCopyImage, (PFN_vkVoidFunction)tcw_vkCmdCopyImage },
    { "vkCmdCopyImage2", OP_vkCmdCopyImage2, (PFN_vkVoidFunction)tcw_vkCmdCopyImage2 },
    { "vkCmdCopyImage2KHR", OP_vkCmdCopyImage2, (PFN_vkVoidFunction)tcw_vkCmdCopyImage2 },
    { "vkCmdCopyImageToBuffer", OP_vkCmdCopyImageToBuffer, (PFN_vkVoidFunction)tcw_vkCmdCopyImageToBuffer },
    { "vkCmdCopyImageToBuffer2", OP_vkCmdCopyImageToBuffer2, (PFN_vkVoidFunction)tcw_vkCmdCopyImageToBuffer2 },
    { "vkCmdCopyImageToBuffer2KHR", OP_vkCmdCopyImageToBuffer2, (PFN_vkVoidFunction)tcw_vkCmdCopyImageToBuffer2 },
    { "vkCmdCopyImageToMemoryKHR", OP_vkCmdCopyImageToMemoryKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyImageToMemoryKHR },
    { "vkCmdCopyMemoryIndirectKHR", OP_vkCmdCopyMemoryIndirectKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyMemoryIndirectKHR },
    { "vkCmdCopyMemoryIndirectNV", OP_vkCmdCopyMemoryIndirectNV, (PFN_vkVoidFunction)tcw_vkCmdCopyMemoryIndirectNV },
    { "vkCmdCopyMemoryKHR", OP_vkCmdCopyMemoryKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyMemoryKHR },
    { "vkCmdCopyMemoryToAccelerationStructureKHR", OP_vkCmdCopyMemoryToAccelerationStructureKHR, (PFN_vkVoidFunction)tcs_vkCmdCopyMemoryToAccelerationStructureKHR },
    { "vkCmdCopyMemoryToImageIndirectKHR", OP_vkCmdCopyMemoryToImageIndirectKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyMemoryToImageIndirectKHR },
    { "vkCmdCopyMemoryToImageIndirectNV", OP_vkCmdCopyMemoryToImageIndirectNV, (PFN_vkVoidFunction)tcs_vkCmdCopyMemoryToImageIndirectNV },
    { "vkCmdCopyMemoryToImageKHR", OP_vkCmdCopyMemoryToImageKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyMemoryToImageKHR },
    { "vkCmdCopyMemoryToMicromapEXT", OP_vkCmdCopyMemoryToMicromapEXT, (PFN_vkVoidFunction)tcs_vkCmdCopyMemoryToMicromapEXT },
    { "vkCmdCopyMicromapEXT", OP_vkCmdCopyMicromapEXT, (PFN_vkVoidFunction)tcw_vkCmdCopyMicromapEXT },
    { "vkCmdCopyMicromapToMemoryEXT", OP_vkCmdCopyMicromapToMemoryEXT, (PFN_vkVoidFunction)tcs_vkCmdCopyMicromapToMemoryEXT },
    { "vkCmdCopyQueryPoolResults", OP_vkCmdCopyQueryPoolResults, (PFN_vkVoidFunction)tcw_vkCmdCopyQueryPoolResults },
    { "vkCmdCopyQueryPoolResultsToMemoryKHR", OP_vkCmdCopyQueryPoolResultsToMemoryKHR, (PFN_vkVoidFunction)tcw_vkCmdCopyQueryPoolResultsToMemoryKHR },
    { "vkCmdCopyTensorARM", OP_vkCmdCopyTensorARM, (PFN_vkVoidFunction)tcw_vkCmdCopyTensorARM },
    { "vkCmdCuLaunchKernelNVX", OP_vkCmdCuLaunchKernelNVX, (PFN_vkVoidFunction)tcs_vkCmdCuLaunchKernelNVX },
    { "vkCmdDebugMarkerBeginEXT", OP_vkCmdDebugMarkerBeginEXT, (PFN_vkVoidFunction)tcw_vkCmdDebugMarkerBeginEXT },
    { "vkCmdDebugMarkerEndEXT", OP_vkCmdDebugMarkerEndEXT, (PFN_vkVoidFunction)tcw_vkCmdDebugMarkerEndEXT },
    { "vkCmdDebugMarkerInsertEXT", OP_vkCmdDebugMarkerInsertEXT, (PFN_vkVoidFunction)tcw_vkCmdDebugMarkerInsertEXT },
    { "vkCmdDecodeVideoKHR", OP_vkCmdDecodeVideoKHR, (PFN_vkVoidFunction)tcs_vkCmdDecodeVideoKHR },
    { "vkCmdDecompressMemoryEXT", OP_vkCmdDecompressMemoryEXT, (PFN_vkVoidFunction)tcw_vkCmdDecompressMemoryEXT },
    { "vkCmdDecompressMemoryIndirectCountEXT", OP_vkCmdDecompressMemoryIndirectCountEXT, (PFN_vkVoidFunction)tcw_vkCmdDecompressMemoryIndirectCountEXT },
    { "vkCmdDecompressMemoryIndirectCountNV", OP_vkCmdDecompressMemoryIndirectCountNV, (PFN_vkVoidFunction)tcw_vkCmdDecompressMemoryIndirectCountNV },
    { "vkCmdDecompressMemoryNV", OP_vkCmdDecompressMemoryNV, (PFN_vkVoidFunction)tcw_vkCmdDecompressMemoryNV },
    { "vkCmdDispatch", OP_vkCmdDispatch, (PFN_vkVoidFunction)tcw_vkCmdDispatch },
    { "vkCmdDispatchBase", OP_vkCmdDispatchBase, (PFN_vkVoidFunction)tcw_vkCmdDispatchBase },
    { "vkCmdDispatchBaseKHR", OP_vkCmdDispatchBase, (PFN_vkVoidFunction)tcw_vkCmdDispatchBase },
    { "vkCmdDispatchDataGraphARM", OP_vkCmdDispatchDataGraphARM, (PFN_vkVoidFunction)tcw_vkCmdDispatchDataGraphARM },
    { "vkCmdDispatchIndirect", OP_vkCmdDispatchIndirect, (PFN_vkVoidFunction)tcw_vkCmdDispatchIndirect },
    { "vkCmdDispatchIndirect2KHR", OP_vkCmdDispatchIndirect2KHR, (PFN_vkVoidFunction)tcw_vkCmdDispatchIndirect2KHR },
    { "vkCmdDispatchTileQCOM", OP_vkCmdDispatchTileQCOM, (PFN_vkVoidFunction)tcw_vkCmdDispatchTileQCOM },
    { "vkCmdDraw", OP_vkCmdDraw, (PFN_vkVoidFunction)tcw_vkCmdDraw },
    { "vkCmdDrawClusterHUAWEI", OP_vkCmdDrawClusterHUAWEI, (PFN_vkVoidFunction)tcw_vkCmdDrawClusterHUAWEI },
    { "vkCmdDrawClusterIndirectHUAWEI", OP_vkCmdDrawClusterIndirectHUAWEI, (PFN_vkVoidFunction)tcw_vkCmdDrawClusterIndirectHUAWEI },
    { "vkCmdDrawIndexed", OP_vkCmdDrawIndexed, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexed },
    { "vkCmdDrawIndexedIndirect", OP_vkCmdDrawIndexedIndirect, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirect },
    { "vkCmdDrawIndexedIndirect2KHR", OP_vkCmdDrawIndexedIndirect2KHR, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirect2KHR },
    { "vkCmdDrawIndexedIndirectCount", OP_vkCmdDrawIndexedIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirectCount },
    { "vkCmdDrawIndexedIndirectCount2KHR", OP_vkCmdDrawIndexedIndirectCount2KHR, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirectCount2KHR },
    { "vkCmdDrawIndexedIndirectCountAMD", OP_vkCmdDrawIndexedIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirectCount },
    { "vkCmdDrawIndexedIndirectCountKHR", OP_vkCmdDrawIndexedIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndexedIndirectCount },
    { "vkCmdDrawIndirect", OP_vkCmdDrawIndirect, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirect },
    { "vkCmdDrawIndirect2KHR", OP_vkCmdDrawIndirect2KHR, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirect2KHR },
    { "vkCmdDrawIndirectByteCount2EXT", OP_vkCmdDrawIndirectByteCount2EXT, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectByteCount2EXT },
    { "vkCmdDrawIndirectByteCountEXT", OP_vkCmdDrawIndirectByteCountEXT, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectByteCountEXT },
    { "vkCmdDrawIndirectCount", OP_vkCmdDrawIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectCount },
    { "vkCmdDrawIndirectCount2KHR", OP_vkCmdDrawIndirectCount2KHR, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectCount2KHR },
    { "vkCmdDrawIndirectCountAMD", OP_vkCmdDrawIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectCount },
    { "vkCmdDrawIndirectCountKHR", OP_vkCmdDrawIndirectCount, (PFN_vkVoidFunction)tcw_vkCmdDrawIndirectCount },
    { "vkCmdDrawMeshTasksEXT", OP_vkCmdDrawMeshTasksEXT, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksEXT },
    { "vkCmdDrawMeshTasksIndirect2EXT", OP_vkCmdDrawMeshTasksIndirect2EXT, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirect2EXT },
    { "vkCmdDrawMeshTasksIndirectCount2EXT", OP_vkCmdDrawMeshTasksIndirectCount2EXT, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirectCount2EXT },
    { "vkCmdDrawMeshTasksIndirectCountEXT", OP_vkCmdDrawMeshTasksIndirectCountEXT, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirectCountEXT },
    { "vkCmdDrawMeshTasksIndirectCountNV", OP_vkCmdDrawMeshTasksIndirectCountNV, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirectCountNV },
    { "vkCmdDrawMeshTasksIndirectEXT", OP_vkCmdDrawMeshTasksIndirectEXT, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirectEXT },
    { "vkCmdDrawMeshTasksIndirectNV", OP_vkCmdDrawMeshTasksIndirectNV, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksIndirectNV },
    { "vkCmdDrawMeshTasksNV", OP_vkCmdDrawMeshTasksNV, (PFN_vkVoidFunction)tcw_vkCmdDrawMeshTasksNV },
    { "vkCmdDrawMultiEXT", OP_vkCmdDrawMultiEXT, (PFN_vkVoidFunction)tcs_vkCmdDrawMultiEXT },
    { "vkCmdDrawMultiIndexedEXT", OP_vkCmdDrawMultiIndexedEXT, (PFN_vkVoidFunction)tcs_vkCmdDrawMultiIndexedEXT },
    { "vkCmdEncodeVideoKHR", OP_vkCmdEncodeVideoKHR, (PFN_vkVoidFunction)tcs_vkCmdEncodeVideoKHR },
    { "vkCmdEndConditionalRenderingEXT", OP_vkCmdEndConditionalRenderingEXT, (PFN_vkVoidFunction)tcw_vkCmdEndConditionalRenderingEXT },
    { "vkCmdEndDebugUtilsLabelEXT", OP_vkCmdEndDebugUtilsLabelEXT, (PFN_vkVoidFunction)tcw_vkCmdEndDebugUtilsLabelEXT },
    { "vkCmdEndGpaSampleAMD", OP_vkCmdEndGpaSampleAMD, (PFN_vkVoidFunction)tcw_vkCmdEndGpaSampleAMD },
    { "vkCmdEndGpaSessionAMD", OP_vkCmdEndGpaSessionAMD, (PFN_vkVoidFunction)tcs_vkCmdEndGpaSessionAMD },
    { "vkCmdEndPerTileExecutionQCOM", OP_vkCmdEndPerTileExecutionQCOM, (PFN_vkVoidFunction)tcw_vkCmdEndPerTileExecutionQCOM },
    { "vkCmdEndQuery", OP_vkCmdEndQuery, (PFN_vkVoidFunction)tcw_vkCmdEndQuery },
    { "vkCmdEndQueryIndexedEXT", OP_vkCmdEndQueryIndexedEXT, (PFN_vkVoidFunction)tcw_vkCmdEndQueryIndexedEXT },
    { "vkCmdEndRenderPass", OP_vkCmdEndRenderPass, (PFN_vkVoidFunction)tcw_vkCmdEndRenderPass },
    { "vkCmdEndRenderPass2", OP_vkCmdEndRenderPass2, (PFN_vkVoidFunction)tcw_vkCmdEndRenderPass2 },
    { "vkCmdEndRenderPass2KHR", OP_vkCmdEndRenderPass2, (PFN_vkVoidFunction)tcw_vkCmdEndRenderPass2 },
    { "vkCmdEndRendering", OP_vkCmdEndRendering, (PFN_vkVoidFunction)tcw_vkCmdEndRendering },
    { "vkCmdEndRendering2EXT", OP_vkCmdEndRendering2KHR, (PFN_vkVoidFunction)tcw_vkCmdEndRendering2KHR },
    { "vkCmdEndRendering2KHR", OP_vkCmdEndRendering2KHR, (PFN_vkVoidFunction)tcw_vkCmdEndRendering2KHR },
    { "vkCmdEndRenderingKHR", OP_vkCmdEndRendering, (PFN_vkVoidFunction)tcw_vkCmdEndRendering },
    { "vkCmdEndShaderInstrumentationARM", OP_vkCmdEndShaderInstrumentationARM, (PFN_vkVoidFunction)tcw_vkCmdEndShaderInstrumentationARM },
    { "vkCmdEndTransformFeedback2EXT", OP_vkCmdEndTransformFeedback2EXT, (PFN_vkVoidFunction)tcw_vkCmdEndTransformFeedback2EXT },
    { "vkCmdEndTransformFeedbackEXT", OP_vkCmdEndTransformFeedbackEXT, (PFN_vkVoidFunction)tcw_vkCmdEndTransformFeedbackEXT },
    { "vkCmdEndVideoCodingKHR", OP_vkCmdEndVideoCodingKHR, (PFN_vkVoidFunction)tcw_vkCmdEndVideoCodingKHR },
    { "vkCmdExecuteCommands", OP_vkCmdExecuteCommands, (PFN_vkVoidFunction)tcw_vkCmdExecuteCommands },
    { "vkCmdExecuteGeneratedCommandsEXT", OP_vkCmdExecuteGeneratedCommandsEXT, (PFN_vkVoidFunction)tcw_vkCmdExecuteGeneratedCommandsEXT },
    { "vkCmdExecuteGeneratedCommandsNV", OP_vkCmdExecuteGeneratedCommandsNV, (PFN_vkVoidFunction)tcw_vkCmdExecuteGeneratedCommandsNV },
    { "vkCmdFillBuffer", OP_vkCmdFillBuffer, (PFN_vkVoidFunction)tcw_vkCmdFillBuffer },
    { "vkCmdFillMemoryKHR", OP_vkCmdFillMemoryKHR, (PFN_vkVoidFunction)tcw_vkCmdFillMemoryKHR },
    { "vkCmdInsertDebugUtilsLabelEXT", OP_vkCmdInsertDebugUtilsLabelEXT, (PFN_vkVoidFunction)tcw_vkCmdInsertDebugUtilsLabelEXT },
    { "vkCmdNextSubpass", OP_vkCmdNextSubpass, (PFN_vkVoidFunction)tcw_vkCmdNextSubpass },
    { "vkCmdNextSubpass2", OP_vkCmdNextSubpass2, (PFN_vkVoidFunction)tcw_vkCmdNextSubpass2 },
    { "vkCmdNextSubpass2KHR", OP_vkCmdNextSubpass2, (PFN_vkVoidFunction)tcw_vkCmdNextSubpass2 },
    { "vkCmdOpticalFlowExecuteNV", OP_vkCmdOpticalFlowExecuteNV, (PFN_vkVoidFunction)tcw_vkCmdOpticalFlowExecuteNV },
    { "vkCmdPipelineBarrier", OP_vkCmdPipelineBarrier, (PFN_vkVoidFunction)tcw_vkCmdPipelineBarrier },
    { "vkCmdPipelineBarrier2", OP_vkCmdPipelineBarrier2, (PFN_vkVoidFunction)tcw_vkCmdPipelineBarrier2 },
    { "vkCmdPipelineBarrier2KHR", OP_vkCmdPipelineBarrier2, (PFN_vkVoidFunction)tcw_vkCmdPipelineBarrier2 },
    { "vkCmdPreprocessGeneratedCommandsEXT", OP_vkCmdPreprocessGeneratedCommandsEXT, (PFN_vkVoidFunction)tcw_vkCmdPreprocessGeneratedCommandsEXT },
    { "vkCmdPreprocessGeneratedCommandsNV", OP_vkCmdPreprocessGeneratedCommandsNV, (PFN_vkVoidFunction)tcw_vkCmdPreprocessGeneratedCommandsNV },
    { "vkCmdPushConstants", OP_vkCmdPushConstants, (PFN_vkVoidFunction)tcw_vkCmdPushConstants },
    { "vkCmdPushConstants2", OP_vkCmdPushConstants2, (PFN_vkVoidFunction)tcw_vkCmdPushConstants2 },
    { "vkCmdPushConstants2KHR", OP_vkCmdPushConstants2, (PFN_vkVoidFunction)tcw_vkCmdPushConstants2 },
    { "vkCmdPushDataEXT", OP_vkCmdPushDataEXT, (PFN_vkVoidFunction)tcs_vkCmdPushDataEXT },
    { "vkCmdPushDescriptorSet", OP_vkCmdPushDescriptorSet, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSet },
    { "vkCmdPushDescriptorSet2", OP_vkCmdPushDescriptorSet2, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSet2 },
    { "vkCmdPushDescriptorSet2KHR", OP_vkCmdPushDescriptorSet2, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSet2 },
    { "vkCmdPushDescriptorSetKHR", OP_vkCmdPushDescriptorSet, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSet },
    { "vkCmdPushDescriptorSetWithTemplate", OP_vkCmdPushDescriptorSetWithTemplate, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSetWithTemplate },
    { "vkCmdPushDescriptorSetWithTemplate2", OP_vkCmdPushDescriptorSetWithTemplate2, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSetWithTemplate2 },
    { "vkCmdPushDescriptorSetWithTemplate2KHR", OP_vkCmdPushDescriptorSetWithTemplate2, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSetWithTemplate2 },
    { "vkCmdPushDescriptorSetWithTemplateKHR", OP_vkCmdPushDescriptorSetWithTemplate, (PFN_vkVoidFunction)tcs_vkCmdPushDescriptorSetWithTemplate },
    { "vkCmdResetEvent", OP_vkCmdResetEvent, (PFN_vkVoidFunction)tcw_vkCmdResetEvent },
    { "vkCmdResetEvent2", OP_vkCmdResetEvent2, (PFN_vkVoidFunction)tcw_vkCmdResetEvent2 },
    { "vkCmdResetEvent2KHR", OP_vkCmdResetEvent2, (PFN_vkVoidFunction)tcw_vkCmdResetEvent2 },
    { "vkCmdResetQueryPool", OP_vkCmdResetQueryPool, (PFN_vkVoidFunction)tcw_vkCmdResetQueryPool },
    { "vkCmdResolveImage", OP_vkCmdResolveImage, (PFN_vkVoidFunction)tcw_vkCmdResolveImage },
    { "vkCmdResolveImage2", OP_vkCmdResolveImage2, (PFN_vkVoidFunction)tcw_vkCmdResolveImage2 },
    { "vkCmdResolveImage2KHR", OP_vkCmdResolveImage2, (PFN_vkVoidFunction)tcw_vkCmdResolveImage2 },
    { "vkCmdSetAlphaToCoverageEnableEXT", OP_vkCmdSetAlphaToCoverageEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetAlphaToCoverageEnableEXT },
    { "vkCmdSetAlphaToOneEnableEXT", OP_vkCmdSetAlphaToOneEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetAlphaToOneEnableEXT },
    { "vkCmdSetAttachmentFeedbackLoopEnableEXT", OP_vkCmdSetAttachmentFeedbackLoopEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetAttachmentFeedbackLoopEnableEXT },
    { "vkCmdSetBlendConstants", OP_vkCmdSetBlendConstants, (PFN_vkVoidFunction)tcw_vkCmdSetBlendConstants },
    { "vkCmdSetCheckpointNV", OP_vkCmdSetCheckpointNV, (PFN_vkVoidFunction)tcs_vkCmdSetCheckpointNV },
    { "vkCmdSetCoarseSampleOrderNV", OP_vkCmdSetCoarseSampleOrderNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoarseSampleOrderNV },
    { "vkCmdSetColorBlendAdvancedEXT", OP_vkCmdSetColorBlendAdvancedEXT, (PFN_vkVoidFunction)tcw_vkCmdSetColorBlendAdvancedEXT },
    { "vkCmdSetColorBlendEnableEXT", OP_vkCmdSetColorBlendEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetColorBlendEnableEXT },
    { "vkCmdSetColorBlendEquationEXT", OP_vkCmdSetColorBlendEquationEXT, (PFN_vkVoidFunction)tcw_vkCmdSetColorBlendEquationEXT },
    { "vkCmdSetColorWriteEnableEXT", OP_vkCmdSetColorWriteEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetColorWriteEnableEXT },
    { "vkCmdSetColorWriteMaskEXT", OP_vkCmdSetColorWriteMaskEXT, (PFN_vkVoidFunction)tcw_vkCmdSetColorWriteMaskEXT },
    { "vkCmdSetComputeOccupancyPriorityNV", OP_vkCmdSetComputeOccupancyPriorityNV, (PFN_vkVoidFunction)tcw_vkCmdSetComputeOccupancyPriorityNV },
    { "vkCmdSetConservativeRasterizationModeEXT", OP_vkCmdSetConservativeRasterizationModeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetConservativeRasterizationModeEXT },
    { "vkCmdSetCoverageModulationModeNV", OP_vkCmdSetCoverageModulationModeNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageModulationModeNV },
    { "vkCmdSetCoverageModulationTableEnableNV", OP_vkCmdSetCoverageModulationTableEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageModulationTableEnableNV },
    { "vkCmdSetCoverageModulationTableNV", OP_vkCmdSetCoverageModulationTableNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageModulationTableNV },
    { "vkCmdSetCoverageReductionModeNV", OP_vkCmdSetCoverageReductionModeNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageReductionModeNV },
    { "vkCmdSetCoverageToColorEnableNV", OP_vkCmdSetCoverageToColorEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageToColorEnableNV },
    { "vkCmdSetCoverageToColorLocationNV", OP_vkCmdSetCoverageToColorLocationNV, (PFN_vkVoidFunction)tcw_vkCmdSetCoverageToColorLocationNV },
    { "vkCmdSetCullMode", OP_vkCmdSetCullMode, (PFN_vkVoidFunction)tcw_vkCmdSetCullMode },
    { "vkCmdSetCullModeEXT", OP_vkCmdSetCullMode, (PFN_vkVoidFunction)tcw_vkCmdSetCullMode },
    { "vkCmdSetDepthBias", OP_vkCmdSetDepthBias, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBias },
    { "vkCmdSetDepthBias2EXT", OP_vkCmdSetDepthBias2EXT, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBias2EXT },
    { "vkCmdSetDepthBiasEnable", OP_vkCmdSetDepthBiasEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBiasEnable },
    { "vkCmdSetDepthBiasEnableEXT", OP_vkCmdSetDepthBiasEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBiasEnable },
    { "vkCmdSetDepthBounds", OP_vkCmdSetDepthBounds, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBounds },
    { "vkCmdSetDepthBoundsTestEnable", OP_vkCmdSetDepthBoundsTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBoundsTestEnable },
    { "vkCmdSetDepthBoundsTestEnableEXT", OP_vkCmdSetDepthBoundsTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthBoundsTestEnable },
    { "vkCmdSetDepthClampEnableEXT", OP_vkCmdSetDepthClampEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDepthClampEnableEXT },
    { "vkCmdSetDepthClampRangeEXT", OP_vkCmdSetDepthClampRangeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDepthClampRangeEXT },
    { "vkCmdSetDepthClipEnableEXT", OP_vkCmdSetDepthClipEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDepthClipEnableEXT },
    { "vkCmdSetDepthClipNegativeOneToOneEXT", OP_vkCmdSetDepthClipNegativeOneToOneEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDepthClipNegativeOneToOneEXT },
    { "vkCmdSetDepthCompareOp", OP_vkCmdSetDepthCompareOp, (PFN_vkVoidFunction)tcw_vkCmdSetDepthCompareOp },
    { "vkCmdSetDepthCompareOpEXT", OP_vkCmdSetDepthCompareOp, (PFN_vkVoidFunction)tcw_vkCmdSetDepthCompareOp },
    { "vkCmdSetDepthTestEnable", OP_vkCmdSetDepthTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthTestEnable },
    { "vkCmdSetDepthTestEnableEXT", OP_vkCmdSetDepthTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthTestEnable },
    { "vkCmdSetDepthWriteEnable", OP_vkCmdSetDepthWriteEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthWriteEnable },
    { "vkCmdSetDepthWriteEnableEXT", OP_vkCmdSetDepthWriteEnable, (PFN_vkVoidFunction)tcw_vkCmdSetDepthWriteEnable },
    { "vkCmdSetDescriptorBufferOffsets2EXT", OP_vkCmdSetDescriptorBufferOffsets2EXT, (PFN_vkVoidFunction)tcw_vkCmdSetDescriptorBufferOffsets2EXT },
    { "vkCmdSetDescriptorBufferOffsetsEXT", OP_vkCmdSetDescriptorBufferOffsetsEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDescriptorBufferOffsetsEXT },
    { "vkCmdSetDeviceMask", OP_vkCmdSetDeviceMask, (PFN_vkVoidFunction)tcw_vkCmdSetDeviceMask },
    { "vkCmdSetDeviceMaskKHR", OP_vkCmdSetDeviceMask, (PFN_vkVoidFunction)tcw_vkCmdSetDeviceMask },
    { "vkCmdSetDiscardRectangleEXT", OP_vkCmdSetDiscardRectangleEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDiscardRectangleEXT },
    { "vkCmdSetDiscardRectangleEnableEXT", OP_vkCmdSetDiscardRectangleEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDiscardRectangleEnableEXT },
    { "vkCmdSetDiscardRectangleModeEXT", OP_vkCmdSetDiscardRectangleModeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetDiscardRectangleModeEXT },
    { "vkCmdSetDispatchParametersARM", OP_vkCmdSetDispatchParametersARM, (PFN_vkVoidFunction)tcw_vkCmdSetDispatchParametersARM },
    { "vkCmdSetEvent", OP_vkCmdSetEvent, (PFN_vkVoidFunction)tcw_vkCmdSetEvent },
    { "vkCmdSetEvent2", OP_vkCmdSetEvent2, (PFN_vkVoidFunction)tcw_vkCmdSetEvent2 },
    { "vkCmdSetEvent2KHR", OP_vkCmdSetEvent2, (PFN_vkVoidFunction)tcw_vkCmdSetEvent2 },
    { "vkCmdSetExclusiveScissorEnableNV", OP_vkCmdSetExclusiveScissorEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetExclusiveScissorEnableNV },
    { "vkCmdSetExclusiveScissorNV", OP_vkCmdSetExclusiveScissorNV, (PFN_vkVoidFunction)tcw_vkCmdSetExclusiveScissorNV },
    { "vkCmdSetExtraPrimitiveOverestimationSizeEXT", OP_vkCmdSetExtraPrimitiveOverestimationSizeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetExtraPrimitiveOverestimationSizeEXT },
    { "vkCmdSetFragmentShadingRateEnumNV", OP_vkCmdSetFragmentShadingRateEnumNV, (PFN_vkVoidFunction)tcw_vkCmdSetFragmentShadingRateEnumNV },
    { "vkCmdSetFragmentShadingRateKHR", OP_vkCmdSetFragmentShadingRateKHR, (PFN_vkVoidFunction)tcw_vkCmdSetFragmentShadingRateKHR },
    { "vkCmdSetFrontFace", OP_vkCmdSetFrontFace, (PFN_vkVoidFunction)tcw_vkCmdSetFrontFace },
    { "vkCmdSetFrontFaceEXT", OP_vkCmdSetFrontFace, (PFN_vkVoidFunction)tcw_vkCmdSetFrontFace },
    { "vkCmdSetLineRasterizationModeEXT", OP_vkCmdSetLineRasterizationModeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetLineRasterizationModeEXT },
    { "vkCmdSetLineStipple", OP_vkCmdSetLineStipple, (PFN_vkVoidFunction)tcw_vkCmdSetLineStipple },
    { "vkCmdSetLineStippleEXT", OP_vkCmdSetLineStipple, (PFN_vkVoidFunction)tcw_vkCmdSetLineStipple },
    { "vkCmdSetLineStippleEnableEXT", OP_vkCmdSetLineStippleEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetLineStippleEnableEXT },
    { "vkCmdSetLineStippleKHR", OP_vkCmdSetLineStipple, (PFN_vkVoidFunction)tcw_vkCmdSetLineStipple },
    { "vkCmdSetLineWidth", OP_vkCmdSetLineWidth, (PFN_vkVoidFunction)tcw_vkCmdSetLineWidth },
    { "vkCmdSetLogicOpEXT", OP_vkCmdSetLogicOpEXT, (PFN_vkVoidFunction)tcw_vkCmdSetLogicOpEXT },
    { "vkCmdSetLogicOpEnableEXT", OP_vkCmdSetLogicOpEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetLogicOpEnableEXT },
    { "vkCmdSetPatchControlPointsEXT", OP_vkCmdSetPatchControlPointsEXT, (PFN_vkVoidFunction)tcw_vkCmdSetPatchControlPointsEXT },
    { "vkCmdSetPerformanceMarkerINTEL", OP_vkCmdSetPerformanceMarkerINTEL, (PFN_vkVoidFunction)tcs_vkCmdSetPerformanceMarkerINTEL },
    { "vkCmdSetPerformanceOverrideINTEL", OP_vkCmdSetPerformanceOverrideINTEL, (PFN_vkVoidFunction)tcs_vkCmdSetPerformanceOverrideINTEL },
    { "vkCmdSetPerformanceStreamMarkerINTEL", OP_vkCmdSetPerformanceStreamMarkerINTEL, (PFN_vkVoidFunction)tcs_vkCmdSetPerformanceStreamMarkerINTEL },
    { "vkCmdSetPolygonModeEXT", OP_vkCmdSetPolygonModeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetPolygonModeEXT },
    { "vkCmdSetPrimitiveRestartEnable", OP_vkCmdSetPrimitiveRestartEnable, (PFN_vkVoidFunction)tcw_vkCmdSetPrimitiveRestartEnable },
    { "vkCmdSetPrimitiveRestartEnableEXT", OP_vkCmdSetPrimitiveRestartEnable, (PFN_vkVoidFunction)tcw_vkCmdSetPrimitiveRestartEnable },
    { "vkCmdSetPrimitiveRestartIndexEXT", OP_vkCmdSetPrimitiveRestartIndexEXT, (PFN_vkVoidFunction)tcw_vkCmdSetPrimitiveRestartIndexEXT },
    { "vkCmdSetPrimitiveTopology", OP_vkCmdSetPrimitiveTopology, (PFN_vkVoidFunction)tcw_vkCmdSetPrimitiveTopology },
    { "vkCmdSetPrimitiveTopologyEXT", OP_vkCmdSetPrimitiveTopology, (PFN_vkVoidFunction)tcw_vkCmdSetPrimitiveTopology },
    { "vkCmdSetProvokingVertexModeEXT", OP_vkCmdSetProvokingVertexModeEXT, (PFN_vkVoidFunction)tcw_vkCmdSetProvokingVertexModeEXT },
    { "vkCmdSetRasterizationSamplesEXT", OP_vkCmdSetRasterizationSamplesEXT, (PFN_vkVoidFunction)tcw_vkCmdSetRasterizationSamplesEXT },
    { "vkCmdSetRasterizationStreamEXT", OP_vkCmdSetRasterizationStreamEXT, (PFN_vkVoidFunction)tcw_vkCmdSetRasterizationStreamEXT },
    { "vkCmdSetRasterizerDiscardEnable", OP_vkCmdSetRasterizerDiscardEnable, (PFN_vkVoidFunction)tcw_vkCmdSetRasterizerDiscardEnable },
    { "vkCmdSetRasterizerDiscardEnableEXT", OP_vkCmdSetRasterizerDiscardEnable, (PFN_vkVoidFunction)tcw_vkCmdSetRasterizerDiscardEnable },
    { "vkCmdSetRayTracingPipelineStackSizeKHR", OP_vkCmdSetRayTracingPipelineStackSizeKHR, (PFN_vkVoidFunction)tcw_vkCmdSetRayTracingPipelineStackSizeKHR },
    { "vkCmdSetRenderingAttachmentLocations", OP_vkCmdSetRenderingAttachmentLocations, (PFN_vkVoidFunction)tcw_vkCmdSetRenderingAttachmentLocations },
    { "vkCmdSetRenderingAttachmentLocationsKHR", OP_vkCmdSetRenderingAttachmentLocations, (PFN_vkVoidFunction)tcw_vkCmdSetRenderingAttachmentLocations },
    { "vkCmdSetRenderingInputAttachmentIndices", OP_vkCmdSetRenderingInputAttachmentIndices, (PFN_vkVoidFunction)tcw_vkCmdSetRenderingInputAttachmentIndices },
    { "vkCmdSetRenderingInputAttachmentIndicesKHR", OP_vkCmdSetRenderingInputAttachmentIndices, (PFN_vkVoidFunction)tcw_vkCmdSetRenderingInputAttachmentIndices },
    { "vkCmdSetRepresentativeFragmentTestEnableNV", OP_vkCmdSetRepresentativeFragmentTestEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetRepresentativeFragmentTestEnableNV },
    { "vkCmdSetSampleLocationsEXT", OP_vkCmdSetSampleLocationsEXT, (PFN_vkVoidFunction)tcw_vkCmdSetSampleLocationsEXT },
    { "vkCmdSetSampleLocationsEnableEXT", OP_vkCmdSetSampleLocationsEnableEXT, (PFN_vkVoidFunction)tcw_vkCmdSetSampleLocationsEnableEXT },
    { "vkCmdSetSampleMaskEXT", OP_vkCmdSetSampleMaskEXT, (PFN_vkVoidFunction)tcs_vkCmdSetSampleMaskEXT },
    { "vkCmdSetScissor", OP_vkCmdSetScissor, (PFN_vkVoidFunction)tcw_vkCmdSetScissor },
    { "vkCmdSetScissorWithCount", OP_vkCmdSetScissorWithCount, (PFN_vkVoidFunction)tcw_vkCmdSetScissorWithCount },
    { "vkCmdSetScissorWithCountEXT", OP_vkCmdSetScissorWithCount, (PFN_vkVoidFunction)tcw_vkCmdSetScissorWithCount },
    { "vkCmdSetShadingRateImageEnableNV", OP_vkCmdSetShadingRateImageEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetShadingRateImageEnableNV },
    { "vkCmdSetStencilCompareMask", OP_vkCmdSetStencilCompareMask, (PFN_vkVoidFunction)tcw_vkCmdSetStencilCompareMask },
    { "vkCmdSetStencilOp", OP_vkCmdSetStencilOp, (PFN_vkVoidFunction)tcw_vkCmdSetStencilOp },
    { "vkCmdSetStencilOpEXT", OP_vkCmdSetStencilOp, (PFN_vkVoidFunction)tcw_vkCmdSetStencilOp },
    { "vkCmdSetStencilReference", OP_vkCmdSetStencilReference, (PFN_vkVoidFunction)tcw_vkCmdSetStencilReference },
    { "vkCmdSetStencilTestEnable", OP_vkCmdSetStencilTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetStencilTestEnable },
    { "vkCmdSetStencilTestEnableEXT", OP_vkCmdSetStencilTestEnable, (PFN_vkVoidFunction)tcw_vkCmdSetStencilTestEnable },
    { "vkCmdSetStencilWriteMask", OP_vkCmdSetStencilWriteMask, (PFN_vkVoidFunction)tcw_vkCmdSetStencilWriteMask },
    { "vkCmdSetTessellationDomainOriginEXT", OP_vkCmdSetTessellationDomainOriginEXT, (PFN_vkVoidFunction)tcw_vkCmdSetTessellationDomainOriginEXT },
    { "vkCmdSetVertexInputEXT", OP_vkCmdSetVertexInputEXT, (PFN_vkVoidFunction)tcw_vkCmdSetVertexInputEXT },
    { "vkCmdSetViewport", OP_vkCmdSetViewport, (PFN_vkVoidFunction)tcw_vkCmdSetViewport },
    { "vkCmdSetViewportShadingRatePaletteNV", OP_vkCmdSetViewportShadingRatePaletteNV, (PFN_vkVoidFunction)tcw_vkCmdSetViewportShadingRatePaletteNV },
    { "vkCmdSetViewportSwizzleNV", OP_vkCmdSetViewportSwizzleNV, (PFN_vkVoidFunction)tcw_vkCmdSetViewportSwizzleNV },
    { "vkCmdSetViewportWScalingEnableNV", OP_vkCmdSetViewportWScalingEnableNV, (PFN_vkVoidFunction)tcw_vkCmdSetViewportWScalingEnableNV },
    { "vkCmdSetViewportWScalingNV", OP_vkCmdSetViewportWScalingNV, (PFN_vkVoidFunction)tcw_vkCmdSetViewportWScalingNV },
    { "vkCmdSetViewportWithCount", OP_vkCmdSetViewportWithCount, (PFN_vkVoidFunction)tcw_vkCmdSetViewportWithCount },
    { "vkCmdSetViewportWithCountEXT", OP_vkCmdSetViewportWithCount, (PFN_vkVoidFunction)tcw_vkCmdSetViewportWithCount },
    { "vkCmdSubpassShadingHUAWEI", OP_vkCmdSubpassShadingHUAWEI, (PFN_vkVoidFunction)tcw_vkCmdSubpassShadingHUAWEI },
    { "vkCmdTraceRaysIndirect2KHR", OP_vkCmdTraceRaysIndirect2KHR, (PFN_vkVoidFunction)tcw_vkCmdTraceRaysIndirect2KHR },
    { "vkCmdTraceRaysIndirectKHR", OP_vkCmdTraceRaysIndirectKHR, (PFN_vkVoidFunction)tcw_vkCmdTraceRaysIndirectKHR },
    { "vkCmdTraceRaysKHR", OP_vkCmdTraceRaysKHR, (PFN_vkVoidFunction)tcw_vkCmdTraceRaysKHR },
    { "vkCmdTraceRaysNV", OP_vkCmdTraceRaysNV, (PFN_vkVoidFunction)tcw_vkCmdTraceRaysNV },
    { "vkCmdUpdateBuffer", OP_vkCmdUpdateBuffer, (PFN_vkVoidFunction)tcw_vkCmdUpdateBuffer },
    { "vkCmdUpdateMemoryKHR", OP_vkCmdUpdateMemoryKHR, (PFN_vkVoidFunction)tcw_vkCmdUpdateMemoryKHR },
    { "vkCmdUpdatePipelineIndirectBufferNV", OP_vkCmdUpdatePipelineIndirectBufferNV, (PFN_vkVoidFunction)tcw_vkCmdUpdatePipelineIndirectBufferNV },
    { "vkCmdWaitEvents", OP_vkCmdWaitEvents, (PFN_vkVoidFunction)tcw_vkCmdWaitEvents },
    { "vkCmdWaitEvents2", OP_vkCmdWaitEvents2, (PFN_vkVoidFunction)tcw_vkCmdWaitEvents2 },
    { "vkCmdWaitEvents2KHR", OP_vkCmdWaitEvents2, (PFN_vkVoidFunction)tcw_vkCmdWaitEvents2 },
    { "vkCmdWriteAccelerationStructuresPropertiesKHR", OP_vkCmdWriteAccelerationStructuresPropertiesKHR, (PFN_vkVoidFunction)tcw_vkCmdWriteAccelerationStructuresPropertiesKHR },
    { "vkCmdWriteAccelerationStructuresPropertiesNV", OP_vkCmdWriteAccelerationStructuresPropertiesNV, (PFN_vkVoidFunction)tcw_vkCmdWriteAccelerationStructuresPropertiesNV },
    { "vkCmdWriteBufferMarker2AMD", OP_vkCmdWriteBufferMarker2AMD, (PFN_vkVoidFunction)tcw_vkCmdWriteBufferMarker2AMD },
    { "vkCmdWriteBufferMarkerAMD", OP_vkCmdWriteBufferMarkerAMD, (PFN_vkVoidFunction)tcw_vkCmdWriteBufferMarkerAMD },
    { "vkCmdWriteMarkerToMemoryAMD", OP_vkCmdWriteMarkerToMemoryAMD, (PFN_vkVoidFunction)tcw_vkCmdWriteMarkerToMemoryAMD },
    { "vkCmdWriteMicromapsPropertiesEXT", OP_vkCmdWriteMicromapsPropertiesEXT, (PFN_vkVoidFunction)tcw_vkCmdWriteMicromapsPropertiesEXT },
    { "vkCmdWriteTimestamp", OP_vkCmdWriteTimestamp, (PFN_vkVoidFunction)tcw_vkCmdWriteTimestamp },
    { "vkCmdWriteTimestamp2", OP_vkCmdWriteTimestamp2, (PFN_vkVoidFunction)tcw_vkCmdWriteTimestamp2 },
    { "vkCmdWriteTimestamp2KHR", OP_vkCmdWriteTimestamp2, (PFN_vkVoidFunction)tcw_vkCmdWriteTimestamp2 },
    { "vkDestroyAccelerationStructureKHR", OP_vkDestroyAccelerationStructureKHR, (PFN_vkVoidFunction)tcd_vkDestroyAccelerationStructureKHR },
    { "vkDestroyAccelerationStructureNV", OP_vkDestroyAccelerationStructureNV, (PFN_vkVoidFunction)tcd_vkDestroyAccelerationStructureNV },
    { "vkDestroyBuffer", OP_vkDestroyBuffer, (PFN_vkVoidFunction)tcd_vkDestroyBuffer },
    { "vkDestroyBufferView", OP_vkDestroyBufferView, (PFN_vkVoidFunction)tcd_vkDestroyBufferView },
    { "vkDestroyCuFunctionNVX", OP_vkDestroyCuFunctionNVX, (PFN_vkVoidFunction)tcd_vkDestroyCuFunctionNVX },
    { "vkDestroyCuModuleNVX", OP_vkDestroyCuModuleNVX, (PFN_vkVoidFunction)tcd_vkDestroyCuModuleNVX },
    { "vkDestroyDataGraphPipelineSessionARM", OP_vkDestroyDataGraphPipelineSessionARM, (PFN_vkVoidFunction)tcd_vkDestroyDataGraphPipelineSessionARM },
    { "vkDestroyDeferredOperationKHR", OP_vkDestroyDeferredOperationKHR, (PFN_vkVoidFunction)tcd_vkDestroyDeferredOperationKHR },
    { "vkDestroyDescriptorPool", OP_vkDestroyDescriptorPool, (PFN_vkVoidFunction)tcd_vkDestroyDescriptorPool },
    { "vkDestroyDescriptorSetLayout", OP_vkDestroyDescriptorSetLayout, (PFN_vkVoidFunction)tcd_vkDestroyDescriptorSetLayout },
    { "vkDestroyDescriptorUpdateTemplate", OP_vkDestroyDescriptorUpdateTemplate, (PFN_vkVoidFunction)tcd_vkDestroyDescriptorUpdateTemplate },
    { "vkDestroyDescriptorUpdateTemplateKHR", OP_vkDestroyDescriptorUpdateTemplate, (PFN_vkVoidFunction)tcd_vkDestroyDescriptorUpdateTemplate },
    { "vkDestroyEvent", OP_vkDestroyEvent, (PFN_vkVoidFunction)tcd_vkDestroyEvent },
    { "vkDestroyExternalComputeQueueNV", OP_vkDestroyExternalComputeQueueNV, (PFN_vkVoidFunction)tcd_vkDestroyExternalComputeQueueNV },
    { "vkDestroyFence", OP_vkDestroyFence, (PFN_vkVoidFunction)tcd_vkDestroyFence },
    { "vkDestroyFramebuffer", OP_vkDestroyFramebuffer, (PFN_vkVoidFunction)tcd_vkDestroyFramebuffer },
    { "vkDestroyGpaSessionAMD", OP_vkDestroyGpaSessionAMD, (PFN_vkVoidFunction)tcd_vkDestroyGpaSessionAMD },
    { "vkDestroyImage", OP_vkDestroyImage, (PFN_vkVoidFunction)tcd_vkDestroyImage },
    { "vkDestroyImageView", OP_vkDestroyImageView, (PFN_vkVoidFunction)tcd_vkDestroyImageView },
    { "vkDestroyIndirectCommandsLayoutEXT", OP_vkDestroyIndirectCommandsLayoutEXT, (PFN_vkVoidFunction)tcd_vkDestroyIndirectCommandsLayoutEXT },
    { "vkDestroyIndirectCommandsLayoutNV", OP_vkDestroyIndirectCommandsLayoutNV, (PFN_vkVoidFunction)tcd_vkDestroyIndirectCommandsLayoutNV },
    { "vkDestroyIndirectExecutionSetEXT", OP_vkDestroyIndirectExecutionSetEXT, (PFN_vkVoidFunction)tcd_vkDestroyIndirectExecutionSetEXT },
    { "vkDestroyMicromapEXT", OP_vkDestroyMicromapEXT, (PFN_vkVoidFunction)tcd_vkDestroyMicromapEXT },
    { "vkDestroyOpticalFlowSessionNV", OP_vkDestroyOpticalFlowSessionNV, (PFN_vkVoidFunction)tcd_vkDestroyOpticalFlowSessionNV },
    { "vkDestroyPipeline", OP_vkDestroyPipeline, (PFN_vkVoidFunction)tcd_vkDestroyPipeline },
    { "vkDestroyPipelineBinaryKHR", OP_vkDestroyPipelineBinaryKHR, (PFN_vkVoidFunction)tcd_vkDestroyPipelineBinaryKHR },
    { "vkDestroyPipelineCache", OP_vkDestroyPipelineCache, (PFN_vkVoidFunction)tcd_vkDestroyPipelineCache },
    { "vkDestroyPipelineLayout", OP_vkDestroyPipelineLayout, (PFN_vkVoidFunction)tcd_vkDestroyPipelineLayout },
    { "vkDestroyPrivateDataSlot", OP_vkDestroyPrivateDataSlot, (PFN_vkVoidFunction)tcd_vkDestroyPrivateDataSlot },
    { "vkDestroyPrivateDataSlotEXT", OP_vkDestroyPrivateDataSlot, (PFN_vkVoidFunction)tcd_vkDestroyPrivateDataSlot },
    { "vkDestroyQueryPool", OP_vkDestroyQueryPool, (PFN_vkVoidFunction)tcd_vkDestroyQueryPool },
    { "vkDestroyRenderPass", OP_vkDestroyRenderPass, (PFN_vkVoidFunction)tcd_vkDestroyRenderPass },
    { "vkDestroySampler", OP_vkDestroySampler, (PFN_vkVoidFunction)tcd_vkDestroySampler },
    { "vkDestroySamplerYcbcrConversion", OP_vkDestroySamplerYcbcrConversion, (PFN_vkVoidFunction)tcd_vkDestroySamplerYcbcrConversion },
    { "vkDestroySamplerYcbcrConversionKHR", OP_vkDestroySamplerYcbcrConversion, (PFN_vkVoidFunction)tcd_vkDestroySamplerYcbcrConversion },
    { "vkDestroySemaphore", OP_vkDestroySemaphore, (PFN_vkVoidFunction)tcd_vkDestroySemaphore },
    { "vkDestroyShaderEXT", OP_vkDestroyShaderEXT, (PFN_vkVoidFunction)tcd_vkDestroyShaderEXT },
    { "vkDestroyShaderInstrumentationARM", OP_vkDestroyShaderInstrumentationARM, (PFN_vkVoidFunction)tcd_vkDestroyShaderInstrumentationARM },
    { "vkDestroyShaderModule", OP_vkDestroyShaderModule, (PFN_vkVoidFunction)tcd_vkDestroyShaderModule },
    { "vkDestroySwapchainKHR", OP_vkDestroySwapchainKHR, (PFN_vkVoidFunction)tcd_vkDestroySwapchainKHR },
    { "vkDestroyTensorARM", OP_vkDestroyTensorARM, (PFN_vkVoidFunction)tcd_vkDestroyTensorARM },
    { "vkDestroyTensorViewARM", OP_vkDestroyTensorViewARM, (PFN_vkVoidFunction)tcd_vkDestroyTensorViewARM },
    { "vkDestroyValidationCacheEXT", OP_vkDestroyValidationCacheEXT, (PFN_vkVoidFunction)tcd_vkDestroyValidationCacheEXT },
    { "vkDestroyVideoSessionKHR", OP_vkDestroyVideoSessionKHR, (PFN_vkVoidFunction)tcd_vkDestroyVideoSessionKHR },
    { "vkDestroyVideoSessionParametersKHR", OP_vkDestroyVideoSessionParametersKHR, (PFN_vkVoidFunction)tcd_vkDestroyVideoSessionParametersKHR },
    { "vkFreeDescriptorSets", OP_vkFreeDescriptorSets, (PFN_vkVoidFunction)tcd_vkFreeDescriptorSets },
    { "vkFreeMemory", OP_vkFreeMemory, (PFN_vkVoidFunction)tcd_vkFreeMemory },
    { "vkResetDescriptorPool", OP_vkResetDescriptorPool, (PFN_vkVoidFunction)tcd_vkResetDescriptorPool },
};
const int tc_ntab = 359;
const int tc_nok = 232, tc_nsync = 30;
