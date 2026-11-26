#pragma once
// Package: /Script/BlueprintNodeTemplate
#include "BasicTypes.hpp"

namespace SDK {

struct FTickFunction;

// Enum /Script/BlueprintNodeTemplate.ETickPrerequisite_BP (Form=2)
enum class ETickPrerequisite_BP : uint8_t {
    IndependentTick = 0,
    TickBeforeOwner = 1,
    TickAfterOwner = 2,
};

// ScriptStruct /Script/BlueprintNodeTemplate.AITask_TickFunction (Size=0x68, Align=0x8)
struct FAITask_TickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/BlueprintNodeTemplate.BlueprintTaskTickFunction (Size=0x68, Align=0x8)
struct FBlueprintTaskTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

} // namespace SDK
