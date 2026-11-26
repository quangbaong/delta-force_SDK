#pragma once
// Package: /Script/IrisWorld
#include "BasicTypes.hpp"
#include "IrisWorld_structs.hpp"

namespace SDK {

class AActor;
class AController;
class ADFMCharacter;
class ADFMGameMode;
class ADFMGameState;
class ADFMPlayerCharacter;
class ADFMPlayerState;
class ADeadBodyDrug;
class AGPCharacter;
class AGPCharacterBase;
class AGPPlayerController;
class AGPPlayerState;
class AGPQuest;
class AGPQuestActionContext;
class AGPQuestStage;
class AGPSequenceBaseActor;
class AGameMode;
class AHUD;
class AInventoryPickup_Container;
class ALevelSubsystem;
class APawn;
class APlayerController;
class APlayerStart;
class APlayerState;
class UActorComponent;
class UBaseUIView;
class UBlueprintFunctionLibrary;
class UButton;
class UCanvasPanel;
class UCheckBox;
class UCommonHUDView;
class UDFMContractManagerComponent;
class UDFMImage;
class UDFMInteractorView_ItemBase;
class UDFMPlayerResurrectComponent;
class UDFMTouchEventPanel;
class UDamageType;
class UDataStatisticsBaseComponent;
class UDataTable;
class UFindCampView;
class UGPQuestActionAsyncReturnActionBase;
class UGameInstanceSubsystem;
class UHorizontalBox;
class UImage;
class UInterface;
class ULuaUIBaseView;
class UMapItemHUDView;
class UMaterialInstanceDynamic;
class UNetConnection;
class UObject;
class UProgressBar;
class URichTextBlock;
class USOLTimeLineComponnet;
class UScrollBox;
class UScrollGridBox;
class UStartSpotAllocator;
class UTextBlock;
class UUserWidget;
class UVerticalBox;
class UWidget;
class UWidgetSwitcher;
class UWorld;
class UWorldSubsystem;
class UWrapBox;
struct FColor;
struct FInventoryItemInfo;
struct FIrisCheckPoint;
struct FIrisResStateInfo;
struct FIrisStartSpotGroup;
struct FItemID;
struct FMissionSettlementData;
struct FQuestRow;
struct FRaid1Info;
struct FRaid2Info;
struct FRaidEntityRow;
struct FRaidStateInfo;
struct FRaidVoteInfo;
struct FSoftObjectPath;
struct FStrongholdData;
struct FStrongholdRow;
struct FTeamInfo;
struct FVector;
struct FVector2D;
enum class EDFMGamePlayMode : uint8_t;
enum class EFlowResult : uint8_t;
enum class EGPPrefGroupName : uint8_t;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EGameDifficultLevel : uint8_t;
enum class EGameRuleType : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class EQA_CountdownType : uint8_t;
enum class ERaidStage : uint8_t;
enum class EStrongholdState : uint8_t;
enum class ESubGameModeType : uint8_t;

// Class /Script/IrisWorld.BigMapExpiredQuestDetailView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0A704)
class UBigMapExpiredQuestDetailView : public UBaseUIView {
public:
    UTextBlock* QuestName; // 0x03F8(0x0008)
    UTextBlock* CountDown; // 0x0400(0x0008)
    UTextBlock* QuestDesTextBlock; // 0x0408(0x0008)
    uint8_t Pad_00[0x10]; // 0x0410(0x0010)
};

// Class /Script/IrisWorld.BigMapIrisItem (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x136AF83C)
class UBigMapIrisItem : public UMapItemHUDView {
public:
    uint8_t Pad_00[0x10]; // 0x0468(0x0010)
};

// Class /Script/IrisWorld.BigMapQuestDetailObjection (Size=0x418, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C8FB8)
class UBigMapQuestDetailObjection : public UBaseUIView {
public:
    UImage* QuestItemType; // 0x03F8(0x0008)
    UTextBlock* QuestItemName; // 0x0400(0x0008)
    UProgressBar* ProgressBar; // 0x0408(0x0008)
    UTextBlock* ProgressText; // 0x0410(0x0008)
};

// Class /Script/IrisWorld.BigMapQuestDetailView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AAC74)
class UBigMapQuestDetailView : public UBaseUIView {
public:
    UTextBlock* QuestName; // 0x03F8(0x0008)
    UTextBlock* QuestType; // 0x0400(0x0008)
    UScrollGridBox* QuestItemScrollGridBox; // 0x0408(0x0008)
    UScrollBox* QuestDesScrollBox; // 0x0410(0x0008)
    UTextBlock* QuestDesTextBlock; // 0x0418(0x0008)
    UUserWidget* TrackBtn; // 0x0420(0x0008)
    UWidget* UnReceiveDes; // 0x0428(0x0008)
    TSubclassOf<UBigMapQuestDetailObjection> BigMapQusetDetailWidget; // 0x0430(0x0008)

    int32_t GetQuestItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131B1B7C
    void OnProcessItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B1BBC
    void OnTrackBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B1BFC
};

// Class /Script/IrisWorld.ComposableGameModeBase (Size=0x480, Align=0x8, Flags=0x009002AC, StaticClass=0x136CAD98)
class AComposableGameModeBase : public AGameMode {
public:
    TArray<TSubclassOf<USubGameModeBase>> SubGameModeClasses; // 0x0458(0x0010)
    USubGameModeBase* PrimarySubGameMode; // 0x0468(0x0008)
    TArray<USubGameModeBase*> SecondarySubGameModes; // 0x0470(0x0010)
};

// Class /Script/IrisWorld.CountDownHUDBaseView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AAD48)
class UCountDownHUDBaseView : public UCommonHUDView {
public:
    FText Title; // 0x03F8(0x0018)
    float TotalTime; // 0x0410(0x0004)
    float RemainningTime; // 0x0414(0x0004)
    EQA_CountdownType CountdownType; // 0x0418(0x0001)
    uint8_t Pad_00[0x3]; // 0x0419(0x0003)
    int32_t FinalCountDownTime; // 0x041C(0x0004)
    int32_t EmergencyCountDownTime; // 0x0420(0x0004)
    int32_t SuperEmergencyCountDownTime; // 0x0424(0x0004)
    UImage* Image_63; // 0x0428(0x0008)
    uint8_t Pad_01[0x8]; // 0x0430(0x0008)

