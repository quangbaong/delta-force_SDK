#pragma once
// Package: /Script/HeadMountedDisplay
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/HeadMountedDisplay.EHMDTrackingOrigin (Form=1)
enum class EHMDTrackingOrigin : uint8_t {
    Floor = 0,
    Eye = 1,
    Stage = 2,
};

// Enum /Script/HeadMountedDisplay.EHMDWornState (Form=1)
enum class EHMDWornState : uint8_t {
    Unknown = 0,
    Worn = 1,
    NotWorn = 2,
};

// Enum /Script/HeadMountedDisplay.EOrientPositionSelector (Form=1)
enum class EOrientPositionSelector : uint8_t {
    Orientation = 0,
    Position = 1,
    OrientationAndPosition = 2,
};

// Enum /Script/HeadMountedDisplay.ESpectatorScreenMode (Form=2)
enum class ESpectatorScreenMode : uint8_t {
    Disabled = 0,
    SingleEyeLetterboxed = 1,
    Undistorted = 2,
    Distorted = 3,
    SingleEye = 4,
    SingleEyeCroppedToFill = 5,
    Texture = 6,
    TexturePlusEye = 7,
};

// Enum /Script/HeadMountedDisplay.ETrackingStatus (Form=2)
enum class ETrackingStatus : uint8_t {
    NotTracked = 0,
    InertialOnly = 1,
    Tracked = 2,
};

// Enum /Script/HeadMountedDisplay.EXRTrackedDeviceType (Form=2)
enum class EXRTrackedDeviceType : uint8_t {
    HeadMountedDisplay = 0,
    Controller = 1,
    TrackingReference = 2,
    Other = 3,
    Invalid = 254,
    Any = 255,
};

// ScriptStruct /Script/HeadMountedDisplay.XRDeviceId (Size=0xC, Align=0x4)
struct FXRDeviceId {
    FName SystemName; // 0x0000(0x0008)
    int32_t DeviceId; // 0x0008(0x0004)
};

} // namespace SDK
