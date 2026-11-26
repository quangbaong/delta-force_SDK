#pragma once
// Package: /Script/LevelSequence
#include "BasicTypes.hpp"
#include "LevelSequence_structs.hpp"

namespace SDK {

class AActor;
class UBlueprint;
class UBoxComponent;
class UCameraComponent;
class UInterface;
class UMaterialInterface;
class UMovieScene;
class UMovieSceneBindingOverrides;
class UMovieSceneSequence;
class UMovieSceneSequencePlayer;
class UObject;
class UStaticMeshComponent;
class UUserWidget;
class UWorldSubsystem;
struct FLevelSequenceBindingReferences;
struct FLevelSequenceCameraSettings;
struct FLevelSequenceObject;
struct FLevelSequenceObjectReferenceMap;
struct FLevelSequencePlayerSnapshot;
struct FLinearColor;
struct FMovieSceneObjectBindingID;
struct FMovieSceneSequencePlaybackSettings;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FSubLevelSequenceGroup;
struct FTransform;
struct FVolumeSequence;

// Class /Script/LevelSequence.DefaultLevelSequenceInstanceData (Size=0x80, Align=0x10, Flags=0x001000A0, StaticClass=0x12B9E4C8)
// Interfaces: MovieSceneTransformOrigin(+0x28)
class UDefaultLevelSequenceInstanceData : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    AActor* TransformOriginActor; // 0x0030(0x0008)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)
    FTransform TransformOrigin; // 0x0040(0x0030)
    bool bConsiderWorldOriginRebasing; // 0x0070(0x0001)
    uint8_t Pad_02[0xF]; // 0x0071(0x000F)
};

// Class /Script/LevelSequence.InteriorFogComponent (Size=0x620, Align=0x10, Flags=0x00B010A4, StaticClass=0x12766A5C)
class UInteriorFogComponent : public UBoxComponent {
public:
    FLinearColor Albedo; // 0x05E0(0x0010)
    float ExtinctionScale; // 0x05F0(0x0004)
    float ExcludeRange; // 0x05F4(0x0004)
    float ExcludeOpacity; // 0x05F8(0x0004)
    bool bUseOverrideSettings; // 0x05FC(0x0001)
    uint8_t Pad_00[0x3]; // 0x05FD(0x0003)
    float ExtendVisibleDistance; // 0x0600(0x0004)
    bool bUseOverrideVisibleDistance; // 0x0604(0x0001)
    uint8_t Pad_01[0x3]; // 0x0605(0x0003)
    float InsideSwitch; // 0x0608(0x0004)
    uint8_t Pad_02[0x4]; // 0x060C(0x0004)
    UStaticMeshComponent* FogMesh; // 0x0610(0x0008)
    float CurExtendVisibleDistance; // 0x0618(0x0004)
    uint8_t Pad_03[0x4]; // 0x061C(0x0004)

