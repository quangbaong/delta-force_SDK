#pragma once
// Package: /Script/MovieSceneCapture
#include "BasicTypes.hpp"

namespace SDK {

class AGameModeBase;
struct FDirectoryPath;
struct FFrameRate;

// Enum /Script/MovieSceneCapture.EHDRCaptureGamut (Form=0)
enum class EHDRCaptureGamut : uint8_t {
    HCGM_Rec709 = 0,
    HCGM_P3DCI = 1,
    HCGM_Rec2020 = 2,
    HCGM_ACES = 3,
    HCGM_ACEScg = 4,
    HCGM_Linear = 5,
    HCGM_MAX = 6,
};

// Enum /Script/MovieSceneCapture.EMovieSceneCaptureProtocolState (Form=2)
enum class EMovieSceneCaptureProtocolState : uint8_t {
    Idle = 0,
    Initialized = 1,
    Capturing = 2,
    Finalizing = 3,
};

// ScriptStruct /Script/MovieSceneCapture.CaptureResolution (Size=0x8, Align=0x4)
struct FCaptureResolution {
    int32_t ResX; // 0x0000(0x0004)
    int32_t ResY; // 0x0004(0x0004)
};

// ScriptStruct /Script/MovieSceneCapture.CapturedPixels (Size=0x10, Align=0x8)
struct FCapturedPixels {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieSceneCapture.CapturedPixelsID (Size=0x50, Align=0x8)
struct FCapturedPixelsID {
    TMap<FName, FName> Identifiers; // 0x0000(0x0050)
};

// ScriptStruct /Script/MovieSceneCapture.CompositionGraphCapturePasses (Size=0x10, Align=0x8)
struct FCompositionGraphCapturePasses {
    TArray<FString> Value; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieSceneCapture.FrameMetrics (Size=0x10, Align=0x4)
struct FFrameMetrics {
    float TotalElapsedTime; // 0x0000(0x0004)
    float FrameDelta; // 0x0004(0x0004)
    int32_t FrameNumber; // 0x0008(0x0004)
    int32_t NumDroppedFrames; // 0x000C(0x0004)
};

// ScriptStruct /Script/MovieSceneCapture.MovieSceneCaptureSettings (Size=0x70, Align=0x8)
struct FMovieSceneCaptureSettings {
    FDirectoryPath OutputDirectory; // 0x0000(0x0010)
    TSubclassOf<AGameModeBase> GameModeOverride; // 0x0010(0x0008)
    FString OutputFormat; // 0x0018(0x0010)
    bool bOverwriteExisting; // 0x0028(0x0001)
    bool bUseRelativeFrameNumbers; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    int32_t HandleFrames; // 0x002C(0x0004)
    FString MovieExtension; // 0x0030(0x0010)
    uint8_t ZeroPadFrameNumbers; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    FFrameRate FrameRate; // 0x0044(0x0008)
    bool bUseCustomFrameRate; // 0x004C(0x0001)
    uint8_t Pad_02[0x3]; // 0x004D(0x0003)
    FFrameRate CustomFrameRate; // 0x0050(0x0008)
    FCaptureResolution Resolution; // 0x0058(0x0008)
    bool bEnableTextureStreaming; // 0x0060(0x0001)
    bool bCinematicEngineScalability; // 0x0061(0x0001)
    bool bCinematicMode; // 0x0062(0x0001)
    bool bAllowMovement; // 0x0063(0x0001)
    bool bAllowTurning; // 0x0064(0x0001)
    bool bShowPlayer; // 0x0065(0x0001)
    bool bShowHUD; // 0x0066(0x0001)
    bool bUsePathTracer; // 0x0067(0x0001)
    int32_t PathTracerSamplePerPixel; // 0x0068(0x0004)
    uint8_t Pad_03[0x4]; // 0x006C(0x0004)
};

} // namespace SDK
