#pragma once
// Package: /Script/GPQuest
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UGPAudioEventAsset;
struct FColor;
struct FDescRowBase;
struct FLinearColor;
struct FSoftObjectPath;
struct FTimerHandle;
struct FVector;

// Enum /Script/GPQuest.ECountDownHUDClassType (Form=2)
enum class ECountDownHUDClassType : uint8_t {
    ENone = 0,
    ERaidCountDownHUDClassType = 1,
};

// Enum /Script/GPQuest.EGPQuestActionCompareOperator (Form=2)
enum class EGPQuestActionCompareOperator : uint8_t {
    Equal = 0,
    NotEqual = 1,
    Greater = 2,
    GreaterEqual = 3,
    Less = 4,
    LessEqual = 5,
};

// Enum /Script/GPQuest.EGPQuestActionMarkerType (Form=2)
enum class EGPQuestActionMarkerType : uint8_t {
    Arrive = 0,
    Destroy = 1,
    Protect = 2,
    ProtectWithHP = 3,
    Arrive_Optional = 4,
    Destroy_Optional = 5,
    Protect_Optional = 6,
    ProtectWithHP_Optional = 7,
    NPCTalk = 8,
    TargetTrack = 9,
    NPCTrigger = 10,
    RPGTrack = 11,
    Vehicle = 12,
    Hostage = 13,
    MarkerNarrow = 14,
    AmmoBox = 15,
    EliteAI = 16,
    InteractiveReading = 17,
    InteractGame = 18,
    Raid_ValkyrieVehicle = 19,
    NPCTeamMate = 20,
    SOLContractKill = 21,
    SOLContractArrive = 22,
    SOLContractInteract = 23,
    SOLContractManning = 24,
    SOLMissionKill = 25,
    SOLMissionArrive = 26,
    SOLMissionInteract = 27,
    BraveGame = 28,
    RavenGuide = 29,
    RavenManning = 30,
    ReisGuide = 31,
    AsarahFlagGuide = 32,
    StarChaser = 33,
    Recapture = 34,
    Horn = 35,
    HawkEscortGuide = 36,
};

// Enum /Script/GPQuest.EGPQuestActionScope (Form=2)
enum class EGPQuestActionScope : uint8_t {
    Stage = 0,
    World = 1,
    Volume = 2,
};

// Enum /Script/GPQuest.EGPQuestActionTeamId (Form=2)
enum class EGPQuestActionTeamId : uint8_t {
    TeamAll = 0,
    Team1 = 1,
    Team2 = 2,
    Team3 = 3,
    Team4 = 4,
    Team5 = 5,
    Team6 = 6,
    Team7 = 7,
    Team8 = 8,
    Team9 = 9,
    Team10 = 10,
    TeamCount = 11,
};

// Enum /Script/GPQuest.EGPQuestActionTriggerType (Form=2)
enum class EGPQuestActionTriggerType : uint8_t {
    BeginOverlap = 0,
    EndOverlap = 1,
    Hit = 2,
};

// Enum /Script/GPQuest.EGPQuestEndReason (Form=2)
enum class EGPQuestEndReason : uint8_t {
    Complete = 0,
    Fail = 1,
    Cancel = 2,
    Break = 3,
    AllDied = 4,
    TimeOut = 5,
};

// Enum /Script/GPQuest.EGPQuestInteractorStatus (Form=2)
enum class EGPQuestInteractorStatus : uint8_t {
    Unkown = 0,
    Activated = 1,
    Deactivated = 2,
    Succeed = 3,
    Failed = 4,
};

// Enum /Script/GPQuest.EGPQuestObjectiveAsyncReturnBranch (Form=2)
enum class EGPQuestObjectiveAsyncReturnBranch : uint8_t {
    Failed = 0,
    Complete = 1,
};

// Enum /Script/GPQuest.EGPQuestObjectiveHUDType (Form=2)
enum class EGPQuestObjectiveHUDType : uint8_t {
    None = 0,
    Normal = 1,
    TimeLimit = 2,
    ProtectTarget = 3,
    ProtectVehicle = 4,
    Kill = 5,
    Complete = 19,
    Type_MAX = 20,
};

// Enum /Script/GPQuest.EGPQuestObjectiveState (Form=2)
enum class EGPQuestObjectiveState : uint8_t {
    None = 0,
    Begin = 1,
    Complete = 2,
    Failed = 3,
};

// Enum /Script/GPQuest.EGPQuestObjectiveType (Form=2)
enum class EGPQuestObjectiveType : uint8_t {
    Unkown = 0,
    Kill = 1,
    Arrive = 2,
    Interact = 3,
    Protect = 4,
    Follow = 5,
    Destory = 6,
    TotalCount = 7,
};

// Enum /Script/GPQuest.EGPQuestOptionalObjectiveOperationType (Form=2)
enum class EGPQuestOptionalObjectiveOperationType : uint8_t {
    Show = 0,
    Hide = 1,
    Complete = 2,
    Failed = 3,
};

