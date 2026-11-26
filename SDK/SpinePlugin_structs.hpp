#pragma once
// Package: /Script/SpinePlugin
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/SpinePlugin.SpineAnimationStateMixData (Size=0x28, Align=0x8)
struct FSpineAnimationStateMixData {
    FString From; // 0x0000(0x0010)
    FString To; // 0x0010(0x0010)
    float Mix; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/SpinePlugin.SpineEvent (Size=0x30, Align=0x8)
struct FSpineEvent {
    FString Name; // 0x0000(0x0010)
    FString StringValue; // 0x0010(0x0010)
    int32_t IntValue; // 0x0020(0x0004)
    float FloatValue; // 0x0024(0x0004)
    float Time; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

} // namespace SDK
