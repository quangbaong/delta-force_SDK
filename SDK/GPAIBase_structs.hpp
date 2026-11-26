#pragma once
// Package: /Script/GPAIBase
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ACharacter;
class UAIJob;
class UAnimMontage;
class UBehaviorTree;
class UBlackboardData;
class UBlackboardKeyType;
class UCurveFloat;
class UJobFilterBase;
class UNZCoverPoint;
struct FColor;
struct FRotator;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector;

// Enum /Script/GPAIBase.EAIDensityDistanceType (Form=2)
enum class EAIDensityDistanceType : uint8_t {
    ECheckDistType_2D = 0,
    ECheckDistType_3D = 1,
    ECheckDistType_2DSquare = 2,
    ECheckDistType_3DSquare = 3,
};

// Enum /Script/GPAIBase.EAIDensityRatingType (Form=2)
enum class EAIDensityRatingType : uint8_t {
    EDensityType_Intensity = 0,
    EDensityType_Sparsity = 1,
};

// Enum /Script/GPAIBase.EAIDistanceType (Form=2)
enum class EAIDistanceType : uint8_t {
    ECheckDistType_3D = 0,
    ECheckDistType_2D = 1,
    ECheckDistType_Z = 2,
    ECheckDistType_AbsoluteZ = 3,
};

// Enum /Script/GPAIBase.EAIJobState (Form=2)
enum class EAIJobState : uint8_t {
    EAIJobState_Idle = 0,
    EAIJobState_Finish = 1,
    EAIJobState_InProgress = 2,
};

// Enum /Script/GPAIBase.EAIJobType (Form=2)
enum class EAIJobType : uint8_t {
    EAIJob_None = 0,
    EAIJob_NormalAttack = 1,
    EAIJob_FindIdlePlayer = 2,
    EAIJob_Search = 3,
    EAIJob_Patrol = 4,
    EAIJob_Guard = 5,
    EAIJob_Dash = 6,
    EAIJob_Investigate = 7,
    EAIJob_GroupPatrol = 8,
    EAIJob_GroupRomytheus = 9,
    EAIJob_GroupBossEncounter = 10,
    EAIJob_Scene_Bathroom = 11,
    EAIJob_MAX = 12,
};

// Enum /Script/GPAIBase.EAINPCExtActionPhase (Form=2)
enum class EAINPCExtActionPhase : uint8_t {
    Validate = 0,
    Execute = 1,
};

// Enum /Script/GPAIBase.EAINPCExtActionType (Form=2)
enum class EAINPCExtActionType : uint8_t {
    None = 0,
    AcceptContract = 1,
    CheckFactionBadge = 2,
    ConsumeFactionBadge = 3,
    CheckPlayerFaction = 4,
    CheckPlayerEquipments = 5,
    CheckNoItems = 6,
    SetPlayerFaction = 7,
    CheckNoFactionBadge = 8,
    ConsumeItems = 9,
    CheckAINPCQuestAcceptCnt = 10,
    CheckAINPCQuestCompleteCnt = 11,
    CheckCanAcceptContract = 12,
};

// Enum /Script/GPAIBase.EAINPCOpType (Form=2)
enum class EAINPCOpType : uint8_t {
    EAINpcOpType_None = 0,
    EAINpcOpType_PlayVoice = 1,
    EAINpcOpType_PlayAnim = 2,
    EAINpcOpType_SumbitQuest = 3,
    EAINpcOpType_Reward = 4,
    EAINpcOpType_AcceptQuest = 5,
    EAINpcOpType_Custom = 6,
};

// Enum /Script/GPAIBase.EAINPCQuestInteractionType (Form=2)
enum class EAINPCQuestInteractionType : uint8_t {
    None = 0,
    InspectItemToNpc = 1,
    HarmonicaPerformToNpc = 2,
    EquipmentNPCRackProps = 3,
    DialogueTalkToNpc = 4,
    HarmonicaTrackShowToNpc = 5,
    PlayerEliminateEnemy = 6,
    Max = 7,
};

