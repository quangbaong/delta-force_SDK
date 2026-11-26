#pragma once
// Package: /Script/GPCutScene
#include "BasicTypes.hpp"
#include "GPCutScene_structs.hpp"

namespace SDK {

class AActor;
class ACineCameraActor;
class AGPTriggerBase;
class ALevelSequenceActor;
class APlayerStart;
class ASkeletalMeshActor;
class ATriggerBase;
class ATriggerSphere;
class UActorComponent;
class UAnimationAsset;
class UBlueprintFunctionLibrary;
class UCameraComponent;
class UCineCameraComponent;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class ULevelSequence;
class ULevelSequencePlayer;
class ULevelStreaming;
class UMovieScenePrespawnObjectState;
class UMovieSceneSequence;
class UObject;
class UParticleSystemReplay;
class USceneComponent;
class UShapeComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class UWorldSubsystem;
struct FBakeEffectGroup;
struct FClipCompressedPayload;
struct FGPSeqQualityMapping;
struct FGPSequenceBindingInfo;
struct FGPSequenceBoundActorInfo;
struct FMovieSceneSequencePlaybackSettings;
struct FSeqStreamSection;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FViewTargetTransitionParams;
enum class EGPPlatformSkmPart : uint8_t;
enum class EGPSequenceBindingActorType : uint8_t;
enum class EGPSequenceCustomEvent : uint8_t;
enum class EGPSequenceNetStopReason : uint8_t;
enum class EGPSequencePauseEndPolicy : uint8_t;
enum class EGPSequencePerspectiveMode : uint8_t;
enum class EGPSequencePreloadActorType : uint8_t;
enum class EGPSequenceReloginCatchUpMode : uint8_t;
enum class EGPSequenceStage : uint8_t;
enum class EGPSequenceStatus : uint8_t;
enum class EGPSequenceTriggerAuth : uint8_t;
enum class EGPSequenceTriggerMode : uint8_t;
enum class EGPSubLevelPreloaderStatus : uint8_t;
enum class ENetRole : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class ESequenceCameraType : uint8_t;

// Class /Script/GPCutScene.EffectBakeDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC02AC)
class UEffectBakeDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPCutScene.GPPlatformSkmActor (Size=0x508, Align=0x8, Flags=0x009000A4, StaticClass=0x128D586C)
class AGPPlatformSkmActor : public AActor {
public:
    USkeletalMeshComponent* SkeletalMeshComp; // 0x0370(0x0008)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh_Mobile; // 0x0378(0x0028)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh_HD; // 0x03A0(0x0028)
    bool bUseMasterPose; // 0x03C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03C9(0x0007)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh_MasterPose; // 0x03D0(0x0028)
    TSoftObjectPtr<USkeletalMesh> HairMesh_Mobile; // 0x03F8(0x0028)
    TSoftObjectPtr<USkeletalMesh> HairMesh_HD; // 0x0420(0x0028)
    TSoftObjectPtr<USkeletalMesh> HeadMesh_Mobile; // 0x0448(0x0028)
    TSoftObjectPtr<USkeletalMesh> HeadMesh_HD; // 0x0470(0x0028)
    TSoftObjectPtr<USkeletalMesh> LowerMesh_Mobile; // 0x0498(0x0028)
    TSoftObjectPtr<USkeletalMesh> LowerMesh_HD; // 0x04C0(0x0028)
    TArray<USkeletalMeshComponent*> PartMeshComps; // 0x04E8(0x0010)
    uint8_t Pad_01[0x10]; // 0x04F8(0x0010)