// Enum /Script/GPQuest.EGPQuestPlayReason (Form=2)
enum class EGPQuestPlayReason : uint8_t {
    DefaultPlay = 0,
    DebugJump = 1,
    FailReplay = 2,
};

// Enum /Script/GPQuest.EGPQuestStageAsyncReturnBranch (Form=2)
enum class EGPQuestStageAsyncReturnBranch : uint8_t {
    Failed = 0,
    Complete = 1,
    Branch2 = 2,
    Branch3 = 3,
    Branch4 = 4,
    Branch5 = 5,
    AllDieFailed = 6,
};

// Enum /Script/GPQuest.EGPQuestStageState (Form=2)
enum class EGPQuestStageState : uint8_t {
    Begin = 0,
    Update = 1,
    Complete = 2,
    Failed = 3,
    AllDieFailed = 4,
    TimeOutFailed = 5,
};

// Enum /Script/GPQuest.ELootingStatus (Form=2)
enum class ELootingStatus : uint8_t {
    None = 0,
    ShowButton = 1,
    LootingBegin = 2,
    LootingEnd = 3,
};

// Enum /Script/GPQuest.EQA_CountdownType (Form=2)
enum class EQA_CountdownType : uint8_t {
    ENone = 0,
    EAirDrop = 1,
    EAirSupport = 2,
    ERaid_NeedWaitCountDown = 3,
    ERaid_NoNeedWaitCountDown = 4,
};

// Enum /Script/GPQuest.EQuestVolumeShape (Form=2)
enum class EQuestVolumeShape : uint8_t {
    Shape_Sphere = 0,
    Shape_Cylinder = 1,
};

// Enum /Script/GPQuest.ESOLActionType (Form=2)
enum class ESOLActionType : uint8_t {
    ENone = 0,
    ESpawnAI = 1,
    EInteract = 2,
    ESetLightData = 3,
    EPlaySubTitle = 4,
};

// Enum /Script/GPQuest.ESOLTargetType (Form=2)
enum class ESOLTargetType : uint8_t {
    None = 0,
    ReachArea = 1,
    Interact = 2,
    KillAI = 3,
    KillBoss = 4,
    Timer = 5,
    PlacingC4 = 6,
    SpawnAI = 7,
    LootingSafeBox = 8,
    BreakItem = 9,
    lootingDeadBody = 10,
    DisableInteractor = 11,
    DisposalBomb = 12,
    AirDrop = 13,
    SpawnPickup = 14,
    LootPickup = 15,
    InteractNonQuest = 16,
};

// Enum /Script/GPQuest.ESubtitleType (Form=2)
enum class ESubtitleType : uint8_t {
    EST_Sequence = 0,
    EST_CutScene = 1,
    EST_NPCDialogue = 2,
    EST_Wireless = 3,
    EST_SoldierDialog = 4,
    EST_Max = 5,
};

// Enum /Script/GPQuest.ETraceActorAttributeType (Form=2)
enum class ETraceActorAttributeType : uint8_t {
    None = 0,
    HEALTH = 1,
};

// Enum /Script/GPQuest.VisibleGameHUDStateOperators (Form=2)
enum class VisibleGameHUDStateOperators : uint8_t {
    None = 0,
    Remove_InvisibleGameHudState = 1,
    Add_InvisibleGameHudState = 2,
    Remove_VisibleGameHudState = 3,
    Add_VisibleGameHudState = 4,
};

// ScriptStruct /Script/GPQuest.GPQuestAudioTableRow (Size=0x48, Align=0x8)
struct FGPQuestAudioTableRow : public FDescRowBase {
    FName Key; // 0x0010(0x0008)
    bool bIsLoopAudio; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0020(0x0028)
};

