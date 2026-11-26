#pragma once
// Package: /Script/DestructionClusterRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FTickFunction;

// Enum /Script/DestructionClusterRuntime.EIsNaniteDestruction (Form=2)
enum class EIsNaniteDestruction : uint8_t {
    NotInitialized = 0,
    No = 1,
    Yes = 2,
};

// ScriptStruct /Script/DestructionClusterRuntime.DesClusterInstancedWorldSystemTickFunction (Size=0x70, Align=0x8)
struct FDesClusterInstancedWorldSystemTickFunction : public FTickFunction {
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
};

} // namespace SDK
