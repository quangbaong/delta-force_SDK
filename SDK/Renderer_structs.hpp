#pragma once
// Package: /Script/Renderer
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/Renderer.LightPropagationVolumeSettings (Size=0x40, Align=0x4)
struct FLightPropagationVolumeSettings {
    uint8_t bOverride_LPVIntensity : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_LPVDirectionalOcclusionIntensity : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bOverride_LPVDirectionalOcclusionRadius : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bOverride_LPVDiffuseOcclusionExponent : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bOverride_LPVSpecularOcclusionExponent : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bOverride_LPVDiffuseOcclusionIntensity : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bOverride_LPVSpecularOcclusionIntensity : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bOverride_LPVSize : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bOverride_LPVSecondaryOcclusionIntensity : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bOverride_LPVSecondaryBounceIntensity : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bOverride_LPVGeometryVolumeBias : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bOverride_LPVVplInjectionBias : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bOverride_LPVEmissiveInjectionIntensity : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LPVIntensity; // 0x0004(0x0004)
    float LPVVplInjectionBias; // 0x0008(0x0004)
    float LPVSize; // 0x000C(0x0004)
    float LPVSecondaryOcclusionIntensity; // 0x0010(0x0004)
    float LPVSecondaryBounceIntensity; // 0x0014(0x0004)
    float LPVGeometryVolumeBias; // 0x0018(0x0004)
    float LPVEmissiveInjectionIntensity; // 0x001C(0x0004)
    float LPVDirectionalOcclusionIntensity; // 0x0020(0x0004)
    float LPVDirectionalOcclusionRadius; // 0x0024(0x0004)
    float LPVDiffuseOcclusionExponent; // 0x0028(0x0004)
    float LPVSpecularOcclusionExponent; // 0x002C(0x0004)
    float LPVDiffuseOcclusionIntensity; // 0x0030(0x0004)
    float LPVSpecularOcclusionIntensity; // 0x0034(0x0004)
    float LPVFadeRange; // 0x0038(0x0004)
    float LPVDirectionalOcclusionFadeRange; // 0x003C(0x0004)
};

// ScriptStruct /Script/Renderer.PRTBufferAllocationBucketSetting (Size=0x8, Align=0x4)
struct FPRTBufferAllocationBucketSetting {
    int32_t BucketSizeMB; // 0x0000(0x0004)
    int32_t NumBuckets; // 0x0004(0x0004)
};

} // namespace SDK
