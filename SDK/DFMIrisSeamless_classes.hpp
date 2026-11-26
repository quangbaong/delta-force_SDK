#pragma once
// Package: /Script/DFMIrisSeamless
#include "BasicTypes.hpp"
#include "DFMIrisSeamless_structs.hpp"

namespace SDK {

class AActor;
class AEnterMovePath;
class AGPCharacter;
class AGPPlayerController;
class AGPPlayerState;
class AGPQuestActionContext;
class AGPSequenceBaseActor;
class AGameState_PVPVE;
class AHallCharacterBase;
class APawn;
class APlayerController;
class APlayerStart;
class ASOLEventIndicator;
class ATeamStart;
class UAnimInstance;
class UAnimSequence;
class UBlueprintFunctionLibrary;
class UCurveFloat;
class UDFMFSMAction;
class UDFMIrisEnterComponent;
class UDFMQuestSystem;
class UGPQuestActionAsyncReturnActionBase;
class UGPSeamlessEnterSubsystem;
class UMeshComponent;
class UNetConnection;
class UNetDriver;
class UObject;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USplineComponent;
class UStartSpotAllocator;
class UTexture2D;
class UUIClipMapTexture;
class UWeaponSystem;
class UWorld;
struct FDFMMapSignInfo;
struct FDFMMapSignMapExtraSync;
struct FMandelBrickSeamlessMapStruct;
struct FMatchSucceedData;
struct FPlayerFrontEndMatchInfo;
struct FRotator;
struct FSOLQuest;
struct FSOLQuestObjection;
struct FSafeHouseHelicopterAnimInstanceProxy;
struct FSeamlessEntryCharacterAppearanceData;
struct FSeamlessEntryProgress;
struct FSoftObjectPath;
struct FStartSpotAllocatorInitParams;
struct FTeamMemberIdentity;
struct FTransform;
struct FTrialsSeamlessInfo;
struct FVector;
struct FVector2D;
enum class EClientSeamlessTravelStatus : uint8_t;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EIrisEnterStageType : uint8_t;
enum class ENetworkFailure : uint8_t;
enum class ESeamlessDSConnectState : uint8_t;
enum class ESeamlessEntryMatchType : uint8_t;
enum class ESeamlessFlag : uint8_t;
enum class ESeamlessStage : uint8_t;
enum class ESubtitleSequenceType : uint8_t;

// Class /Script/DFMIrisSeamless.DFMFSM_IrisEnterGetOffHelicopterAction (Size=0x1E0, Align=0x10, Flags=0x009000A0, StaticClass=0x12896DA0)
class UDFMFSM_IrisEnterGetOffHelicopterAction : public UDFMFSMAction {
public:
    UAnimSequence* RopeDownFPP; // 0x0108(0x0008)
    float RopeDownSpeedRate; // 0x0110(0x0004)
    uint8_t Pad_00[0x4]; // 0x0114(0x0004)
    UAnimSequence* RopeGetLocomotion; // 0x0118(0x0008)
    UAnimSequence* RopeGetFPP; // 0x0120(0x0008)
    UAnimSequence* RopeGetTPP; // 0x0128(0x0008)
    float StartGetOnRopeSpeedRate; // 0x0130(0x0004)
    float GetDownRopeSpeedRate; // 0x0134(0x0004)
    UAnimSequence* RopeLoopFPP; // 0x0138(0x0008)
    UAnimSequence* RopeLoopTPP; // 0x0140(0x0008)
    UAnimSequence* RopeGetOffFPP; // 0x0148(0x0008)
    UAnimSequence* RopeGetOffTPP; // 0x0150(0x0008)
    FVector GetDownLoopOffset; // 0x0158(0x000C)
    bool bUseRootmotionAnimation; // 0x0164(0x0001)
    bool bUseRootmotionFullProcess; // 0x0165(0x0001)
    uint8_t Pad_01[0xA]; // 0x0166(0x000A)
    FTransform GetDownLoopOffsetForRootmotionAnimation; // 0x0170(0x0030)
    bool DelayOneFromeToRopeDown; // 0x01A0(0x0001)
    uint8_t Pad_02[0x3F]; // 0x01A1(0x003F)

