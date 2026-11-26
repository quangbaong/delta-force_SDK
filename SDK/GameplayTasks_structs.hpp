#pragma once
// Package: /Script/GameplayTasks
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/GameplayTasks.EGameplayTaskRunResult (Form=2)
enum class EGameplayTaskRunResult : uint8_t {
    Error = 0,
    Failed = 1,
    Success_Paused = 2,
    Success_Active = 3,
    Success_Finished = 4,
};

// Enum /Script/GameplayTasks.EGameplayTaskState (Form=2)
enum class EGameplayTaskState : uint8_t {
    Uninitialized = 0,
    AwaitingActivation = 1,
    Paused = 2,
    Active = 3,
    Finished = 4,
};

// Enum /Script/GameplayTasks.ETaskResourceOverlapPolicy (Form=2)
enum class ETaskResourceOverlapPolicy : uint8_t {
    StartOnTop = 0,
    StartAtEnd = 1,
};

// ScriptStruct /Script/GameplayTasks.GameplayResourceSet (Size=0x2, Align=0x2)
struct FGameplayResourceSet {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
};

} // namespace SDK