// Enum /Script/GPAIBase.EAINPCSubmitSource (Form=2)
enum class EAINPCSubmitSource : uint8_t {
    Inventory = 0,
    SubmitBox = 1,
    Max = 2,
};

// Enum /Script/GPAIBase.EAINpcQuestState (Form=2)
enum class EAINpcQuestState : uint8_t {
    EAINpcQuestState_None = 0,
    EAINpcQuestState_Locked = 1,
    EAINpcQuestState_Unread = 2,
    EAINpcQuestState_Accepted = 3,
    EAINpcQuestState_Completed = 4,
    EAINpcQuestState_RetPartial = 5,
    EAINpcQuestState_RetFailed = 6,
    EAINpcQuestState_RetSuccess = 7,
};

// Enum /Script/GPAIBase.EAINpcState (Form=2)
enum class EAINpcState : uint8_t {
    Idle = 0,
    Moving = 1,
    Talking = 2,
    Performing = 3,
    Alert = 4,
    Fight = 5,
    ImpendingDeath = 6,
    Death = 7,
    Customization = 8,
};

// Enum /Script/GPAIBase.EAIThreatAreaType (Form=2)
enum class EAIThreatAreaType : uint8_t {
    EThreatArea_Static = 0,
    EThreatArea_Dynamic = 1,
};

// Enum /Script/GPAIBase.EAIThreatAreaWeightPainter (Form=2)
enum class EAIThreatAreaWeightPainter : uint8_t {
    EAIPAINTER_CONST = 0,
    EAIPAINTER_LINEAR_DISTANCE = 1,
};

// Enum /Script/GPAIBase.EAIThreatType (Form=2)
enum class EAIThreatType : uint8_t {
    EThreatType_Default = 0,
    EThreatType_EyeSight = 1,
    EThreatType_Hurt = 2,
    EThreatType_HearSound = 3,
    EThreatType_AirHit = 4,
    EThreatType_MAX = 5,
};

// Enum /Script/GPAIBase.EAIVisibilityCheckType (Form=2)
enum class EAIVisibilityCheckType : uint8_t {
    EVisCheckType_FromTestToContext = 0,
    EVisCheckType_FromContextToTest = 1,
};

// Enum /Script/GPAIBase.EAIVisibilityRatingType (Form=2)
enum class EAIVisibilityRatingType : uint8_t {
    EVisRateType_Visible = 0,
    EVisRateType_Invisible = 1,
};

// Enum /Script/GPAIBase.ECoverOccupyState (Form=2)
enum class ECoverOccupyState : uint8_t {
    ECoverOccupyState_None = 0,
    ECoverOccupyState_PreOccupy = 1,
    ECoverOccupyState_Occupied = 2,
    ECoverOccupyState_PostOccupy = 3,
};

// Enum /Script/GPAIBase.ECoverPointCondition (Form=2)
enum class ECoverPointCondition : uint8_t {
    ECover_None = 0,
    ECover_Enter_Approaching = 1,
    ECover_Enter_PlayingEnterCoverMontage = 2,
    ECover_Enter_InterruptedEnterCoverMontage = 3,
    ECover_Enter_Complete = 4,
};

// Enum /Script/GPAIBase.ECoverShootType (Form=2)
enum class ECoverShootType : uint8_t {
    ECST_None = 0,
    ECST_StandingLeft = 1,
    ECST_StandingRight = 2,
    ECST_CrouchingRight = 3,
    ECST_CrouchingLeft = 4,
    ECST_CrouchingFront = 5,
    ECST_MAX = 6,
};

// Enum /Script/GPAIBase.ECoverType (Form=2)
enum class ECoverType : uint8_t {
    ECT_None = 0,
    ECT_Standing = 1,
    ECT_StandingAndCrounching = 2,
    ECT_Crounching = 3,
    ECST_MAX = 4,
};