    void GetDownRope(USplineComponent* Spline); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F4EFC
    void OnDownAnimStart(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F4F3C
    void OnGetDownRopeComplete(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F4F7C
    void OnStartGetOnRopeComplete(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F4FBC
    void OnStateBegin(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F4FFC
    void OnStateEnd(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F503C
    void StartGetOnRope(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F507C
};

// Class /Script/DFMIrisSeamless.DFMFSM_IrisEnterGetOnHelicopterAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x12BFFB7C)
class UDFMFSM_IrisEnterGetOnHelicopterAction : public UDFMFSMAction {
public:
    bool TestBool; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)

    void OnStateBegin(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F50BC
    void OnStateEnd(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F50FC
    void OnStateUpdate(float DeltaSeconds); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x130F513C
};

// Class /Script/DFMIrisSeamless.DFMFSM_IrisEnterInHelicopterAction (Size=0x130, Align=0x8, Flags=0x009000A0, StaticClass=0x12896E74)
class UDFMFSM_IrisEnterInHelicopterAction : public UDFMFSMAction {
public:
    float LevelCompletePercentage; // 0x0108(0x0004)
    bool bEnableCameraLimit; // 0x010C(0x0001)
    uint8_t Pad_00[0x3]; // 0x010D(0x0003)
    FVector2D InHelicopterPitchLimit; // 0x0110(0x0008)
    FVector2D InHelicopterYawLimit; // 0x0118(0x0008)
    uint8_t Pad_01[0x8]; // 0x0120(0x0008)
    UDFMIrisEnterSubsystem* IrisEnterSubsystem; // 0x0128(0x0008)

    void OnHelicopterTeleportComplete(int32_t Percentage); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x130F517C
    void OnStateBegin(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F51BC
    void OnStateEnd(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130F51FC
    void OnStateUpdate(float DeltaSeconds); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x130F523C
    void OnStreamingLoadingPercentage(int32_t Percentage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F527C
    void SetCanCharacterRotate(bool canRotate); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F52BC
    void TransportHelicopterToFlyPoint(AActor* Helicopter, FVector Location); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x130F52FC
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterSeamlessGameplayHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12896F48)
class UDFMIrisEnterSeamlessGameplayHelper : public UBlueprintFunctionLibrary {
public:

    bool CanUseSeamlessTravel(UObject* ContextObject, FString MapName, bool IsRoom); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130F53BC
    void CancelFlowLoading(UObject* WorldContext, FString Reason); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130F533C
    void CancelMatchSucceed(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F537C
    void CleanupExposureOverrideVolume(UObject* WorldContextObject, float VolumePriority); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F53FC
    bool CollectDataForIntroEvent(UObject* WorldContextObject, UDFMIrisEnterComponent* IrisEnterComponent, int32_t EventId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130F543C
    void CollectExposureVolumeInSafeHouse(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F547C
    bool ConfirmReadyToConnectDS(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F54BC
    bool ConfirmReadyToConnectRemoteDS(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F54FC
    void EnableStreamingAndHud(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F553C
    void FakeCancelMatchSucceed(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F557C
    void FakeReadyToConnectDS(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F55BC
    void FakeRealMatchSucceed(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F55FC
    void FakeStartMatchSucceed(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F563C
    void FakeStartPointRandomSeedNotify(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F567C
    ATeamStart* FindCorrespondTeamStart(APlayerStart* PlayerStart); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F56BC
    int32_t GetCVarDisableDeviceSeamless(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130F56FC
    int32_t GetCVarForceEnableIntroEventSOL(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130F573C
    int32_t GetCVarForceEnableMandelBrickEventSOL(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130F577C
    int32_t GetCVarForceEnableSpecialWeatherEventSOL(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130F57BC
    APlayerController* GetDSLocalPlayerControllerDuringSeamless(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F57FC
    float GetEditorFlowTimeoutTime(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F583C
    AEnterMovePath* GetHelicopterMovePathByPlayerStartPoint(UObject* WorldContextObject, AEnterMovePath* DefaultPath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130F587C
    bool GetSeamlessEnterEnable(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F58BC
    int32_t GetSeamlessTravelFailedObjectiveID(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130F58FC
    FString GetSeamlessTravelFlowName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F593C
    AActor* GetTideEnterLocByPlayerStartPoint(UObject* WorldContextObject, AActor* DefaultLoc); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130F597C
    bool LoadIntroEventCSLevel(UObject* WorldContextObject, FSoftObjectPath LevelPath, bool bLoad); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x130F59BC
    void LoadMapDataTable(UObject* WorldContextObject, FString MapName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130F59FC
    void NotifySeamlessGetOnReady(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130F5A3C
    bool PreAllocAllPlayerStartSpot(UObject* WorldContextObject, TArray<FTeamMemberIdentity>& InTeamMemberIds); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x130F5A7C
    void PreLoadSeamlessMapIcons(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F5ABC
    void PrepareIntroEvent(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId, TArray<FString> EventIds, int32_t EventCourseId, FString LevelName); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x130F5AFC
    void ProcessMandelBrickEvent(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F5B3C
    void QuestActorAddSeamlessFlag(AActor* InActor, ESeamlessFlag InFlag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5B7C
    bool ReadyToConnectDS(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F5BBC
    bool ReadyToConnectRemoteDS(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F5BFC
    void ReadyToGame(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F5C3C
    void RealMatchSucceed(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F5C7C
    void ResetSeamlessEnterSystem(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F5CBC
    void SeamlessLog(FString Log); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5CFC
    void SendNotifySeamlessLoginReadyAfterLoading(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F5D3C
    bool SetClientManualSwitchPlayerEnable(UObject* WorldContextObject, bool Enable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5D7C
    bool SetClientSeamlessTravelEnable(UObject* WorldContextObject, bool Enable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5DBC
    void SetData_FlowLoading(UObject* WorldContext, const FMatchSucceedData& InData); // Flags=0x04422401, ParamsSize=0xE8, Z_Construct=0x130F5DFC
    void SetMatchCount(UObject* WorldContextObject, int32_t InCount); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5E3C
    bool SetPlayerStartAllocatorInitParams(UObject* WorldContextObject, FStartSpotAllocatorInitParams InParams); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x130F5E7C
    int64_t SetRealWeatherId(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5EBC
    void SetStarLinkIconEnable(UObject* WorldContextObject, bool Enable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F5EFC
    void StartFlowLoading(UObject* WorldContext, const FName& InFlowName, const FMatchSucceedData& InData); // Flags=0x00422401, ParamsSize=0xF0, Z_Construct=0x130F5F3C
    void StartLaunchLocalDS(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId, uint64_t room_id, uint64_t map_id, FString map_name, uint32_t dsa_ip, uint32_t dsa_port); // Flags=0x00022401, ParamsSize=0x50, Z_Construct=0x130F5F7C
    bool StartMatchCheck(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId, FString map_name, bool isInRoome); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x130F5FBC
    bool StartMatchSucceed(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId, FString map_name, bool isInRoome, FPlayerFrontEndMatchInfo MatchInfo, int32_t RebornPlayerType, int32_t EvacuationPointConfigId); // Flags=0x00022401, ParamsSize=0xD0, Z_Construct=0x130F5FFC
    bool StartPointRandomSeedNotify(UObject* WorldContextObject, int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130F603C
    bool SwitchClientPlayer(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F607C
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStageBase (Size=0x40, Align=0x8, Flags=0x000000A1, StaticClass=0x1368F0DC)
class UDFMIrisEnterStageBase : public UObject {
public:
    EIrisEnterStageType IrisEnterStage; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    UDFMIrisEnterSubsystem* IrisEnterSubsystem; // 0x0030(0x0008)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)

    bool CheckIrisEnterSubsystemValid(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x130F60BC
    void DelaySwitchToEnterStage(EIrisEnterStageType NewStageType, float DelayTime); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x130F60FC
    FString GetIrisEnterStageName(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130F613C
    EIrisEnterStageType GetIrisEnterStageType(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130F617C
    void InitStage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x130F61BC
    bool SequenceLoadTimeout(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x130F61FC
    bool TrySwitchNextStage(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x130F623C
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Abseil (Size=0x48, Align=0x8, Flags=0x000000A0, StaticClass=0x1289736C)
class UDFMIrisEnterStage_Abseil : public UDFMIrisEnterStageBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)

    void ListenToAbseilEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6EBC
    void OnAbseilSequenceEnd(AGPSequenceBaseActor* GPSequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F6EFC
    void OnAbseilTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6F3C
    void ProcessLandingCameraTransition(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6F7C
    void SetAbseilCompletet(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6FBC
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_EventShow (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFFD8C)
class UDFMIrisEnterStage_EventShow : public UDFMIrisEnterStageBase {
public:
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Fail (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12897440)
class UDFMIrisEnterStage_Fail : public UDFMIrisEnterStageBase {
public:

    void BackToLobby(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F707C
    void GameFlowBackSafeHouse(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F70BC
    void TeleportBackSafeHouse(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F70FC
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Finish (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFFE3C)
class UDFMIrisEnterStage_Finish : public UDFMIrisEnterStageBase {
public:
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_GetOn (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x128970F0)
class UDFMIrisEnterStage_GetOn : public UDFMIrisEnterStageBase {
public:

    bool GetOnHelicopter(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130F63FC
    void ProcessDefaultMovePath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F643C
    void ProcessHelicopterMovePath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F647C
    void ProcessInDoorStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F64BC
    void ProcessIntroEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F64FC
    void ProcessMandelBrickEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F653C
    void ProcessMovePath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F657C
    void ProcessTideEnterLoc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F65BC
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_InfoInteract (Size=0xD8, Align=0x8, Flags=0x000000A0, StaticClass=0x12897298)
class UDFMIrisEnterStage_InfoInteract : public UDFMIrisEnterStageBase {
public:
    uint8_t Pad_00[0x58]; // 0x0040(0x0058)
    AGameState_PVPVE* GameState_PVPVE; // 0x0098(0x0008)
    uint8_t Pad_01[0x30]; // 0x00A0(0x0030)
    UWeaponSystem* CacheWeaponSys; // 0x00D0(0x0008)

    float GetWaitNotifyAbseilTimeoutTime(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x130F687C
    void HideHUD(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F68BC
    void OnCheckPlayerStartSpot(APlayerStart* DSPlayerStart); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F68FC
    void OnClientReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F693C
    void OnDSNotifyAllPlayerReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F697C
    void OnHUDPreloadTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F69BC
    void OnHUDViewAsyncLoadProgress(float InProgress, const TArray<FName> BlockGameFlowViewNameArray); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130F69FC
    void OnInteractComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6A3C
    void OnLevelPhysicsLoadComplete(UWorld* World); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F6A7C
    void OnLevelPhysicsLoadTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6ABC
    void OnLevelStreamingProgress(int32_t Percent); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F6AFC
    void OnLevelStreamingTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6B3C
    void OnPostConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6B7C
    void OnStartConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6BBC
    void PlayEndSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6BFC
    void RealSwitchNextStage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6C3C
    void RestLoopSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6C7C
    void ShowHUD(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6CFC
    void ShowHideSeamlessEntryMap(bool Show); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F6CBC
    void ShowSeamlessEnterTips(uint8_t TipsType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F6D3C
    void StartLevelPhysicsLoad(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6D7C
    void StartLevelStreaming(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F6DBC
    void UpdateMapTgLog(int32_t OpType); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x130F6DFC
    void WaitNotifyAbseilTimeout(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130F6E3C
    bool WarmUpSequence(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F6E7C
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Init (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFFC2C)
class UDFMIrisEnterStage_Init : public UDFMIrisEnterStageBase {
public:
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Match (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x1289701C)
class UDFMIrisEnterStage_Match : public UDFMIrisEnterStageBase {
public:

    void ProcessGIReplaceVolume(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F62BC
    void ProcessIntroEventCutSceneLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F62FC
    void ProcessReferencePackage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F633C
    void ProcessSequenceWarmUp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F637C
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_PadShow (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x128971C4)
class UDFMIrisEnterStage_PadShow : public UDFMIrisEnterStageBase {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)

    void HelicopterTransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F663C
    void OnIntroCutSceneEnd(AGPSequenceBaseActor* GPSequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F667C
    void OnIntroVideoEnd(FString VideoName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F66BC
    void PlayIntroCutScene(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F66FC
    void PlayIntroVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F673C
    void TideEntryTransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F677C
    void TransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F67BC
    bool WarmUpSequence(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F67FC
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_Reset (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFFEEC)
class UDFMIrisEnterStage_Reset : public UDFMIrisEnterStageBase {
public:
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterStage_SelectShow (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFFCDC)
class UDFMIrisEnterStage_SelectShow : public UDFMIrisEnterStageBase {
public:
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterSubsystem (Size=0xAC8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD214)
class UDFMIrisEnterSubsystem : public UGPSeamlessEnterSubsystem {
public:
    uint8_t Pad_00[0xC8]; // 0x0320(0x00C8)
    UStartSpotAllocator* StartSpotAllocator; // 0x03E8(0x0008)
    UDFMIrisEnterStageBase* LastEnterStage; // 0x03F0(0x0008)
    UDFMIrisEnterStageBase* CurrentEnterStage; // 0x03F8(0x0008)
    AGPCharacter* TargetCharacter; // 0x0400(0x0008)
    ASafeHouseHelicopter* TargetHelicopter; // 0x0408(0x0008)
    UDFMIrisEnterComponent* IrisEnterComponent; // 0x0410(0x0008)
    AEnterMovePath* DefaultMovePath; // 0x0418(0x0008)
    AEnterMovePath* StartPointMovePath; // 0x0420(0x0008)
    AIntroEventStartPoint* IntroEventStartPoint; // 0x0428(0x0008)
    AActor* EntryMovieRoot; // 0x0430(0x0008)
    APlayerStart* SafeHousePS; // 0x0438(0x0008)
    bool SkipSeamlessProcess; // 0x0440(0x0001)
    bool NeedIntroEvent; // 0x0441(0x0001)
    bool bNeedMandelBrickEvent; // 0x0442(0x0001)
    bool bDSReady; // 0x0443(0x0001)
    bool bClientReady; // 0x0444(0x0001)
    bool bHUDViewReady; // 0x0445(0x0001)
    bool bEverythingReadyNotify; // 0x0446(0x0001)
    bool EnableMoveFollowPath; // 0x0447(0x0001)
    ESeamlessDSConnectState DSConnectState; // 0x0448(0x0001)
    uint8_t Pad_01[0x7]; // 0x0449(0x0007)
    AGPPlayerController* NewGPPC; // 0x0450(0x0008)
    bool bWaitingIntroVideo; // 0x0458(0x0001)
    EIrisEnterStageType LastEnterStageType; // 0x0459(0x0001)
    uint8_t Pad_02[0x6]; // 0x045A(0x0006)
    FMulticastInlineDelegate OnSeamlessGetOnHelicopter; // 0x0460(0x0010)
    FMulticastInlineDelegate OnTransportStreamingComplete; // 0x0470(0x0010)
    FMulticastInlineDelegate OnIrisEnterStartConnectDS; // 0x0480(0x0010)
    FMulticastInlineDelegate OnIrisEnterPostConnectDS; // 0x0490(0x0010)
    TSubclassOf<UObject> GameModeClass; // 0x04A0(0x0008)
    uint8_t Pad_03[0x68]; // 0x04A8(0x0068)
    AEnterMovePath* RealMovePath; // 0x0510(0x0008)
    AActor* RealTideMoviePoint; // 0x0518(0x0008)
    bool bEnableHelicopterTiding; // 0x0520(0x0001)
    uint8_t Pad_04[0xF]; // 0x0521(0x000F)
    FMulticastInlineDelegate OnGameplayConfigLoadCompleteEvent; // 0x0530(0x0010)
    FMulticastInlineDelegate OnSeamlessCoverShow; // 0x0540(0x0010)
    FMulticastInlineDelegate OnSeamlessFlow_ReadyToGame; // 0x0550(0x0010)
    FMulticastInlineDelegate OnSeamlessFlow_GetOnComplete; // 0x0560(0x0010)
    int32_t SOLIntroEventID; // 0x0570(0x0004)
    uint8_t Pad_05[0x4]; // 0x0574(0x0004)
    FString CutSceneMediaVideoName; // 0x0578(0x0010)
    int32_t SOLMandelBrickEventID; // 0x0588(0x0004)
    uint8_t Pad_06[0x4]; // 0x058C(0x0004)
    int32_t SOLSpecialWeatherEventID; // 0x0590(0x0004)
    uint8_t Pad_07[0x4]; // 0x0594(0x0004)
    TArray<int32_t> AllSOLEventIDsThisGame; // 0x0598(0x0010)
    int32_t EvacuationPointConfigId; // 0x05A8(0x0004)
    uint8_t Pad_08[0x4]; // 0x05AC(0x0004)
    ATeamStart* CurrentTeamStart; // 0x05B0(0x0008)
    APlayerStart* CurrentPlayerStart; // 0x05B8(0x0008)
    ASOLEventIndicator* CurrentSOLEventIndicator; // 0x05C0(0x0008)
    int32_t CurrentPlayedMatchNum; // 0x05C8(0x0004)
    bool bCanUseSeamlessTravelAfterLoadGameplayConfig; // 0x05CC(0x0001)
    bool bGameplayConfigLoadComplete; // 0x05CD(0x0001)
    bool IsTutorial; // 0x05CE(0x0001)
    bool IsAbseilBlack; // 0x05CF(0x0001)
    uint8_t Pad_09[0x10]; // 0x05D0(0x0010)
    int32_t CurrentMapType; // 0x05E0(0x0004)
    uint8_t Pad_0A[0x4]; // 0x05E4(0x0004)
    UUIClipMapTexture* MapBaseAsset; // 0x05E8(0x0008)
    UTexture2D* EdgeMaskMapTexture; // 0x05F0(0x0008)
    uint8_t Pad_0B[0x148]; // 0x05F8(0x0148)
    TArray<UObject*> CacheIcons; // 0x0740(0x0010)
    FMatchSucceedData MatchSucceedData; // 0x0750(0x00E0)
    TArray<FString> DelayUnloadLevels; // 0x0830(0x0010)
    uint8_t Pad_0C[0x8]; // 0x0840(0x0008)
    FString CurLoadingMapName; // 0x0848(0x0010)
    FSeamlessEntryProgress SeamlessEntryProgress; // 0x0858(0x0014)
    uint8_t Pad_0D[0x1C]; // 0x086C(0x001C)
    FDFMMapSignMapExtraSync TeamMateMapSignInfos; // 0x0888(0x0050)
    TMap<uint64_t, AGPPlayerState*> TeamMateFakePlayerStates; // 0x08D8(0x0050)
    FDFMMapSignInfo LocalMapSignInfo; // 0x0928(0x0038)
    FMandelBrickSeamlessMapStruct MandelBrickSeamlessMapStruct; // 0x0960(0x0070)
    int32_t SelectedGeneratorId; // 0x09D0(0x0004)
    uint8_t Pad_0E[0x4]; // 0x09D4(0x0004)
    TArray<FSOLQuest> SOLQuestArray; // 0x09D8(0x0010)
    TArray<FSOLQuest> SOLActivityQuestArray; // 0x09E8(0x0010)
    TArray<FName> SOLItemIDArray; // 0x09F8(0x0010)
    uint8_t Pad_0F[0x10]; // 0x0A08(0x0010)
    FName DefaultAvatarID; // 0x0A18(0x0008)
    AHallCharacterBase* SelfHallCharacter; // 0x0A20(0x0008)
    TArray<AHallCharacterBase*> TeammateHallCharacters; // 0x0A28(0x0010)
    FName SelfHallCharacterSuitID; // 0x0A38(0x0008)
    TArray<FName> TeammateHallCharacterSuitIDs; // 0x0A40(0x0010)
    TMap<int64_t, FSeamlessEntryCharacterAppearanceData> CharacterAppearanceData; // 0x0A50(0x0050)
    FTrialsSeamlessInfo TrialsSeamlessInfo; // 0x0AA0(0x0018)
    uint8_t Pad_10[0x10]; // 0x0AB8(0x0010)

    void AddOrRemoveHUDState(const FName& HUDStateName, bool AddOrRemove); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x130F747C
    void AddTeammatesFashionSuitID(FName SuitID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F74BC
    void AdjustSplineToPlayerStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F74FC
    void AsyncLoadMapBaseAsset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F753C
    void BackToLobby(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F757C
    void ChangeLevelTOD(FString LevelName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F75BC
    bool CharacterGetOnHelicopter(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F75FC
    bool CheckNeedIntroEvent(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130F763C
    bool CheckNeedMandelBrickEvent(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130F767C
    bool CollectSeamlessEnterObject(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F76BC
    void DelayShowSeamlessAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F76FC
    void DelaySwitchToEnterStage(EIrisEnterStageType NewStageType, float DelayTime); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F773C
    bool EnableNewSeamlessTravel(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130F777C
    void EnableProxyCharacterMeshLock(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F77BC
    void EnableStreamingPoolSizeAdjust(bool bIncrease); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F77FC
    bool ForceStopSeamlessEnter(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F783C
    void GMPseudoSeamlessEntryStart(FString MapName, int32_t TeamStartId, int32_t extra); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130F7C3C
    UDFMIrisEnterSubsystem* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F787C
    FString GetCurLoadingMapName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F78BC
    EIrisEnterStageType GetCurrentEnterStageType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F78FC
    ESeamlessEntryMatchType GetCurrentSeamlessMatchType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130F793C
    FString GetCutSceneMediaVideoName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F797C
    TArray<FString> GetDelayUnloadLevels(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F79BC
    bool GetForceSimplestSeamless(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F79FC
    FMatchSucceedData GetMatchSucceedData(); // Flags=0x40020401, ParamsSize=0xE0, Z_Construct=0x130F7A3C
    AEnterMovePath* GetMovePath(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130F7A7C
    int32_t GetSOLSpecialWeatherEventID(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130F7ABC
    int32_t GetSortValue(const FSOLQuest& Quest); // Flags=0x00420401, ParamsSize=0xA0, Z_Construct=0x130F7AFC
    bool GetStartLocAndRotFromMovePath(FVector& OutLoc, FRotator& OutRot); // Flags=0x40C20401, ParamsSize=0x1C, Z_Construct=0x130F7B3C
    bool GetStartLocAndRotFromMovieRoot(FVector& OutLoc, FRotator& OutRot); // Flags=0x40C20401, ParamsSize=0x1C, Z_Construct=0x130F7B7C
    int32_t GetTeamIndexByUin(uint64_t Uin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F7BBC
    float GetWaitTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130F7BFC
    void HandleSeamlessFailedInFlow(EDFLoadingFlowStepResult FlowResult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F7C7C
    void HandleSeamlessResetInFlow(EDFLoadingFlowStepResult FlowResult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F7CBC
    void HandleSeamlessSucceedInFlow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F7CFC
    void HideBlackScreen(float FadeTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130F7D3C
    void HideHUD(const FName& HUDName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130F7D7C
    void HideSelfCharacterHeadMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F7DBC
    void InitIrisSeamlessEnter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F7DFC
    void InitStartSpotAllocator(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F7E3C
    bool IsConnectDSIgnoreClientReady(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130F7E7C
    bool IsFirstSequenceReady(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F7EBC
    bool IsInGuide(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F7EFC
    bool IsSeamlessEnterValid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F7F3C
    void ListenNetDisconnect(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F7F7C
    void ListenNetDisconnectInFlow(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F7FBC
    void ListenRTCVarChange(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F7FFC
    void LoadGameplayConfigLevel(FString MapName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F803C
    void LoadLightingLevels(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F807C
    void LuaAddActivityQuest(TArray<FSOLQuestObjection> ActivityQuestObjectionArr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F80BC
    void LuaAddItemID(uint64_t ItemID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F80FC
    void LuaAddSOLQuest(TArray<FSOLQuest> QuestArr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F813C
    void MakeSureRealMovePath(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F817C
    void NotifyEverythingReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F81BC
    void OnAsyncLoadEdgeMaskMapTexture(const FSoftObjectPath& Path); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x130F81FC
    void OnAsyncMapBaseAssetLoad(const FSoftObjectPath& Path); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x130F823C
    void OnGameplayConfigLoadComplete(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F827C
    void OnInGameTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F82BC
    void OnInSafeHouseStageTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F82FC
    void OnLightingLevelLoadComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F833C
    void OnLoadingFlowFinished(EDFLoadingFlowStepResult FlowResult, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130F837C
    void OnLobbyToGameTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F83BC
    void OnNetDisconnectInSeamless(UWorld* World, UNetDriver* NetDriver, TEnumAsByte<ENetworkFailure> FailureType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130F83FC
    void OnNetDisconnectInSeamlessInFlow(UWorld* World, UNetDriver* NetDriver, TEnumAsByte<ENetworkFailure> FailureType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130F843C
    void OnNewSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F847C
    void OnPostConnectDS(UNetConnection* NetConnection); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F84BC
    void OnPostEnterGameFlow(EGameFlowStageType InGameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F84FC
    void OnProxyCharacterSetupMeshEvent(FName ItemId, UMeshComponent* Comp); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F853C
    void OnSeamlessReset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F857C
    void OnSeamlessResetInFlow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F85BC
    void OnSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F85FC
    void OnSeamlessVideoEnd(FString Name); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F863C
    void OnStreamingLoadingPercentage(int32_t Percentage); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130F867C
    void OnTODActorLoad(AActor* TODActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F86BC
    void PlaySeamlessShowAnim(float CameraLerpTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F86FC
    void PrepareProxyHallCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F873C
    void ProcessIndoorStart(bool bForceIndoor); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F877C
    void ProtectInGameTimeout(float TimeLimit, bool OnlyClear); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F87BC
    void ProtectInSafeHouseStageTimeout(float TimeLimit, bool OnlyClear); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F87FC
    void ProtectLobbyToGameTimeout(float TimeLimit, bool OnlyClear); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F883C
    void PseudoGameplayConfigLoadComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F887C
    void PseudoGameplaySwitchPadShow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F88BC
    void PseudoOnEnterStageChanged(uint8_t NewStageType, uint8_t OldStageType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x130F88FC
    void ReadyToConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F893C
    void RequestSubtitle(const FName& SubtitleId, const ESubtitleSequenceType SubtitleSeqType); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x130F897C
    void ResetSeamlessEnter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F89BC
    void SeamlessCoverShow(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F89FC
    void SetCurLoadingMapName(FString MapName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130F8A3C
    void SetDelayUnloadLevels(const TArray<FString>& Levels); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x130F8A7C
    void SetEnableWorldRendering(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F8ABC
    void SetEquipmentData(int64_t PlayerID, FName ItemID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F8AFC
    void SetRTCVar(int32_t Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F8B7C
    void SetRealMoviePoint(AActor* MovieRootPoint); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130F8B3C
    void SetSelfFashionSuitID(FName SuitID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F8BBC
    void SetTrialsSeamlessInfo(const FTrialsSeamlessInfo& Info); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130F8BFC
    void SetupCharacterShadow(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F8C3C
    void ShowAndHideBlackScreen(float FadeInTime, float ShowTime, float FadeOutTime); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x130F8C7C
    void ShowBlackScreen(float FadeTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130F8CBC
    void ShowHUD(const FName& HUDName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130F8D3C
    void ShowHideHUDPanel(FName Name, bool ShowOrHide); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x130F8CFC
    void ShowOrHideSeamlessStateHUD(bool ShowOrHide); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F8D7C
    void StartFocusLevelStreaming(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F8DBC
    void StartHelicopterSplineMovement(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F8DFC
    void StartListenTODActorLoad(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F8E3C
    void SwitchToEnterStage(EIrisEnterStageType NewStageType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F8E7C
    void SwitchToGetOnStage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F8EBC
    void TeleportBackSafeHouse(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F8EFC
    void ToggleHelicopterTiding(bool Enable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130F8F3C
    void TransportHelicopterToFlyPoint(AActor* Helicopter, FVector Location); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x130F8F7C
    void TransportStreamingTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F8FBC
    void TryConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F8FFC
    bool TrySwitchNextStage(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130F903C
    void UnloadLightingLevels(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F907C
    void UpdateEnterStage2Server(int32_t OpType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F90BC
    void UpdateHelicopterAlongSpline(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130F90FC
    void WarmUpSequenceAndAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F913C
};

// Class /Script/DFMIrisSeamless.DFMIrisEnterUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12897514)
class UDFMIrisEnterUtils : public UBlueprintFunctionLibrary {
public:

    UDFMQuestSystem* GetDFMQuestSystem(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F917C
    void LaunchDS(UObject* WorldContext, FString DSPort); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130F91BC
    void ReloadMap(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F91FC
};

// Class /Script/DFMIrisSeamless.IntroEventStartPoint (Size=0x370, Align=0x8, Flags=0x008000A4, StaticClass=0x129390EC)
class AIntroEventStartPoint : public AActor {
public:
};

// Class /Script/DFMIrisSeamless.QA_ClientSeamlessTravelStatusListener (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x1272FF38)
class UQA_ClientSeamlessTravelStatusListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnClientSeamlessTravelStatusChangeDelegate; // 0x0038(0x0010)
    AGPQuestActionContext* QAContext; // 0x0048(0x0008)
    uint8_t Pad_00[0x68]; // 0x0050(0x0068)

    void ClientSeamlessTravelStatusChange(UObject* object); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F92BC
    void ListenClientSeamlessTravelStatus(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F92FC
    void OnClientCreateNewPlayerController(APlayerController* playerController); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F933C
    void OnClientSeamlessTravelBegin(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F937C
    void OnClientSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F93BC
    void OnNetDriverShutdown(UNetDriver* netDriver); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F93FC
    void OnPostCleanupDynamicObjects(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F943C
    void OnPostConnectDS(UNetConnection* Connection); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F947C
    void OnPostStandaloneInitialize(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F94BC
    void OnPreCleanupDynamicObjects(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F94FC
    void OnPreConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F953C
    void OnPreStandaloneInitialize(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F957C
    void OnSeamlessStageEnter(ESeamlessStage Stage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F95BC
    void OnSwitchClientPlayer(UObject* player); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130F95FC
    UQA_ClientSeamlessTravelStatusListener* QA_ClientSeamlessTravelStatusListener(AGPQuestActionContext* InQAContext, EClientSeamlessTravelStatus ListenStatus); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130F963C
    void UnListenClientSeamlessTravelStatus(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130F967C
};

// Class /Script/DFMIrisSeamless.SafeHouseHelicopter (Size=0x4F0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD2EC)
// Interfaces: GPVehicleInterface(+0x3D0)
class ASafeHouseHelicopter : public APawn {
public:
    uint8_t Pad_00[0x8]; // 0x03D0(0x0008)
    TSoftObjectPtr<UAnimSequence> HelicopterIdleAnimPath; // 0x03D8(0x0028)
    TSoftObjectPtr<USkeletalMesh> HelicopterMeshPath; // 0x0400(0x0028)
    UAnimSequence* LoadedHelicopterIdleAnim; // 0x0428(0x0008)
    TArray<UAnimSequence*> LoadedAnims; // 0x0430(0x0010)
    bool bStopAnimation; // 0x0440(0x0001)
    bool bDefaultTickable; // 0x0441(0x0001)
    uint8_t Pad_01[0xE]; // 0x0442(0x000E)
    USkeletalMesh* LoadedHelicopterMesh; // 0x0450(0x0008)
    USkeletalMesh* LoadedRopeMesh; // 0x0458(0x0008)
    bool bCurrentLeftDoorisOpen; // 0x0460(0x0001)
    bool bCurrentRightDoorisOpen; // 0x0461(0x0001)
    uint8_t Pad_02[0x2]; // 0x0462(0x0002)
    FVector RightDoorCloseRelativeLocation; // 0x0464(0x000C)
    FVector LeftDoorCloseRelativeLocation; // 0x0470(0x000C)
    FVector RightDoorOpenRelativeLocation; // 0x047C(0x000C)
    FVector LeftDoorOpenRelativeLocation; // 0x0488(0x000C)
    FVector VFXPlayOffsetToRoot; // 0x0494(0x000C)
    FVector VFXPlayOffsetToRoot2; // 0x04A0(0x000C)
    bool bEnableTickToSyncVFXLocation; // 0x04AC(0x0001)
    uint8_t Pad_03[0x3]; // 0x04AD(0x0003)
    USceneComponent* CloundVFX1; // 0x04B0(0x0008)
    USceneComponent* CloundVFX2; // 0x04B8(0x0008)
    UCurveFloat* TidingCurve; // 0x04C0(0x0008)
    float InitialPitch; // 0x04C8(0x0004)
    float InitialRoll; // 0x04CC(0x0004)
    float TidingPeriod; // 0x04D0(0x0004)
    float MaxPitch; // 0x04D4(0x0004)
    float PitchSpeedFactor; // 0x04D8(0x0004)
    float PitchAccelerationFactor; // 0x04DC(0x0004)
    float RollYawFactor; // 0x04E0(0x0004)
    float RotatorInterpSpeed; // 0x04E4(0x0004)
    float RestoreAttitudeTime; // 0x04E8(0x0004)
    uint8_t Pad_04[0x4]; // 0x04EC(0x0004)

    void AttachLighting(bool Warning); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130F96BC
    void BP_AttachLighting(bool Warning); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x130F96FC
    void DoOpenDoor(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F973C
    FRotator GetLookAtRotation(); // Flags=0x0C820C00, ParamsSize=0xC, Z_Construct=0x130F977C
    void OnAssetLoaded(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x130F97BC
    void OnDelayResetPos(float DelayTime, FVector Pos); // Flags=0x0C820800, ParamsSize=0x10, Z_Construct=0x130F97FC
    void OnDestoryVFX(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F983C
    void OnDropDownRope(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F987C
    FVector OnGetLandPoint(); // Flags=0x0C820800, ParamsSize=0xC, Z_Construct=0x130F98BC
    USkeletalMeshComponent* OnGetMesh(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x130F98FC
    USplineComponent* OnGetRopeDownSpline(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x130F99BC
    FVector OnGetSpineLoc(float Time); // Flags=0x0C820800, ParamsSize=0x10, Z_Construct=0x130F99FC
    FRotator OnGetoffDropPoint(); // Flags=0x0C820800, ParamsSize=0xC, Z_Construct=0x130F993C
    FVector OnGetoffSpineLoc(float Time); // Flags=0x0C820800, ParamsSize=0x10, Z_Construct=0x130F997C
    void OnRopeDownFinish(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F9A3C
    void OnSetRopeVisable(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F9A7C
    void OnSpawnLandVFX(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x130F9ABC
    void PlayHelicopterAudio(bool Enable); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x130F9AFC
    void SetTickEnable(bool Enable); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x130F9B3C
    void ToggleCastShadow(bool bEnable); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x130F9B7C
};

// Class /Script/DFMIrisSeamless.SafeHouseHelicopterAnimInstance (Size=0xA50, Align=0x10, Flags=0x009000A8, StaticClass=0x12C6EFC4)
class USafeHouseHelicopterAnimInstance : public UAnimInstance {
public:
    FSafeHouseHelicopterAnimInstanceProxy LocalProxy; // 0x0270(0x07D0)
    ASafeHouseHelicopter* SafeHouseHelicopter; // 0x0A40(0x0008)
    uint8_t Pad_00[0x8]; // 0x0A48(0x0008)
};

} // namespace SDK
