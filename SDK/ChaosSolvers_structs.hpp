#pragma once
// Package: /Script/ChaosSolvers
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/ChaosSolvers.SolverBreakingFilterSettings (Size=0x10, Align=0x4)
struct FSolverBreakingFilterSettings {
    bool FilterEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MinMass; // 0x0004(0x0004)
    float MinSpeed; // 0x0008(0x0004)
    float MinVolume; // 0x000C(0x0004)
};

// ScriptStruct /Script/ChaosSolvers.SolverCollisionFilterSettings (Size=0x10, Align=0x4)
struct FSolverCollisionFilterSettings {
    bool FilterEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MinMass; // 0x0004(0x0004)
    float MinSpeed; // 0x0008(0x0004)
    float MinImpulse; // 0x000C(0x0004)
};

// ScriptStruct /Script/ChaosSolvers.SolverTrailingFilterSettings (Size=0x10, Align=0x4)
struct FSolverTrailingFilterSettings {
    bool FilterEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MinMass; // 0x0004(0x0004)
    float MinSpeed; // 0x0008(0x0004)
    float MinVolume; // 0x000C(0x0004)
};

} // namespace SDK
