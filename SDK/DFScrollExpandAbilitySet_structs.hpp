#pragma once
// Package: /Script/DFScrollExpandAbilitySet
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFScrollExpandAbilitySet.EScrollInitAnimPlayMode (Form=2)
enum class EScrollInitAnimPlayMode : uint8_t {
    FirstToLast = 0,
    CenterOut = 1,
};

// ScriptStruct /Script/DFScrollExpandAbilitySet.ScrollInitAnimationConfig (Size=0x1C, Align=0x4)
struct FScrollInitAnimationConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName AnimationKey; // 0x0004(0x0008)
    EScrollInitAnimPlayMode PlayMode; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float PlayInterval; // 0x0010(0x0004)
    int32_t WaveItemCount; // 0x0014(0x0004)
    bool bSequentialWithinWave; // 0x0018(0x0001)
    uint8_t Pad_02[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFScrollExpandAbilitySet.ScrollItemAnimContext (Size=0x14, Align=0x4)
struct FScrollItemAnimContext {
    int32_t LogicIndex; // 0x0000(0x0004)
    int32_t VisualIndex; // 0x0004(0x0004)
    int32_t BaseWaveIndex; // 0x0008(0x0004)
    int32_t WaveIndex; // 0x000C(0x0004)
    float StartDelay; // 0x0010(0x0004)
};

} // namespace SDK
