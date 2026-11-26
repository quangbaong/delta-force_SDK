#pragma once
// Package: /Script/VariantManagerContent
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/VariantManagerContent.EPropertyValueCategory (Form=2)
enum class EPropertyValueCategory : uint8_t {
    Undefined = 0,
    Generic = 1,
    RelativeLocation = 2,
    RelativeRotation = 4,
    RelativeScale3D = 8,
    Visibility = 16,
    Material = 32,
    Color = 64,
    Option = 128,
};

// ScriptStruct /Script/VariantManagerContent.CapturedPropSegment (Size=0x28, Align=0x8)
struct FCapturedPropSegment {
    FString PropertyName; // 0x0000(0x0010)
    int32_t PropertyIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ComponentName; // 0x0018(0x0010)
};

// ScriptStruct /Script/VariantManagerContent.FunctionCaller (Size=0x8, Align=0x4)
struct FFunctionCaller {
    FName FunctionName; // 0x0000(0x0008)
};

} // namespace SDK
