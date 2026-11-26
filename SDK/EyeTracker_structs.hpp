#pragma once
// Package: /Script/EyeTracker
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// Enum /Script/EyeTracker.EEyeTrackerStatus (Form=2)
enum class EEyeTrackerStatus : uint8_t {
    NotConnected = 0,
    NotTracking = 1,
    Tracking = 2,
};

// ScriptStruct /Script/EyeTracker.EyeTrackerGazeData (Size=0x28, Align=0x4)
struct FEyeTrackerGazeData {
    FVector GazeOrigin; // 0x0000(0x000C)
    FVector GazeDirection; // 0x000C(0x000C)
    FVector FixationPoint; // 0x0018(0x000C)
    float ConfidenceValue; // 0x0024(0x0004)
};

// ScriptStruct /Script/EyeTracker.EyeTrackerStereoGazeData (Size=0x40, Align=0x4)
struct FEyeTrackerStereoGazeData {
    FVector LeftEyeOrigin; // 0x0000(0x000C)
    FVector LeftEyeDirection; // 0x000C(0x000C)
    FVector RightEyeOrigin; // 0x0018(0x000C)
    FVector RightEyeDirection; // 0x0024(0x000C)
    FVector FixationPoint; // 0x0030(0x000C)
    float ConfidenceValue; // 0x003C(0x0004)
};

} // namespace SDK
