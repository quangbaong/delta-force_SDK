#pragma once
// Package: /Script/PhysicsCore
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/PhysicsCore.EChaosBufferMode (Form=2)
enum class EChaosBufferMode : uint8_t {
    Double = 0,
    Triple = 1,
    Num = 2,
    Invalid = 3,
};

// Enum /Script/PhysicsCore.EChaosSolverTickMode (Form=2)
enum class EChaosSolverTickMode : uint8_t {
    Fixed = 0,
    Variable = 1,
    VariableCapped = 2,
    VariableCappedWithTarget = 3,
};

// Enum /Script/PhysicsCore.EChaosThreadingMode (Form=2)
enum class EChaosThreadingMode : uint8_t {
    DedicatedThread = 0,
    TaskGraph = 1,
    SingleThread = 2,
    Num = 3,
    Invalid = 4,
};

} // namespace SDK
