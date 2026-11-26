#pragma once
// Package: /Script/CinematicCamera
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
struct FColor;
struct FVector;

// Enum /Script/CinematicCamera.ECameraFocusMethod (Form=2)
enum class ECameraFocusMethod : uint8_t {
    None = 0,
    Manual = 1,
    Tracking = 2,
};

// ScriptStruct /Script/CinematicCamera.CameraFilmbackSettings (Size=0xC, Align=0x4)
struct FCameraFilmbackSettings {
    float SensorWidth; // 0x0000(0x0004)
    float SensorHeight; // 0x0004(0x0004)
    float SensorAspectRatio; // 0x0008(0x0004)
};

// ScriptStruct /Script/CinematicCamera.CameraTrackingFocusSettings (Size=0x38, Align=0x8)
struct FCameraTrackingFocusSettings {
    TSoftObjectPtr<AActor> ActorToTrack; // 0x0000(0x0028)
    FVector RelativeOffset; // 0x0028(0x000C)
    uint8_t bDrawDebugTrackingFocusPoint : 1; // 0x0034 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/CinematicCamera.CameraFocusSettings (Size=0x58, Align=0x8)
struct FCameraFocusSettings {
    ECameraFocusMethod FocusMethod; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ManualFocusDistance; // 0x0004(0x0004)
    FCameraTrackingFocusSettings TrackingFocusSettings; // 0x0008(0x0038)
    uint8_t bDrawDebugFocusPlane : 1; // 0x0040 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    FColor DebugFocusPlaneColor; // 0x0044(0x0004)
    uint8_t bSmoothFocusChanges : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0049(0x0003)
    float FocusSmoothingInterpSpeed; // 0x004C(0x0004)
    float FocusOffset; // 0x0050(0x0004)
    uint8_t Pad_03[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/CinematicCamera.CameraLensSettings (Size=0x1C, Align=0x4)
struct FCameraLensSettings {
    float MinFocalLength; // 0x0000(0x0004)
    float MaxFocalLength; // 0x0004(0x0004)
    float MinFStop; // 0x0008(0x0004)
    float MaxFStop; // 0x000C(0x0004)
    float MinimumFocusDistance; // 0x0010(0x0004)
    float SqueezeFactor; // 0x0014(0x0004)
    int32_t DiaphragmBladeCount; // 0x0018(0x0004)
};

// ScriptStruct /Script/CinematicCamera.CameraLookatTrackingSettings (Size=0x50, Align=0x8)
struct FCameraLookatTrackingSettings {
    uint8_t bEnableLookAtTracking : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bDrawDebugLookAtTrackingPosition : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LookAtTrackingInterpSpeed; // 0x0004(0x0004)
    uint8_t Pad_01[0x10]; // 0x0008(0x0010)
    TSoftObjectPtr<AActor> ActorToTrack; // 0x0018(0x0028)
    FVector RelativeOffset; // 0x0040(0x000C)
    uint8_t bAllowRoll : 1; // 0x004C (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/CinematicCamera.NamedFilmbackPreset (Size=0x20, Align=0x8)
struct FNamedFilmbackPreset {
    FString Name; // 0x0000(0x0010)
    FCameraFilmbackSettings FilmbackSettings; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/CinematicCamera.NamedLensPreset (Size=0x30, Align=0x8)
struct FNamedLensPreset {
    FString Name; // 0x0000(0x0010)
    FCameraLensSettings LensSettings; // 0x0010(0x001C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

} // namespace SDK
