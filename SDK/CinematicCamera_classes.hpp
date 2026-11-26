#pragma once
// Package: /Script/CinematicCamera
#include "BasicTypes.hpp"
#include "CinematicCamera_structs.hpp"

namespace SDK {

class AActor;
class ACameraActor;
class UCameraComponent;
class USceneComponent;
class USplineComponent;
struct FCameraFilmbackSettings;
struct FCameraFocusSettings;
struct FCameraLensSettings;
struct FCameraLookatTrackingSettings;
struct FNamedFilmbackPreset;
struct FNamedLensPreset;

// Class /Script/CinematicCamera.CameraRig_Crane (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C7B288)
class ACameraRig_Crane : public AActor {
public:
    float CranePitch; // 0x0370(0x0004)
    float CraneYaw; // 0x0374(0x0004)
    float CraneArmLength; // 0x0378(0x0004)
    bool bLockMountPitch; // 0x037C(0x0001)
    bool bLockMountYaw; // 0x037D(0x0001)
    uint8_t Pad_00[0x2]; // 0x037E(0x0002)
    USceneComponent* TransformComponent; // 0x0380(0x0008)
    USceneComponent* CraneYawControl; // 0x0388(0x0008)
    USceneComponent* CranePitchControl; // 0x0390(0x0008)
    USceneComponent* CraneCameraMount; // 0x0398(0x0008)
};

// Class /Script/CinematicCamera.CameraRig_Rail (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12766980)
class ACameraRig_Rail : public AActor {
public:
    float CurrentPositionOnRail; // 0x0370(0x0004)
    bool bLockOrientationToRail; // 0x0374(0x0001)
    uint8_t Pad_00[0x3]; // 0x0375(0x0003)
    USceneComponent* TransformComponent; // 0x0378(0x0008)
    USplineComponent* RailSplineComponent; // 0x0380(0x0008)
    USceneComponent* RailCameraMount; // 0x0388(0x0008)

    USplineComponent* GetRailSplineComponent(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x1323593C
};

// Class /Script/CinematicCamera.CineCameraActor (Size=0xDC0, Align=0x10, Flags=0x009000A4, StaticClass=0xA8C4BC4)
class ACineCameraActor : public ACameraActor {
public:
    FCameraLookatTrackingSettings LookatTrackingSettings; // 0x0D60(0x0050)
    uint8_t Pad_00[0x10]; // 0x0DB0(0x0010)

    UCineCameraComponent* GetCineCameraComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132359BC
};

// Class /Script/CinematicCamera.CineCameraComponent (Size=0xD80, Align=0x10, Flags=0x00B000A4, StaticClass=0xA8C4CEC)
class UCineCameraComponent : public UCameraComponent {
public:
    FCameraFilmbackSettings FilmbackSettings; // 0x0C80(0x000C)
    FCameraFilmbackSettings Filmback; // 0x0C8C(0x000C)
    FCameraLensSettings LensSettings; // 0x0C98(0x001C)
    uint8_t Pad_00[0x4]; // 0x0CB4(0x0004)
    FCameraFocusSettings FocusSettings; // 0x0CB8(0x0058)
    float CurrentFocalLength; // 0x0D10(0x0004)
    float CurrentAperture; // 0x0D14(0x0004)
    float CurrentFocusDistance; // 0x0D18(0x0004)
    uint8_t Pad_01[0xC]; // 0x0D1C(0x000C)
    TArray<FNamedFilmbackPreset> FilmbackPresets; // 0x0D28(0x0010)
    TArray<FNamedLensPreset> LensPresets; // 0x0D38(0x0010)
    FString DefaultFilmbackPresetName; // 0x0D48(0x0010)
    FString DefaultFilmbackPreset; // 0x0D58(0x0010)
    FString DefaultLensPresetName; // 0x0D68(0x0010)
    float DefaultLensFocalLength; // 0x0D78(0x0004)
    float DefaultLensFStop; // 0x0D7C(0x0004)

    FString GetDefaultFilmbackPresetName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13235AFC
    FString GetFilmbackPresetName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13235B3C
    float GetHorizontalFieldOfView(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13235B7C
    FString GetLensPresetName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13235BBC
    TArray<FNamedLensPreset> GetLensPresetsCopy(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13235BFC
    float GetVerticalFieldOfView(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13235C3C
    void SetCurrentFocalLength(const float& InFocalLength); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x13235C7C
    void SetFilmbackPresetByName(FString InPresetName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13235CBC
    void SetLensPresetByName(FString InPresetName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13235CFC
};

} // namespace SDK
