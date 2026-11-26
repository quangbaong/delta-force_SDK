#pragma once
// Package: /Script/MaterialShaderQualitySettings
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/MaterialShaderQualitySettings.EMaterialQualityTier (Form=2)
enum class EMaterialQualityTier : uint8_t {
    Impatient = 0,
    Ultra_Low = 1,
    Low = 2,
    Medium = 3,
    High = 4,
    Ultra_High = 5,
};

// Enum /Script/MaterialShaderQualitySettings.EMobileCSMQuality (Form=2)
enum class EMobileCSMQuality : uint8_t {
    NoFiltering = 0,
    PCF_1x1 = 1,
    PCF_2x2 = 2,
};

// Enum /Script/MaterialShaderQualitySettings.EVolGiQuality (Form=2)
enum class EVolGiQuality : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
};

// ScriptStruct /Script/MaterialShaderQualitySettings.MaterialQualityOverrides (Size=0xB, Align=0x1)
struct FMaterialQualityOverrides {
    bool bDiscardQualityDuringCook; // 0x0000(0x0001)
    bool bEnableOverride; // 0x0001(0x0001)
    bool bForceFullyRough; // 0x0002(0x0001)
    bool bForceNonMetal; // 0x0003(0x0001)
    bool bForceDisableLMDirectionality; // 0x0004(0x0001)
    bool bForceLQReflections; // 0x0005(0x0001)
    bool bDisableMaterialNormalCalculation; // 0x0006(0x0001)
    EVolGiQuality VolumeGIQuality; // 0x0007(0x0001)
    EMobileCSMQuality MobileCSMQuality; // 0x0008(0x0001)
    EMaterialQualityTier MaterialQualityTier; // 0x0009(0x0001)
    bool bEnableDitheredLODTransition; // 0x000A(0x0001)
};

} // namespace SDK
