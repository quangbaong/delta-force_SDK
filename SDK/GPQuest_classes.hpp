#pragma once
// Package: /Script/GPQuest
#include "BasicTypes.hpp"
#include "GPQuest_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class APlayerController;
class UActorComponent;
class UBaseUIView;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UDataTable;
class UGPToolBase;
class UHudManager;
class UInterface;
class ULevel;
class ULevelStreaming;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
class UUserWidget;
class UWorldSubsystem;
struct FGPQuestObjectiveHUDInfo;
struct FGPQuestObjectiveInfo;
struct FGPQuestObjectiveNoticeInfo;
struct FGPQuestPlayingAudioInfo;
struct FGPQuestReleventStageInfo;
struct FGPQuestStageData;
struct FGPQuestText;
struct FHitResult;
struct FQuestFullID;
struct FVector;
struct FVector2D;
enum class ECountDownHUDClassType : uint8_t;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EGPQuestActionScope : uint8_t;
enum class EGPQuestEndReason : uint8_t;
enum class EGPQuestInteractorStatus : uint8_t;
enum class EGPQuestObjectiveAsyncReturnBranch : uint8_t;
enum class EGPQuestObjectiveHUDType : uint8_t;
enum class EGPQuestObjectiveState : uint8_t;
enum class EGPQuestPlayReason : uint8_t;
enum class EGPQuestStageAsyncReturnBranch : uint8_t;
enum class EGPQuestStageState : uint8_t;
enum class ENetRole : uint8_t;
enum class EQA_CountdownType : uint8_t;
enum class EQuestVolumeShape : uint8_t;
enum class ESOLTargetType : uint8_t;
enum class GameHUDSate : uint8_t;
enum class VisibleGameHUDStateOperators : uint8_t;

// Class /Script/GPQuest.GPQuestActionContext (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x8BF1044)
class AGPQuestActionContext : public AActor {
public:
    TMap<int32_t, UGPQuestObjectiveAsyncReturnActionBase*> MapObjectiveAsyncReturnActions; // 0x0370(0x0050)
    int32_t CurrentObjectiveId; // 0x03C0(0x0004)
    FGPQuestObjectiveInfo RecentObjectiveInfo; // 0x03C4(0x0008)
    uint8_t Pad_00[0x4]; // 0x03CC(0x0004)
    TArray<UGPQuestActionAsyncReturnActionBase*> QActions; // 0x03D0(0x0010)
    TArray<UGPQuestStageAsyncReturnActionBase*> QStageActions; // 0x03E0(0x0010)
    uint8_t Pad_01[0x10]; // 0x03F0(0x0010)

    void GotoObjective(int32_t ObjectiveId); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E21D3C
    void OnJumpObjective(int32_t ObjectiveId); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12E21D7C
    void StageGraphJumpObjective(int32_t ObjectiveId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E21DBC
};

// Class /Script/GPQuest.GPQuest (Size=0x4E8, Align=0x8, Flags=0x009000A4, StaticClass=0x8BF09B0)
class AGPQuest : public AGPQuestActionContext {
public:
    UGPQuestRuleHelperComponent* RuleHelper; // 0x0400(0x0008)
    USceneComponent* DefaultRoot; // 0x0408(0x0008)
    int32_t QuestId; // 0x0410(0x0004)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    FString QuestName; // 0x0418(0x0010)
    FString QLevelBaseDir; // 0x0428(0x0010)
    bool bMainQuest; // 0x0438(0x0001)
    bool bPlaying; // 0x0439(0x0001)
    uint8_t Pad_01[0x6]; // 0x043A(0x0006)
    TSubclassOf<AGPQuestClientProxy> ClassOfClientProxy; // 0x0440(0x0008)
    uint8_t Pad_02[0x30]; // 0x0448(0x0030)
    EGPQuestEndReason LastEndReason; // 0x0478(0x0001)
    uint8_t Pad_03[0x7]; // 0x0479(0x0007)
    AGPQuestClientProxy* ClientProxyActor; // 0x0480(0x0008)
    TArray<AGPQuestMarkerBase*> ClientQuestMarkerArray; // 0x0488(0x0010)
    AGPQuestStage* CurrentStage; // 0x0498(0x0008)
    int32_t QuestStagesCount; // 0x04A0(0x0004)
    uint8_t Pad_04[0x4]; // 0x04A4(0x0004)
    TArray<TSubclassOf<AGPQuestStage>> CachedQuestStageClassList; // 0x04A8(0x0010)
    bool bWaitingPlunder; // 0x04B8(0x0001)
    uint8_t Pad_05[0x7]; // 0x04B9(0x0007)
    AGPQuestVolume* GPQuestVolume; // 0x04C0(0x0008)
    TArray<AGPQuestMarkerBase*> GPQuestMarkerArray; // 0x04C8(0x0010)
    FString AIJobName; // 0x04D8(0x0010)

