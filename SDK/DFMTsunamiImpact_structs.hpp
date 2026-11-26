#pragma once
// Package: /Script/DFMTsunamiImpact
#include "BasicTypes.hpp"

namespace SDK {

class UAnimSequenceBase;
enum class EAnimationPlayType : uint8_t;

// Enum /Script/DFMTsunamiImpact.EDFMTsunamiImpactActionPhase (Form=2)
enum class EDFMTsunamiImpactActionPhase : uint8_t {
    Inactive = 0,
    Waiting = 1,
    Started = 2,
    Exited = 3,
};

// Enum /Script/DFMTsunamiImpact.EDFMTsunamiImpactDirection (Form=2)
enum class EDFMTsunamiImpactDirection : uint8_t {
    Invalid = 0,
    Front = 1,
    Back = 2,
    Left = 3,
    Right = 4,
};

// Enum /Script/DFMTsunamiImpact.EDFMTsunamiImpactDirectionMode (Form=2)
enum class EDFMTsunamiImpactDirectionMode : uint8_t {
    FourWay = 0,
    TwoWay = 1,
};

// ScriptStruct /Script/DFMTsunamiImpact.DFMTsunamiImpactAnimPlayParams (Size=0x30, Align=0x4)
struct FDFMTsunamiImpactAnimPlayParams {
    EAnimationPlayType Slot; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PlayRate; // 0x0004(0x0004)
    float BlendIn; // 0x0008(0x0004)
    float BlendOut; // 0x000C(0x0004)
    int32_t LoopCount; // 0x0010(0x0004)
    float StartAtTime; // 0x0014(0x0004)
    int32_t AnimID; // 0x0018(0x0004)
    bool bStopAllMontage; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    FName SectionName; // 0x0020(0x0008)
    float DestAnimLength; // 0x0028(0x0004)
    bool bEnableAutoBlendOut; // 0x002C(0x0001)
    bool bAddEndSection; // 0x002D(0x0001)
    uint8_t Pad_02[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/DFMTsunamiImpact.DFMTsunamiImpactDirectionConfig (Size=0xB8, Align=0x8)
struct FDFMTsunamiImpactDirectionConfig {
    int32_t RootMotionId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UAnimSequenceBase> FPPAnim; // 0x0008(0x0028)
    FDFMTsunamiImpactAnimPlayParams FPPAnimPlayParams; // 0x0030(0x0030)
    TSoftObjectPtr<UAnimSequenceBase> TPPAnim; // 0x0060(0x0028)
    FDFMTsunamiImpactAnimPlayParams TPPAnimPlayParams; // 0x0088(0x0030)
};

// ScriptStruct /Script/DFMTsunamiImpact.DFMTsunamiImpactRepState (Size=0x10, Align=0x8)
struct FDFMTsunamiImpactRepState {
    uint64_t ImpactSequence; // 0x0000(0x0008)
    EDFMTsunamiImpactDirection Direction; // 0x0008(0x0001)
    uint8_t Pad_00[0x1]; // 0x0009(0x0001)
    uint16_t MaxStateDurationMs; // 0x000A(0x0002)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
};

} // namespace SDK
