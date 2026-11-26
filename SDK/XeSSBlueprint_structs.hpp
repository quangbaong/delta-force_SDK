#pragma once
// Package: /Script/XeSSBlueprint
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/XeSSBlueprint.EXeSSQualityMode (Form=2)
enum class EXeSSQualityMode : uint8_t {
    Off = 0,
    UltraPerformance = 1,
    Performance = 2,
    Balanced = 3,
    Quality = 4,
    UltraQuality = 5,
    UltraQualityPlus = 6,
    AntiAliasing = 7,
};

} // namespace SDK
