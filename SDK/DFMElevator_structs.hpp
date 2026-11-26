#pragma once
// Package: /Script/DFMElevator
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFMElevator.EDFMElevatorDriveMode (Form=2)
enum class EDFMElevatorDriveMode : uint8_t {
    Teleport = 0,
};

// Enum /Script/DFMElevator.EDFMElevatorState (Form=2)
enum class EDFMElevatorState : uint8_t {
    AtStartPoint = 0,
    MovingToEndPoint = 1,
    AtEndPoint = 2,
    MovingToStartPoint = 3,
};

} // namespace SDK
