#pragma once
// Package: /Script/AudioPlatformConfiguration
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AudioPlatformConfiguration.ESoundwaveSampleRateSettings (Form=2)
enum class ESoundwaveSampleRateSettings : uint8_t {
    Max = 0,
    High = 1,
    Medium = 2,
    Low = 3,
    Min = 4,
    MatchDevice = 5,
};

// ScriptStruct /Script/AudioPlatformConfiguration.PlatformRuntimeAudioCompressionOverrides (Size=0x10, Align=0x4)
struct FPlatformRuntimeAudioCompressionOverrides {
    bool bOverrideCompressionTimes; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DurationThreshold; // 0x0004(0x0004)
    int32_t MaxNumRandomBranches; // 0x0008(0x0004)
    int32_t SoundCueQualityIndex; // 0x000C(0x0004)
};

} // namespace SDK