// ScriptStruct /Script/GPQuest.GPQuestAudioCommonTableRow (Size=0x50, Align=0x8)
struct FGPQuestAudioCommonTableRow : public FGPQuestAudioTableRow {
    bool Is3DAudio; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/GPQuest.GPQuestValueRange (Size=0x8, Align=0x4)
struct FGPQuestValueRange {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPQuest.GPQuestTargetData (Size=0x20, Align=0x8)
struct FGPQuestTargetData {
    bool bStatic; // 0x0000(0x0001)
    bool bNameIsVildcard; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString Name; // 0x0008(0x0010)
    TSubclassOf<AActor> Type; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveParams (Size=0x28, Align=0x8)
struct FGPQuestObjectiveParams {
    TArray<FGPQuestTargetData> Targets; // 0x0000(0x0010)
    bool bSneak; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FGPQuestValueRange TimeRange; // 0x0014(0x0008)
    FGPQuestValueRange DistanceRange; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveData (Size=0x30, Align=0x8)
struct FGPQuestObjectiveData {
    EGPQuestObjectiveType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FGPQuestObjectiveParams Params; // 0x0008(0x0028)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveHUDInfo (Size=0x50, Align=0x8)
struct FGPQuestObjectiveHUDInfo {
    FText PrimaryTitle; // 0x0000(0x0018)
    FText ObjectiveTitle; // 0x0018(0x0018)
    EGPQuestObjectiveHUDType HUDType; // 0x0030(0x0001)
    ETraceActorAttributeType TraceType; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
    AActor* TargetActor; // 0x0038(0x0008)
    FTimerHandle TimeOutHandler; // 0x0040(0x0008)
    bool bShowObjectiveUpdateHint; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveInfo (Size=0x8, Align=0x4)
struct FGPQuestObjectiveInfo {
    int32_t Id; // 0x0000(0x0004)
    EGPQuestObjectiveState ObjectiveState; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/GPQuest.GPQuestText (Size=0x28, Align=0x8)
struct FGPQuestText {
    FText Text; // 0x0000(0x0018)
    TArray<FString> FormatArgs; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveNoticeNextBrunchInfo (Size=0x48, Align=0x8)
struct FGPQuestObjectiveNoticeNextBrunchInfo {
    FGPQuestText NextText; // 0x0000(0x0028)
    int64_t NextBrunchParam; // 0x0028(0x0008)
    uint8_t JumpParam; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString JumpArgs; // 0x0038(0x0010)
};

// ScriptStruct /Script/GPQuest.GPQuestObjectiveNoticeInfo (Size=0x80, Align=0x8)
struct FGPQuestObjectiveNoticeInfo {
    FGPQuestText NoticeName; // 0x0000(0x0028)
    FGPQuestText NoticeText; // 0x0028(0x0028)
    FString Args; // 0x0050(0x0010)
    bool bNoticeAudio; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    float Duration; // 0x0064(0x0004)
    int32_t Priority; // 0x0068(0x0004)
    ESubtitleType SubtitleType; // 0x006C(0x0001)
    uint8_t Pad_01[0x3]; // 0x006D(0x0003)
    TArray<FGPQuestObjectiveNoticeNextBrunchInfo> NextBrunchs; // 0x0070(0x0010)
};

// ScriptStruct /Script/GPQuest.GPQuestPlayingAudioInfo (Size=0x18, Align=0x4)
struct FGPQuestPlayingAudioInfo {
    FName DataTableKey; // 0x0000(0x0008)
    bool bIs3DAudio; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector Audio3DLocation; // 0x000C(0x000C)
};

// ScriptStruct /Script/GPQuest.GPQuestReleventStageInfo (Size=0x8, Align=0x4)
struct FGPQuestReleventStageInfo {
    int32_t QuestId; // 0x0000(0x0004)
    int32_t StageId; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPQuest.GPQuestRewardData (Size=0x8, Align=0x4)
struct FGPQuestRewardData {
    int32_t ItemId; // 0x0000(0x0004)
    int32_t ItemNum; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPQuest.GPQuestStageData (Size=0x60, Align=0x8)
struct FGPQuestStageData {
    TMap<int32_t, FGPQuestObjectiveData> Objectives; // 0x0000(0x0050)
    TArray<FGPQuestRewardData> Rewards; // 0x0050(0x0010)
};

// ScriptStruct /Script/GPQuest.QAMakerMapIconInfo (Size=0x48, Align=0x8)
struct FQAMakerMapIconInfo {
    FName IconName; // 0x0000(0x0008)
    bool bAdd; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector ServerActorLocation; // 0x000C(0x000C)
    EGPQuestActionMarkerType MarkerType; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FSoftObjectPath IconPath; // 0x0020(0x0018)
    FLinearColor IconColor; // 0x0038(0x0010)
};

// ScriptStruct /Script/GPQuest.SOLQA_ActionTypeData (Size=0x18, Align=0x4)
struct FSOLQA_ActionTypeData {
    int32_t TargetNum; // 0x0000(0x0004)
    ESOLActionType ActionType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FName ActionParamTag; // 0x0008(0x0008)
    bool TargetBoolValue; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    FColor TargetColorValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPQuest.SOLQAObjectiveData (Size=0x50, Align=0x8)
struct FSOLQAObjectiveData {
    bool Mute; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText BriefObjectionDesc; // 0x0008(0x0018)
    int32_t MaxStepCount; // 0x0020(0x0004)
    ESOLTargetType SOLTargetType; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    float TimerValue; // 0x0028(0x0004)
    FName ProtecedVIPTag; // 0x002C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    TArray<FSOLQA_ActionTypeData> SOLQA_ActionTypeDataArray; // 0x0038(0x0010)
    EGPQuestActionMarkerType MarkerType; // 0x0048(0x0001)
    uint8_t Pad_03[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/GPQuest.SoloQuestMarkerInfo (Size=0x30, Align=0x8)
struct FSoloQuestMarkerInfo {
    bool bValid; // 0x0000(0x0001)
    bool bTracked; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector Location; // 0x0004(0x000C)
    int64_t QuestObjectionId; // 0x0010(0x0008)
    float RangeRadius; // 0x0018(0x0004)
    bool bEnableAdvancedTracking; // 0x001C(0x0001)
    bool bIgnoreGlitchVolume; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    FString ObjectiveDesc; // 0x0020(0x0010)
};

} // namespace SDK
