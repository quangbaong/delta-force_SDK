#pragma once
// Package: /Script/DFMQuest
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ADFMVehicleBase;
class AGPPlayerController;
class AGPQuest;
class AGPQuestMarkerBase;
class AInventoryPickup;
class UAnimSequenceBase;
class UGPAudioEventAsset;
struct FDescRowBase;
struct FGPAudioFuturePlayingID;
struct FGPQuestObjectiveNoticeInfo;
struct FTableRowBase;
struct FTransform;
struct FVector;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EGPQuestActionScope : uint8_t;
enum class EGPQuestObjectiveHUDType : uint8_t;

// Enum /Script/DFMQuest.EDFMDeliveryZone_ConsumeMode (Form=2)
enum class EDFMDeliveryZone_ConsumeMode : uint8_t {
    FixInPlace = 0,
    Destroy = 1,
};

// Enum /Script/DFMQuest.EGPSimpleActionInnerType (Form=2)
enum class EGPSimpleActionInnerType : uint8_t {
    None = 0,
    SetTargets = 1,
    SetTargetState = 2,
    SetFails = 3,
    SetFailState = 4,
    SetLevelPos = 5,
    SetLevelTime = 6,
    CreateTaskGroup = 7,
    SetTargetTask = 8,
    SetTaskState = 9,
    CreateABTeam = 10,
    GetMissionPlayer = 11,
    GetMissionPlayers = 12,
    PlayMultiCastNetworkdedMontage = 13,
    GetMainTrigger = 14,
    EnableEffect = 15,
    DisableEffect = 16,
    LoadPersistLevel = 17,
    UnLoadPersistLevel = 18,
    LoadBindPersistLevel = 19,
    UnLoadBindPersistLevel = 20,
    ShowTeamScore = 21,
    AddBigWordMapMarker = 22,
    RemoveBigWordMapMarker = 23,
    CarraySomeBody = 24,
    SomeOneCarrySomeBody = 25,
    IsSomeOneCarrySomeBody = 26,
    GetMissionListeners = 27,
    GetMissionSideListeners = 28,
    GetMissionTeamListeners = 29,
    GetMissionListener = 30,
    EndAllListener = 31,
    GetMissionTeamCharacters = 32,
    SetCarryBodyTag = 33,
    AddGameStateAction = 34,
    SetGameStateAction = 35,
    GetGameStateAction = 36,
    RemoveItem = 37,
    SetMissionTotalTime = 38,
    PlayerPlayDialog = 39,
    PlayAbility = 40,
};

// Enum /Script/DFMQuest.EGPSimpleActionType (Form=2)
enum class EGPSimpleActionType : uint8_t {
    None = 0,
    Drama = 1,
    StartQuest = 2,
    PlayDialog = 3,
    NpcTalk = 4,
    PlaySequence = 5,
    EnableInteract = 6,
    DisableInteract = 7,
    SendSelfToPos = 8,
    SendTeamToPos = 9,
    EnterWorld = 10,
    RAID_SendSelfToPos = 11,
    RAID_SendTeamToPos = 12,
    EndRaid = 13,
    ShowRaidEnd = 14,
    WorldCruise = 15,
    EnableEffect = 16,
    EnableHitEffect = 17,
};

// Enum /Script/DFMQuest.EGPSimpleObjectiveType (Form=2)
enum class EGPSimpleObjectiveType : uint8_t {
    Main = 0,
    HidenMain = 1,
    Side = 2,
    AutoSide = 3,
    HidenSide = 4,
};

// Enum /Script/DFMQuest.EGPSimpleQuestType (Form=2)
enum class EGPSimpleQuestType : uint8_t {
    None = 0,
    KillEnermy = 1,
    ObtainItem = 2,
    SearchArea = 3,
    InteractItem = 4,
    InteractNPC = 5,
    SelfPlayerDie = 6,
    SelfPlayerReborn = 7,
    LeaveArea = 8,
    GameState = 9,
    AvoidAIFightMe = 10,
    AvoidAIFightUs = 11,
    ConditionInteractNPC = 12,
    LoseItem = 13,
    EnermyDie = 14,
    TurnInItem = 15,
    TraceItem = 16,
    Damage = 17,
    SearchAreaAndGetOnVehicle = 18,
    SearchAreaAndGetOffVehicle = 19,
    CheckGetOnVehicle = 20,
    CheckGetOffVehicle = 21,
    Raid_ReachArea_ALL = 22,
    Raid_ReachArea_Leader = 23,
    Raid_ReachArea_num = 24,
    Raid_TrainBreaks = 25,
    Max = 26,
};