// Enum /Script/GPAIBase.EGPEnvTestPathTest (Form=1)
enum class EGPEnvTestPathTest : uint8_t {
    PathExist = 0,
    PathCost = 1,
    PathLength = 2,
    PathMinDistFromTheTarget = 3,
};

// Enum /Script/GPAIBase.EGPSpecificBehaviorType (Form=2)
enum class EGPSpecificBehaviorType : uint8_t {
    ENormal = 0,
    EDefensive = 1,
    EDistanceApart = 2,
    EAgressive = 3,
    ECarefully = 4,
    ETestType1 = 5,
    ETestType2 = 6,
    EMAX_Valid = 7,
};

// Enum /Script/GPAIBase.EGPThreatRatingType (Form=2)
enum class EGPThreatRatingType : uint8_t {
    EThreatRateType_Safe = 0,
    EThreatRateType_Danger = 1,
};

// Enum /Script/GPAIBase.EGeneratorIncludeType (Form=2)
enum class EGeneratorIncludeType : uint8_t {
    EPointInclude_RoundDiscreteOnly = 0,
    EPointInclude_CoverOnly = 1,
    EPointInclude_Both = 2,
};

// ScriptStruct /Script/GPAIBase.AICommonNavPointInfo (Size=0x18, Align=0x8)
struct FAICommonNavPointInfo {
    UNZCoverPoint* TargetCover; // 0x0000(0x0008)
    FVector TargetLocation; // 0x0008(0x000C)
    bool bPointValid; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/GPAIBase.AIJobList (Size=0x10, Align=0x8)
struct FAIJobList {
    TArray<UAIJob*> Jobs; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAIBase.AIJobSetting (Size=0x38, Align=0x8)
struct FAIJobSetting {
    EAIJobType JobType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxJobCount; // 0x0004(0x0004)
    int32_t MaxActivedJobCount; // 0x0008(0x0004)
    int32_t MaxAINum; // 0x000C(0x0004)
    float JobWaitTime; // 0x0010(0x0004)
    float JobOverTime; // 0x0014(0x0004)
    bool bAutoProduce; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float ProduceInterval; // 0x001C(0x0004)
    float ProduceIntervalDeviation; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    TSubclassOf<UJobFilterBase> AcquireJobFilterClass; // 0x0028(0x0008)
    float NextProduceTime; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GPAIBase.AINPCCharacterBehavior (Size=0x118, Align=0x8)
struct FAINPCCharacterBehavior {
    TSoftObjectPtr<UBehaviorTree> IdleBht; // 0x0000(0x0028)
    TSoftObjectPtr<UBehaviorTree> MovingBht; // 0x0028(0x0028)
    TSoftObjectPtr<UBehaviorTree> TalkingBht; // 0x0050(0x0028)
    TSoftObjectPtr<UBehaviorTree> PerformBht; // 0x0078(0x0028)
    TSoftObjectPtr<UBehaviorTree> AlertBht; // 0x00A0(0x0028)
    TSoftObjectPtr<UBehaviorTree> FightBht; // 0x00C8(0x0028)
    TSoftObjectPtr<UBehaviorTree> ImpendingDeathBht; // 0x00F0(0x0028)
};

// ScriptStruct /Script/GPAIBase.AINPCOpData (Size=0xC, Align=0x4)
struct FAINPCOpData {
    EAINPCOpType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName OpVal; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPAIBase.AINPCQuestActionCmd (Size=0x18, Align=0x8)
struct FAINPCQuestActionCmd {
    EAINPCExtActionType Action; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FString> Params; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAIBase.AINPCRequireObjectiveVal (Size=0x10, Align=0x8)
struct FAINPCRequireObjectiveVal {
    int64_t ObjectiveID; // 0x0000(0x0008)
    int32_t Val; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAIBase.AINPCQuestAdditionalRow (Size=0xB8, Align=0x8)
struct FAINPCQuestAdditionalRow : public FTableRowBase {
    int64_t QuestId; // 0x0008(0x0008)
    bool IsMainQuest; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName QuestSetTag; // 0x0014(0x0008)
    bool IsLoopQuest; // 0x001C(0x0001)
    bool IsPermanentQuest; // 0x001D(0x0001)
    bool IsHiddenQuest; // 0x001E(0x0001)
    bool IsRevertAcceptOnSettlement; // 0x001F(0x0001)
    bool IsRevertCompleteOnSettlement; // 0x0020(0x0001)
    bool IsRevertOnSettlement; // 0x0021(0x0001)
    bool CheckUnlockOnlyWhenTalk; // 0x0022(0x0001)
    bool IsAutoAcceptQuest; // 0x0023(0x0001)
    bool IsAutoAcceptWhenTalk; // 0x0024(0x0001)
    bool IsRevertAcceptOnTalkEnd; // 0x0025(0x0001)
    bool IsDisableNPCQuestOnComplete; // 0x0026(0x0001)
    uint8_t Pad_01[0x1]; // 0x0027(0x0001)
    float RefreshDayAfterComplete; // 0x0028(0x0004)
    bool IsDailyQuest; // 0x002C(0x0001)
    bool IsWeeklyQuest; // 0x002D(0x0001)
    uint8_t Pad_02[0x2]; // 0x002E(0x0002)
    int32_t RequireLevel; // 0x0030(0x0004)
    int32_t RequireFishingLevel; // 0x0034(0x0004)
    int32_t RequireNextDay; // 0x0038(0x0004)
    bool RequireNextGameInst; // 0x003C(0x0001)
    uint8_t Pad_03[0x3]; // 0x003D(0x0003)
    TArray<FAINPCRequireObjectiveVal> RequireObjectiveVals; // 0x0040(0x0010)
    TArray<FAINPCQuestActionCmd> RequireCustomCondition; // 0x0050(0x0010)
    TArray<FAINPCQuestActionCmd> AcceptRequireCustomCondition; // 0x0060(0x0010)
    int32_t SubmitSource; // 0x0070(0x0004)
    uint8_t Pad_04[0x4]; // 0x0074(0x0004)
    TArray<FAINPCQuestActionCmd> SubmitPreCustomAction; // 0x0078(0x0010)
    FName RewardName; // 0x0088(0x0008)
    int64_t AddObjectiveValOnFinish_ObjectiveID; // 0x0090(0x0008)
    int32_t AddObjectiveValOnFinish_Val; // 0x0098(0x0004)
    uint8_t Pad_05[0x4]; // 0x009C(0x0004)
    TArray<FAINPCQuestActionCmd> SubmitPostCustomAction; // 0x00A0(0x0010)
    bool IsExpired; // 0x00B0(0x0001)
    uint8_t Pad_06[0x7]; // 0x00B1(0x0007)
};

// ScriptStruct /Script/GPAIBase.AINPCRewardRow (Size=0x50, Align=0x8)
struct FAINPCRewardRow : public FTableRowBase {
    int64_t QuestId; // 0x0008(0x0008)
    FName RewardName; // 0x0010(0x0008)
    int64_t ItemId; // 0x0018(0x0008)
    int32_t Count; // 0x0020(0x0004)
    int32_t BindType; // 0x0024(0x0004)
    bool bFallbackToPickup; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float ActionReward; // 0x002C(0x0004)
    FText TipsText; // 0x0030(0x0018)
    float TipsDuration; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/GPAIBase.AINodeMomeryAdress (Size=0x8, Align=0x8)
struct FAINodeMomeryAdress {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPAIBase.AIPathFindingResult (Size=0x28, Align=0x8)
struct FAIPathFindingResult {
    bool PathSuccess; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector EndPosition; // 0x0004(0x000C)
    float FinalScore; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FVector> PathNode; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPAIBase.AISightExEvent (Size=0x18, Align=0x8)
struct FAISightExEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    AActor* SeenActor; // 0x0008(0x0008)
    AActor* Observer; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPAIBase.AIThreatArea (Size=0x2C, Align=0x4)
struct FAIThreatArea {
    EAIThreatAreaType ThreatAreaType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector AreaCenter; // 0x0004(0x000C)
    float AreaRadiusSq; // 0x0010(0x0004)
    float AreaHeight; // 0x0014(0x0004)
    float Duration; // 0x0018(0x0004)
    float StartTime; // 0x001C(0x0004)
    float ThreatScore; // 0x0020(0x0004)
    TWeakObjectPtr<AActor> RelatedActor; // 0x0024(0x0008)
};

// ScriptStruct /Script/GPAIBase.AIThreatConfig (Size=0x40, Align=0x8)
struct FAIThreatConfig : public FTableRowBase {
    EGPSpecificBehaviorType BehaviorType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ThreatDecreaseDistance; // 0x000C(0x0004)
    float ThreatDecrease_Default; // 0x0010(0x0004)
    float ThreatDecrease_EyeSight; // 0x0014(0x0004)
    float ThreatDecrease_Hurt; // 0x0018(0x0004)
    float ThreatDecrease_HearSound; // 0x001C(0x0004)
    float ThreatDecrease_AirHit; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    UCurveFloat* EyeSightDistCurve; // 0x0028(0x0008)
    UCurveFloat* EyeSightDirectionCurve; // 0x0030(0x0008)
    UCurveFloat* HearingDistCurve; // 0x0038(0x0008)
};

// ScriptStruct /Script/GPAIBase.AIThreatEvent (Size=0x20, Align=0x4)
struct FAIThreatEvent {
    EAIThreatType ThreatType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ThreatBeginTime; // 0x0004(0x0004)
    float CurrentThreatValue; // 0x0008(0x0004)
    float ThreatValue_Base; // 0x000C(0x0004)
    float ThreatValue_DynamicDistPart; // 0x0010(0x0004)
    float ThreatValue_DynamicDirectionPart; // 0x0014(0x0004)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPAIBase.AttractionPerceptionFactor (Size=0x8, Align=0x4)
struct FAttractionPerceptionFactor {
    float RadiusScaler; // 0x0000(0x0004)
    float AngleScaler; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPAIBase.BlackboardDataFrame (Size=0x40, Align=0x8)
struct FBlackboardDataFrame {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UBlackboardData* BlackboardAsset; // 0x0008(0x0008)
    uint8_t Pad_01[0x20]; // 0x0010(0x0020)
    TArray<UBlackboardKeyType*> KeyInstances; // 0x0030(0x0010)
};

// ScriptStruct /Script/GPAIBase.CharacterThreatRecord (Size=0x60, Align=0x8)
struct FCharacterThreatRecord {
    TWeakObjectPtr<ACharacter> RelatedCharacter; // 0x0000(0x0008)
    TArray<FAIThreatEvent> ScalableThreatEvents; // 0x0008(0x0010)
    TArray<FAIThreatEvent> ThreatEvents; // 0x0018(0x0010)
    float CurrentThreatValue; // 0x0028(0x0004)
    float CurrentSightThreatValue; // 0x002C(0x0004)
    float CurrentHurtThreatValue; // 0x0030(0x0004)
    float CurrentHearingThreatValue; // 0x0034(0x0004)
    FVector LastHeardLocation; // 0x0038(0x000C)
    uint8_t Pad_00[0x1C]; // 0x0044(0x001C)
};

// ScriptStruct /Script/GPAIBase.CoverPointAnimInfo (Size=0x10, Align=0x8)
struct FCoverPointAnimInfo {
    UAnimMontage* EnterMontage; // 0x0000(0x0008)
    int32_t DistanceQuared; // 0x0008(0x0004)
    int32_t DistanceTolerance; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAIBase.CoverShootAnimInfo (Size=0x18, Align=0x8)
struct FCoverShootAnimInfo {
    UAnimMontage* StartCoverShootMontage; // 0x0000(0x0008)
    float StartCoverShootDelay; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UAnimMontage* EndCoverShootMontage; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPAIBase.ExclusionDesc (Size=0x20, Align=0x8)
struct FExclusionDesc {
    FString MustLoadLevel; // 0x0000(0x0010)
    TArray<FString> Exclusionlevel; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPAIBase.ExclusionTag (Size=0x18, Align=0x8)
struct FExclusionTag {
    int32_t TagId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FExclusionDesc> ExclusionDetail; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAIBase.GPAICoverAnimMontageTable (Size=0x78, Align=0x8)
struct FGPAICoverAnimMontageTable : public FTableRowBase {
    TArray<FCoverPointAnimInfo> Fwd_EnterCoverAnimList; // 0x0008(0x0010)
    TArray<FCoverPointAnimInfo> FL_EnterCoverAnimList; // 0x0018(0x0010)
    TArray<FCoverPointAnimInfo> FR_EnterCoverAnimList; // 0x0028(0x0010)
    TArray<FCoverPointAnimInfo> LT_EnterCoverAnimList; // 0x0038(0x0010)
    TArray<FCoverPointAnimInfo> RT_EnterCoverAnimList; // 0x0048(0x0010)
    TArray<FCoverPointAnimInfo> BL_EnterCoverAnimList; // 0x0058(0x0010)
    TArray<FCoverPointAnimInfo> BR_EnterCoverAnimList; // 0x0068(0x0010)
};

// ScriptStruct /Script/GPAIBase.GPAICoverShootAnimTable (Size=0x98, Align=0x8)
struct FGPAICoverShootAnimTable : public FTableRowBase {
    FCoverShootAnimInfo CrouchRight_ToFire; // 0x0008(0x0018)
    FCoverShootAnimInfo CrouchLeft_ToFire; // 0x0020(0x0018)
    FCoverShootAnimInfo CrouchRight_ToUpFire; // 0x0038(0x0018)
    FCoverShootAnimInfo CrouchLeft_ToUpFire; // 0x0050(0x0018)
    FCoverShootAnimInfo StandRight_ToFire; // 0x0068(0x0018)
    FCoverShootAnimInfo StandLeft_ToFire; // 0x0080(0x0018)
};

// ScriptStruct /Script/GPAIBase.GPAIMontageMapping (Size=0x20, Align=0x8)
struct FGPAIMontageMapping {
    FSoftObjectPath Montage; // 0x0000(0x0018)
    int32_t SpecKey; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPAIBase.GPBehaviorFactor (Size=0x8, Align=0x4)
struct FGPBehaviorFactor {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPAIBase.GPSpecificBehaviorTreeSetting (Size=0x10, Align=0x8)
struct FGPSpecificBehaviorTreeSetting {
    EGPSpecificBehaviorType TypeSetting; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UBehaviorTree* BehaviorAsset; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAIBase.NZCoverPointInfo (Size=0x60, Align=0x8)
struct FNZCoverPointInfo {
    FVector Location; // 0x0000(0x000C)
    FVector _DirectionToWall; // 0x000C(0x000C)
    FRotator RotatorXToWall; // 0x0018(0x000C)
    bool bLeftCoverStanding; // 0x0024(0x0001)
    bool bRightCoverStanding; // 0x0025(0x0001)
    bool bLeftCoverCrouched; // 0x0026(0x0001)
    bool bRightCoverCrouched; // 0x0027(0x0001)
    bool bFrontCoverCrouched; // 0x0028(0x0001)
    ECoverType CoverType; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    TSoftObjectPtr<AActor> CoverActor; // 0x0030(0x0028)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/GPAIBase.VisionConeConfig (Size=0x38, Align=0x8)
struct FVisionConeConfig {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float VisionConeRadius; // 0x0008(0x0004)
    float VisionConeHalfAngle; // 0x000C(0x0004)
    float VisionConeHeight; // 0x0010(0x0004)
    float DelayDetectTime; // 0x0014(0x0004)
    float VisibleRate; // 0x0018(0x0004)
    FColor DebugConeColor; // 0x001C(0x0004)
    uint8_t Pad_01[0x18]; // 0x0020(0x0018)
};

} // namespace SDK