    void BeginQuest(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E2177C
    void BeginQuestOnClient(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12E217BC
    void BreakQuest(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E217FC
    void EndQuest(EGPQuestEndReason Reason); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E2183C
    void EndQuestOnClient(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12E2187C
    FString GetStageFullName(FString StageName); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x12E218BC
    void GotoStage(FString StageName); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E218FC
    void OnBeginQuest(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2193C
    void OnBeginQuestManually(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12E2197C
    void OnEndQuest(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E219BC
    void OnJumpStage(FString StageName, EGPQuestPlayReason Reason); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E219FC
    void OnNewPlayerEnterVolume(AActor* NewPlayer); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E21A3C
    void OnPlunder(int32_t TeamID); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12E21A7C
    void OnRep_ClientProxy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E21ABC
    void OnRep_CurrentStage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E21AFC
    void OnRep_GPQuestMarkerArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E21B3C
    void OnReplayQuest(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E21B7C
    void OnWaitingPlunder(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E21BBC
    void PlunderQuest(int32_t TeamID); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E21BFC
    void QuestGraphCallFunctionByName(FString Function); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E21C3C
    void QuestGraphJumpStage(FString StageName, EGPQuestPlayReason Reason); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E21C7C
    void ServerAcceptContractForOfflinePlayer(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E21CBC
};

// Class /Script/GPQuest.GPQuestActionAsyncReturnActionBase (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x136979F0)
class UGPQuestActionAsyncReturnActionBase : public UBlueprintAsyncActionBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPQuest.GPQuestActionLib_Basic (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x13697A9C)
class UGPQuestActionLib_Basic : public UBlueprintFunctionLibrary {
public:

    void QA_ActivateMarker(AGPQuestActionContext* QAContext, FName QATag_TargetTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E21DFC
    AGPQuestMarkerBase* QA_AddFreeMarkerAtLocation(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, FVector WorldLocation, const float DistanceThreshold, EGPQuestActionMarkerType MarkerType, bool ShowInBigMap); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x12E21E3C
    AGPQuestMarkerBase* QA_AddLinkedActorMarker(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, AActor* LinkedHost, FVector OffsetFromHost, const float DistanceThreshold, EGPQuestActionMarkerType MarkerType, bool ShowInBigMap); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E21E7C
    AGPQuestMarkerBase* QA_AddMarker(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, TSubclassOf<AActor> TargetActorClass, FName QATag_TargetTag, FVector OffsetLocation, const float DistanceThreshold, EGPQuestActionMarkerType MarkerType, EGPQuestActionScope Scope, bool ShowInBigMap, FName SocketName); // Flags=0x04822401, ParamsSize=0x48, Z_Construct=0x12E21EBC
    void QA_AddMarkerOnAllActors(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, TSubclassOf<AActor> TargetActorClass, FName TargetTag, FVector OffsetLocation, const float DistanceThreshold, EGPQuestActionMarkerType MarkerType, EGPQuestActionScope Scope, bool ShowInBigMap, FName SocketName); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E21EFC
    AGPQuestMarkerBase* QA_AddMarkerToSpecifiedTarget(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, AActor* TargetActor, FVector OffsetLocation, const float DistanceThreshold, EGPQuestActionMarkerType MarkerType, FName SocketName, bool ShowInBigMap); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E21F3C
    void QA_ClearOptionalObjective(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E21F7C
    void QA_DeactivateMarker(AGPQuestActionContext* QAContext, FName QATag_TargetTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E21FBC
    void QA_FindAllActor(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, EGPQuestActionScope Scope, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E21FFC
    AActor* QA_FindFirstActor(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E2203C
    UActorComponent* QA_FindFirstActorWithComponent(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, TSubclassOf<UActorComponent> ComponentClass, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E2207C
    void QA_ObjectiveHint(AGPQuestActionContext* QAContext, FText InHintText, EGPQuestObjectiveHUDType InObjectiveHUDType); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E220BC
    void QA_ObjectiveTips(AGPQuestActionContext* QAContext, FText InTipsText); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E220FC
    void QA_PlayObjectiveNotice(AGPQuestActionContext* QAContext, FText NoticeText, bool bNoticeAudio, float Duration, int32_t Priority); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E2213C
    void QA_QuestStateUpdateTips(AGPQuestActionContext* QAContext, FText PopText, EGPQuestStageState State); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E2217C
    void QA_RemoveActorMarker(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, AActor* TargetActor, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E221BC
    void QA_RemoveAllMarker(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E221FC
    void QA_RemoveMarker(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, FName QATag_TargetTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E2223C
    void QA_RemoveSpecifiedMarker(AGPQuestActionContext* QAContext, AGPQuestMarkerBase* MarkerActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2227C
    void QA_SetObjectiveTitleAutoParams(AGPQuestActionContext* QAContext, FText InText, EGPQuestObjectiveHUDType InMissionHUDType, TArray<FString> InArgs); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E222BC
    void QA_SetObjectiveTitleWithType(AGPQuestActionContext* QAContext, FText InText, EGPQuestObjectiveHUDType InMissionHUDType); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E222FC
    void QA_SetOptionalObjectiveTitle(AGPQuestActionContext* QAContext, FText InTitle, EGPQuestObjectiveHUDType InMissionType); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E2233C
    void QA_SetOptionalObjectiveTitleWithHealthBar(AGPQuestActionContext* QAContext, FText InTitle, EGPQuestObjectiveHUDType InMissionType, TSubclassOf<AActor> ActorClass, FName QATag_TargetTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E2237C
    void QA_SetScreenLogVisible(AGPQuestActionContext* QAContext, bool bVisible, float Duration); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E223BC
    void QA_SetStageTitle(AGPQuestActionContext* QAContext, FText InStageTitle); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E223FC
};

// Class /Script/GPQuest.GPQuestAudioSubsystem (Size=0x3E8, Align=0x8, Flags=0x009000A5, StaticClass=0x136B9CA8)
class AGPQuestAudioSubsystem : public AActor {
public:
    UDataTable* AudioDataTable2D; // 0x0370(0x0008)
    UDataTable* AudioDataTable3D; // 0x0378(0x0008)
    UDataTable* AudioDataTableCommon; // 0x0380(0x0008)
    TArray<FGPQuestPlayingAudioInfo> PlayingAudiosInfo; // 0x0388(0x0010)
    uint8_t Pad_00[0x50]; // 0x0398(0x0050)

    void Play2DAudio(const FName& AudioDataTableKey); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12E224FC
    void Play3DAudio(const FName& AudioDataTableKey, FVector PlayingLocation); // Flags=0x00824CC0, ParamsSize=0x14, Z_Construct=0x12E2253C
    void StopAudio(const FName& AudioDataTableKey, int32_t TransitionMS); // Flags=0x00024CC0, ParamsSize=0xC, Z_Construct=0x12E2257C
};

// Class /Script/GPQuest.GPQuestClientProxy (Size=0x460, Align=0x8, Flags=0x009000A4, StaticClass=0x8BF64B8)
class AGPQuestClientProxy : public AActor {
public:
    FMulticastInlineDelegate ServerLootingStatusBroadcast; // 0x0370(0x0010)
    FMulticastInlineDelegate ServerMapStatusBroadcast; // 0x0380(0x0010)
    FMulticastInlineDelegate ServerHudViewsLoadedBroadcast; // 0x0390(0x0010)
    TArray<GameHUDSate> AddedGameHudStates; // 0x03A0(0x0010)
    TArray<GameHUDSate> RemovedGameHudStates; // 0x03B0(0x0010)
    FGPQuestObjectiveHUDInfo ObjectiveHUDInfo; // 0x03C0(0x0050)
    FGPQuestObjectiveHUDInfo OptionalObjectiveHUDInfo; // 0x0410(0x0050)

    void ClearOptionalObjective(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2277C
    void ClientAddGameHudState(GameHUDSate State); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E227BC
    void ClientHUDPanelsOperateGameHudState(const TArray<FName>& PanelConfigNames, GameHUDSate State, VisibleGameHUDStateOperators Operator); // Flags=0x04024CC0, ParamsSize=0x18, Z_Construct=0x12E2287C
    void ClientHideActorInGame(TSubclassOf<UObject> ActorClass, FName ActorTag, bool bHideInGame); // Flags=0x04024CC0, ParamsSize=0x18, Z_Construct=0x12E227FC
    void ClientHideHUDPanel(FName PanelConfigName); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x12E2283C
    void ClientRemoveGameHudState(GameHUDSate State); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E228BC
    void ClientShowHUDPanel(FName PanelConfigName); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x12E228FC
    void ClientShowObjectiveHint(FString HintText, EGPQuestObjectiveHUDType InObjectiveHUDType); // Flags=0x04024CC0, ParamsSize=0x18, Z_Construct=0x12E2293C
    void ClientShowObjectiveTips(FString TipsText); // Flags=0x04024CC0, ParamsSize=0x10, Z_Construct=0x12E2297C
    void ClientUpdateQuestState(const FText& PopText, EGPQuestStageState QuestState); // Flags=0x04024CC0, ParamsSize=0x20, Z_Construct=0x12E229FC
    void ClientsNotifyPlayObjectiveNotice(const FGPQuestObjectiveNoticeInfo& ObjectiveNoticeInfo); // Flags=0x04024CC0, ParamsSize=0x80, Z_Construct=0x12E229BC
    FGPQuestObjectiveHUDInfo GetObjectiveInfo(); // Flags=0x14020401, ParamsSize=0x50, Z_Construct=0x12E22A3C
    FGPQuestObjectiveHUDInfo GetOptionalObjectiveInfo(); // Flags=0x14020401, ParamsSize=0x50, Z_Construct=0x12E22A7C
    void NotifyHudViewLoaded(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E22ABC
    void NotifyServerLevelsLoaded(uint64_t PlayerUin); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E22AFC
    void NotifyServerMediaEnd(int64_t PlayerUin, uint32_t MediaNameCrc); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E22B3C
    void OnRep_AddGameHudState(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E22B7C
    void OnRep_ObjectiveInfo(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E22BBC
    void OnRep_OptionalObjectiveHUDInfo(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E22BFC
    void OnRep_RomoveGameHudState(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E22C3C
    void SetActorDisableCollision(TSubclassOf<UObject> ActorClass, FName ActorTag, bool bDisableCollision); // Flags=0x04024CC0, ParamsSize=0x18, Z_Construct=0x12E22C7C
    void SetObjectiveHUDInfo(const FGPQuestObjectiveHUDInfo& InObjectiveInfo); // Flags=0x04420401, ParamsSize=0x50, Z_Construct=0x12E22CBC
    void SetOptionalObjectiveInfo(const FGPQuestObjectiveHUDInfo& InObjectiveInfo); // Flags=0x04420401, ParamsSize=0x50, Z_Construct=0x12E22CFC
};

// Class /Script/GPQuest.GPQuestCountdownBase (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x128D040C)
class AGPQuestCountdownBase : public AActor {
public:
    bool bIsStoped; // 0x0370(0x0001)
    bool bIsFinished; // 0x0371(0x0001)
    uint8_t Pad_00[0x6]; // 0x0372(0x0006)
    int64_t StartDateTime; // 0x0378(0x0008)
    int32_t CountdownDuration; // 0x0380(0x0004)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
    FText Title; // 0x0388(0x0018)
    uint8_t Pad_02[0x10]; // 0x03A0(0x0010)
    ECountDownHUDClassType CountDownHUDClassType; // 0x03B0(0x0001)
    EQA_CountdownType CountdownType; // 0x03B1(0x0001)
    uint8_t Pad_03[0x6]; // 0x03B2(0x0006)
    TSubclassOf<UUserWidget> CountDownHUDClass; // 0x03B8(0x0008)
    uint8_t Pad_04[0x8]; // 0x03C0(0x0008)
    TMap<ECountDownHUDClassType, TSubclassOf<UUserWidget>> CountDownHUDMap; // 0x03C8(0x0050)

    void BP_CreateCountDownHUD(bool bShowHud); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12E22D7C
    void BP_OnServerStartCountDown(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E22DBC
    void BP_OnServerStopCountDown(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E22DFC
    void BP_RefreshCountdownType(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E22E3C
    int32_t GetRemainingTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E22E7C
    int32_t GetRemainingTimeOnClient(); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E22EBC
    void OnRep_CountDownHUDClassType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E22EFC
    void OnRep_CountdownType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E22F3C
    void Recountdown(int32_t Duration); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E22F7C
};

// Class /Script/GPQuest.GPQuestHUDSubsystem (Size=0x430, Align=0x8, Flags=0x009000A5, StaticClass=0x136B9E08)
class AGPQuestHUDSubsystem : public AActor {
public:
    FGPQuestObjectiveHUDInfo ObjectiveInfo; // 0x0370(0x0050)
    EGPQuestObjectiveState ObjectiveState; // 0x03C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03C1(0x0007)
    FMulticastInlineDelegate OnSetObjectiveTitleEvent; // 0x03C8(0x0010)
    FMulticastInlineDelegate OnObjectiveStateChangedEvent; // 0x03D8(0x0010)
    FMulticastInlineDelegate OnSetObjTitleWithHBarEvent; // 0x03E8(0x0010)
    FText StageTitle; // 0x03F8(0x0018)
    FMulticastInlineDelegate OnSetStageTitleEvent; // 0x0410(0x0010)
    FMulticastInlineDelegate OnPlayObjectiveNoticeEvent; // 0x0420(0x0010)
};

// Class /Script/GPQuest.GPQuestInteractorInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D04E4)
class UGPQuestInteractorInterface : public UInterface {
public:

    void ActivateInteractor(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12E233FC
    void DeactivateInteractor(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12E2343C
    EGPQuestInteractorStatus GetInteractorStatus(); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12E2347C
    void MakeInteractorFail(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12E234BC
    void MakeInteractorSuccessful(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12E234FC
    void OnStatusChanged_Broadcast(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E2353C
};

// Class /Script/GPQuest.GPQuestLevelResetComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D05BC)
class UGPQuestLevelResetComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnLevelReset; // 0x00F8(0x0010)
    TArray<FGPQuestReleventStageInfo> RelevantStages; // 0x0108(0x0010)
    bool bListenResetEventOnce; // 0x0118(0x0001)
    uint8_t Pad_00[0x7]; // 0x0119(0x0007)

    void ListenLevelResetEventOnce(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E235FC
    void OnResetStage(AGPQuestStage* QStage); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E2363C
    void TestReset(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E2367C
};

// Class /Script/GPQuest.GPQuestMarkerBase (Size=0x440, Align=0x8, Flags=0x009000A4, StaticClass=0x8BFBD00)
class AGPQuestMarkerBase : public AActor {
public:
    UGPQuestRuleHelperComponent* RuleHelper; // 0x0370(0x0008)
    float DistanceThreshold; // 0x0378(0x0004)
    float MarkerScale; // 0x037C(0x0004)
    EGPQuestActionMarkerType MarkerType; // 0x0380(0x0001)
    uint8_t Pad_00[0x3]; // 0x0381(0x0003)
    float MarkerTimeLimit; // 0x0384(0x0004)
    bool AlwaysTop; // 0x0388(0x0001)
    bool ShowInBigMap; // 0x0389(0x0001)
    bool bIsManningMarker; // 0x038A(0x0001)
    bool bReverseManningProgress; // 0x038B(0x0001)
    uint8_t Pad_01[0x8]; // 0x038C(0x0008)
    TWeakObjectPtr<AActor> LinkedHost; // 0x0394(0x0008)
    FVector LinkedHostOffset; // 0x039C(0x000C)
    bool bIsLinkedMarker; // 0x03A8(0x0001)
    bool MarkerActive; // 0x03A9(0x0001)
    uint8_t Pad_02[0x2]; // 0x03AA(0x0002)
    int32_t MarkerActiveUpdate; // 0x03AC(0x0004)
    bool Client_AlwaysTop_Active; // 0x03B0(0x0001)
    uint8_t Pad_03[0x7]; // 0x03B1(0x0007)
    TArray<uint64_t> ValidUins; // 0x03B8(0x0010)
    FString DebugName; // 0x03C8(0x0010)
    bool ShowMarkCircel; // 0x03D8(0x0001)
    uint8_t Pad_04[0x3]; // 0x03D9(0x0003)
    FVector ShowMarkCircelOffset; // 0x03DC(0x000C)
    FVector ShowMarkCircelScale; // 0x03E8(0x000C)
    bool IsUIOutMarkerArea; // 0x03F4(0x0001)
    bool bIsAimed; // 0x03F5(0x0001)
    uint8_t Pad_05[0x2]; // 0x03F6(0x0002)
    float MaxDistance; // 0x03F8(0x0004)
    FVector2D OriginMarkerPos; // 0x03FC(0x0008)
    FVector2D EllipseAreaMarkerPos; // 0x0404(0x0008)
    FVector2D OutScreenDir; // 0x040C(0x0008)
    uint8_t Pad_06[0x8]; // 0x0414(0x0008)
    FVector MarkerServerPos; // 0x041C(0x000C)
    UUserWidget* MarkerView; // 0x0428(0x0008)
    uint8_t Pad_07[0x8]; // 0x0430(0x0008)
    float UpdateLocInterval; // 0x0438(0x0004)
    uint8_t Pad_08[0x4]; // 0x043C(0x0004)

    void ActivateMarker(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2373C
    void ActivateMarkerOnClient(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12E2377C
    void DeactivateMarker(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E237BC
    void DeactivateMarkerOnClient(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12E237FC
    FVector2D GetUserWidgetLocation(FVector2D WidgetSize, FVector2D AnchorCenterOffset); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12E2383C
    bool GetViewportAimMarkerActor(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2387C
    FVector2D GetViewportLocation(FVector2D AnchorCenterOffset); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E238BC
    void OnActivateMarkerOnClient(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E238FC
    void OnDeactivateMarkerOnClient(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2393C
    void OnGameHudStateChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E2397C
    void OnMarkerViewCreatedOnClient(UBaseUIView* View); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E239BC
    void OnNewGameHudStateChanged(UHudManager* HudManager); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E239FC
    void OnRep_MarkerActive(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E23A3C
    void OnRep_MarkerScale(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E23A7C
    void OnRep_MarkerServerPos(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E23ABC
    void OnRep_ShowInBigMap(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E23AFC
    void OnRep_ShowMarkCircel(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E23B3C
    void OnRep_ValidUins(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E23B7C
    void SetMarkerActive(bool active); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E23BBC
    void SetTargetWidgetScale(float scale); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12E23BFC
    void SetUpdateLocInterval(float NewInterval); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E23C3C
    void ShowMarkCircelOnClient(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E23C7C
    void UpdateMarkerLoc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E23CBC
};

// Class /Script/GPQuest.GPQuestMissionMgrBase (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x136B9F68)
class AGPQuestMissionMgrBase : public AActor {
public:
    FMulticastInlineDelegate OnMissionStageEvent; // 0x0370(0x0010)
    AGPQuest* MissionQuest; // 0x0380(0x0008)
    int32_t ContractTeamID; // 0x0388(0x0004)
    uint8_t Pad_00[0x4]; // 0x038C(0x0004)

    void HandleGPQuestEnd(AGPQuest* Quest); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E23D3C
    void HandleGPQuestNewPlayerEnterVolume(AActor* NewPlayer); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E23D7C
    void HandleGPQuestPlunder(int32_t TeamID); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E23DBC
    void HandleGPQuestReplayStage(AGPQuestStage* QStage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E23DFC
    void HandleGPQuestWaitingPlunder(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E23E3C
    void OnRep_ContractTeamID(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E23E7C
    void SetGPQuestContext(AGPQuestActionContext* InQuestContext); // Flags=0x04020404, ParamsSize=0x8, Z_Construct=0x12E23EBC
};

// Class /Script/GPQuest.GPQuestObjectiveAsyncReturnActionBase (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x8BF1274)
class UGPQuestObjectiveAsyncReturnActionBase : public UBlueprintAsyncActionBase {
public:
    TArray<UGPQuestActionAsyncReturnActionBase*> QActions; // 0x0030(0x0010)

    void FireReturnAction(EGPQuestObjectiveAsyncReturnBranch Branch); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E21CFC
};

// Class /Script/GPQuest.GPQuestObjectiveAsyncReturnAction_Default (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12849020)
class UGPQuestObjectiveAsyncReturnAction_Default : public UGPQuestObjectiveAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnComplete; // 0x0040(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0050(0x0010)

    UGPQuestObjectiveAsyncReturnAction_Default* BeginQuestObjective(AGPQuestStage* QStage, int32_t QObjective); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E23EFC
    UGPQuestObjectiveAsyncReturnAction_Default* BeginQuestObjectiveNew(AGPQuest* Quest, int32_t QObjective); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E23F3C
    UGPQuestObjectiveAsyncReturnAction_Default* BeginQuestObjectiveNewWithTargetType(AGPQuest* Quest, ESOLTargetType TargetType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E23F7C
    void EndQuestObjective(AGPQuestStage* QStage, EGPQuestObjectiveAsyncReturnBranch Branch); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E23FBC
    void EndQuestObjectiveNew(AGPQuest* Quest, EGPQuestObjectiveAsyncReturnBranch Branch); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E23FFC
};

// Class /Script/GPQuest.GPQuestRuleHelperComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12BAF1B8)
class UGPQuestRuleHelperComponent : public UActorComponent {
public:
};

// Class /Script/GPQuest.GPQuestSettings (Size=0x50, Align=0x8, Flags=0x001000A6, StaticClass=0x1270EF08)
class UGPQuestSettings : public UObject {
public:
    TSubclassOf<AGPQuest> QuestParentClass; // 0x0028(0x0008)
    TSubclassOf<AGPQuestStage> QuestStageParentClass; // 0x0030(0x0008)
    TSubclassOf<AGPQuestMarkerBase> QuestDefaultMarkerClass; // 0x0038(0x0008)
    TSubclassOf<AGPQuestCountdownBase> QuestDefaultCountdownClass; // 0x0040(0x0008)
    bool bEnableCleanupStageRelevantLevels; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)

    UGPQuestSettings* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E240BC
};

// Class /Script/GPQuest.GPQuestStage (Size=0x520, Align=0x8, Flags=0x009000A4, StaticClass=0x128D0694)
class AGPQuestStage : public AGPQuestActionContext {
public:
    UGPQuestRuleHelperComponent* RuleHelper; // 0x0400(0x0008)
    UGPQuestStageAsyncReturnActionBase* StageAsyncReturnAction; // 0x0408(0x0008)
    TArray<FName> ReturnActionPins; // 0x0410(0x0010)
    TEnumAsByte<ENetRole> LocalNetRole; // 0x0420(0x0001)
    TEnumAsByte<ENetRole> RemoteNetRole; // 0x0421(0x0001)
    uint8_t Pad_00[0x6]; // 0x0422(0x0006)
    AGPQuest* OwningQuest; // 0x0428(0x0008)
    FGPQuestStageData Data; // 0x0430(0x0060)
    EGPQuestStageState StageState; // 0x0490(0x0001)
    EGPQuestPlayReason PlayReason; // 0x0491(0x0001)
    uint8_t Pad_01[0x6]; // 0x0492(0x0006)
    ULevelStreaming* QLevelStreaming; // 0x0498(0x0008)
    ULevel* QLevel; // 0x04A0(0x0008)
    FName QLevelFullName; // 0x04A8(0x0008)
    FString QLevelBaseDir; // 0x04B0(0x0010)
    FString StageName; // 0x04C0(0x0010)
    int32_t StageId; // 0x04D0(0x0004)
    int32_t OwningQuestId; // 0x04D4(0x0004)
    bool bPlaying; // 0x04D8(0x0001)
    uint8_t Pad_02[0x3]; // 0x04D9(0x0003)
    int32_t StageObjectivesCount; // 0x04DC(0x0004)
    float MaxResetStageDelay; // 0x04E0(0x0004)
    bool bNeedResetStageWhenFailed; // 0x04E4(0x0001)
    uint8_t Pad_03[0x3]; // 0x04E5(0x0003)
    float StageTimeLimit; // 0x04E8(0x0004)
    uint8_t Pad_04[0x4]; // 0x04EC(0x0004)
    TArray<FString> RelevantLevels; // 0x04F0(0x0010)
    TArray<FString> RelevantLevels_HD; // 0x0500(0x0010)
    FName FadeUITextKeyName; // 0x0510(0x0008)
    uint8_t Pad_05[0x8]; // 0x0518(0x0008)

    void BeginStage(EGPQuestPlayReason Reason, TSubclassOf<AGPQuestStage> LastStageClass); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E2413C
    void BreakStage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E2417C
    void CleanupLastStageRelevantLevelBroadcast(TSubclassOf<AGPQuestStage> LastStageClass); // Flags=0x00044CC1, ParamsSize=0x8, Z_Construct=0x12E241BC
    AGPQuestClientProxy* ClientProxy(); // Flags=0x14020400, ParamsSize=0x8, Z_Construct=0x12E241FC
    void EndStage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E2423C
    void OnBeginStage(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2427C
    void OnEndStage(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E242BC
    void OnPlayerReconnectToStage(APlayerController* ReconnectPlayer); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E242FC
    void OnPreBeginStage(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2433C
    void OnRep_StageState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E2437C
    void OnResetStage(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E243BC
    void OnResetStageClient(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E243FC
    void OnResetStageComplete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E2443C
    void OnStageFailed(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2447C
    void ResetStageBroadcast(EGPQuestPlayReason Reason); // Flags=0x00044CC1, ParamsSize=0x1, Z_Construct=0x12E244BC
};

// Class /Script/GPQuest.GPQuestStageAsyncReturnActionBase (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x8BFCCAC)
class UGPQuestStageAsyncReturnActionBase : public UBlueprintAsyncActionBase {
public:

    void FireReturnAction(EGPQuestStageAsyncReturnBranch Branch); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E240FC
};

// Class /Script/GPQuest.GPQuestStageAsyncReturnAction_Default (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x128490F4)
class UGPQuestStageAsyncReturnAction_Default : public UGPQuestStageAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnComplete; // 0x0030(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0040(0x0010)
    uint8_t Pad_00[0x40]; // 0x0050(0x0040)

    void EndStage(AGPQuestStage* QStage, EGPQuestStageAsyncReturnBranch Branch); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E244FC
    UGPQuestStageAsyncReturnAction_Default* PlayQuestStage(AGPQuest* Quest, FText StageTitle, FString QStage, EGPQuestPlayReason Reason); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E2453C
    UGPQuestStageAsyncReturnAction_Default* PlayQuestStageAsync(AGPQuest* Quest, FText StageTitle, FString StageName, EGPQuestPlayReason Reason); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E2457C
    void ReplayQuestStage(AGPQuest* Quest, EGPQuestPlayReason Reason); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E245BC
};

// Class /Script/GPQuest.GPQuestStageUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128491C8)
class UGPQuestStageUtils : public UBlueprintFunctionLibrary {
public:

    ULevelStreaming* GetLevelStreamingByName(AGPQuestStage* QStage, FName QLevelFullName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E245FC
    FString GetObjectiveTitleKey(AGPQuestStage* QStage, int32_t ObjectiveId); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E2463C
    FGPQuestStageData GetStageData(AGPQuestStage* QStage); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12E2467C
    ULevelStreaming* GetStageLevelStreaming(AGPQuestStage* QStage); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E246BC
    FString GetStageSummaryKey(AGPQuestStage* QStage); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E246FC
    FString GetStageTitleKey(AGPQuestStage* QStage); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E2473C
};

// Class /Script/GPQuest.GPQuestSystem (Size=0xF0, Align=0x8, Flags=0x009000A1, StaticClass=0x8BFDFB0)
class UGPQuestSystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnPreBeginQuestEvent; // 0x0038(0x0010)
    FMulticastInlineDelegate OnPostEndQuestEvent; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPreBeginStageEvent; // 0x0058(0x0010)
    FMulticastInlineDelegate OnPostEndStageEvent; // 0x0068(0x0010)
    FMulticastInlineDelegate OnStageStateChangedEvent; // 0x0078(0x0010)
    FMulticastInlineDelegate OnResetStageEvent; // 0x0088(0x0010)
    FMulticastInlineDelegate OnPreBeginObjectiveEvent; // 0x0098(0x0010)
    FMulticastInlineDelegate OnPostEndObjectiveEvent; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnReplayStageEvent; // 0x00B8(0x0010)
    FMulticastInlineDelegate OnNoReplayStageEvent; // 0x00C8(0x0010)
    AGPQuest* CurrentQuest; // 0x00D8(0x0008)
    TArray<AGPQuest*> PlayingQuests; // 0x00E0(0x0010)

    AGPQuest* GetQuest(int32_t QuestId); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E2483C
    void GotoObjective(int32_t QuestId, FString StageName, int32_t ObjectiveId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2487C
    void GotoStage(int32_t QuestId, FString StageName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E248BC
    bool LoadQuest(UObject* WorldContextObject, int32_t QuestId, AGPQuestVolume* GPQuestVolume); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12E248FC
    void LoadQuestByQuestPathName(UObject* WorldContextObject, FString QuestPathName, int32_t QuestId, AGPQuestVolume* GPQuestVolume); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x12E2493C
    void LoadQuestInSpecifiedDir(UObject* WorldContextObject, FString QuestDir, int32_t QuestId, AGPQuestVolume* GPQuestVolume); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x12E2497C
    AGPQuest* LoadQuestInSpecifiedDirWithReturn(UObject* WorldContextObject, FString QuestDir, int32_t QuestId, AGPQuestVolume* GPQuestVolume); // Flags=0x04020400, ParamsSize=0x30, Z_Construct=0x12E249BC
    void QuitQuest(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E249FC
    void UnloadQuest(UObject* WorldContextObject, int32_t QuestId); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E24A3C
};

// Class /Script/GPQuest.GPQuestTextUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848F4C)
class UGPQuestTextUtils : public UBlueprintFunctionLibrary {
public:

    FString GetDisplayString(const FGPQuestText& Text); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E231FC
    FText GetFinalText(const FGPQuestText& Text); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E2323C
};

// Class /Script/GPQuest.GPQuestUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284929C)
class UGPQuestUtils : public UBlueprintFunctionLibrary {
public:

    void EndQuest(AGPQuest* Quest, EGPQuestEndReason EndReason); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24A7C
    void FindAllActor(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, EGPQuestActionScope Scope, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E24ABC
    AGPQuest* FindCurrentQuest(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24AFC
    AGPQuestStage* FindCurrentStage(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24B3C
    AActor* FindFirstActor(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E24B7C
    UActorComponent* FindFirstActorWithComponent(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, TSubclassOf<UActorComponent> ComponentClass, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E24BBC
    AActor* FindFirstActorWithInterface(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, TSubclassOf<UObject> InterfaceClass, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E24BFC
    AActor* GetActorByName(UObject* WorldContextObject, FName Name); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E24C3C
    TArray<int32_t> GetAllQuests(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24C7C
    APlayerController* GetLocalPlayerController(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24CBC
    int32_t GetObjectivesNameInStage(TSubclassOf<AGPQuestStage> StageClass, TArray<FString>& OutNames); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E24CFC
    int32_t GetObjectivesNumInStage(UObject* WorldContextObject, int32_t QuestId, FString StageName); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E24D3C
    TArray<int32_t> GetQuestsInWorld(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E24D7C
    int32_t GetStageId(FString StageName); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E24DBC
    FString GetStageName(int32_t QuestId, int32_t StageId); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E24DFC
    TArray<FString> GetStagesInQuest(UObject* WorldContextObject, int32_t QuestId); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E24E3C
    bool HasLocalPlayer(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24E7C
    bool IsClient(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24EBC
    bool IsEditor(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24EFC
    bool IsPC(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24F3C
    bool IsServer(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24F7C
    bool IsStandalone(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E24FBC
    AGPQuest* ToQuest(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E24FFC
};

// Class /Script/GPQuest.GPQuestVolume (Size=0x428, Align=0x8, Flags=0x009000A4, StaticClass=0x8C01114)
class AGPQuestVolume : public AActor {
public:
    bool bEnableRangeRadius; // 0x0370(0x0001)
    uint8_t Pad_00[0x7]; // 0x0371(0x0007)
    FQuestFullID QuestFullID; // 0x0378(0x0010)
    EQuestVolumeShape QuestVolumeShape; // 0x0388(0x0001)
    uint8_t Pad_01[0x3]; // 0x0389(0x0003)
    float CylinderRadius; // 0x038C(0x0004)
    float CylinderHalfHeight; // 0x0390(0x0004)
    uint8_t Pad_02[0x4]; // 0x0394(0x0004)
    FString CylinderShapeMeshPath; // 0x0398(0x0010)
    float CylinderMeshOrginalRadius; // 0x03A8(0x0004)
    float CylinderMeshOrginalHalfHeight; // 0x03AC(0x0004)
    UPrimitiveComponent* QuestVolumeTrigger; // 0x03B0(0x0008)
    int32_t SOLQuestCDOId; // 0x03B8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03BC(0x0004)
    TArray<AActor*> InQuestVolumeActors; // 0x03C0(0x0010)
    AGPQuest* GPQuest; // 0x03D0(0x0008)
    uint8_t Pad_04[0x4]; // 0x03D8(0x0004)
    int32_t ContractTeamID; // 0x03DC(0x0004)
    int32_t ContractCampID; // 0x03E0(0x0004)
    int32_t OriginCampID; // 0x03E4(0x0004)
    int64_t TeamFirstAcceptorUin; // 0x03E8(0x0008)
    FText ObjectionDes; // 0x03F0(0x0018)
    FText BriefObjectionDes; // 0x0408(0x0018)
    bool IsTeamShared; // 0x0420(0x0001)
    uint8_t Pad_05[0x7]; // 0x0421(0x0007)

    void BP_InitQuestData(AGPQuest* InGPQuest); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E2507C
    void ChangeContractCamp(int32_t CampID); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E250BC
    FQuestFullID GetQuestFullID(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E250FC
    FString GetQuestIDString(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2513C
    bool IsRelevancyForConnection(AActor* ViewTarget); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E2517C
    void OnQuestAreaTriggerBeginOverlapped(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x12E251BC
    void OnQuestAreaTriggerEndOverlapped(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080400, ParamsSize=0x20, Z_Construct=0x12E251FC
    void ResetContractCamp(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E2523C
    void UpdateCylinderSize(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E2527C
    void UpdateQuestVolumeTrigger(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E252BC
};

// Class /Script/GPQuest.GPTQuestContext (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B4C4)
class UGPTQuestContext : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)
};

// Class /Script/GPQuest.GPTQuestNative (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3C948)
class UGPTQuestNative : public UGPToolBase {
public:
    UGPTQuestContext* Context; // 0x0050(0x0008)
};

// Class /Script/GPQuest.GPTRPCQuestComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12753420)
class UGPTRPCQuestComponent : public UActorComponent {
public:

    void BeginQuest(AGPQuest* Quest); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E2533C
    void GotoObjective(AGPQuestStage* Stage, int32_t ObjectiveId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2537C
    void GotoStage(AGPQuest* Quest, FString StageName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E253BC
    void ReplayStage(AGPQuest* Quest); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E253FC
    void ServerBeginQuest(AGPQuest* Quest); // Flags=0x00280CC0, ParamsSize=0x8, Z_Construct=0x12E2543C
    void ServerGotoObjective(AGPQuestStage* Stage, int32_t ObjectiveId); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x12E2547C
    void ServerGotoStage(AGPQuest* Quest, FString StageName); // Flags=0x00280CC0, ParamsSize=0x18, Z_Construct=0x12E254BC
    void ServerReplayStage(AGPQuest* Quest); // Flags=0x00280CC0, ParamsSize=0x8, Z_Construct=0x12E254FC
};

} // namespace SDK