// Enum /Script/DFMQuest.EGPSimpleQuestTypeEx (Form=2)
enum class EGPSimpleQuestTypeEx : uint8_t {
    None = 0,
    Quest = 1,
    InteractNPCEx = 2,
    Combine = 3,
    Event = 4,
    ServerCombine = 5,
    LoadLevel = 6,
    ConditionSearchArea = 7,
};

// Enum /Script/DFMQuest.EPlayerPosition (Form=2)
enum class EPlayerPosition : uint8_t {
    None = 0,
    InTargetZone = 1,
    InSafeZone = 2,
    InWarningZone = 3,
    InFailZone = 4,
};

// Enum /Script/DFMQuest.EPlayersChaseTargetMode (Form=2)
enum class EPlayersChaseTargetMode : uint8_t {
    None = 0,
    ClosestPlayer = 1,
    FarthestPlayer = 2,
};

// Enum /Script/DFMQuest.EQADamageType (Form=2)
enum class EQADamageType : uint8_t {
    None = 0,
    All_Types = 1,
    Bullets = 2,
    RPG = 3,
};

// Enum /Script/DFMQuest.EQAForceDeathType (Form=2)
enum class EQAForceDeathType : uint8_t {
    ImpendingDeath = 0,
    DirectDeath = 1,
};

// Enum /Script/DFMQuest.EQAInputActionType (Form=2)
enum class EQAInputActionType : uint8_t {
    OpenMap = 245,
    Skill_X = 119,
    Skill_V = 121,
    Skill_G = 123,
};

// Enum /Script/DFMQuest.EQAKillAIType (Form=2)
enum class EQAKillAIType : uint8_t {
    KillWithTag = 0,
    KillWithoutTag = 1,
    KillAll = 2,
};

// Enum /Script/DFMQuest.EQA_AITeamSizeListenerOption (Form=2)
enum class EQA_AITeamSizeListenerOption : uint8_t {
    CompareSize = 0,
    SizeChanged = 1,
};

// Enum /Script/DFMQuest.EQA_CountdownAsyncReturnBranch (Form=2)
enum class EQA_CountdownAsyncReturnBranch : uint8_t {
    Finished = 0,
    Stoped = 1,
};

// Enum /Script/DFMQuest.EQA_GPSequenceOption (Form=2)
enum class EQA_GPSequenceOption : uint8_t {
    Play = 0,
    Listen = 1,
};

// Enum /Script/DFMQuest.EQA_InteractorControllerOption (Form=2)
enum class EQA_InteractorControllerOption : uint8_t {
    Listen = 0,
    Activate = 1,
    Deactivate = 2,
    MakeSuccessful = 3,
    MakeFail = 4,
};

// Enum /Script/DFMQuest.EQA_PlayerSafePathListenerOption (Form=2)
enum class EQA_PlayerSafePathListenerOption : uint8_t {
    Play = 0,
    Stop = 1,
    Pause = 2,
    Resume = 3,
    Listen = 4,
};

// Enum /Script/DFMQuest.EQA_SimplePathFollowerOption (Form=2)
enum class EQA_SimplePathFollowerOption : uint8_t {
    Play = 0,
    Stop = 1,
    Pause = 2,
    Resume = 3,
    Listen = 4,
};

// Enum /Script/DFMQuest.EQA_TimerMode (Form=2)
enum class EQA_TimerMode : uint8_t {
    Timer = 0,
    Countdown = 1,
};

// Enum /Script/DFMQuest.EQA_TriggerListenerOption (Form=2)
enum class EQA_TriggerListenerOption : uint8_t {
    All = 0,
    PlayerOnly = 1,
    NotPlayer = 2,
    ExceptAICharacter = 3,
    PlayerVehicle = 4,
    AIVehicle = 5,
    Vehicle = 6,
};

// Enum /Script/DFMQuest.EQA_VehiclePathFollowerOption (Form=2)
enum class EQA_VehiclePathFollowerOption : uint8_t {
    Play = 0,
    Stop = 1,
    Pause = 2,
    Resume = 3,
    Listen = 4,
};

// Enum /Script/DFMQuest.ERVLeaveBehaviour (Form=2)
enum class ERVLeaveBehaviour : uint8_t {
    KeepRestriction = 0,
    Revert = 1,
    NewRestriction = 2,
};

