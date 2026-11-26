#pragma once
// Package: /Script/GPCutScene
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AGPSequenceActor;
class UParticleSystemReplay;
struct FDescRowBase;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
struct FVector;
enum class EPerfGearQualityLevel : uint8_t;
enum class ESequenceQualityLevel : uint8_t;

// Enum /Script/GPCutScene.EGPPlatformSkmPart (Form=2)
enum class EGPPlatformSkmPart : uint8_t {
    Hair = 0,
    Head = 1,
    Upper = 2,
    Lower = 3,
};

// Enum /Script/GPCutScene.EGPSequenceBindingActorType (Form=2)
enum class EGPSequenceBindingActorType : uint8_t {
    Unkown = 0,
    Player = 1,
    Vehicle = 2,
    AI = 3,
};

// Enum /Script/GPCutScene.EGPSequenceCustomEvent (Form=2)
enum class EGPSequenceCustomEvent : uint8_t {
    GeneralEvent = 0,
    KillVehicle = 1,
};

// Enum /Script/GPCutScene.EGPSequenceEvent (Form=2)
enum class EGPSequenceEvent : uint8_t {
    Unkown = 0,
};

// Enum /Script/GPCutScene.EGPSequenceNetStopReason (Form=2)
enum class EGPSequenceNetStopReason : uint8_t {
    None = 0,
    ExplicitStop = 1,
    NaturalEnd = 2,
    PlaybackFailure = 3,
};

// Enum /Script/GPCutScene.EGPSequencePauseEndPolicy (Form=2)
enum class EGPSequencePauseEndPolicy : uint8_t {
    StopAndDestroy = 0,
    KeepPausedAndBroadcastStopped = 1,
};

// Enum /Script/GPCutScene.EGPSequencePerspectiveMode (Form=2)
enum class EGPSequencePerspectiveMode : uint8_t {
    Unknown = 0,
    FPP = 1,
    TPP = 2,
    TPPWithFacialAnimation = 3,
};

// Enum /Script/GPCutScene.EGPSequencePhysicsMode (Form=2)
enum class EGPSequencePhysicsMode : uint8_t {
    Unkown = 0,
    Disable = 1,
    Enable = 2,
};

// Enum /Script/GPCutScene.EGPSequencePreloadActorType (Form=2)
enum class EGPSequencePreloadActorType : uint8_t {
    AnyAny = 0,
    Player1 = 1,
    Player2 = 2,
    Player3 = 3,
    Player4 = 4,
    PlayerAny = 5,
    VehiclePlayer = 6,
    VehicleAny = 7,
    AIAny = 8,
    SpecialActor = 9,
    None = 255,
};

// Enum /Script/GPCutScene.EGPSequencePrepareStatus (Form=2)
enum class EGPSequencePrepareStatus : uint8_t {
    Initial = 0,
    Preloading = 1,
    Preloaded = 2,
    PrepareAllReady = 3,
    Unloading = 4,
    Unloaded = 5,
};

// Enum /Script/GPCutScene.EGPSequenceReloginCatchUpMode (Form=2)
enum class EGPSequenceReloginCatchUpMode : uint8_t {
    PlayTo = 0,
    ScrubTo = 1,
    JumpTo = 2,
};

// Enum /Script/GPCutScene.EGPSequenceStage (Form=2)
enum class EGPSequenceStage : uint8_t {
    None = 0,
    Start = 1,
    Loop = 2,
    End = 3,
    Stopped = 4,
};

// Enum /Script/GPCutScene.EGPSequenceStatus (Form=2)
enum class EGPSequenceStatus : uint8_t {
    Stopped = 0,
    Loading = 1,
    Playing = 2,
    Paused = 3,
    Default = 4,
};

// Enum /Script/GPCutScene.EGPSequenceTriggerAuth (Form=2)
enum class EGPSequenceTriggerAuth : uint8_t {
    Unkown = 0,
    ClientOnly = 1,
    Authority = 2,
};

// Enum /Script/GPCutScene.EGPSequenceTriggerMode (Form=2)
enum class EGPSequenceTriggerMode : uint8_t {
    AnyAny = 0,
    Player1 = 1,
    Player2 = 2,
    Player3 = 3,
    Player4 = 4,
    PlayerAny = 5,
    VehiclePlayer = 6,
    VehicleAny = 7,
    AIAny = 8,
    SpecialActor = 9,
    Custom = 255,
};

// Enum /Script/GPCutScene.EGPSubLevelPreloaderStatus (Form=2)
enum class EGPSubLevelPreloaderStatus : uint8_t {
    Initial = 0,
    Preloading = 1,
    Preloaded = 2,
    AllReady = 5,
};

// Enum /Script/GPCutScene.ESequenceCameraType (Form=2)
enum class ESequenceCameraType : uint8_t {
    Cinematic = 0,
    CopyFromFPP = 1,
    CopyFromTPP = 2,
};

// Enum /Script/GPCutScene.FGPSequenceBindingActorPolicy (Form=2)
enum class FGPSequenceBindingActorPolicy : uint8_t {
    Unkown = 0,
    TriggerActor = 1,
    TriggerActorAttached = 2,
    SpecialActor = 3,
    SpecialActorAttached = 4,
    TaggedActor = 5,
    TaggedActorAttached = 6,
    PlayerActorAttached = 7,
    PlayerActorClientTeamMate = 253,
    PlayerActorClient = 254,
    PlayerActor = 255,
};