    void BP_FadeIn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B1CBC
    void BP_FadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B1CFC
    void BP_PlayCountAudio(bool Strong); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B1D3C
    void BP_SetRemainningTime(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B1D7C
    void BP_SetTitle(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B1DBC
    void BP_StartFinalCountDown(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B1DFC
    void SetRemainningTime(float InRemainningTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B1E3C
    void SetTitle(FText Title_, EQA_CountdownType InCountdownType); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131B1E7C
    void SetTotalTime(float InTotalTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B1EBC
    void SetType(int32_t TypeID); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x131B1EFC
};

// Class /Script/IrisWorld.DeadBodyDrugSubSystem (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12906F04)
class ADeadBodyDrugSubSystem : public ALevelSubsystem {
public:
    float SpawnRate; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    TSubclassOf<ADeadBodyDrug> SpawnDrugClass; // 0x0378(0x0008)
    TArray<ADeadBodyDrug*> AmmoBoxArr; // 0x0380(0x0010)

    void OnAIPlayerDiedEvent(AController* cpc, AController* KillerController); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B1F7C
    void OnActiveRaidEntity(uint32_t RaidEntityID); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131B1F3C
};

// Class /Script/IrisWorld.IrisCharacter (Size=0x3D90, Align=0x10, Flags=0x009000A4, StaticClass=0x12C75720)
class AIrisCharacter : public ADFMPlayerCharacter {
public:
};

// Class /Script/IrisWorld.IrisPlayerResurrectComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C757D4)
class UIrisPlayerResurrectComponent : public UDFMPlayerResurrectComponent {
public:
};

// Class /Script/IrisWorld.IrisRaidDataComponent (Size=0x588, Align=0x8, Flags=0x00B000A4, StaticClass=0x127DB980)
class UIrisRaidDataComponent : public UActorComponent {
public:
    FRaidStateInfo RaidStateInfo; // 0x00F8(0x0018)
    TArray<uint64_t> ConditionProps; // 0x0110(0x0010)
    TArray<FRaidVoteInfo> RaidVoteInfos; // 0x0120(0x0010)
    TArray<uint64_t> ConfirmedPlayers; // 0x0130(0x0010)
    TArray<FMissionSettlementData> MissionSettlementDatas; // 0x0140(0x0010)
    TArray<uint64_t> GiveUpVotePlayers; // 0x0150(0x0010)
    UDataTable* IrisRaidDataTable; // 0x0160(0x0008)
    UDataTable* IrisRaidEntityDataTable; // 0x0168(0x0008)
    UDataTable* QuestDataTable; // 0x0170(0x0008)
    UDataTable* QuestTimeLimitTable; // 0x0178(0x0008)
    UDataTable* MissionLevelTable; // 0x0180(0x0008)
    uint8_t Pad_00[0x8]; // 0x0188(0x0008)
    int32_t QuestStartupTimestamp; // 0x0190(0x0004)
    uint8_t Pad_01[0x3F4]; // 0x0194(0x03F4)

    int32_t ClientGetQuestTimeLeft(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x131B20FC
    void ClientQuestCountdown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B213C
    void InitIrisRaidData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B217C
    void MulticastLoadQuestLevel(FString QLevelPath); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131B21BC
    void MulticastUnLoadQuestLevel(FString QLevelPath); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131B21FC
    void NotifyServerLoadQLevelComplete(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x131B223C
    void NtfClientPlayRaidIntroCS(FName CSTag); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131B227C
    void OnClientReadyToPlayNotify(uint64_t PlayerId); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131B22BC
    void OnPostEndQuest(AGPQuest* InQuest); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B22FC
    void OnPostEndStage(AGPQuestStage* InStage); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B233C
    void OnQLevelLoadComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B237C
    void OnQuitGameInitiative(EMatchOverReason MatchOverReason, int64_t PlayerUin); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B23BC
    void OnRaidIntroCSBegin(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B23FC
    void OnRaidIntroCSPlayEnd(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B243C
    void OnRep_ConditionProps(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B247C
    void OnRep_ConfirmedPlayers(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B24BC
    void OnRep_MissionSettlementDatas(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B24FC
    void OnRep_RaidGiveUpVoteInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B253C
    void OnRep_RaidStateInfo(FRaidStateInfo LastRaidStateInfo); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131B257C
    void OnRep_RaidVoteInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B25BC
    void OnReplayStage(AGPQuestStage* InStage); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B25FC
    void OnStageStateChanged(AGPQuestStage* InStage); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B263C
    void OnTeamPurchaseRevive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B267C
    void ServerActivateQuest(int64_t QuestID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B26BC
    void ServerActivateRaidEntity(uint32_t EntityID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131B26FC
    void ServerAddConditionProp(uint64_t ConditionProp, uint64_t PlayerId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B273C
    void ServerOnMissionSettlement(int32_t RaidID, int32_t QuestID, TArray<int32_t> ItemArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131B277C
    void ServerOnRaidBuyCondition(uint64_t PropId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B27BC
    void ServerOnRaidLevelComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B27FC
    void ServerRaidGiveUpVote(uint64_t PlayerID, bool bGiveUp); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B283C
    void ServerRaidVote(int64_t QuestID, uint64_t PlayerID, bool bCancelVote); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131B287C
    void ServerStateComfirmed(uint64_t PlayerId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B28BC
    void SwitchRaidStage(ERaidStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B28FC
};

// Class /Script/IrisWorld.IrisRaidDataStatisticsComponent (Size=0x238, Align=0x8, Flags=0x00B000A4, StaticClass=0x12763F64)
class UIrisRaidDataStatisticsComponent : public UDataStatisticsBaseComponent {
public:
    FText MissionName; // 0x01C8(0x0018)
    FRaid1Info Raid1Info; // 0x01E0(0x0028)
    FRaid2Info Raid2Info; // 0x0208(0x000C)
    uint8_t Pad_00[0x24]; // 0x0214(0x0024)

    void OnAIDeath(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131B293C
    void OnServerActiveRaidEntity(uint32_t RaidEntityID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131B297C
    void OnServerRaidQuestEnded(int64_t CurQuestID, ERaidStage CurStage, int32_t TimeSpent); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B29BC
};

// Class /Script/IrisWorld.IrisRaidEntranceView (Size=0x690, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AAE1C)
class UIrisRaidEntranceView : public UDFMInteractorView_ItemBase {
public:

    void EnterRaid(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B2A3C
};

// Class /Script/IrisWorld.IrisSafeHouseGameMode (Size=0x480, Align=0x8, Flags=0x009002AC, StaticClass=0x12C75888)
class AIrisSafeHouseGameMode : public AComposableGameModeBase {
public:
};

// Class /Script/IrisWorld.IrisStrongholdComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x129070B4)
class UIrisStrongholdComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x38]; // 0x00F8(0x0038)
    TArray<FStrongholdData> StrongHoldArray; // 0x0130(0x0010)
    uint8_t Pad_01[0x88]; // 0x0140(0x0088)

    void ClientTeleportToStronghold(FVector TargetLocation); // Flags=0x01820CC0, ParamsSize=0xC, Z_Construct=0x131B2DBC
    void OnBeginMission(uint64_t MissionID, AGPPlayerController* cpc); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B2DFC
    void OnEnterStrongholdClient(uint32_t StrongholdID); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131B2E3C
    void OnFinishMission(uint64_t MissionID, AGPPlayerController* cpc); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B2E7C
    void OnRep_StrongholdArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B2EBC
    void ReqTeleportToStronghold(uint32_t StrongholdID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131B2EFC
    void RmStronghold(uint32_t StrongholdID); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131B2F3C
    void ServerTeleportTo(FVector TargetLocation); // Flags=0x00A20CC0, ParamsSize=0xC, Z_Construct=0x131B2F7C
    void TraceStronghold(uint32_t StrongholdID, EStrongholdState EState); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131B2FBC
    void UpdateState(uint32_t StrongholdID, EStrongholdState EState); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131B2FFC
};

// Class /Script/IrisWorld.IrisStrongholdSubsystem (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x12C7593C)
class AIrisStrongholdSubsystem : public ALevelSubsystem {
public:
    TMap<uint32_t, UStronghold*> SHMap; // 0x0370(0x0050)
    uint8_t Pad_00[0x58]; // 0x03C0(0x0058)
};

// Class /Script/IrisWorld.IrisWorldCustomPlayerStateDataComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290718C)
class UIrisWorldCustomPlayerStateDataComponent : public UActorComponent {
public:
    AGPPlayerState* PlayerState; // 0x00F8(0x0008)
    float EndAlertTimestamp; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)

    void OnRep_EndAlertTimestamp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B337C
};

// Class /Script/IrisWorld.IrisWorldGameMode (Size=0x890, Align=0x10, Flags=0x009002AC, StaticClass=0x12907264)
class AIrisWorldGameMode : public ADFMGameMode {
public:
    TArray<FName> AICreateCarryBodyContainTags; // 0x0860(0x0010)
    uint8_t Pad_00[0x20]; // 0x0870(0x0020)

    void RebornPlayer(AController* PlayerController, bool RefillArmor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B33FC
};

// Class /Script/IrisWorld.IrisWorldGamePlayUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811950)
class UIrisWorldGamePlayUtils : public UObject {
public:

    void ActivateMission(UWorld* WorldContext, int64_t MissionId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B367C
    void DestroyTeamMateCharacter(UWorld* WorldContext, AActor* CharacterActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B36BC
    bool EnterGunsmith(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B36FC
    void EnterSafeHouse(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B373C
    void ExitGunsmith(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B377C
    void ExitSafeHouse(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B37BC
    TArray<FSoftObjectPath> GetIrisRaidAllBgObjectPath(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B37FC
    TArray<FText> GetIrisRaidAllStageName(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B383C
    FText GetIrisRaidName(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131B387C
    int32_t GetIrisRaidStage(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B38BC
    void JoinTheNewHost(UObject* WorldContext, FString HostURL); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B38FC
    void OpenRaidHUD(UObject* InWorldContext, int64_t RaidID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B393C
    void OpenRaidPreviewHUD(UObject* InWorldContext, int32_t RaidID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B397C
    void PlayerExitRaidGame(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B39BC
    void PlayerGiveUpRaidGame(UObject* WorldContext, bool bGiveUp); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B39FC
    void PlayerUseResurrectCoin(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B3A3C
    void ReplayRaidMission(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B3A7C
    AActor* SpawnSafeHouseBuilding(UWorld* WorldContext, TSubclassOf<UObject> BuildingClass, FString PosTag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131B3ABC
    AActor* SpawnTeamMateCharacter(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B3AFC
};

// Class /Script/IrisWorld.IrisWorldGameState (Size=0x10C0, Align=0x10, Flags=0x009002A4, StaticClass=0x12764040)
class AIrisWorldGameState : public ADFMGameState {
public:
    uint64_t TeamLeaderID; // 0x0FF0(0x0008)
    TMap<FString, FIrisResStateInfo> m_ResStates; // 0x0FF8(0x0050)
    uint64_t ResPlayerID; // 0x1048(0x0008)
    TArray<uint64_t> RaidMatchPlayerIDs; // 0x1050(0x0010)
    bool IsTeammateAllDied; // 0x1060(0x0001)
    uint8_t Pad_00[0x7]; // 0x1061(0x0007)
    FString CurGameFlowState; // 0x1068(0x0010)
    EGameRuleType CurGameRuleType; // 0x1078(0x0001)
    uint8_t Pad_01[0x7]; // 0x1079(0x0007)
    FMulticastInlineDelegate ClientIrisWorldTeamAllDiedStatusChangedEvent; // 0x1080(0x0010)
    USOLTimeLineComponnet* TimeLineEventComponent; // 0x1090(0x0008)
    UIrisRaidDataStatisticsComponent* IrisRaidDataStatisticsComponent; // 0x1098(0x0008)
    UDFMContractManagerComponent* ContractManagerComponent; // 0x10A0(0x0008)
    EGPPrefGroupName PerfGroupName; // 0x10A8(0x0001)
    uint8_t Pad_02[0x17]; // 0x10A9(0x0017)

    void ClientReadyToPlayNotify(uint64_t PlayerID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B3C3C
    UDataStatisticsBaseComponent* GetDataStatisticsBaseComponent(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B3C7C
    EGameRuleType GetGameRuleType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x131B3CBC
    bool GetMuteFoliage(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x131B3CFC
    AIrisWorldPlayerState* GetPlayerStateByIndex(int32_t PlayerIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B3D3C
    bool IsInPVERaid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B3D7C
    bool IsIrisTeamAllDie(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B3DBC
    void NotifyTeamMemberAllDead(FTeamInfo TeamInfo, AGPCharacter* LastDiedCharacter, AGPCharacter* KillerCharacter); // Flags=0x00020401, ParamsSize=0x160, Z_Construct=0x131B3DFC
    void OnRep_CurGameRuleType(EGameRuleType LastRuleType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B3E3C
    void OnRep_GameFlowStageChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B3E7C
    void OnRep_IsTeammateAllDied(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131B3EBC
    void OnRep_PerfGroupName(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B3EFC
    void RequestLeaderResState(uint64_t ResPlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B3F3C
    void ServerNotifyPlayerReborn(AGPCharacterBase* GPCharacterBase); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B3F7C
    void SetGameplayPrefGroup(EGPPrefGroupName InPrefGroupName); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x131B3FBC
    void SetMuteFoliage(bool bValue); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x131B3FFC
};

// Class /Script/IrisWorld.IrisWorldGameplayBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128AAEF0)
class UIrisWorldGameplayBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    void ForceEndRedAlert(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B3B3C
    UDFMPlayerResurrectComponent* GetFirstPlayerResurrectCom(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B3B7C
    void StartRedAlert(UObject* WorldContextObject, float timeout); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B3BBC
};

// Class /Script/IrisWorld.IrisWorldGameplayDelegates (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x1273AA08)
class UIrisWorldGameplayDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate IrisWorldTestdEvent; // 0x0030(0x0010)
    FMulticastInlineDelegate OnIrisSafeHouseReady; // 0x0040(0x0010)
    FMulticastInlineDelegate ClientOnRaidVoteGiveUpInfoChanged; // 0x0050(0x0010)
    uint8_t Pad_00[0x70]; // 0x0060(0x0070)

    UIrisWorldGameplayDelegates* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B343C
    void NotifyIrisSafeHouseReady(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B347C
};

// Class /Script/IrisWorld.IrisWorldGameplaySubsystem (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x1290733C)
class AIrisWorldGameplaySubsystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0370(0x0020)

    void ClientOnRaidIntroCSBegin(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B34BC
    void ClientOnRaidIntroCSPlayEnd(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B34FC
    void ClientPlayRaidIntro(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B353C
    void NotifyClientReady(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B357C
    void OnClientGameLoadingFinished(EFlowResult Result); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B35BC
    void OnClientSeamlessTravelBegin(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B35FC
    void OnClientSeamlessTravelFinished(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B363C
};

// Class /Script/IrisWorld.IrisWorldHUD (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C759F0)
class AIrisWorldHUD : public AActor {
public:
    UDataTable* IrisWorldUIDataTable; // 0x0370(0x0008)
    TSoftObjectPtr<UDataTable> IrisWorldUIDataTableHDOverride; // 0x0378(0x0028)
    UDataTable* RuleOnlyUIDataTable; // 0x03A0(0x0008)
    FString RuleOnlyLuaHudTableName; // 0x03A8(0x0010)
    FString RuleOnlyLuaBaseHudTableName; // 0x03B8(0x0010)
    uint8_t Pad_00[0x8]; // 0x03C8(0x0008)
};

// Class /Script/IrisWorld.IrisWorldPlayerStart (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C75AA4)
class AIrisWorldPlayerStart : public APlayerStart {
public:
    bool bFloatStartSpot; // 0x03A0(0x0001)
    bool bOnNavigationPlane; // 0x03A1(0x0001)
    uint8_t Pad_00[0x6]; // 0x03A2(0x0006)
};

// Class /Script/IrisWorld.IrisWorldPlayerState (Size=0x1DC0, Align=0x8, Flags=0x009002A4, StaticClass=0x12907414)
class AIrisWorldPlayerState : public ADFMPlayerState {
public:
    uint8_t Pad_00[0x4]; // 0x1D90(0x0004)
    FIrisCheckPoint IrisCheckPoint; // 0x1D94(0x0008)
    uint8_t Pad_01[0x4]; // 0x1D9C(0x0004)
    APlayerStart* PVEPlayerStart; // 0x1DA0(0x0008)
    int32_t DeathCount; // 0x1DA8(0x0004)
    int32_t TaskCompleteCount; // 0x1DAC(0x0004)
    bool IsPlayerVisiable; // 0x1DB0(0x0001)
    uint8_t Pad_02[0x3]; // 0x1DB1(0x0003)
    float Merit; // 0x1DB4(0x0004)
    uint8_t bPendingLeaveDS; // 0x1DB8(0x0001)
    uint8_t Pad_03[0x7]; // 0x1DB9(0x0007)

    void ActiveCheckPoint(int32_t SpotGroupID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B40FC
    void AddMerit(float AddValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B413C
    void BP_ServerActiveDiscovery(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B417C
    void BP_ServerActiveRaid(int32_t EntityID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B41BC
    void DeactiveCheckPoint(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B41FC
    float GetMerit(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B423C
    bool GetPlayerVisiable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B427C
    bool IfMeritEnoughToBuy(float NeedMerit); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B42BC
    bool IsTeamLeader(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B42FC
    void OnRep_MeritChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B433C
    void ServerActiveDiscovery(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B43FC
    void ServerActiveRaidEntity(uint32_t EntityID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131B443C
    void ServerAddConditionProp(uint64_t PropId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131B447C
    void ServerConfirmPurchase(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B44BC
    void ServerPendingLeaveDS(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B44FC
    void ServerRaidGiveUpVote(bool bGiveUp); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131B453C
    void ServerRaidVote(int64_t QuestID, bool bCancelVote); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131B457C
    void ServerReplayMission(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B45BC
    void ServerResetRaidDifficulty(uint8_t NewDifficulty, bool bReplayRaid); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x131B45FC
    void ServerSendRaidSettlementInfo(bool bSucceed); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131B463C
    bool Server_ConsumeMerit(float ConsumeValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B437C
    bool Server_IsMeritEnough(float ConsumeValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B43BC
    void SetPlayerVisiable(bool bPlayerVisiable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B467C
};

// Class /Script/IrisWorld.IrisWorldRaidInfoActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x1276411C)
class AIrisWorldRaidInfoActor : public AActor {
public:
    UIrisRaidDataComponent* RaidDataCom; // 0x0370(0x0008)

    int32_t BPGetCurRaidEntityID(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x131B46BC
    ERaidStage BPGetCurRaidStage(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x131B46FC
    int32_t BPGetRaidLevel(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x131B473C
    AIrisWorldRaidInfoActor* GetRaidInfo(UObject* InWorldContext); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131B477C
};

// Class /Script/IrisWorld.MapMissionHUDView (Size=0x498, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AAFC4)
class UMapMissionHUDView : public UBigMapIrisItem {
public:
    UImage* TargetIcon; // 0x0478(0x0008)
    UButton* Btn; // 0x0480(0x0008)
    UObject* ActiveQuestTexture; // 0x0488(0x0008)
    UObject* DeactiveQuestTexture; // 0x0490(0x0008)

    void OnClick(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B47FC
};

// Class /Script/IrisWorld.MapStrongholdHUDView (Size=0x5B8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB098)
class UMapStrongholdHUDView : public UBigMapIrisItem {
public:
    FStrongholdRow StrongholdData; // 0x0478(0x0100)
    UButton* Btn; // 0x0578(0x0008)
    UWidgetSwitcher* StateSW; // 0x0580(0x0008)
    UTextBlock* SelectedTargetName; // 0x0588(0x0008)
    UTextBlock* UnselectedTargetName; // 0x0590(0x0008)
    UImage* UnSelectedTargetIcon; // 0x0598(0x0008)
    UImage* SelectedTargetIcon; // 0x05A0(0x0008)
    UObject* StrongholdTexture; // 0x05A8(0x0008)
    UObject* RaidTexture; // 0x05B0(0x0008)

    void OnClick(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B487C
};

// Class /Script/IrisWorld.MissionNewAreaView (Size=0x418, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0A7E0)
class UMissionNewAreaView : public UBaseUIView {
public:
    uint8_t Pad_00[0x8]; // 0x03F8(0x0008)
    UFindCampView* FindCampViewHud; // 0x0400(0x0008)
    uint8_t Pad_01[0x10]; // 0x0408(0x0010)
};

// Class /Script/IrisWorld.PVEGameplayDelegates (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A940)
class UPVEGameplayDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate ClientPickupWeaponInfoChangedEvent; // 0x0030(0x0010)
    FMulticastInlineDelegate ClientBuyItemErrorCodeEvent; // 0x0040(0x0010)
    FMulticastInlineDelegate ClientUnequipItemErrorCodeEvent; // 0x0050(0x0010)
    FMulticastInlineDelegate ClientMeritChangedEvent; // 0x0060(0x0010)
    FMulticastInlineDelegate ClientMeritObtainEvent; // 0x0070(0x0010)
    FMulticastInlineDelegate PVEGameEndEvent; // 0x0080(0x0010)
};

// Class /Script/IrisWorld.PlayerReviveView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x136AF8E8)
class UPlayerReviveView : public UBaseUIView {
public:
    UButton* BtnBuyRevive; // 0x03F8(0x0008)
    UTextBlock* TextUseRecCoin; // 0x0400(0x0008)
    UTextBlock* TextNeedCoinNum; // 0x0408(0x0008)
    UTextBlock* TextResurrectionCoinNum; // 0x0410(0x0008)
    UProgressBar* ProgressAutoRevive; // 0x0418(0x0008)
    UTextBlock* TextAutoReviveTime; // 0x0420(0x0008)
    uint8_t Pad_00[0x8]; // 0x0428(0x0008)
};

// Class /Script/IrisWorld.PlayerReviveView_Mobile (Size=0x448, Align=0x8, Flags=0x00A010A0, StaticClass=0x12C0A890)
class UPlayerReviveView_Mobile : public UPlayerReviveView {
public:
    UUserWidget* WbpBuyRevive; // 0x0430(0x0008)
    URichTextBlock* RichTextBuyRevive; // 0x0438(0x0008)
    UUserWidget* WbpSelfDied; // 0x0440(0x0008)
};

// Class /Script/IrisWorld.PlayerVoteItem (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C75C0C)
class UPlayerVoteItem : public UUserWidget {
public:
    uint8_t Pad_00[0xC]; // 0x0300(0x000C)
    int32_t PlayerIndex; // 0x030C(0x0004)
    bool bTeamLeader; // 0x0310(0x0001)
    uint8_t Pad_01[0x7]; // 0x0311(0x0007)
    UImage* Img_Ready; // 0x0318(0x0008)

    void BPOnUpdatePlayer(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B643C
};

// Class /Script/IrisWorld.QA_FillAllWeaponAmmo (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x128AB16C)
class UQA_FillAllWeaponAmmo : public UGPQuestActionAsyncReturnActionBase {
public:

    UQA_FillAllWeaponAmmo* QA_FillAllPlayersAmmo(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B4B3C
    UQA_FillAllWeaponAmmo* QA_FillAllWeaponAmmo(AGPQuestActionContext* QAContext, APlayerController* TargetPlayerCtrl); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B4B7C
};

// Class /Script/IrisWorld.QA_GetRaidDifficult (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x1273AAE0)
class UQA_GetRaidDifficult : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate Raid_Simple; // 0x0038(0x0010)
    FMulticastInlineDelegate Raid_Normal; // 0x0048(0x0010)
    FMulticastInlineDelegate Raid_Hard; // 0x0058(0x0010)
    FMulticastInlineDelegate AnyLevel; // 0x0068(0x0010)
    uint8_t Pad_00[0x10]; // 0x0078(0x0010)

    void OnGetDifficult_Any(EGameDifficultLevel Difficult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B4BBC
    void OnGetDifficult_Hard(EGameDifficultLevel Difficult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B4BFC
    void OnGetDifficult_Normal(EGameDifficultLevel Difficult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B4C3C
    void OnGetDifficult_Simple(EGameDifficultLevel Difficult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B4C7C
    UQA_GetRaidDifficult* QA_GetRaidDifficult(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B4CBC
};

// Class /Script/IrisWorld.QA_IrisCheckPoint (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x128AB240)
class UQA_IrisCheckPoint : public UGPQuestActionAsyncReturnActionBase {
public:

    UQA_IrisCheckPoint* QA_ActiveIrisCheckPoint(AGPQuestActionContext* QAContext, APlayerController* TargetPlayerCtrl, int32_t StartPointGroup); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131B4CFC
    UQA_IrisCheckPoint* QA_ActiveTeamIrisCheckPoint(AGPQuestActionContext* QAContext, int32_t StartPointGroup); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B4D3C
    UQA_IrisCheckPoint* QA_DeactiveIrisCheckPoint(AGPQuestActionContext* QAContext, APlayerController* TargetPlayerCtrl); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B4D7C
    UQA_IrisCheckPoint* QA_DeactiveTeamIrisCheckPoint(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B4DBC
    UQA_IrisCheckPoint* QA_DisableFindNearestCheckPoint(AGPQuestActionContext* QAContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131B4DFC
    UQA_IrisCheckPoint* QA_EnableFindNearestCheckPoint(AGPQuestActionContext* QAContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131B4E3C
};

// Class /Script/IrisWorld.RaidBuyConditionView (Size=0x7A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB314)
class URaidBuyConditionView : public ULuaUIBaseView {
public:
    TSubclassOf<URaidPropItemView> ConditionPropClass; // 0x0618(0x0008)
    UWrapBox* WrapBox_ConditionItems; // 0x0620(0x0008)
    URaidMainSideView* RaidMainSideView; // 0x0628(0x0008)
    TArray<URaidPropItemView*> ConditionPropViews; // 0x0630(0x0010)
    uint8_t Pad_00[0x168]; // 0x0640(0x0168)

    void HideView(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x131B4E7C
    void InitWidget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B4EBC
    void OnClickdeConfirmButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B4EFC
    void OnConditionPropsUpdate(TArray<uint64_t> InConditions); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B4F3C
    void OnDestroy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B4F7C
    void OnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B4FBC
    void OnPlayerConfirmed(TArray<uint64_t> ConfirmedPlayers); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B4FFC
    void OnPurchaseConditionProp(uint64_t PropId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B503C
    void OnPurchaseCountDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B507C
    void OnRaidStageChanged(ERaidStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B50BC
    void OnSelectConditionProp(uint64_t PropId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B50FC
    void ShowView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B513C
};

// Class /Script/IrisWorld.RaidCountDownHUDView (Size=0x440, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB3E8)
class URaidCountDownHUDView : public UBaseUIView {
public:
    UImage* Image_63; // 0x03F8(0x0008)
    FText Title; // 0x0400(0x0018)
    float TotalTime; // 0x0418(0x0004)
    float RemainningTime; // 0x041C(0x0004)
    EQA_CountdownType CountdownType; // 0x0420(0x0001)
    uint8_t Pad_00[0x3]; // 0x0421(0x0003)
    int32_t FinalCountDownTime; // 0x0424(0x0004)
    uint8_t Pad_01[0x4]; // 0x0428(0x0004)
    int32_t EmergencyCountDownTime; // 0x042C(0x0004)
    int32_t SuperEmergencyCountDownTime; // 0x0430(0x0004)
    int32_t LoopAnimationType; // 0x0434(0x0004)
    int32_t CountDownColorChangedTime; // 0x0438(0x0004)
    bool bIsCountDownColorChanged; // 0x043C(0x0001)
    uint8_t Pad_02[0x3]; // 0x043D(0x0003)

    void BP_CountDownColorChanged(bool bIsChanged); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B523C
    void BP_FadeIn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B527C
    void BP_FadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B52BC
    void BP_PlayCountAudio(bool Strong); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B52FC
    void BP_SetLoopAnimationType(int32_t InLoopAnimationType); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x131B533C
    void BP_SetRemainningTime(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B537C
    void BP_SetTitle(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B53BC
    void BP_StartFinalCountDown(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B53FC
    void SetRemainningTime(float InRemainningTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B543C
    void SetTitle(FText Title_, EQA_CountdownType InCountdownType); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131B547C
    void SetTotalTime(float InTotalTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B54BC
    void SetType(int32_t TypeID); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x131B54FC
};

// Class /Script/IrisWorld.RaidMainHUDView (Size=0xF88, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB4BC)
class URaidMainHUDView : public ULuaUIBaseView {
public:
    TSubclassOf<URaidMissionTargetItemView> MissionObjectiveClass; // 0x0618(0x0008)
    TSubclassOf<URaidPropItemView> ConditionPropClass; // 0x0620(0x0008)
    UWidgetSwitcher* HudTitleSwitcher; // 0x0628(0x0008)
    UButton* Btn_RaidProcess; // 0x0630(0x0008)
    UButton* Btn_RaidCondition; // 0x0638(0x0008)
    UUserWidget* Wbp_RaidReturn; // 0x0640(0x0008)
    UButton* Btn_RaidReturn; // 0x0648(0x0008)
    UButton* Btn_ExitRaid; // 0x0650(0x0008)
    UUserWidget* WBP_ExitRaid; // 0x0658(0x0008)
    UWidgetSwitcher* LeftPanelSwitcher; // 0x0660(0x0008)
    UTextBlock* Txt_RaidActionPlan; // 0x0668(0x0008)
    UScrollBox* ScrollBoxConditions; // 0x0670(0x0008)
    UTextBlock* Txt_NoConditon; // 0x0678(0x0008)
    URaidMissionItemView* Wbp_Mission1; // 0x0680(0x0008)
    URaidMissionItemView* Wbp_Mission2; // 0x0688(0x0008)
    URaidMissionItemView* Wbp_Mission3; // 0x0690(0x0008)
    URaidMissionItemView* Wbp_MissionFinal; // 0x0698(0x0008)
    UWidgetSwitcher* BottomPanelSwitcher; // 0x06A0(0x0008)
    UTextBlock* Txt_RaidName; // 0x06A8(0x0008)
    UTextBlock* Txt_RaidDesc; // 0x06B0(0x0008)
    UVerticalBox* SpecialPanel; // 0x06B8(0x0008)
    UTextBlock* Txt_SelectItemName; // 0x06C0(0x0008)
    UTextBlock* Txt_SelectExInfo; // 0x06C8(0x0008)
    UTextBlock* Txt_SelectItemDesc; // 0x06D0(0x0008)
    UCanvasPanel* FontPannel; // 0x06D8(0x0008)
    UTextBlock* Txt_NewsTitle; // 0x06E0(0x0008)
    UTextBlock* Txt_NewsContent; // 0x06E8(0x0008)
    UCanvasPanel* VideolPannel; // 0x06F0(0x0008)
    UUserWidget* WBP_TimeLimit; // 0x06F8(0x0008)
    UUserWidget* WBP_TimeLimit_Special; // 0x0700(0x0008)
    UTextBlock* TxtRaidTimeLeft; // 0x0708(0x0008)
    UTextBlock* TxtRaidTimeLeftSpecial; // 0x0710(0x0008)
    FName AudioAssetOpenRaidPanel; // 0x0718(0x0008)
    FName AudioAssetSelectMission; // 0x0720(0x0008)
    FName AudioAssetQuit; // 0x0728(0x0008)
    TArray<URaidMissionItemView*> MissionItemViews; // 0x0730(0x0010)
    TArray<URaidMissionTargetItemView*> MissionObjectiveItemView; // 0x0740(0x0010)
    TArray<URaidPropItemView*> ConditionPropViews; // 0x0750(0x0010)
    uint8_t Pad_00[0x828]; // 0x0760(0x0828)

    void BPUpdateTimeLeftTxtColor(bool bRed); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131B553C
    void HideView(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x131B557C
    void OnBuyConditionProp(uint64_t PropId, bool bBuy); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B55BC
    void OnClickedExitRaid(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B55FC
    void OnClickedRaidCondition(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B563C
    void OnClickedRaidProcess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B567C
    void OnClickedRaidReturn(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B56BC
    void OnDestroy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B56FC
    void OnGameplayModeChanged(EDFMGamePlayMode NewGamePlayMode); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B573C
    void OnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B577C
    void OnMissionCountdown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B57BC
    void OnMissionObjectiveUpdate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B57FC
    void OnMissionSelected(URaidMissionItemView* MissionItem); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B583C
    void OnRaidStageChanged(ERaidStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B587C
    void PlayUIAudioEvent(FName AudioEventName); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131B58BC
    void PreviewRaidEntity(const FRaidEntityRow& InRaidEntity); // Flags=0x00420401, ParamsSize=0x148, Z_Construct=0x131B58FC
    void ShowView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B593C
};

// Class /Script/IrisWorld.RaidMainSideView (Size=0x660, Align=0x8, Flags=0x00A010A0, StaticClass=0x128AB590)
class URaidMainSideView : public ULuaUIBaseView {
public:
    UHorizontalBox* PanelVoteFlag; // 0x0618(0x0008)
    UUserWidget* Btn_PurchaseComplete; // 0x0620(0x0008)
    UTextBlock* Txt_PurchasedNum; // 0x0628(0x0008)
    UCanvasPanel* Panel_AllStaffPurchased; // 0x0630(0x0008)
    URichTextBlock* RichText; // 0x0638(0x0008)
    uint8_t Pad_00[0x10]; // 0x0640(0x0010)
    TArray<UPlayerVoteItem*> PlayerVoteItems; // 0x0650(0x0010)

    void InitWidget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B59BC
    void OnClickedConfirm(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B59FC
    void OnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B5A3C
};

// Class /Script/IrisWorld.RaidMissionCompleteView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB664)
class URaidMissionCompleteView : public UBaseUIView {
public:
    UWrapBox* MissionRewardBox; // 0x03F8(0x0008)
    UDFMTouchEventPanel* TouchEventPanel; // 0x0400(0x0008)
    uint8_t Pad_00[0x8]; // 0x0408(0x0008)

    void OnTouchEvent_Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B5ABC
};

// Class /Script/IrisWorld.RaidMissionItemView (Size=0x7D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB738)
class URaidMissionItemView : public UBaseUIView {
public:
    uint8_t Pad_00[0x10]; // 0x03F8(0x0010)
    UImage* Img_MissionBg; // 0x0408(0x0008)
    UTextBlock* Txt_MissionExtraInfo; // 0x0410(0x0008)
    UTextBlock* Txt_MissionName; // 0x0418(0x0008)
    UCanvasPanel* Panel_Condition; // 0x0420(0x0008)
    UCanvasPanel* Panel_Select; // 0x0428(0x0008)
    UButton* Btn_Mission; // 0x0430(0x0008)
    UHorizontalBox* PanelVoteFlag; // 0x0438(0x0008)
    UCanvasPanel* Panel_MissionComplete; // 0x0440(0x0008)
    UTextBlock* Txt_Vote; // 0x0448(0x0008)
    uint8_t MissionBgState; // 0x0450(0x0001)
    uint8_t Pad_01[0x7]; // 0x0451(0x0007)
    TArray<UPlayerVoteItem*> PlayerVoteItems; // 0x0458(0x0010)
    uint8_t Pad_02[0x370]; // 0x0468(0x0370)

    void BP_SwitchMissionBgState(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B5B3C
    void OnClickedMission(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B5B7C
    void OnRaidMissionSettlement(int32_t RaidID, int32_t QuestID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B5BBC
};

// Class /Script/IrisWorld.RaidMissionTargetItemView (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C75B58)
class URaidMissionTargetItemView : public UBaseUIView {
public:
    uint8_t Pad_00[0x20]; // 0x03F8(0x0020)
    UTextBlock* Txt_MissionObjectiveName; // 0x0418(0x0008)
    UTextBlock* Txt_ObjectiveProgress; // 0x0420(0x0008)

    void OnMissionStateChanged(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B5C3C
};

// Class /Script/IrisWorld.RaidPreviewHUDView (Size=0x860, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB80C)
class URaidPreviewHUDView : public ULuaUIBaseView {
public:
    UUserWidget* Wbp_ReturnToWorld; // 0x0618(0x0008)
    UUserWidget* Wbp_StartRaid; // 0x0620(0x0008)
    UButton* Btn_ReqtureToWorld; // 0x0628(0x0008)
    UButton* Btn_StartRaid; // 0x0630(0x0008)
    UTextBlock* Txt_RaidName; // 0x0638(0x0008)
    UTextBlock* Txt_RaidDesc; // 0x0640(0x0008)
    UTextBlock* Txt_EXP; // 0x0648(0x0008)
    UButton* Btn_RaidDetail; // 0x0650(0x0008)
    UUserWidget* Btn_EasyMode; // 0x0658(0x0008)
    UImage* Img_EasyModeFlag; // 0x0660(0x0008)
    UUserWidget* Btn_NormalMode; // 0x0668(0x0008)
    UImage* Img_NormalModeFlag; // 0x0670(0x0008)
    UUserWidget* Btn_HardMode; // 0x0678(0x0008)
    UImage* Img_HardModeFlag; // 0x0680(0x0008)
    UCheckBox* CheckBox_StartMatch; // 0x0688(0x0008)
    UCheckBox* CheckBoxEasyMode; // 0x0690(0x0008)
    UCheckBox* CheckBoxNormalMode; // 0x0698(0x0008)
    UCheckBox* CheckBoxHardMode; // 0x06A0(0x0008)
    uint8_t Pad_00[0x1B8]; // 0x06A8(0x01B8)

    FRaidEntityRow GetPreviewRaidEntity(); // Flags=0x00080401, ParamsSize=0x148, Z_Construct=0x131B5C7C
    void HideView(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x131B5CBC
    void OnClickedRaidDetail(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131B5CFC
    void OnClickedReturnToWorld(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B5D3C
    void OnClickedStartRaid(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B5D7C
    void OnDestroy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B5DBC
    void OnEasyModeCheckStateChanged(bool bIsChecked); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B5DFC
    void OnHardModeCheckStateChanged(bool bIsChecked); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B5E3C
    void OnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B5E7C
    void OnNormalModeCheckStateChanged(bool bIsChecked); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B5EBC
    void OnStartMatchCheckStateChanged(bool bIsChecked); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B5EFC
    void SetPreviewRaidID(uint32_t RaidID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131B5F3C
    void ShowView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B5F7C
    void StartMatchTeammate(int32_t RaidID, int32_t SubMode); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131B5FBC
};

// Class /Script/IrisWorld.RaidPropItemView (Size=0x1988, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB8E0)
class URaidPropItemView : public ULuaUIBaseView {
public:
    UDFMImage* Img_Prop; // 0x0618(0x0008)
    UTextBlock* Txt_PropName; // 0x0620(0x0008)
    UTextBlock* Txt_Amount; // 0x0628(0x0008)
    UTextBlock* Txt_InventoryNum; // 0x0630(0x0008)
    UHorizontalBox* Box_Price; // 0x0638(0x0008)
    UTextBlock* Txt_Price; // 0x0640(0x0008)
    UImage* Img_Buy; // 0x0648(0x0008)
    UHorizontalBox* PanelVoteFlag; // 0x0650(0x0008)
    UUserWidget* Btn_Purchase; // 0x0658(0x0008)
    FMulticastInlineDelegate OnSelectConditionProp; // 0x0660(0x0010)
    FMulticastInlineDelegate OnPurchaseConditionProp; // 0x0670(0x0010)
    uint8_t Pad_00[0x10]; // 0x0680(0x0010)
    TArray<UPlayerVoteItem*> PlayerVoteItems; // 0x0690(0x0010)
    uint8_t PropItemState; // 0x06A0(0x0001)
    uint8_t Pad_01[0x12E7]; // 0x06A1(0x12E7)

    void OnClickedPurchaseBtn(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B607C
    void OnPropItemStateChange(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B60BC
};

// Class /Script/IrisWorld.RaidScreenMarkerView (Size=0x468, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AB9B4)
class URaidScreenMarkerView : public UCommonHUDView {
public:
    UMaterialInstanceDynamic* CircleProgressBarMID; // 0x03F8(0x0008)
    UImage* Image_78; // 0x0400(0x0008)
    UImage* Image_315; // 0x0408(0x0008)
    UImage* IconImage; // 0x0410(0x0008)
    UImage* Intro; // 0x0418(0x0008)
    UTextBlock* DistText; // 0x0420(0x0008)
    UTextBlock* UpDistText; // 0x0428(0x0008)
    UImage* Image_Line; // 0x0430(0x0008)
    UCanvasPanel* DFCanvasPanel_0; // 0x0438(0x0008)
    UProgressBar* ProgressBar_103; // 0x0440(0x0008)
    UCanvasPanel* ArrowRotation; // 0x0448(0x0008)
    FColor ProgressColor_H; // 0x0450(0x0004)
    FColor ProgressColor_M; // 0x0454(0x0004)
    FColor ProgressColor_L; // 0x0458(0x0004)
    FVector2D AnchorCenterOffest; // 0x045C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0464(0x0004)

    void SetCommomProgressHeathPercent(float Percent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B60FC
    void SetDestroyMarkerAppearance(bool bIsAim); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B613C
    void SetDestroyMarkerAppearanceWithHPBar(bool bIsAim); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B617C
    void SetInteractMarkerAppearance(EGPQuestActionMarkerType InQuestActionMarkerType, bool bIsAim); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131B61BC
    void SetInteractMarkerCircleProgress(float InProgress); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B61FC
    void SetNPCTeamMateMarkerAppearance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B623C
    void SetProtectMarkerAppearance(bool bIsAim, bool bNeedShowHp); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131B627C
    void SetTargetInteractMarkerAppearance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B62BC
    void SetTargetMarkerAppearance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B62FC
    void ShowLine(bool bEnableShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B633C
};

// Class /Script/IrisWorld.RaidStageRemainTimeView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ABA88)
class URaidStageRemainTimeView : public UBaseUIView {
public:
    uint8_t Pad_00[0x8]; // 0x03F8(0x0008)
    UTextBlock* CountingTimeText; // 0x0400(0x0008)
    UTextBlock* RaidNameText; // 0x0408(0x0008)

    void OnClientRaidStageChanged(ERaidStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B637C
    void SetRaidGameDifficultLevelText(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B63BC
};

// Class /Script/IrisWorld.RaidVoteItemView (Size=0x668, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ABB5C)
class URaidVoteItemView : public UBaseUIView {
public:
    UTextBlock* Txt_MissionName; // 0x03F8(0x0008)
    UTextBlock* Txt_VoteCount; // 0x0400(0x0008)
    UProgressBar* ProgressVote; // 0x0408(0x0008)
    UHorizontalBox* PanelPlayerFlag; // 0x0410(0x0008)
    uint8_t Pad_00[0x218]; // 0x0418(0x0218)
    TArray<UPlayerVoteItem*> PlayerVoteItems; // 0x0630(0x0010)
    uint8_t Pad_01[0x28]; // 0x0640(0x0028)

    void UpdateView(const FQuestRow& InQuestRow); // Flags=0x00420401, ParamsSize=0x210, Z_Construct=0x131B647C
    void UpdateVoteInfo(const TArray<FRaidVoteInfo>& RaidVoteInfo); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131B64BC
};

// Class /Script/IrisWorld.RaidVoteView (Size=0xA88, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ABC30)
class URaidVoteView : public ULuaUIBaseView {
public:
    UProgressBar* ProgressCountDown; // 0x0618(0x0008)
    UTextBlock* Txt_CoundDown; // 0x0620(0x0008)
    URaidMissionItemView* Wbp_Mission1; // 0x0628(0x0008)
    URaidMissionItemView* Wbp_Mission2; // 0x0630(0x0008)
    URaidMissionItemView* Wbp_Mission3; // 0x0638(0x0008)
    URaidMissionItemView* Wbp_MissionFinal; // 0x0640(0x0008)
    UTextBlock* Txt_RaidName; // 0x0648(0x0008)
    UTextBlock* Txt_RaidDesc; // 0x0650(0x0008)
    URaidMainSideView* RaidMainSideView; // 0x0658(0x0008)
    FName AudioAssetOpenRaidPanel; // 0x0660(0x0008)
    FName AudioAssetSelectMission; // 0x0668(0x0008)
    FName AudioAssetConfirm; // 0x0670(0x0008)
    FName AudioAssetCountDown; // 0x0678(0x0008)
    TArray<URaidMissionItemView*> MissionItemViews; // 0x0680(0x0010)
    uint8_t Pad_00[0x3F8]; // 0x0690(0x03F8)

    void HideView(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x131B64FC
    void InitWidget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B653C
    void OnClickdeConfirmButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B657C
    void OnDecisionCountDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B65BC
    void OnDestroy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B65FC
    void OnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B663C
    void OnMissionSelected(URaidMissionItemView* MissionItem); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B667C
    void OnRaidStageChanged(ERaidStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B66BC
    void OnVoteCountDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B66FC
    void PlayUIAudioEvent(FName AudioEventName, bool bPlay); // Flags=0x08020C00, ParamsSize=0xC, Z_Construct=0x131B673C
    void ShowView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B677C
    void UpdateVoteInfo(TArray<FRaidVoteInfo> RaidVoteInfo); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B67BC
};

// Class /Script/IrisWorld.RedAlertHUDView (Size=0x3F8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ABD04)
class URedAlertHUDView : public UBaseUIView {
public:

    float GetRedAlertEndtimestamp(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x131B683C
};

// Class /Script/IrisWorld.SafeHouseLevelSubSys (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x127641F8)
class ASafeHouseLevelSubSys : public ALevelSubsystem {
public:
    uint8_t bInSafeHouseStage : 1; // 0x0370 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0371(0x0007)

    ASafeHouseLevelSubSys* Get(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B68BC
};

// Class /Script/IrisWorld.SeamlessTravelTestView (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ABDD8)
class USeamlessTravelTestView : public UUserWidget {
public:
    bool bAutoSwitchPlayer; // 0x0300(0x0001)
    bool bInSeamlessTravel; // 0x0301(0x0001)
    uint8_t Pad_00[0x2]; // 0x0302(0x0002)
    float DelayTime; // 0x0304(0x0004)
    uint8_t Pad_01[0x10]; // 0x0308(0x0010)

    void DelaySwitchPlayer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B68FC
    void OnClientCreateNewPlayerController(APlayerController* InPlayerController); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B693C
    void OnPostConnectDS(UNetConnection* InNetConnection); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B697C
    void OnSeamlessTravelEnd(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B69BC
};

// Class /Script/IrisWorld.StartSpotAllocator_Discovery (Size=0x198, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0A9F0)
class UStartSpotAllocator_Discovery : public UStartSpotAllocator {
public:
    TMap<int32_t, FIrisStartSpotGroup> IrisStartSpotGroupsMap; // 0x0148(0x0050)
};

// Class /Script/IrisWorld.StartSpotAllocator_Raid (Size=0x1A0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0AAA0)
class UStartSpotAllocator_Raid : public UStartSpotAllocator {
public:
    uint8_t Pad_00[0x8]; // 0x0148(0x0008)
    TMap<int32_t, FIrisStartSpotGroup> IrisStartSpotGroupsMap; // 0x0150(0x0050)
};

// Class /Script/IrisWorld.Stronghold (Size=0x90, Align=0x8, Flags=0x000000A0, StaticClass=0x127006C8)
class UStronghold : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    EStrongholdState CurState; // 0x0030(0x0001)
    uint8_t Pad_01[0xF]; // 0x0031(0x000F)
    TSet<ADFMCharacter*> CharArray; // 0x0040(0x0050)

    void ClearNPCs(bool bAll); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B2B7C
    uint32_t GetShID(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131B2BBC
    void OnSpawnEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B2BFC
    void OnStateChange(EStrongholdState ENewState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B2C3C
    void SpawnNPCs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B2C7C
};

// Class /Script/IrisWorld.StrongholdSpawnContainer (Size=0x380, Align=0x8, Flags=0x008000A4, StaticClass=0x12906FDC)
class AStrongholdSpawnContainer : public AActor {
public:
    AInventoryPickup_Container* PickupContainer; // 0x0370(0x0008)
    uint8_t Pad_00[0x8]; // 0x0378(0x0008)

    AInventoryPickup_Container* BP_AddSpawnContainer(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x131B2CFC
    void ResetSpawnContainer(const FItemID& ItemID, const TArray<FInventoryItemInfo>& BoxInnerItems); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x131B2D3C
    void Unspawn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B2D7C
};

// Class /Script/IrisWorld.SubGameModeBase (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x18868AA8)
class USubGameModeBase : public UObject {
public:
    ESubGameModeType SubGameModeType; // 0x0028(0x0001)
    bool bAutoStartupAfterInitialize; // 0x0029(0x0001)
    bool bSpawnCharacterAfterMatchStarted; // 0x002A(0x0001)
    uint8_t bPrimarySubMode : 1; // 0x002B (bit 0, mask 0x01)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TSubclassOf<APlayerState> PlayerStateClass; // 0x0030(0x0008)
    TSubclassOf<AHUD> HUDClass; // 0x0038(0x0008)
    TSubclassOf<APawn> DefaultPawnClass; // 0x0040(0x0008)
    uint8_t bSubGameModeActive : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    TMap<APlayerController*, TWeakObjectPtr<APawn>> SubGameModePawns; // 0x0050(0x0050)
    uint8_t Pad_02[0x8]; // 0x00A0(0x0008)
};

// Class /Script/IrisWorld.SubGameMode_FrontEnd (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0AB50)
class USubGameMode_FrontEnd : public USubGameModeBase {
public:
};

// Class /Script/IrisWorld.SubGameMode_SafeHouse (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x128ABEAC)
class USubGameMode_SafeHouse : public USubGameModeBase {
public:
    uint8_t Pad_00[0x10]; // 0x00A8(0x0010)

    void OnSafeHouseEnvLoadSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B6ABC
    void OnSafeHouseEnvUnloadSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B6AFC
};

// Class /Script/IrisWorld.TestActorComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C75CC0)
class UTestActorComponent : public UActorComponent {
public:
};

// Class /Script/IrisWorld.WorldCruiseActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x129074EC)
class AWorldCruiseActor : public AActor {
public:
    AGPPlayerController* PlayerController; // 0x0370(0x0008)

    void EndTarget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B6B7C
    void StartTarget(AGPPlayerController* cpc); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B6BBC
};

// Class /Script/IrisWorld.WorldCruiseActorSpawner (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x129075C4)
// Interfaces: WorldCruiseSpawnerInteraceface(+0x370)
class AWorldCruiseActorSpawner : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    TArray<AGPPlayerController*> Players; // 0x0378(0x0010)
    uint8_t Pad_01[0x10]; // 0x0388(0x0010)

    void DoCallback(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B6BFC
    void Spawn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131B6C3C
};

// Class /Script/IrisWorld.WorldCruiseSpawnerInteraceface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293A638)
class UWorldCruiseSpawnerInteraceface : public UInterface {
public:
};

} // namespace SDK