// Enum /Script/DFMQuest.ETriggerTitleFlag (Form=2)
enum class ETriggerTitleFlag : uint8_t {
    Normal = 0,
    NormalMarkerTarget = 1,
    OnlyTitle = 2,
    OnlyProgress = 3,
    OnlyTarget = 4,
    OnlyMarkerTarget = 5,
};

// ScriptStruct /Script/DFMQuest.ContractBossData (Size=0x10, Align=0x4)
struct FContractBossData {
    int32_t ContractID; // 0x0000(0x0004)
    float BossHealth; // 0x0004(0x0004)
    float BossHealthMax; // 0x0008(0x0004)
    bool bBossIsDead; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMQuest.DFMQuestAudioTableItem (Size=0x28, Align=0x8)
struct FDFMQuestAudioTableItem : public FTableRowBase {
    FName Key; // 0x0008(0x0008)
    UGPAudioEventAsset* AudioEvent; // 0x0010(0x0008)
    FString Comment; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMQuest.GamingAreaPlayerInfo (Size=0x10, Align=0x8)
struct FGamingAreaPlayerInfo {
    AGPPlayerController* PlayerCtrl; // 0x0000(0x0008)
    bool bIsOutsideGamingArea; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMQuest.GamingAreaStageSetting (Size=0x18, Align=0x8)
struct FGamingAreaStageSetting {
    int32_t StageId; // 0x0000(0x0004)
    bool bValidDuringWholeStage; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TArray<uint8_t> ValidObjectiveIndexes; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMQuest.GamingAreaQuestSetting (Size=0x18, Align=0x8)
struct FGamingAreaQuestSetting {
    int32_t QuestId; // 0x0000(0x0004)
    bool bValidDuringWholeQuest; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TArray<FGamingAreaStageSetting> StageSettings; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMQuest.MapQuestRangeData (Size=0x18, Align=0x8)
struct FMapQuestRangeData {
    int32_t IsContract; // 0x0000(0x0004)
    int32_t ObjectiveID; // 0x0004(0x0004)
    float ObjectiveRange; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    AActor* TargetActor; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMQuest.MissionStateAction (Size=0x18, Align=0x8)
struct FMissionStateAction : public FDescRowBase {
    int32_t ActionId; // 0x0010(0x0004)
    bool IsServer; // 0x0014(0x0001)
    bool SecretLoot; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/DFMQuest.SubtitleObjectiveNoticeInfo (Size=0x98, Align=0x8)
struct FSubtitleObjectiveNoticeInfo {
    FGPQuestObjectiveNoticeInfo Notice; // 0x0000(0x0080)
    float EndTimeStamp; // 0x0080(0x0004)
    FGPAudioFuturePlayingID AudioID; // 0x0084(0x0008)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    int64_t NoticeHandle; // 0x0090(0x0008)
};

// ScriptStruct /Script/DFMQuest.NoticeInfos (Size=0x10, Align=0x8)
struct FNoticeInfos {
    TArray<FSubtitleObjectiveNoticeInfo> Notices; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMQuest.ObjectiveHintInfo (Size=0x20, Align=0x8)
struct FObjectiveHintInfo {
    EGPQuestObjectiveHUDType ObjectiveHUDType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText ObjectiveHintText; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMQuest.QMarkerSpawnParams (Size=0x28, Align=0x8)
struct FQMarkerSpawnParams {
    TSubclassOf<AGPQuestMarkerBase> QMarkerClass; // 0x0000(0x0008)
    TSubclassOf<AActor> TargetClass; // 0x0008(0x0008)
    FVector OffsetLocation; // 0x0010(0x000C)
    float DistanceThreshold; // 0x001C(0x0004)
    EGPQuestActionMarkerType MarkerType; // 0x0020(0x0001)
    EGPQuestActionScope Scope; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
};

// ScriptStruct /Script/DFMQuest.QuestAudioConfig (Size=0x20, Align=0x8)
struct FQuestAudioConfig {
    float Duration; // 0x0000(0x0004)
    float FadeOutTime; // 0x0004(0x0004)
    UGPAudioEventAsset* BeginAudioEvent; // 0x0008(0x0008)
    UGPAudioEventAsset* EndAudioEvent; // 0x0010(0x0008)
    float DsPlayTimeStamp; // 0x0018(0x0004)
    float DsStopTimeStamp; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMQuest.QuestFxConfig (Size=0x1C, Align=0x4)
struct FQuestFxConfig {
    FName FxName; // 0x0000(0x0008)
    float Duration; // 0x0008(0x0004)
    FName LifeTimeFxPropertyName; // 0x000C(0x0008)
    bool bCanFadeOut; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float DsPlayTimeStamp; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMQuest.SOLQuestVehiclePhysicsRepEntry (Size=0x10, Align=0x8)
struct FSOLQuestVehiclePhysicsRepEntry {
    ADFMVehicleBase* Vehicle; // 0x0000(0x0008)
    bool bEnablePhysics; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMQuest.SimpleActionArgument (Size=0x14, Align=0x4)
struct FSimpleActionArgument {
    EGPSimpleActionType type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ActionTag; // 0x0004(0x0008)
    int32_t Num; // 0x000C(0x0004)
    bool BindQuest; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMQuest.SimpleActionArguments (Size=0x20, Align=0x8)
struct FSimpleActionArguments {
    AGPQuest* Quest; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMQuest.SimpleActionExtArgument (Size=0x90, Align=0x8)
struct FSimpleActionExtArgument {
    TArray<FString> ExtParams; // 0x0000(0x0010)
    TArray<int32_t> ExtIntParams; // 0x0010(0x0010)
    TArray<float> ExtFloatParams; // 0x0020(0x0010)
    FString ExtString; // 0x0030(0x0010)
    bool ExtBool; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FVector ExtVector; // 0x0044(0x000C)
    float ExtFloat; // 0x0050(0x0004)
    int32_t ExtInt; // 0x0054(0x0004)
    int64_t ExtInt64; // 0x0058(0x0008)
    UAnimSequenceBase* montageToPlayTPP; // 0x0060(0x0008)
    UAnimSequenceBase* montageToPlayFPP; // 0x0068(0x0008)
    uint8_t Pad_01[0x10]; // 0x0070(0x0010)
    AGPQuest* quest; // 0x0080(0x0008)
    uint8_t Pad_02[0x8]; // 0x0088(0x0008)
};

// ScriptStruct /Script/DFMQuest.SimpleTriggerItemInfo (Size=0x38, Align=0x8)
struct FSimpleTriggerItemInfo {
    EGPSimpleQuestType type; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString Tag; // 0x0008(0x0010)
    FString Tag1; // 0x0018(0x0010)
    int32_t num; // 0x0028(0x0004)
    int32_t ConfigId; // 0x002C(0x0004)
    bool OnceTrigger; // 0x0030(0x0001)
    bool OnceUnTrigger; // 0x0031(0x0001)
    bool UISceneTraceTarget; // 0x0032(0x0001)
    EGPSimpleObjectiveType ObjectiveType; // 0x0033(0x0001)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMQuest.SimpleObjectiveItemInfo (Size=0x50, Align=0x8)
struct FSimpleObjectiveItemInfo : public FSimpleTriggerItemInfo {
    FString title; // 0x0038(0x0010)
    EGPQuestObjectiveHUDType HUDMissionType; // 0x0048(0x0001)
    bool ShowSingleText; // 0x0049(0x0001)
    uint8_t Pad_00[0x6]; // 0x004A(0x0006)
};

// ScriptStruct /Script/DFMQuest.SimpleQuestArgument (Size=0x40, Align=0x8)
struct FSimpleQuestArgument {
    AGPQuest* Quest; // 0x0000(0x0008)
    uint8_t Pad_00[0x38]; // 0x0008(0x0038)
};

// ScriptStruct /Script/DFMQuest.SoloQuestData (Size=0x20, Align=0x8)
struct FSoloQuestData {
    FName TemporarySoloQuestName; // 0x0000(0x0008)
    int32_t RequiredCount; // 0x0008(0x0004)
    int32_t CurrentProgress; // 0x000C(0x0004)
    FString ObjectiveDesc; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMQuest.SpawnedPickupEntry (Size=0x50, Align=0x10)
struct FSpawnedPickupEntry {
    int64_t ItemGid; // 0x0000(0x0008)
    int64_t ItemId; // 0x0008(0x0008)
    FTransform SpawnTransform; // 0x0010(0x0030)
    AInventoryPickup* Pickup; // 0x0040(0x0008)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMQuest.TutorialExitIconRep (Size=0xC, Align=0x4)
struct FTutorialExitIconRep {
    FName Tag; // 0x0000(0x0008)
    bool bShow; // 0x0008(0x0001)
    bool bIsCreate; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

} // namespace SDK
