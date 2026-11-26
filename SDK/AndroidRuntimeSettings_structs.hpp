#pragma once
// Package: /Script/AndroidRuntimeSettings
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AndroidRuntimeSettings.EAndroidAudio (Form=1)
enum class EAndroidAudio : uint8_t {
    Default = 0,
    OGG = 1,
    ADPCM = 2,
};

// Enum /Script/AndroidRuntimeSettings.EAndroidDepthBufferPreference (Form=1)
enum class EAndroidDepthBufferPreference : uint8_t {
    Default = 0,
    Bits16 = 16,
    Bits24 = 24,
    Bits32 = 32,
};

// Enum /Script/AndroidRuntimeSettings.EAndroidGraphicsDebugger (Form=1)
enum class EAndroidGraphicsDebugger : uint8_t {
    None = 0,
    Mali = 1,
    Adreno = 2,
};

// Enum /Script/AndroidRuntimeSettings.EAndroidInstallLocation (Form=1)
enum class EAndroidInstallLocation : uint8_t {
    InternalOnly = 0,
    PreferExternal = 1,
    Auto = 2,
};

// Enum /Script/AndroidRuntimeSettings.EAndroidScreenOrientation (Form=1)
enum class EAndroidScreenOrientation : uint8_t {
    Portrait = 0,
    ReversePortrait = 1,
    SensorPortrait = 2,
    Landscape = 3,
    ReverseLandscape = 4,
    SensorLandscape = 5,
    Sensor = 6,
    FullSensor = 7,
};

// Enum /Script/AndroidRuntimeSettings.EClangSanitizer (Form=1)
enum class EClangSanitizer : uint8_t {
    None = 0,
    Address = 1,
    HwAddress = 2,
    UndefinedBehavior = 3,
    UndefinedBehaviorMinimal = 4,
};

// Enum /Script/AndroidRuntimeSettings.EGoogleVRCaps (Form=1)
enum class EGoogleVRCaps : uint8_t {
    Cardboard = 0,
    Daydream33 = 1,
    Daydream63 = 2,
    Daydream66 = 3,
};

// Enum /Script/AndroidRuntimeSettings.EGoogleVRMode (Form=1)
enum class EGoogleVRMode : uint8_t {
    Cardboard = 0,
    Daydream = 1,
    DaydreamAndCardboard = 2,
};

// Enum /Script/AndroidRuntimeSettings.EOculusMobileDevice (Form=1)
enum class EOculusMobileDevice : uint8_t {
    GearGo = 0,
    Quest = 1,
};

// ScriptStruct /Script/AndroidRuntimeSettings.GooglePlayAchievementMapping (Size=0x20, Align=0x8)
struct FGooglePlayAchievementMapping {
    FString Name; // 0x0000(0x0010)
    FString AchievementID; // 0x0010(0x0010)
};

// ScriptStruct /Script/AndroidRuntimeSettings.GooglePlayLeaderboardMapping (Size=0x20, Align=0x8)
struct FGooglePlayLeaderboardMapping {
    FString Name; // 0x0000(0x0010)
    FString LeaderboardID; // 0x0010(0x0010)
};

} // namespace SDK
