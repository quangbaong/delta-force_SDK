#pragma once
// Package: /Script/CutsceneUIPreviewRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UCutsceneBinkMovieSceneSection;
class UDataTable;
class UMaterialInterface;
class UObject;
class USoundWave;
class UTexture2D;
struct FFrameNumber;
struct FMovieSceneEvalTemplate;
struct FTableRowBase;

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneMediaActivationMode (Form=2)
enum class ECutsceneMediaActivationMode : uint8_t {
    LegacyAuto = 0,
    ExplicitLifecycle = 1,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneMediaBackend (Form=2)
enum class ECutsceneMediaBackend : uint8_t {
    None = 0,
    Bink = 1,
    Atlas = 2,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneMediaPreviewBackend (Form=2)
enum class ECutsceneMediaPreviewBackend : uint8_t {
    Bink = 0,
    Atlas = 1,
    FallbackBink = 2,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutscenePreviewQuality (Form=2)
enum class ECutscenePreviewQuality : uint8_t {
    Default = 0,
    Low = 1,
    Medium = 2,
    High = 3,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneRuntimeDisplayPath (Form=2)
enum class ECutsceneRuntimeDisplayPath : uint8_t {
    PageTextureUVRegion = 0,
    UIMaterial = 1,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneRuntimeFitMode (Form=2)
enum class ECutsceneRuntimeFitMode : uint8_t {
    Stretch = 0,
    FitContain = 1,
    CropFill = 2,
    SafeCoreFill = 3,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneRuntimeWorldRenderingPolicy (Form=2)
enum class ECutsceneRuntimeWorldRenderingPolicy : uint8_t {
    Off = 0,
    AtlasOnly = 1,
};

// Enum /Script/CutsceneUIPreviewRuntime.ECutsceneSectionPlaybackState (Form=2)
enum class ECutsceneSectionPlaybackState : uint8_t {
    Play = 0,
    Pause = 1,
    Stop = 2,
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasMediaFrame (Size=0x20, Align=0x4)
struct FCutsceneAtlasMediaFrame {
    int32_t FrameIndex; // 0x0000(0x0004)
    float TimeSeconds; // 0x0004(0x0004)
    float DurationMs; // 0x0008(0x0004)
    int32_t PageIndex; // 0x000C(0x0004)
    int32_t X; // 0x0010(0x0004)
    int32_t Y; // 0x0014(0x0004)
    int32_t W; // 0x0018(0x0004)
    int32_t H; // 0x001C(0x0004)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasMediaPage (Size=0x40, Align=0x8)
struct FCutsceneAtlasMediaPage {
    int32_t PageIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UTexture2D> Texture; // 0x0008(0x0028)
    float StartTimeSeconds; // 0x0030(0x0004)
    float DurationSeconds; // 0x0034(0x0004)
    int32_t AtlasWidth; // 0x0038(0x0004)
    int32_t AtlasHeight; // 0x003C(0x0004)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasMediaVariant (Size=0x30, Align=0x8)
struct FCutsceneAtlasMediaVariant {
    FName VariantId; // 0x0000(0x0008)
    int32_t AtlasWidth; // 0x0008(0x0004)
    int32_t AtlasHeight; // 0x000C(0x0004)
    TArray<FCutsceneAtlasMediaPage> Pages; // 0x0010(0x0010)
    TArray<FCutsceneAtlasMediaFrame> Frames; // 0x0020(0x0010)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasMediaRow (Size=0x88, Align=0x8)
struct FCutsceneAtlasMediaRow : public FTableRowBase {
    FName VideoId; // 0x0008(0x0008)
    FName AvatarID; // 0x0010(0x0008)
    FName BindBinkRowName; // 0x0018(0x0008)
    FName BindBinkSectionId; // 0x0020(0x0008)
    float DurationSeconds; // 0x0028(0x0004)
    int32_t LogicalWidth; // 0x002C(0x0004)
    int32_t LogicalHeight; // 0x0030(0x0004)
    FName DefaultVariantId; // 0x0034(0x0008)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FCutsceneAtlasMediaVariant> Variants; // 0x0040(0x0010)
    TSoftObjectPtr<USoundWave> Audio; // 0x0050(0x0028)
    float AudioStartOffsetSeconds; // 0x0078(0x0004)
    int32_t MaxResidentPages; // 0x007C(0x0004)
    bool bFallbackToBink; // 0x0080(0x0001)
    bool bLoop; // 0x0081(0x0001)
    bool bPlayOnLoad; // 0x0082(0x0001)
    uint8_t Pad_01[0x5]; // 0x0083(0x0005)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasSectionConfig (Size=0xA0, Align=0x8)
struct FCutsceneAtlasSectionConfig {
    bool bEnableAtlasPreview; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UDataTable> AtlasDataTable; // 0x0008(0x0028)
    FName AtlasRowName; // 0x0030(0x0008)
    FName AtlasVariantId; // 0x0038(0x0008)
    TSoftObjectPtr<UMaterialInterface> AtlasMaterial; // 0x0040(0x0028)
    TSoftObjectPtr<USoundWave> Audio; // 0x0068(0x0028)
    float AudioStartOffsetSeconds; // 0x0090(0x0004)
    int32_t MaxResidentPages; // 0x0094(0x0004)
    bool bFallbackToBink; // 0x0098(0x0001)
    uint8_t Pad_01[0x7]; // 0x0099(0x0007)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneAtlasStreamingStats (Size=0x24, Align=0x4)
struct FCutsceneAtlasStreamingStats {
    int32_t ResidentPageCount; // 0x0000(0x0004)
    int32_t PendingLoadCount; // 0x0004(0x0004)
    int32_t CacheHitCount; // 0x0008(0x0004)
    int32_t CacheMissCount; // 0x000C(0x0004)
    int32_t HeldFrameCount; // 0x0010(0x0004)
    int32_t FailedLoadCount; // 0x0014(0x0004)
    float LastPageLoadMs; // 0x0018(0x0004)
    float MaxPageLoadMs; // 0x001C(0x0004)
    int32_t SyncLoadCount; // 0x0020(0x0004)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkMediaResStruct (Size=0xA0, Align=0x8)
struct FCutsceneBinkMediaResStruct {
    FString MediaUrl; // 0x0000(0x0010)
    FString MediaUrl_HD; // 0x0010(0x0010)
    FString MediaUrl_Console; // 0x0020(0x0010)
    TSoftObjectPtr<UObject> SubtitleAsset; // 0x0030(0x0028)
    TSoftObjectPtr<UTexture2D> MediaTexRes; // 0x0058(0x0028)
    FName MediaTexUrl; // 0x0080(0x0008)
    FName AudioAssetKey; // 0x0088(0x0008)
    int32_t BinMediaSize; // 0x0090(0x0004)
    int32_t BinMediaSize_HD; // 0x0094(0x0004)
    int32_t BinMediaSize_Console; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkMediaResRow (Size=0x68, Align=0x8)
struct FCutsceneBinkMediaResRow : public FTableRowBase {
    FString Desc; // 0x0008(0x0010)
    bool bPlayOnLoad; // 0x0018(0x0001)
    bool bPlayNativeSound; // 0x0019(0x0001)
    bool bHasAudioEvent; // 0x001A(0x0001)
    bool bLoop; // 0x001B(0x0001)
    bool bOnlySkipPlayStop; // 0x001C(0x0001)
    bool bIsMobileOnly; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    TArray<FCutsceneBinkMediaResStruct> MediaResList; // 0x0020(0x0010)
    bool bPlayFullScreed; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    FText MediaTitle; // 0x0038(0x0018)
    FText MediaDesc; // 0x0050(0x0018)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkMediaVariant (Size=0x18, Align=0x8)
struct FCutsceneBinkMediaVariant {
    FName VariantId; // 0x0000(0x0008)
    FString MovieUrl; // 0x0008(0x0010)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkMovieSceneSectionParams (Size=0x100, Align=0x8)
struct FCutsceneBinkMovieSceneSectionParams {
    UCutsceneBinkMovieSceneSection* SourceSection; // 0x0000(0x0008)
    FString MovieUrl; // 0x0008(0x0010)
    FString UrlSource; // 0x0018(0x0010)
    FName VideoId; // 0x0028(0x0008)
    FName PlaybackChannel; // 0x0030(0x0008)
    FName RuntimeBinkRowName; // 0x0038(0x0008)
    FName VariantId; // 0x0040(0x0008)
    ECutscenePreviewQuality PreviewQuality; // 0x0048(0x0001)
    ECutsceneMediaPreviewBackend PreviewBackend; // 0x0049(0x0001)
    uint8_t Pad_00[0x6]; // 0x004A(0x0006)
    FCutsceneAtlasSectionConfig AtlasConfig; // 0x0050(0x00A0)
    FFrameNumber SectionStartFrame; // 0x00F0(0x0004)
    FFrameNumber SectionEndFrame; // 0x00F4(0x0004)
    FFrameNumber StartFrameOffset; // 0x00F8(0x0004)
    bool bLooping; // 0x00FC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00FD(0x0003)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkMovieSceneSectionTemplate (Size=0x118, Align=0x8)
struct FCutsceneBinkMovieSceneSectionTemplate : public FMovieSceneEvalTemplate {
    FCutsceneBinkMovieSceneSectionParams Params; // 0x0018(0x0100)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkRuntimeStatus (Size=0x90, Align=0x8)
struct FCutsceneBinkRuntimeStatus {
    FName VideoId; // 0x0000(0x0008)
    FName VariantId; // 0x0008(0x0008)
    ECutscenePreviewQuality Quality; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString MovieUrl; // 0x0018(0x0010)
    FString UrlSource; // 0x0028(0x0010)
    float SequenceTimeSeconds; // 0x0038(0x0004)
    float BinkTimeSeconds; // 0x003C(0x0004)
    float DriftSeconds; // 0x0040(0x0004)
    bool bIsPlaying; // 0x0044(0x0001)
    bool bIsInitialized; // 0x0045(0x0001)
    uint8_t Pad_01[0x2]; // 0x0046(0x0002)
    float LastOpenUrlMs; // 0x0048(0x0004)
    int32_t UrlSwitchCount; // 0x004C(0x0004)
    float CurrentFps; // 0x0050(0x0004)
    float MinFps; // 0x0054(0x0004)
    float MemoryUsedMB; // 0x0058(0x0004)
    float MemoryBeforePlayMB; // 0x005C(0x0004)
    float MemoryPeakMB; // 0x0060(0x0004)
    float MemoryAfterCleanupMB; // 0x0064(0x0004)
    int32_t ReplayCount; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    FString CleanupState; // 0x0070(0x0010)
    FString LastError; // 0x0080(0x0010)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneBinkVariantPathEntry (Size=0x48, Align=0x8)
struct FCutsceneBinkVariantPathEntry {
    FName VideoId; // 0x0000(0x0008)
    FString DefaultUrl; // 0x0008(0x0010)
    FString LowUrl; // 0x0018(0x0010)
    FString MediumUrl; // 0x0028(0x0010)
    FString HighUrl; // 0x0038(0x0010)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneSectionPlaybackSpec (Size=0xC0, Align=0x8)
struct FCutsceneSectionPlaybackSpec {
    bool bHasSpec; // 0x0000(0x0001)
    ECutsceneMediaPreviewBackend PreviewBackend; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName BinkMediaRowName; // 0x0004(0x0008)
    FName VideoId; // 0x000C(0x0008)
    FName VariantId; // 0x0014(0x0008)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FCutsceneAtlasSectionConfig AtlasConfig; // 0x0020(0x00A0)
};

// ScriptStruct /Script/CutsceneUIPreviewRuntime.CutsceneSectionPlaybackEvent (Size=0xE0, Align=0x8)
struct FCutsceneSectionPlaybackEvent {
    FName Channel; // 0x0000(0x0008)
    ECutsceneSectionPlaybackState State; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    double MediaSeconds; // 0x0010(0x0008)
    bool bLoop; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FCutsceneSectionPlaybackSpec PlaybackSpec; // 0x0020(0x00C0)
};

} // namespace SDK
