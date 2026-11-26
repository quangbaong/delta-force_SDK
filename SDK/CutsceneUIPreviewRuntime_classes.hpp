#pragma once
// Package: /Script/CutsceneUIPreviewRuntime
#include "BasicTypes.hpp"
#include "CutsceneUIPreviewRuntime_structs.hpp"

namespace SDK {

class AActor;
class ALevelSequenceActor;
class UActorComponent;
class UAudioComponent;
class UBlueprintFunctionLibrary;
class UContentWidget;
class UDataAsset;
class UDataTable;
class UDeveloperSettings;
class UImage;
class ULevelSequence;
class ULevelSequencePlayer;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMovieSceneNameableTrack;
class UMovieSceneSection;
class UObject;
class USoundWave;
class UTexture;
class UTexture2D;
struct FCutsceneAtlasSectionConfig;
struct FCutsceneBinkMediaVariant;
struct FCutsceneBinkRuntimeStatus;
struct FCutsceneBinkVariantPathEntry;
struct FFrameNumber;
struct FSoftObjectPath;
struct FVector2D;
struct FVector4;
enum class ECutsceneMediaActivationMode : uint8_t;
enum class ECutsceneMediaBackend : uint8_t;
enum class ECutsceneMediaPreviewBackend : uint8_t;
enum class ECutscenePreviewQuality : uint8_t;
enum class ECutsceneRuntimeDisplayPath : uint8_t;
enum class ECutsceneRuntimeFitMode : uint8_t;
enum class ECutsceneRuntimeWorldRenderingPolicy : uint8_t;

// Class /Script/CutsceneUIPreviewRuntime.CutsceneAtlasImage (Size=0x398, Align=0x8, Flags=0x00B000A0, StaticClass=0x1271F0C0)
class UCutsceneAtlasImage : public UImage {
public:
    FMulticastInlineDelegate OnFinished; // 0x02D0(0x0010)
    TSoftObjectPtr<UDataTable> AtlasDataTable; // 0x02E0(0x0028)
    FName AtlasRowName; // 0x0308(0x0008)
    FName AtlasVariantId; // 0x0310(0x0008)
    int32_t MaxResidentPagesOverride; // 0x0318(0x0004)
    uint8_t Pad_00[0x4]; // 0x031C(0x0004)
    UCutsceneAtlasStreamingPlayer* AtlasPlayer; // 0x0320(0x0008)
    uint8_t Pad_01[0x70]; // 0x0328(0x0070)

    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3357C
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E335BC
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E335FC
    void PlayByRow(UDataTable* InAtlasDataTable, FName InAtlasRowName, FName InAtlasVariantId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3363C
    void Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3367C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E336BC
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneAtlasStreamingPlayer (Size=0x318, Align=0x8, Flags=0x009000A0, StaticClass=0x1281B6D4)
class UCutsceneAtlasStreamingPlayer : public UObject {
public:
    UCutsceneBinkMovieSceneSection* OwnerSection; // 0x0028(0x0008)
    FCutsceneAtlasSectionConfig Config; // 0x0030(0x00A0)
    UDataTable* AtlasTable; // 0x00D0(0x0008)
    UMaterialInterface* BaseMaterial; // 0x00D8(0x0008)
    UMaterialInstanceDynamic* DynamicMaterial; // 0x00E0(0x0008)
    TMap<int32_t, UTexture2D*> ResidentPages; // 0x00E8(0x0050)
    UTexture2D* CurrentPageTexture; // 0x0138(0x0008)
    UAudioComponent* RuntimeAudioComponent; // 0x0140(0x0008)
    USoundWave* RuntimeAudioSound; // 0x0148(0x0008)
    uint8_t Pad_00[0x1C8]; // 0x0150(0x01C8)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneBinkMovieSceneSection (Size=0x1F0, Align=0x10, Flags=0x003000A0, StaticClass=0x12C3D758)
class UCutsceneBinkMovieSceneSection : public UMovieSceneSection {
public:
    bool bLooping; // 0x00E8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00E9(0x0003)
    FFrameNumber StartFrameOffset; // 0x00EC(0x0004)
    FName VideoId; // 0x00F0(0x0008)
    TArray<FCutsceneBinkMediaVariant> MediaVariants; // 0x00F8(0x0010)
    FName PreviewVariantId; // 0x0108(0x0008)
    FName PlaybackChannel; // 0x0110(0x0008)
    FName RuntimeBinkRowName; // 0x0118(0x0008)
    FCutsceneAtlasSectionConfig AtlasConfig; // 0x0120(0x00A0)
    bool bOverrideRuntimeDisplaySpec; // 0x01C0(0x0001)
    uint8_t Pad_01[0x3]; // 0x01C1(0x0003)
    FVector2D RuntimeSourceCanvasSize; // 0x01C4(0x0008)
    uint8_t Pad_02[0x4]; // 0x01CC(0x0004)
    FVector4 RuntimeSafeCoreRect; // 0x01D0(0x0010)
    ECutsceneRuntimeFitMode RuntimeFitMode; // 0x01E0(0x0001)
    uint8_t Pad_03[0xF]; // 0x01E1(0x000F)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneBinkMovieSceneTrack (Size=0x108, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C3D80C)
class UCutsceneBinkMovieSceneTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneBinkRuntimeLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A5A8)
class UCutsceneBinkRuntimeLibrary : public UBlueprintFunctionLibrary {
public:

    bool CleanupBinkPlayersInSequence(ALevelSequenceActor* LevelSequenceActor, bool bCloseUrl, int32_t& OutCleanedPlayerCount); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E33ABC
    bool GetActiveBinkTexture(ALevelSequenceActor* LevelSequenceActor, ECutscenePreviewQuality PreviewQuality, UTexture*& OutTexture, FName& OutVideoId, FName& OutVariantId); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E33AFC
    bool GetActiveCutsceneMediaResource(ALevelSequenceActor* LevelSequenceActor, ECutscenePreviewQuality PreviewQuality, UObject*& OutResource, FName& OutVideoId, FName& OutVariantId, ECutsceneMediaPreviewBackend& OutBackend); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E33B3C
    bool GetActiveCutsceneMediaResourceWithSize(ALevelSequenceActor* LevelSequenceActor, ECutscenePreviewQuality PreviewQuality, UObject*& OutResource, FName& OutVideoId, FName& OutVariantId, ECutsceneMediaPreviewBackend& OutBackend, FVector2D& OutDisplaySize); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x12E33B7C
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneBinkRuntimeMonitorLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A67C)
class UCutsceneBinkRuntimeMonitorLibrary : public UBlueprintFunctionLibrary {
public:

    FString FormatBinkRuntimeStatusText(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E33BFC
    FCutsceneBinkRuntimeStatus GetLatestBinkRuntimeStatus(); // Flags=0x04022401, ParamsSize=0x90, Z_Construct=0x12E33C3C
    void ResetBinkRuntimeStats(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E33C7C
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneBinkVariantPathConfig (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8324)
class UCutsceneBinkVariantPathConfig : public UDataAsset {
public:
    TArray<FCutsceneBinkVariantPathEntry> Entries; // 0x0030(0x0010)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneMediaImage (Size=0x2A8, Align=0x8, Flags=0x00B000A1, StaticClass=0x136BAA68)
class UCutsceneMediaImage : public UContentWidget {
public:
    FMulticastInlineDelegate OnPlaybackFinished; // 0x0170(0x0010)
    FName AtlasRowName; // 0x0180(0x0008)
    FName AtlasVariantId; // 0x0188(0x0008)
    FName BoundPlaybackChannel; // 0x0190(0x0008)
    ECutsceneMediaActivationMode ActivationMode; // 0x0198(0x0001)
    ECutsceneMediaBackend ForceBackend; // 0x0199(0x0001)
    uint8_t Pad_00[0x6]; // 0x019A(0x0006)
    UCutsceneAtlasImage* AtlasWidget; // 0x01A0(0x0008)
    uint8_t Pad_01[0x100]; // 0x01A8(0x0100)

    void ActivatePlaybackBinding(UObject* InScopeOwner, int32_t Priority); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E33D3C
    void DeactivatePlaybackBinding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E33D7C
    ECutsceneMediaBackend GetActiveBackend(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E33DBC
    void HandleBackendFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E33DFC
    bool IsPlaybackBindingActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E33E3C
    bool IsPlaying(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x12E33E7C
    void Pause(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E33EBC
    void Play(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E33EFC
    void Resume(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E33F3C
    void Stop(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E33F7C
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneRuntimePlaybackActor (Size=0x430, Align=0x10, Flags=0x009000A4, StaticClass=0x128D0C7C)
class ACutsceneRuntimePlaybackActor : public AActor {
public:
    ALevelSequenceActor* SequenceActor; // 0x0370(0x0008)
    ULevelSequence* SequenceAsset; // 0x0378(0x0008)
    bool bAutoPlay; // 0x0380(0x0001)
    bool bAutoCleanupOnFinished; // 0x0381(0x0001)
    ECutscenePreviewQuality PreviewQuality; // 0x0382(0x0001)
    ECutsceneRuntimeDisplayPath DisplayPath; // 0x0383(0x0001)
    ECutsceneRuntimeFitMode AtlasFitMode; // 0x0384(0x0001)
    ECutsceneRuntimeFitMode BinkFitMode; // 0x0385(0x0001)
    ECutsceneRuntimeWorldRenderingPolicy WorldRenderingPolicy; // 0x0386(0x0001)
    uint8_t Pad_00[0x1]; // 0x0387(0x0001)
    float RefreshIntervalSeconds; // 0x0388(0x0004)
    bool bUseBinkSourceCanvasOverride; // 0x038C(0x0001)
    uint8_t Pad_01[0x3]; // 0x038D(0x0003)
    FVector2D BinkSourceCanvasSize; // 0x0390(0x0008)
    uint8_t Pad_02[0x8]; // 0x0398(0x0008)
    FVector4 BinkSafeCoreRect; // 0x03A0(0x0010)
    UCutsceneRuntimePlaybackPolicyComponent* RuntimePlaybackPolicyComponent; // 0x03B0(0x0008)
    ALevelSequenceActor* RuntimeSequenceActor; // 0x03B8(0x0008)
    ULevelSequencePlayer* SequencePlayer; // 0x03C0(0x0008)
    UTexture* RuntimeDisplayTexture; // 0x03C8(0x0008)
    UObject* RuntimeDisplayResource; // 0x03D0(0x0008)
    uint8_t Pad_03[0x58]; // 0x03D8(0x0058)

    void AttachToSequenceActor(ALevelSequenceActor* InSequenceActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E33FBC
    void HandleSequenceFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E33FFC
    bool PlayCutscene(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3403C
    void RefreshRuntimeDisplay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3407C
    void ReleaseRuntimeDisplay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E340BC
    void StopCutscene(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E340FC
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneRuntimePlaybackPolicyComponent (Size=0x180, Align=0x8, Flags=0x00B000A4, StaticClass=0x12B97B3C)
class UCutsceneRuntimePlaybackPolicyComponent : public UActorComponent {
public:
    ALevelSequenceActor* SequenceActor; // 0x00F8(0x0008)
    UTexture* RuntimeDisplayTexture; // 0x0100(0x0008)
    UObject* RuntimeDisplayResource; // 0x0108(0x0008)
    uint8_t Pad_00[0x70]; // 0x0110(0x0070)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneSectionPlaybackRouter (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x121BD5FC)
class UCutsceneSectionPlaybackRouter : public UObject {
public:
    uint8_t Pad_00[0x60]; // 0x0028(0x0060)
};

// Class /Script/CutsceneUIPreviewRuntime.CutsceneUIPreviewSettings (Size=0x100, Align=0x10, Flags=0x001000A6, StaticClass=0x12C3D8C0)
class UCutsceneUIPreviewSettings : public UDeveloperSettings {
public:
    FString BinkMediaTableFolder; // 0x0038(0x0010)
    FString AtlasTableFolder; // 0x0048(0x0010)
    FString AutoAssetFolder; // 0x0058(0x0010)
    FString SharedAssetFolder; // 0x0068(0x0010)
    FString DefaultMovieDirectory; // 0x0078(0x0010)
    FString AtlasGeneratorPythonPath; // 0x0088(0x0010)
    FString AtlasGeneratorFFmpegPath; // 0x0098(0x0010)
    FString AtlasGeneratorFFprobePath; // 0x00A8(0x0010)
    FSoftObjectPath GlobalAtlasTable; // 0x00B8(0x0018)
    FVector2D SourceCanvasSize; // 0x00D0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00D8(0x0008)
    FVector4 SafeCoreRect; // 0x00E0(0x0010)
    ECutsceneRuntimeFitMode FitMode; // 0x00F0(0x0001)
    uint8_t Pad_01[0xF]; // 0x00F1(0x000F)
};

} // namespace SDK