// ScriptStruct /Script/GPCutScene.BakeEffectGroup (Size=0xA8, Align=0x8)
struct FBakeEffectGroup {
    TMap<FString, UParticleSystemReplay*> Clips; // 0x0000(0x0050)
    TMap<FString, FClipCompressedPayload> CompressedPayloads; // 0x0050(0x0050)
    float CaptureFPS; // 0x00A0(0x0004)
    float SequenceDuration; // 0x00A4(0x0004)
};

// ScriptStruct /Script/GPCutScene.ClipCompressedPayload (Size=0x10, Align=0x8)
struct FClipCompressedPayload {
    TArray<uint8_t> Bytes; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPCutScene.EffectBakeDataRow (Size=0x30, Align=0x8)
struct FEffectBakeDataRow : public FDescRowBase {
    FName EffectName; // 0x0010(0x0008)
    FSoftObjectPath BakeAssetPath; // 0x0018(0x0018)
};

// ScriptStruct /Script/GPCutScene.GPSeqQualityMapping (Size=0x2, Align=0x1)
struct FGPSeqQualityMapping {
    EPerfGearQualityLevel PerfLevel; // 0x0000(0x0001)
    ESequenceQualityLevel SeqLevel; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPCutScene.GPSequenceBindingActorInfo (Size=0x50, Align=0x8)
struct FGPSequenceBindingActorInfo {
    FGPSequenceBindingActorPolicy ActorPolicy; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName SocketName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<AActor> SpecialActor; // 0x0010(0x0028)
    FName SpecialActorTag; // 0x0038(0x0008)
    TSubclassOf<AActor> ClassOfActorTag; // 0x0040(0x0008)
    int32_t PlayerIndex; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/GPCutScene.GPSequenceBindingInitParam (Size=0x2, Align=0x1)
struct FGPSequenceBindingInitParam {
    EGPSequencePhysicsMode PhysicsMode; // 0x0000(0x0001)
    EGPSequencePerspectiveMode PerspectiveMode; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPCutScene.GPSequenceBindingInfo (Size=0x60, Align=0x8)
struct FGPSequenceBindingInfo {
    FName BindingTag; // 0x0000(0x0008)
    FGPSequenceBindingActorInfo ActorInfo; // 0x0008(0x0050)
    FGPSequenceBindingInitParam InitParam; // 0x0058(0x0002)
    bool bBindOriginalActor; // 0x005A(0x0001)
    uint8_t Pad_00[0x5]; // 0x005B(0x0005)
};

// ScriptStruct /Script/GPCutScene.GPSequenceBoundActorInfo (Size=0x18, Align=0x8)
struct FGPSequenceBoundActorInfo {
    FName BindingTag; // 0x0000(0x0008)
    AActor* BoundActor; // 0x0008(0x0008)
    bool bBindOriginActor; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/GPCutScene.GPSequencePrepareCondition (Size=0x40, Align=0x10)
struct FGPSequencePrepareCondition {
    FTransform StartTransform; // 0x0000(0x0030)
    FVector StartSpeed; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPCutScene.LevelSequenceAssetAnalyzeRow (Size=0x70, Align=0x8)
struct FLevelSequenceAssetAnalyzeRow : public FTableRowBase {
    FString ShotName; // 0x0008(0x0010)
    int32_t ObjectCount; // 0x0018(0x0004)
    int32_t SpawnableCount; // 0x001C(0x0004)
    int32_t PossessableCount; // 0x0020(0x0004)
    int32_t TransformTrack; // 0x0024(0x0004)
    int32_t SpawnedTrack; // 0x0028(0x0004)
    int32_t BindingLifetimeTrack; // 0x002C(0x0004)
    int32_t AttachTrack; // 0x0030(0x0004)
    int32_t AnimationTrack; // 0x0034(0x0004)
    int32_t SkeletalMeshTrack; // 0x0038(0x0004)
    int32_t ParticleTrack; // 0x003C(0x0004)
    int32_t EventTrack; // 0x0040(0x0004)
    int32_t FocalLengthTrack; // 0x0044(0x0004)
    int32_t CameraShakeTrack; // 0x0048(0x0004)
    int32_t ManualFocusTrack; // 0x004C(0x0004)
    int32_t ApertureTrack; // 0x0050(0x0004)
    int32_t VisibilityTrack; // 0x0054(0x0004)
    int32_t VelocityScaleTrack; // 0x0058(0x0004)
    int32_t ConstrainAspectRatioTrack; // 0x005C(0x0004)
    int32_t VignetteSettingTrack; // 0x0060(0x0004)
    int32_t MobilityTrack; // 0x0064(0x0004)
    int32_t OtherTrack; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/GPCutScene.SeqStreamSection (Size=0x20, Align=0x8)
struct FSeqStreamSection {
    FName Key; // 0x0000(0x0008)
    AGPSequenceActor* SequenceActor; // 0x0008(0x0008)
    bool bPreloadNetSection; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t PreloadStep; // 0x0014(0x0004)
    bool bPreloaded; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

} // namespace SDK