    USkeletalMeshComponent* GetPartMeshComp(EGPPlatformSkmPart InPart); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E8FE3C
    USkeletalMeshComponent* GetSkeletalMeshComp(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8FE7C
    bool IsMasterPoseModeActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8FEBC
    void ReloadSkeletalMeshByPlatform(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8FEFC
};

// Class /Script/GPCutScene.GPSequenceBaseActor (Size=0x418, Align=0x8, Flags=0x009000A5, StaticClass=0xA8C286C)
class AGPSequenceBaseActor : public AActor {
public:
    FString Title; // 0x0370(0x0010)
    FSoftObjectPath LevelSequence; // 0x0380(0x0018)
    ALevelSequenceActor* LevelSequenceActor; // 0x0398(0x0008)
    bool bEnableRuntimePhysicsPostProcess; // 0x03A0(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A1(0x0003)
    float PreEndRestTime; // 0x03A4(0x0004)
    bool bPreEndStartFade; // 0x03A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A9(0x0007)
    FMulticastInlineDelegate OnBeginSequence; // 0x03B0(0x0010)
    FMulticastInlineDelegate OnEndSequence; // 0x03C0(0x0010)
    FMulticastInlineDelegate OnPreEndSequence; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnSkipSequence; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnPaused; // 0x03F0(0x0010)
    FMulticastInlineDelegate OnResumed; // 0x0400(0x0010)
    uint8_t Pad_02[0x8]; // 0x0410(0x0008)

    void Pause(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E90EFC
    void Play(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E90F3C
    void Reset(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E90F7C
    void Resume(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E90FBC
    void Stop(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E90FFC
};

// Class /Script/GPCutScene.GPSequenceActor (Size=0x6F0, Align=0x10, Flags=0x009000A4, StaticClass=0xA8C1A00)
class AGPSequenceActor : public AGPSequenceBaseActor {
public:
    FMulticastInlineDelegate OnSequenceEvent; // 0x0418(0x0010)
    FMulticastInlineDelegate OnCameraLeave; // 0x0428(0x0010)
    FMulticastInlineDelegate OnCameraEnter; // 0x0438(0x0010)
    FMulticastInlineDelegate OnCameraCut; // 0x0448(0x0010)
    TEnumAsByte<ENetRole> LocalNetRole; // 0x0458(0x0001)
    TEnumAsByte<ENetRole> RemoteNetRole; // 0x0459(0x0001)
    uint8_t Pad_00[0x2]; // 0x045A(0x0002)
    float BakedLevelSequenceLength; // 0x045C(0x0004)
    FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x0460(0x0014)
    bool bSetTransformOrigin; // 0x0474(0x0001)
    uint8_t PlaybackPriority; // 0x0475(0x0001)
    bool bCanBreak; // 0x0476(0x0001)
    bool bNotifySequenceStatus; // 0x0477(0x0001)
    EGPSequenceTriggerMode TriggerMode; // 0x0478(0x0001)
    EGPSequencePreloadActorType TriggerPreloadActorType; // 0x0479(0x0001)
    uint8_t Pad_01[0x6]; // 0x047A(0x0006)
    TSoftObjectPtr<AActor> TriggerSpecial; // 0x0480(0x0028)
    EGPSequenceTriggerAuth TriggerAuth; // 0x04A8(0x0001)
    bool bTriggerMute; // 0x04A9(0x0001)
    bool bPlayOnlyOnce; // 0x04AA(0x0001)
    uint8_t Pad_02[0x1]; // 0x04AB(0x0001)
    float SyncTimeTolerance; // 0x04AC(0x0004)
    bool bEnableDistortion; // 0x04B0(0x0001)
    bool LockFrameRate; // 0x04B1(0x0001)
    bool bPauseActorsWhenPlayCS; // 0x04B2(0x0001)
    uint8_t Pad_03[0x5]; // 0x04B3(0x0005)
    TArray<TSubclassOf<AActor>> ActorClassesNeedPause; // 0x04B8(0x0010)
    bool bCutSceneMode; // 0x04C8(0x0001)
    bool bMuteStreamingInCutScene; // 0x04C9(0x0001)
    uint8_t Pad_04[0x2]; // 0x04CA(0x0002)
    FViewTargetTransitionParams CutSceneCameraEnterBlendParam; // 0x04CC(0x0010)
    FViewTargetTransitionParams CutSceneCameraLeaveBlendParam; // 0x04DC(0x0010)
    uint8_t Pad_05[0x4]; // 0x04EC(0x0004)
    APlayerStart* CutSceneLeaveSpot; // 0x04F0(0x0008)
    float CutSceneLeaveSpeed; // 0x04F8(0x0004)
    bool bSeamlessPlay; // 0x04FC(0x0001)
    uint8_t Pad_06[0x3]; // 0x04FD(0x0003)
    APlayerStart* SeamlessEnterSpot; // 0x0500(0x0008)
    float SeamlessEnterSpeed; // 0x0508(0x0004)
    uint8_t Pad_07[0x4]; // 0x050C(0x0004)
    TArray<FGPSequenceBindingInfo> BindingConfig; // 0x0510(0x0010)
    bool bDefaultDestroySequenceWhenEnd; // 0x0520(0x0001)
    bool bForceDestroyWhenEnd; // 0x0521(0x0001)
    bool bDefaultSyncStatusWhenAuthority; // 0x0522(0x0001)
    bool bCrossLevel; // 0x0523(0x0001)
    uint8_t Pad_08[0x1]; // 0x0524(0x0001)
    bool bDebugDraw; // 0x0525(0x0001)
    uint8_t Pad_09[0x5A]; // 0x0526(0x005A)
    bool bWaitSeamless; // 0x0580(0x0001)
    uint8_t Pad_0A[0x5F]; // 0x0581(0x005F)
    bool bWaitPreparing; // 0x05E0(0x0001)
    bool bWaitLoading; // 0x05E1(0x0001)
    bool bWaitCaching; // 0x05E2(0x0001)
    bool bWaitPrespawn; // 0x05E3(0x0001)
    bool bLevelSequenceActorLazyLoad; // 0x05E4(0x0001)
    EGPSequenceStatus Status; // 0x05E5(0x0001)
    uint8_t Pad_0B[0x2]; // 0x05E6(0x0002)
    int32_t PlayCount; // 0x05E8(0x0004)
    float PlayTime; // 0x05EC(0x0004)
    float StopTime; // 0x05F0(0x0004)
    uint8_t Pad_0C[0x4]; // 0x05F4(0x0004)
    TMap<FName, AGPSequenceDefaultProxy*> CachedDefaultProxyActors; // 0x05F8(0x0050)
    FViewTargetTransitionParams CurrentCameraEnterBlendParam; // 0x0648(0x0010)
    FViewTargetTransitionParams CurrentCameraLeaveBlendParam; // 0x0658(0x0010)
    bool bWaitingEnterCameraCut; // 0x0668(0x0001)
    bool bWaitingLeaveCameraCut; // 0x0669(0x0001)
    bool bHasLeftCameraCut; // 0x066A(0x0001)
    bool bBreaked; // 0x066B(0x0001)
    TWeakObjectPtr<AActor> OldViewTarget; // 0x066C(0x0008)
    uint8_t Pad_0D[0xC]; // 0x0674(0x000C)
    AActor* LastTriggerActor; // 0x0680(0x0008)
    TArray<FGPSequenceBoundActorInfo> CachedBoundActors; // 0x0688(0x0010)
    TArray<TWeakObjectPtr<AActor>> CachedSpawnedActors; // 0x0698(0x0010)
    EGPSequenceStatus ReplicatedServerStatus; // 0x06A8(0x0001)
    uint8_t Pad_0E[0x3]; // 0x06A9(0x0003)
    float ReplicatedServerPlayTime; // 0x06AC(0x0004)
    float ReplicatedServerStopTime; // 0x06B0(0x0004)
    bool ReplicatedServerBreaked; // 0x06B4(0x0001)
    bool bSequenceSyncing; // 0x06B5(0x0001)
    uint8_t Pad_0F[0x2]; // 0x06B6(0x0002)
    float SequenceSyncRate; // 0x06B8(0x0004)
    uint8_t Pad_10[0x4]; // 0x06BC(0x0004)
    UShapeComponent* CollisionComponent; // 0x06C0(0x0008)
    UGPSequencePrepareComponent* PrepareComponent; // 0x06C8(0x0008)
    UGPSequenceDebugComponent* DebugComponent; // 0x06D0(0x0008)
    UGPSequencePreSpawnComponent* PrespawnComponent; // 0x06D8(0x0008)
    uint8_t Pad_11[0x10]; // 0x06E0(0x0010)

    void AddBinding(FName BindingTag, AActor* BindingActor, bool bBindDefaultActor); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8FF3C
    void AddDefaultBinding(AActor* BindingActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8FF7C
    void BeginSequence(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E8FFBC
    void Break(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8FFFC
    bool CheckSpawnBindingActorsReady(); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E9003C
    bool CheckTriggerAuth(); // Flags=0x14080401, ParamsSize=0x1, Z_Construct=0x12E9007C
    bool CheckTriggerMode(AActor* OtherActor); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E900BC
    void EndSequence(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E900FC
    void EnterCutSceneCamera(FViewTargetTransitionParams TransitionParams); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9013C
    void EnterCutSceneHud(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9017C
    void EnterCutSceneStreaming(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E901BC
    void FireCustomEvent(EGPSequenceCustomEvent EventName, FName EventSubName, FString EventArgs); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E901FC
    float GetLength(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E9023C
    void LeaveCameraCut(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9027C
    void LeaveCutSceneCamera(FViewTargetTransitionParams TransitionParams); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E902BC
    void LeaveCutSceneHud(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E902FC
    void LeaveCutSceneStreaming(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9033C
    void NtfServerChangeStatus(EGPSequenceStatus NewStatus); // Flags=0x04220CC0, ParamsSize=0x1, Z_Construct=0x12E9037C
    void OnCameraCutCallback(UCameraComponent* InCamComponent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E903BC
    void OnCameraStartCallback(UCameraComponent* InCamComponent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E903FC
    void OnMovieSceneSpawnObject(UMovieSceneSequence* InMovieScene, UObject* InSpawnObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E9043C
    void OnPlayInner(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E9047C
    void OnRep_CachedBoundActors(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E904BC
    void OnRep_ReplicatedServerBreaked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E904FC
    void OnRep_ReplicatedServerPlayTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9053C
    void OnRep_ReplicatedServerStatus(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E9057C
    void OnRep_ReplicatedServerStopTime(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E905BC
    void OnSequenceAssetLoadComplete(const FSoftObjectPath& ResourcePaths); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12E905FC
    void OnSequenceBindingBreak(UGPSequenceBindingComponent* SequenceBinding); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9063C
    bool OnSequenceCustomEvent(EGPSequenceCustomEvent EventName, FName EventSubName, FString EventArgs); // Flags=0x08020C00, ParamsSize=0x28, Z_Construct=0x12E9067C
    void OnSequencePause(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E906BC
    void OnSequenceStop(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E906FC
    void OnSetEnableLootAtInput(bool bEnable); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12E9073C
    void OnSetEnableMovementInput(bool bEnable); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12E9077C
    void OnSetPerspectiveMode(EGPSequencePerspectiveMode Mode); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12E907BC
    void OnTriggerOverlapInternal(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E907FC
    void PauseActorsTick(bool bPause); // Flags=0x00080601, ParamsSize=0x1, Z_Construct=0x12E9083C
    void PreEndSequence(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9087C
    void PreloadLevels(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E908BC
    void RPC_OnServerBreaked(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12E9093C
    void RPC_OnServerReseted(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12E9097C
    void RPC_OnServerStoped(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12E909BC
    void RemoveAllBindings(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E908FC
    void SpawnBindingActors(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E909FC
    void TeleportToExec(FVector Location); // Flags=0x08820800, ParamsSize=0xC, Z_Construct=0x12E90A3C
    void TestClearDirtyData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90A7C
    void TestDespawn(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90ABC
    void TestPlay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90AFC
    void TestPrespawn(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90B3C
    void TestRawPlay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90B7C
    void TestReset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90BBC
    void UnLoadLevels(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90BFC
};

// Class /Script/GPCutScene.GPSequenceActorStream (Size=0x440, Align=0x8, Flags=0x009000A4, StaticClass=0x128D5944)
class AGPSequenceActorStream : public AActor {
public:
    FSeqStreamSection CurSection; // 0x0370(0x0020)
    FSeqStreamSection LastSection; // 0x0390(0x0020)
    uint8_t Pad_00[0x30]; // 0x03B0(0x0030)
    TArray<FSeqStreamSection> SequenceStream; // 0x03E0(0x0010)
    uint8_t Pad_01[0x50]; // 0x03F0(0x0050)

    void AddSection(FName Key, AGPSequenceActor* SequenceActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E90C3C
    void GotoSection(AGPSequenceActor* InSequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E90C7C
    void GotoSectionByKey(FName Key); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E90CBC
    void OnSequenceSectionBegin(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E90CFC
    void OnSequenceSectionEnd(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E90D3C
    void PlayerNextSection(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90D7C
    void PreloadSequenceStream(int32_t SectionNum); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E90DBC
    void SetNextSection(FName Key); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E90DFC
    void StartSequenceStream(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90E3C
    void StopSequenceStream(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E90E7C
};

// Class /Script/GPCutScene.GPSequenceBaker (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12A626B8)
class UGPSequenceBaker : public UObject {
public:
    bool bBaking; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    int32_t BakeFrame; // 0x002C(0x0004)
    float BakeTime; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    ULevelSequencePlayer* LevelSequencePlayer; // 0x0038(0x0008)
    uint8_t Pad_02[0x28]; // 0x0040(0x0028)
};

// Class /Script/GPCutScene.GPSequenceBindingComponent (Size=0x180, Align=0x10, Flags=0x00B000A4, StaticClass=0xA8C43B4)
class UGPSequenceBindingComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    bool bIsBinding; // 0x0108(0x0001)
    EGPSequenceBindingActorType BindingActorType; // 0x0109(0x0001)
    uint8_t Pad_01[0x2]; // 0x010A(0x0002)
    int32_t RelevantPlayerIndex; // 0x010C(0x0004)
    TWeakObjectPtr<ALevelSequenceActor> SequenceActor; // 0x0110(0x0008)
    bool bServerDebugDraw; // 0x0118(0x0001)
    uint8_t Pad_02[0x13]; // 0x0119(0x0013)
    bool bCanBreak; // 0x012C(0x0001)
    uint8_t Pad_03[0x3]; // 0x012D(0x0003)
    FTransform ServerDebugBox; // 0x0130(0x0030)
    uint8_t Pad_04[0x1]; // 0x0160(0x0001)
    bool bDisablePhysics; // 0x0161(0x0001)
    bool bDisableCollision; // 0x0162(0x0001)
    bool bDisableMovement; // 0x0163(0x0001)
    bool bDisabledAI; // 0x0164(0x0001)
    bool bCutSceneMode; // 0x0165(0x0001)
    uint8_t Pad_05[0x2]; // 0x0166(0x0002)
    TWeakObjectPtr<AGPSequenceMannequin> BoundMannequin; // 0x0168(0x0008)
    float ActingSpeed; // 0x0170(0x0004)
    EGPSequencePerspectiveMode PerspectiveMode; // 0x0174(0x0001)
    bool bEnableMovementInput; // 0x0175(0x0001)
    bool bEnableLootAtInput; // 0x0176(0x0001)
    uint8_t Pad_06[0x9]; // 0x0177(0x0009)

    void BeginBinding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9107C
    void BreakBinding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E910BC
    void DisableAI(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E910FC
    void DisableCollision(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9113C
    void DisableMovement(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9117C
    void DisablePhysics(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E911BC
    void EnableAI(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E911FC
    void EnableCollision(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9123C
    void EnableMovement(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9127C
    void EnablePhysics(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E912BC
    void EndBinding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E912FC
    void ForceClientEndBinding(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12E9133C
    void OnRep_DisableCollision(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9137C
    void OnRep_DisableMovement(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E913FC
    void OnRep_DisablePhysics(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9143C
    void OnRep_DisabledAI(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E913BC
    void OnRep_IsBinding(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9147C
    void RestorePerspectiveMode(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E914BC
    void SetActingSpeed(float Speed); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E914FC
    void SetEnableLootAtInput(bool bEnable); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E9153C
    void SetEnableMovementInput(bool bEnable); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E9157C
    void SetFPPMode(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E915BC
    void SetPerspectiveMode(EGPSequencePerspectiveMode Mode); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E915FC
    void SetTPPMode(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9163C
    void TestSetFPPMode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9167C
    void TestSetTPPMode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E916BC
};

// Class /Script/GPCutScene.GPSequenceBindingTags (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280BB48)
class UGPSequenceBindingTags : public UObject {
public:

    FName GetPlayerTag(int32_t Index); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x12E918BC
    FName GetVehicleTag(int32_t Index); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x12E918FC
};

// Class /Script/GPCutScene.GPSequenceCameraActor (Size=0xDD0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C99B74)
class AGPSequenceCameraActor : public ACineCameraActor {
public:
    ESequenceCameraType CameraType; // 0x0DC0(0x0001)
    uint8_t Pad_00[0x7]; // 0x0DC1(0x0007)
    UGPSequenceCameraComponent* SequenceCameraComponent; // 0x0DC8(0x0008)
};

// Class /Script/GPCutScene.GPSequenceCameraComponent (Size=0xD90, Align=0x10, Flags=0x00B000A4, StaticClass=0x1293214C)
class UGPSequenceCameraComponent : public UCineCameraComponent {
public:
    ESequenceCameraType CameraType; // 0x0D80(0x0001)
    uint8_t Pad_00[0xF]; // 0x0D81(0x000F)
};

// Class /Script/GPCutScene.GPSequenceDebugActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x128D5A1C)
class AGPSequenceDebugActor : public AActor {
public:
    TArray<FSoftObjectPath> LevelsToLoad; // 0x0370(0x0010)

    void LoadLevel(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E919FC
};

// Class /Script/GPCutScene.GPSequenceDebugComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12932208)
class UGPSequenceDebugComponent : public UActorComponent {
public:
};

// Class /Script/GPCutScene.GPSequenceDefaultProxy (Size=0x410, Align=0x8, Flags=0x009000A4, StaticClass=0x129322C4)
class AGPSequenceDefaultProxy : public ASkeletalMeshActor {
public:
    uint8_t Pad_00[0x18]; // 0x03F8(0x0018)
};

// Class /Script/GPCutScene.GPSequenceGlobalConfig (Size=0x60, Align=0x8, Flags=0x001000A6, StaticClass=0x12C99C2C)
class UGPSequenceGlobalConfig : public UDeveloperSettings {
public:
    bool bDrawGizmos; // 0x0038(0x0001)
    bool bDrawTitle; // 0x0039(0x0001)
    bool bDrawPreloadTrigger; // 0x003A(0x0001)
    bool bDrawBindingSpawner; // 0x003B(0x0001)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TSubclassOf<AActor> DefaultVehicleClass; // 0x0040(0x0008)
    TSubclassOf<AActor> DefaultCharacterClass; // 0x0048(0x0008)
    TArray<FGPSeqQualityMapping> PerfToSeqQualityMappings; // 0x0050(0x0010)
};

// Class /Script/GPCutScene.GPSequencePerformance (Size=0x750, Align=0x10, Flags=0x009000A4, StaticClass=0x136BD458)
class AGPSequencePerformance : public AGPSequenceActor {
public:
    bool bEnbale_Performance; // 0x06F0(0x0001)
    uint8_t Pad_00[0x7]; // 0x06F1(0x0007)
    FSoftObjectPath LevelSequencePath_HD; // 0x06F8(0x0018)
    FSoftObjectPath LevelSequencePath_Mobile; // 0x0710(0x0018)
    int32_t Mobile_LowLevel; // 0x0728(0x0004)
    uint8_t Pad_01[0x4]; // 0x072C(0x0004)
    FSoftObjectPath LevelSequencePath_Mobile_Low; // 0x0730(0x0018)
    uint8_t Pad_02[0x8]; // 0x0748(0x0008)

    int32_t GetCurrentDeviceLevel(); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E9293C
    FSoftObjectPath GetCurrentSequencePath(); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12E9297C
    bool IsClient(bool bIncludeStandalone); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12E929BC
    void SetPerformaceSequencePath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E929FC
};

// Class /Script/GPCutScene.GPSequenceKeepStateActor (Size=0x760, Align=0x10, Flags=0x009000A4, StaticClass=0x136BD3A8)
class AGPSequenceKeepStateActor : public AGPSequencePerformance {
public:
    uint8_t Pad_00[0x10]; // 0x0750(0x0010)

    void OnReconnectSequenceAssetLoadComplete(const FSoftObjectPath& ResourcePaths); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12E91C7C
    void PlayReconnectLevelSequenceInner(ULevelSequence* LevelSequenceAsset); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E91CBC
};

// Class /Script/GPCutScene.GPSequenceKeepStateAndUpdateRelevantActor (Size=0x760, Align=0x10, Flags=0x009000A4, StaticClass=0x12C45E58)
class AGPSequenceKeepStateAndUpdateRelevantActor : public AGPSequenceKeepStateActor {
public:
};

// Class /Script/GPCutScene.GPSequenceMannequin (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12755AC8)
class AGPSequenceMannequin : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)

    void OnSequenceBegin(AGPSequenceBaseActor* InOwnerSequence); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E91D3C
    void OnSequenceEnd(AGPSequenceBaseActor* InOwnerSequence); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E91D7C
};

// Class /Script/GPCutScene.GPSequenceMannequinAssemblyComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0xA8C540C)
class UGPSequenceMannequinAssemblyComponent : public UActorComponent {
public:
    TArray<TSubclassOf<USceneComponent>> TypeOfComponentsToDuplicates; // 0x00F8(0x0010)
    TArray<FName> IncludedComponents; // 0x0108(0x0010)
    TArray<FName> ExcludedComponents; // 0x0118(0x0010)
};

// Class /Script/GPCutScene.GPSequenceMultiStageActor (Size=0x7F0, Align=0x10, Flags=0x009000A4, StaticClass=0x128D5AF4)
class AGPSequenceMultiStageActor : public AGPSequencePerformance {
public:
    FSoftObjectPath MasterSequence; // 0x0750(0x0018)
    float ClientCatchUpRecalcInterval; // 0x0768(0x0004)
    float ClientStopGracePeriod; // 0x076C(0x0004)
    float ServerEndStopGraceSeconds; // 0x0770(0x0004)
    EGPSequenceStage CurrentStage; // 0x0774(0x0001)
    EGPSequenceStage LastDetectedStage; // 0x0775(0x0001)
    bool bShouldEnd; // 0x0776(0x0001)
    uint8_t Pad_00[0x1]; // 0x0777(0x0001)
    float CatchUpPlayRate; // 0x0778(0x0004)
    float ServerExpectedStopTime; // 0x077C(0x0004)
    float LastClientCatchUpRecalcWorldTime; // 0x0780(0x0004)
    bool bPendingStopOnLocalCompletion; // 0x0784(0x0001)
    uint8_t Pad_01[0x3]; // 0x0785(0x0003)
    float PendingStopWorldTime; // 0x0788(0x0004)
    bool bAllStagesCompleteBroadcast; // 0x078C(0x0001)
    bool bPendingClientReconnectCatchUp; // 0x078D(0x0001)
    uint8_t Pad_02[0x2]; // 0x078E(0x0002)
    float LoopStartTime; // 0x0790(0x0004)
    float LoopEndTime; // 0x0794(0x0004)
    float EndStartTime; // 0x0798(0x0004)
    bool bHasEndSection; // 0x079C(0x0001)
    bool bStageRangesResolved; // 0x079D(0x0001)
    uint8_t Pad_03[0x2]; // 0x079E(0x0002)
    FMulticastInlineDelegate OnStageChanged; // 0x07A0(0x0010)
    FMulticastInlineDelegate OnStartStageBegin; // 0x07B0(0x0010)
    FMulticastInlineDelegate OnLoopStageBegin; // 0x07C0(0x0010)
    FMulticastInlineDelegate OnEndStageBegin; // 0x07D0(0x0010)
    FMulticastInlineDelegate OnAllStagesComplete; // 0x07E0(0x0010)

    EGPSequenceStage GetCurrentStage(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E91DFC
    bool IsAnyStagePlaying(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E91E3C
    void OnRep_CurrentStage(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E91E7C
    void OnRep_ServerExpectedStopTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E91EBC
    void OnRep_ShouldEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E91EFC
    void OnStageChanged__DelegateSignature(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage NewStage); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1299F9B8
    void OnStageSequenceBegin(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E91F3C
    void OnStageSequenceEnd(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E91F7C
    void PlayEnd(bool bCatchUp); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E91FBC
    void PlayLoop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E91FFC
    void PlayStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9203C
    void ResetMultiStage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9207C
    void StopAllStages(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E920BC
};

// Class /Script/GPCutScene.GPSequenceMultiStageExample (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x128D5BCC)
class AGPSequenceMultiStageExample : public AActor {
public:
    AGPSequenceMultiStageActor* SkillSequenceActor; // 0x0370(0x0008)
    AGPSequenceMultiStageActor* MechanismSequenceActor; // 0x0378(0x0008)
    AGPSequenceMultiStageActor* BossSequenceActor; // 0x0380(0x0008)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)

    void ActivateMechanism(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E920FC
    void BossDefeated(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9213C
    void BossEnter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9217C
    void DeactivateMechanism(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E921BC
    void EndSkillCast(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E921FC
    void InterruptSkill(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9223C
    void OnAllStagesComplete(AGPSequenceMultiStageActor* Actor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9227C
    void OnEndStageBegin(AGPSequenceMultiStageActor* Actor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E922BC
    void OnLoopStageBegin(AGPSequenceMultiStageActor* Actor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E922FC
    void OnStageChanged(AGPSequenceMultiStageActor* Actor, EGPSequenceStage NewStage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9233C
    void OnStartStageBegin(AGPSequenceMultiStageActor* Actor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9237C
    void StartSkillCast(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E923BC
};

// Class /Script/GPCutScene.GPSequenceNetSyncActor (Size=0x580, Align=0x8, Flags=0x009000A4, StaticClass=0x12755BA8)
class AGPSequenceNetSyncActor : public AGPSequenceBaseActor {
public:
    UGPSequenceParticleReplayComponent* ParticleReplayComp; // 0x0418(0x0008)
    FMulticastInlineDelegate OnPreWarmed; // 0x0420(0x0010)
    FMulticastInlineDelegate OnPreWarmFailed; // 0x0430(0x0010)
    float PreviewJumpTime; // 0x0440(0x0004)
    EGPSequenceReloginCatchUpMode PreviewSeekMode; // 0x0444(0x0001)
    uint8_t Pad_00[0x3]; // 0x0445(0x0003)
    float MinEffectDurationForBake; // 0x0448(0x0004)
    int32_t MaxBakeCaptureFPS; // 0x044C(0x0004)
    uint32_t ReplicatedPreWarmVersion; // 0x0450(0x0004)
    FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x0454(0x0014)
    uint8_t PlaybackPriority; // 0x0468(0x0001)
    uint8_t Pad_01[0x3]; // 0x0469(0x0003)
    float SyncTimeTolerance; // 0x046C(0x0004)
    float DriftCorrectionInterval; // 0x0470(0x0004)
    bool bEnableParticleReplay; // 0x0474(0x0001)
    uint8_t Pad_02[0x3]; // 0x0475(0x0003)
    TSoftObjectPtr<UGPSequenceParticleReplayData> ParticleReplayDataAsset; // 0x0478(0x0028)
    float ParticleReplayTickInterval; // 0x04A0(0x0004)
    bool bReleasePreWarmCacheAfterStop; // 0x04A4(0x0001)
    bool bLoadAllAssetsOnPreWarm; // 0x04A5(0x0001)
    EGPSequenceReloginCatchUpMode ReloginCatchUpMode; // 0x04A6(0x0001)
    EGPSequencePauseEndPolicy PauseEndPolicy; // 0x04A7(0x0001)
    EGPSequenceStatus Status; // 0x04A8(0x0001)
    uint8_t Pad_03[0x3]; // 0x04A9(0x0003)
    float PendingStartOffset; // 0x04AC(0x0004)
    uint32_t ReplicatedPlayInstanceId; // 0x04B0(0x0004)
    float ReplicatedPlayStartServerTime; // 0x04B4(0x0004)
    float ReplicatedPlayRate; // 0x04B8(0x0004)
    float ReplicatedStartTime; // 0x04BC(0x0004)
    float ReplicatedForceSyncSequenceTime; // 0x04C0(0x0004)
    EGPSequenceStatus ReplicatedServerStatus; // 0x04C4(0x0001)
    EGPSequenceNetStopReason ReplicatedStopReason; // 0x04C5(0x0001)
    uint8_t Pad_04[0x2]; // 0x04C6(0x0002)
    uint32_t ReplicatedStateRevision; // 0x04C8(0x0004)
    uint8_t Pad_05[0x34]; // 0x04CC(0x0034)
    ULevelSequence* CachedPreWarmedSequence; // 0x0500(0x0008)
    uint8_t Pad_06[0x18]; // 0x0508(0x0018)
    TArray<UObject*> CachedPreWarmedAssets; // 0x0520(0x0010)
    uint8_t Pad_07[0x40]; // 0x0530(0x0040)
    int32_t LastPreWarmFailedAssetCount; // 0x0570(0x0004)
    uint8_t Pad_08[0xC]; // 0x0574(0x000C)

    void BakeParticleEffects(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E924BC
    void ClientPreWarm(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E924FC
    EGPSequenceStatus GetStatus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E9253C
    void OnMovieSceneSpawnObject(UMovieSceneSequence* InMovieScene, UObject* InSpawnObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E9257C
    void OnRep_PreWarmVersion(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E925BC
    void OnRep_ReplicatedStateRevision(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E925FC
    void OnSequencePauseCallback(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9263C
    void OnSequenceStopCallback(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9267C
    void ReleasePreWarmCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E926BC
    void SaveCapturedParticleReplayToAsset(FString AssetPath); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E926FC
    void ServerPreWarm(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9273C
    void StopPlayNative(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9277C
    void StopTestPlayPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E927BC
    void TestPlayBakedEffect(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E927FC
    void TestPlayNative(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9283C
};

// Class /Script/GPCutScene.GPSequenceParticleReplayComponent (Size=0x398, Align=0x8, Flags=0x00B000A4, StaticClass=0x12932380)
class UGPSequenceParticleReplayComponent : public UActorComponent {
public:
    bool bBakeAllQualityLevels; // 0x00F8(0x0001)
    uint8_t Pad_00[0x5F]; // 0x00F9(0x005F)
    TMap<FName, FBakeEffectGroup> BakeAccumulatedGroups; // 0x0158(0x0050)
    uint8_t Pad_01[0x1F0]; // 0x01A8(0x01F0)
};

// Class /Script/GPCutScene.GPSequenceParticleReplayData (Size=0xD8, Align=0x8, Flags=0x001000A0, StaticClass=0x1281C59C)
class UGPSequenceParticleReplayData : public UObject {
public:
    float CaptureFPS; // 0x0028(0x0004)
    float SequenceDuration; // 0x002C(0x0004)
    TMap<FString, UParticleSystemReplay*> ReplayClipMap; // 0x0030(0x0050)
    TMap<FString, FClipCompressedPayload> CompressedClipPayloadMap; // 0x0080(0x0050)
    int32_t TrackedPSCCount; // 0x00D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00D4(0x0004)
};

// Class /Script/GPCutScene.GPSequencePreSpawnComponent (Size=0x208, Align=0x8, Flags=0x00B000A4, StaticClass=0x12755D60)
class UGPSequencePreSpawnComponent : public UActorComponent {
public:
    bool bEnablePrespawn; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    float PrespawnFrameTimeOccupancy; // 0x00FC(0x0004)
    float PrespawnRange; // 0x0100(0x0004)
    float TimeToPrespawnInAdvance; // 0x0104(0x0004)
    uint8_t Pad_01[0x48]; // 0x0108(0x0048)
    AGPSequenceActor* Owner; // 0x0150(0x0008)
    uint8_t Pad_02[0x8]; // 0x0158(0x0008)
    ULevelSequencePlayer* Player; // 0x0160(0x0008)
    uint8_t Pad_03[0x20]; // 0x0168(0x0020)
    TSet<UGPSequencePrespawnObjectState*> PrespawnObjectStateCache; // 0x0188(0x0050)
    ATriggerSphere* PrespawnTrigger; // 0x01D8(0x0008)
    uint8_t Pad_04[0x18]; // 0x01E0(0x0018)
    TArray<AActor*> CurrentPrespawnedActors; // 0x01F8(0x0010)

    void OnTriggerDespawn(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E92B7C
    void OnTriggerPrespawn(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E92BBC
};

// Class /Script/GPCutScene.GPSequencePrepareComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x12755C84)
class UGPSequencePrepareComponent : public UActorComponent {
public:
    bool bEnablePreload; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TArray<FSoftObjectPath> PreloadSubLevels; // 0x0100(0x0010)
    float PreloadRadius; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    TArray<FVector> StreamInLocation; // 0x0118(0x0010)
    TArray<ULevelStreaming*> PreloadSubLevelPtrs; // 0x0128(0x0010)
    ATriggerBase* PreloadTrigger; // 0x0138(0x0008)
    uint8_t Pad_02[0x8]; // 0x0140(0x0008)

    void OnPreloadTriggerEndOverlapInternal(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E92A7C
    void OnPreloadTriggerOverlapInternal(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E92ABC
    void TestCheckPreloadReady(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E92AFC
    void TestPreload(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E92B3C
};

// Class /Script/GPCutScene.GPSequencePrespawnObjectState (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x128BB0E8)
class UGPSequencePrespawnObjectState : public UMovieScenePrespawnObjectState {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)
};

// Class /Script/GPCutScene.GPSequenceProxy (Size=0x408, Align=0x8, Flags=0x009000A4, StaticClass=0x12C45F0C)
class AGPSequenceProxy : public ASkeletalMeshActor {
public:
    AActor* BindingActor; // 0x03F8(0x0008)
    UAnimationAsset* LastAnimAsset; // 0x0400(0x0008)
};

// Class /Script/GPCutScene.GPSequenceQualityManager (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x127BF1B4)
class UGPSequenceQualityManager : public UObject {
public:

    void OnPerfGearQualityChanged(const EPerfGearQualityLevel NewLevel); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E92CBC
};

// Class /Script/GPCutScene.GPSequenceSystem (Size=0xBE0, Align=0x10, Flags=0x009000A0, StaticClass=0x1284F6D0)
class UGPSequenceSystem : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnBeginCutScene; // 0x0030(0x0010)
    FMulticastInlineDelegate OnEndCutScene; // 0x0040(0x0010)
    TMap<FName, TWeakObjectPtr<AGPSequenceBaseActor>> CachedSequenceActors; // 0x0050(0x0050)
    uint8_t Pad_00[0x10]; // 0x00A0(0x0010)
    AGPSequenceActor* CurrentCutSceneSequence; // 0x00B0(0x0008)
    uint8_t Pad_01[0xB28]; // 0x00B8(0x0B28)

    void AddCurrentPlayingSequence(AGPSequenceBaseActor* SequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E92CFC
    void BeginSubtitlesOnCutScene(FName SubtitlesID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E92D3C
    void EndSubtitlesOnCutScene(FName SubtitlesID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E92D7C
    void EnterCutSceneCamera(FViewTargetTransitionParams TransitionParams); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E92DBC
    UGPSequenceSystem* Get(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E92DFC
    AGPSequenceBaseActor* GetCurrentCutSceneSequence(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E92E3C
    TArray<TWeakObjectPtr<AGPSequenceBaseActor>> GetCurrentPlayingSequences(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E92E7C
    UGPSequenceSystem* GetInstance(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E92EBC
    AGPSequenceBaseActor* GetSequence(FName SequenceTag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E92EFC
    float GetSequenceLength(FName SequenceTag); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E92F3C
    bool IsSequenceExist(FName SequenceTag); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E92F7C
    void LeaveCutSceneCamera(FViewTargetTransitionParams TransitionParams); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E92FBC
    void PauseCurrentPlayingSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E92FFC
    void RemoveCurrentPlayingSequence(AGPSequenceBaseActor* SequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9303C
    void ResumeCurrentPlayingSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9307C
};

// Class /Script/GPCutScene.GPSequenceUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC035C)
class UGPSequenceUtils : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/GPCutScene.GPSubLevelPreloader (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D5CA4)
class AGPSubLevelPreloader : public AGPTriggerBase {
public:
    TArray<FSoftObjectPath> PreloadSubLevels; // 0x03B8(0x0010)
    TArray<ULevelStreaming*> PreloadSubLevelPtrs; // 0x03C8(0x0010)
    EGPSubLevelPreloaderStatus Status; // 0x03D8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03D9(0x0007)

    bool IsAllReady(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E9313C
    void TestPreload(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E9317C
};

} // namespace SDK