    void SetAlbedo(FLinearColor NewAlbedo); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1323A97C
    void SetExcludeOpacity(float NewExcludeOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323A9BC
    void SetExcludeRange(float NewExcludeRange); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323A9FC
    void SetExtendVisibleDistance(float NewFadeDistance); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323AA3C
    void SetExtinctionScale(float NewExtinctionScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323AA7C
};

// Class /Script/LevelSequence.LegacyLevelSequenceDirectorBlueprint (Size=0xA0, Align=0x8, Flags=0x008000A4, StaticClass=0x12C7B828)
class ULegacyLevelSequenceDirectorBlueprint : public UBlueprint {
public:
};

// Class /Script/LevelSequence.LevelSequence (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x9B04190)
class ULevelSequence : public UMovieSceneSequence {
public:
    UMovieScene* MovieScene; // 0x03C0(0x0008)
    bool bIgnoreReferenceObjectCache; // 0x03C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03C9(0x0007)
    FLevelSequenceObjectReferenceMap ObjectReferences; // 0x03D0(0x0050)
    FLevelSequenceBindingReferences BindingReferences; // 0x0420(0x00A0)
    TMap<FString, FLevelSequenceObject> PossessedObjects; // 0x04C0(0x0050)
    TSubclassOf<UObject> DirectorClass; // 0x0510(0x0008)

    UObject* CopyMetaData(UObject* InMetaData); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323AABC
    UObject* FindMetaDataByClass(TSubclassOf<UObject> InClass); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1323AAFC
    UObject* FindOrAddMetaDataByClass(TSubclassOf<UObject> InClass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323AB3C
    void RemoveMetaDataByClass(TSubclassOf<UObject> InClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323AB7C
};

// Class /Script/LevelSequence.LevelSequenceActor (Size=0x810, Align=0x8, Flags=0x009000A4, StaticClass=0x15AF4BA8)
// Interfaces: MovieScenePlaybackClient(+0x370), MovieSceneBindingOwnerInterface(+0x378)
class ALevelSequenceActor : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x0380(0x0014)
    uint8_t Pad_01[0x4]; // 0x0394(0x0004)
    ULevelSequencePlayer* SequencePlayer; // 0x0398(0x0008)
    FSoftObjectPath LevelSequence; // 0x03A0(0x0018)
    float SubSequenceFadeTime; // 0x03B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03BC(0x0004)
    TMap<FString, FSubLevelSequenceGroup> SubLevelSequenceGroup; // 0x03C0(0x0050)
    TMap<FString, FSubLevelSequenceGroup> DynamicSequenceGroup; // 0x0410(0x0050)
    int32_t DynamicGroupBasePriority; // 0x0460(0x0004)
    uint8_t Pad_03[0x54]; // 0x0464(0x0054)
    TArray<AActor*> AdditionalEventReceivers; // 0x04B8(0x0010)
    FLevelSequenceCameraSettings CameraSettings; // 0x04C8(0x0002)
    uint8_t Pad_04[0x6]; // 0x04CA(0x0006)
    ULevelSequenceBurnInOptions* BurnInOptions; // 0x04D0(0x0008)
    UMovieSceneBindingOverrides* BindingOverrides; // 0x04D8(0x0008)
    uint8_t PlaybackPriority; // 0x04E0(0x0001)
    uint8_t bAutoPlay : 1; // 0x04E1 (bit 0, mask 0x01)
    uint8_t bOverrideInstanceData : 1; // 0x04E1 (bit 1, mask 0x02)
    uint8_t bReplicatePlayback : 1; // 0x04E1 (bit 2, mask 0x04)
    uint8_t Pad_05[0x6]; // 0x04E2(0x0006)
    UObject* DefaultInstanceData; // 0x04E8(0x0008)
    TMap<FString, FSoftObjectPath> MobileSequencesForSubLevelSequenceVolume; // 0x04F0(0x0050)
    TMap<FString, FSoftObjectPath> PC_SequencesForSubLevelSequenceVolume; // 0x0540(0x0050)
    int32_t SequenceManagerPriority; // 0x0590(0x0004)
    uint8_t Pad_06[0x26C]; // 0x0594(0x026C)
    ULevelSequenceBurnIn* BurnInInstance; // 0x0800(0x0008)
    bool bShowBurnin; // 0x0808(0x0001)
    uint8_t Pad_07[0x7]; // 0x0809(0x0007)

    void AddBinding(FMovieSceneObjectBindingID Binding, AActor* Actor, bool bAllowBindingsFromAsset); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1323ADBC
    void AddBindingByTag(FName BindingTag, AActor* Actor, bool bAllowBindingsFromAsset); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1323ADFC
    void ApplySubSequenceCombination(const TSet<FString>& InState, float InSeconds, const TArray<FString>& VolumeSequenceStates); // Flags=0x04420401, ParamsSize=0x68, Z_Construct=0x1323AE3C
    FMovieSceneObjectBindingID FindNamedBinding(FName Tag); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x1323AE7C
    TArray<FMovieSceneObjectBindingID> FindNamedBindings(FName Tag); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1323AEBC
    TMap<FString, FSoftObjectPath> GetMobileSequencesUsedForSublevelSequenceVolume(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x1323AEFC
    TMap<FString, FSoftObjectPath> GetPCSequencesUsedForSublevelSequenceVolume(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x1323AF3C
    ULevelSequence* GetSequence(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323AF7C
    ULevelSequencePlayer* GetSequencePlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323AFBC
    void HideBurnin(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323AFFC
    ULevelSequence* LoadSequence(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323B03C
    void OnLevelSequenceLoaded__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x1294CF00
    void RemoveBinding(FMovieSceneObjectBindingID Binding, AActor* Actor); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1323B07C
    void RemoveBindingByTag(FName Tag, AActor* Actor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323B0BC
    void ResetBinding(FMovieSceneObjectBindingID Binding); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1323B0FC
    void ResetBindings(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323B13C
    void SetBinding(FMovieSceneObjectBindingID Binding, const TArray<AActor*>& Actors, bool bAllowBindingsFromAsset); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1323B17C
    void SetBindingByTag(FName BindingTag, const TArray<AActor*>& Actors, bool bAllowBindingsFromAsset); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x1323B1BC
    void SetEventReceivers(TArray<AActor*> AdditionalReceivers); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323B1FC
    void SetPriority(uint8_t InPriority); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323B23C
    void SetReplicatePlayback(bool ReplicatePlayback); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323B27C
    void SetSequence(ULevelSequence* InSequence); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323B2BC
    void SetSubSequenceCombination(const TSet<FString>& InState, bool bImmediate); // Flags=0x04420400, ParamsSize=0x58, Z_Construct=0x1323B2FC
    void ShowBurnin(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323B33C
};

// Class /Script/LevelSequence.LevelSequenceBurnIn (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273CD2C)
class ULevelSequenceBurnIn : public UUserWidget {
public:
    FLevelSequencePlayerSnapshot FrameInformation; // 0x0300(0x00B8)
    ALevelSequenceActor* LevelSequenceActor; // 0x03B8(0x0008)

    TSubclassOf<ULevelSequenceBurnInInitSettings> GetSettingsClass(); // Flags=0x48020C00, ParamsSize=0x8, Z_Construct=0x1323B43C
    void SetSettings(UObject* InSettings); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1323B47C
};

// Class /Script/LevelSequence.LevelSequenceBurnInInitSettings (Size=0x28, Align=0x8, Flags=0x003000A0, StaticClass=0x12B9E574)
class ULevelSequenceBurnInInitSettings : public UObject {
public:
};

// Class /Script/LevelSequence.LevelSequenceBurnInOptions (Size=0x50, Align=0x8, Flags=0x00B004A4, StaticClass=0x1270F400)
class ULevelSequenceBurnInOptions : public UObject {
public:
    bool bUseBurnIn; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FSoftClassPath BurnInClass; // 0x0030(0x0018)
    ULevelSequenceBurnInInitSettings* Settings; // 0x0048(0x0008)

    void SetBurnIn(FSoftClassPath InBurnInClass); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x1323AD7C
};

// Class /Script/LevelSequence.LevelSequenceDirector (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x19698124)
class ULevelSequenceDirector : public UObject {
public:
    ULevelSequencePlayer* Player; // 0x0028(0x0008)

    void OnCreated(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1323B4FC
};

// Class /Script/LevelSequence.LevelSequenceMetaData (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x12C7B774)
class ULevelSequenceMetaData : public UInterface {
public:
};

// Class /Script/LevelSequence.LevelSequencePlayer (Size=0xB58, Align=0x8, Flags=0x009000A0, StaticClass=0x128B35EC)
class ULevelSequencePlayer : public UMovieSceneSequencePlayer {
public:
    FMulticastInlineDelegate OnCameraCut; // 0x0A38(0x0010)
    uint8_t Pad_00[0x110]; // 0x0A48(0x0110)

    ULevelSequencePlayer* CreateLevelSequencePlayer(UObject* WorldContextObject, ULevelSequence* LevelSequence, FMovieSceneSequencePlaybackSettings Settings, ALevelSequenceActor*& OutActor); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x1323B5FC
    UCameraComponent* GetActiveCameraComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323B63C
};

// Class /Script/LevelSequence.SubLevelSequenceVolume (Size=0x7C0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12913F6C)
class USubLevelSequenceVolume : public UBoxComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05E0(0x0008)
    bool bUseOverrideSubSequences; // 0x05E8(0x0001)
    uint8_t Pad_01[0x7]; // 0x05E9(0x0007)
    TMap<FString, FVolumeSequence> MobileSeq; // 0x05F0(0x0050)
    TMap<FString, FVolumeSequence> PcSeq; // 0x0640(0x0050)
    TMap<FString, FVolumeSequence> GeneralSeq; // 0x0690(0x0050)
    bool bUseTimeToFade; // 0x06E0(0x0001)
    bool bUseDisToFade; // 0x06E1(0x0001)
    bool bInsideVolumeFade; // 0x06E2(0x0001)
    uint8_t Pad_02[0x1]; // 0x06E3(0x0001)
    float FadeDistance; // 0x06E4(0x0004)
    bool bUseVolumeSkyLight; // 0x06E8(0x0001)
    bool bForbidFog; // 0x06E9(0x0001)
    uint8_t Pad_03[0x6]; // 0x06EA(0x0006)
    UInteriorFogComponent* InteriorFog; // 0x06F0(0x0008)
    uint8_t Pad_04[0xC8]; // 0x06F8(0x00C8)

    void SetGroupName(FString InGroupName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323B6FC
    void SetVolumeSequence(FString SequenceNameInManager, FSoftObjectPath Path, int32_t Priority); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x1323B73C
};

// Class /Script/LevelSequence.SubLevelSequenceVolumeManager (Size=0x178, Align=0x8, Flags=0x001000A0, StaticClass=0x12C7B8DC)
class USubLevelSequenceVolumeManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x148]; // 0x0030(0x0148)
};

} // namespace SDK
