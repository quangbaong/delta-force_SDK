#pragma once
// Package: /Script/AIModule
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UAIDataProvider;
class UAISense;
class UBTCompositeNode;
class UBTDecorator;
class UBTTaskNode;
class UBehaviorTree;
class UBlackboardKeyType;
class UEnvQuery;
class UEnvQueryContext;
class UEnvQueryItemType;
class UNavigationQueryFilter;
class UObject;
class UPawnAction;
class UWorld;
struct FVector;
enum class ECollisionChannel : uint8_t;
enum class ETraceTypeQuery : uint8_t;

// Enum /Script/AIModule.EAILockSource (Form=1)
enum class EAILockSource : uint8_t {
    Animation = 0,
    Logic = 1,
    Script = 2,
    Gameplay = 3,
    MAX = 4,
};

// Enum /Script/AIModule.EAIOptionFlag (Form=1)
enum class EAIOptionFlag : uint8_t {
    Default = 0,
    Enable = 1,
    Disable = 2,
    MAX = 3,
};

// Enum /Script/AIModule.EAIParamType (Form=2)
enum class EAIParamType : uint8_t {
    Float = 0,
    Int = 1,
    Bool = 2,
    MAX = 3,
};

// Enum /Script/AIModule.EAIRequestPriority (Form=1)
enum class EAIRequestPriority : uint8_t {
    SoftScript = 0,
    Logic = 1,
    HardScript = 2,
    Reaction = 3,
    Ultimate = 4,
    MAX = 5,
};

// Enum /Script/AIModule.EAISenseNotifyType (Form=2)
enum class EAISenseNotifyType : uint8_t {
    OnEveryPerception = 0,
    OnPerceptionChange = 1,
};

// Enum /Script/AIModule.EAITaskPriority (Form=2)
enum class EAITaskPriority : uint8_t {
    Lowest = 0,
    Low = 64,
    AutonomousAI = 127,
    High = 192,
    Ultimate = 254,
};

// Enum /Script/AIModule.EArithmeticKeyOperation (Form=1)
enum class EArithmeticKeyOperation : uint8_t {
    Equal = 0,
    NotEqual = 1,
    Less = 2,
    LessOrEqual = 3,
    Greater = 4,
    GreaterOrEqual = 5,
};

// Enum /Script/AIModule.EBTBlackboardRestart (Form=1)
enum class EBTBlackboardRestart : uint8_t {
    ValueChange = 0,
    ResultChange = 1,
};

// Enum /Script/AIModule.EBTChildIndex (Form=2)
enum class EBTChildIndex : uint8_t {
    FirstNode = 0,
    TaskNode = 1,
};

// Enum /Script/AIModule.EBTDecoratorLogic (Form=1)
enum class EBTDecoratorLogic : uint8_t {
    Invalid = 0,
    Test = 1,
    And = 2,
    Or = 3,
    Not = 4,
};

// Enum /Script/AIModule.EBTFlowAbortMode (Form=1)
enum class EBTFlowAbortMode : uint8_t {
    None = 0,
    LowerPriority = 1,
    Self = 2,
    Both = 3,
};

// Enum /Script/AIModule.EBTNodeResult (Form=1)
enum class EBTNodeResult : uint8_t {
    Succeeded = 0,
    Failed = 1,
    Aborted = 2,
    InProgress = 3,
};

// Enum /Script/AIModule.EBTParallelMode (Form=1)
enum class EBTParallelMode : uint8_t {
    AbortBackground = 0,
    WaitForBackground = 1,
};

// Enum /Script/AIModule.EBasicKeyOperation (Form=1)
enum class EBasicKeyOperation : uint8_t {
    Set = 0,
    NotSet = 1,
};

// Enum /Script/AIModule.EBlackBoardEntryComparison (Form=1)
enum class EBlackBoardEntryComparison : uint8_t {
    Equal = 0,
    NotEqual = 1,
};

// Enum /Script/AIModule.EEQSNormalizationType (Form=2)
enum class EEQSNormalizationType : uint8_t {
    Absolute = 0,
    RelativeToScores = 1,
};

// Enum /Script/AIModule.EEnvDirection (Form=1)
enum class EEnvDirection : uint8_t {
    TwoPoints = 0,
    Rotation = 1,
};

// Enum /Script/AIModule.EEnvOverlapShape (Form=1)
enum class EEnvOverlapShape : uint8_t {
    Box = 0,
    Sphere = 1,
    Capsule = 2,
};

// Enum /Script/AIModule.EEnvQueryHightlightMode (Form=2)
enum class EEnvQueryHightlightMode : uint8_t {
    All = 0,
    Best5Pct = 1,
    Best25Pct = 2,
};

// Enum /Script/AIModule.EEnvQueryParam (Form=1)
enum class EEnvQueryParam : uint8_t {
    Float = 0,
    Int = 1,
    Bool = 2,
};

// Enum /Script/AIModule.EEnvQueryRunMode (Form=1)
enum class EEnvQueryRunMode : uint8_t {
    SingleResult = 0,
    RandomBest5Pct = 1,
    RandomBest25Pct = 2,
    AllMatching = 3,
};

// Enum /Script/AIModule.EEnvQueryStatus (Form=1)
enum class EEnvQueryStatus : uint8_t {
    Processing = 0,
    Success = 1,
    Failed = 2,
    Aborted = 3,
    OwnerLost = 4,
    MissingParam = 5,
};

// Enum /Script/AIModule.EEnvQueryTestClamping (Form=1)
enum class EEnvQueryTestClamping : uint8_t {
    None = 0,
    SpecifiedValue = 1,
    FilterThreshold = 2,
};

// Enum /Script/AIModule.EEnvQueryTrace (Form=1)
enum class EEnvQueryTrace : uint8_t {
    None = 0,
    Navigation = 1,
    Geometry = 2,
    NavigationOverLedges = 3,
};

// Enum /Script/AIModule.EEnvTestCost (Form=1)
enum class EEnvTestCost : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
};

// Enum /Script/AIModule.EEnvTestDistance (Form=1)
enum class EEnvTestDistance : uint8_t {
    Distance3D = 0,
    Distance2D = 1,
    DistanceZ = 2,
    DistanceAbsoluteZ = 3,
};

// Enum /Script/AIModule.EEnvTestDot (Form=2)
enum class EEnvTestDot : uint8_t {
    Dot3D = 0,
    Dot2D = 1,
};

// Enum /Script/AIModule.EEnvTestFilterOperator (Form=1)
enum class EEnvTestFilterOperator : uint8_t {
    AllPass = 0,
    AnyPass = 1,
};

// Enum /Script/AIModule.EEnvTestFilterType (Form=1)
enum class EEnvTestFilterType : uint8_t {
    Minimum = 0,
    Maximum = 1,
    Range = 2,
    Match = 3,
};

// Enum /Script/AIModule.EEnvTestPathfinding (Form=1)
enum class EEnvTestPathfinding : uint8_t {
    PathExist = 0,
    PathCost = 1,
    PathLength = 2,
};

// Enum /Script/AIModule.EEnvTestPurpose (Form=1)
enum class EEnvTestPurpose : uint8_t {
    Filter = 0,
    Score = 1,
    FilterAndScore = 2,
};

// Enum /Script/AIModule.EEnvTestScoreEquation (Form=1)
enum class EEnvTestScoreEquation : uint8_t {
    Linear = 0,
    Square = 1,
    InverseLinear = 2,
    SquareRoot = 3,
    Constant = 4,
};

// Enum /Script/AIModule.EEnvTestScoreOperator (Form=1)
enum class EEnvTestScoreOperator : uint8_t {
    AverageScore = 0,
    MinScore = 1,
    MaxScore = 2,
    Multiply = 3,
};

// Enum /Script/AIModule.EEnvTestWeight (Form=1)
enum class EEnvTestWeight : uint8_t {
    None = 0,
    Square = 1,
    Inverse = 2,
    Unused = 3,
    Constant = 4,
    Skip = 5,
};

// Enum /Script/AIModule.EEnvTraceShape (Form=1)
enum class EEnvTraceShape : uint8_t {
    Line = 0,
    Box = 1,
    Sphere = 2,
    Capsule = 3,
};

// Enum /Script/AIModule.EGenericAICheck (Form=2)
enum class EGenericAICheck : uint8_t {
    Less = 0,
    LessOrEqual = 1,
    Equal = 2,
    NotEqual = 3,
    GreaterOrEqual = 4,
    Greater = 5,
    IsTrue = 6,
    MAX = 7,
};

// Enum /Script/AIModule.EPathExistanceQueryType (Form=1)
enum class EPathExistanceQueryType : uint8_t {
    NavmeshRaycast2D = 0,
    HierarchicalQuery = 1,
    RegularPathFinding = 2,
};

// Enum /Script/AIModule.EPathFollowingAction (Form=1)
enum class EPathFollowingAction : uint8_t {
    Error = 0,
    NoMove = 1,
    DirectMove = 2,
    PartialPath = 3,
    PathToGoal = 4,
};

// Enum /Script/AIModule.EPathFollowingRequestResult (Form=1)
enum class EPathFollowingRequestResult : uint8_t {
    Failed = 0,
    AlreadyAtGoal = 1,
    RequestSuccessful = 2,
};

// Enum /Script/AIModule.EPathFollowingResult (Form=1)
enum class EPathFollowingResult : uint8_t {
    Success = 0,
    Blocked = 1,
    OffPath = 2,
    Aborted = 3,
    Skipped_DEPRECATED = 4,
    Invalid = 5,
};

// Enum /Script/AIModule.EPathFollowingStatus (Form=1)
enum class EPathFollowingStatus : uint8_t {
    Idle = 0,
    Waiting = 1,
    Paused = 2,
    Moving = 3,
};

// Enum /Script/AIModule.EPawnActionAbortState (Form=1)
enum class EPawnActionAbortState : uint8_t {
    NeverStarted = 0,
    NotBeingAborted = 1,
    MarkPendingAbort = 2,
    LatentAbortInProgress = 3,
    AbortDone = 4,
    MAX = 5,
};

// Enum /Script/AIModule.EPawnActionEventType (Form=1)
enum class EPawnActionEventType : uint8_t {
    Invalid = 0,
    FailedToStart = 1,
    InstantAbort = 2,
    FinishedAborting = 3,
    FinishedExecution = 4,
    Push = 5,
};

// Enum /Script/AIModule.EPawnActionFailHandling (Form=1)
enum class EPawnActionFailHandling : uint8_t {
    RequireSuccess = 0,
    IgnoreFailure = 1,
};

// Enum /Script/AIModule.EPawnActionMoveMode (Form=1)
enum class EPawnActionMoveMode : uint8_t {
    UsePathfinding = 0,
    StraightLine = 1,
};

// Enum /Script/AIModule.EPawnActionResult (Form=1)
enum class EPawnActionResult : uint8_t {
    NotStarted = 0,
    InProgress = 1,
    Success = 2,
    Failed = 3,
    Aborted = 4,
};

// Enum /Script/AIModule.EPawnSubActionTriggeringPolicy (Form=1)
enum class EPawnSubActionTriggeringPolicy : uint8_t {
    CopyBeforeTriggering = 0,
    ReuseInstances = 1,
};

// Enum /Script/AIModule.EPointOnCircleSpacingMethod (Form=2)
enum class EPointOnCircleSpacingMethod : uint8_t {
    BySpaceBetween = 0,
    ByNumberOfPoints = 1,
};

// Enum /Script/AIModule.ETeamAttitude (Form=1)
enum class ETeamAttitude : uint8_t {
    Friendly = 0,
    Neutral = 1,
    Hostile = 2,
};

// Enum /Script/AIModule.ETextKeyOperation (Form=1)
enum class ETextKeyOperation : uint8_t {
    Equal = 0,
    NotEqual = 1,
    Contain = 2,
    NotContain = 3,
};

// Enum /Script/AIModule.FAIDistanceType (Form=2)
enum class FAIDistanceType : uint8_t {
    Distance3D = 0,
    Distance2D = 1,
    DistanceZ = 2,
    MAX = 3,
};

// ScriptStruct /Script/AIModule.AIDamageEvent (Size=0x30, Align=0x8)
struct FAIDamageEvent {
    float Amount; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FVector HitLocation; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    AActor* DamagedActor; // 0x0020(0x0008)
    AActor* Instigator; // 0x0028(0x0008)
};

// ScriptStruct /Script/AIModule.AIDataProviderValue (Size=0x20, Align=0x8)
struct FAIDataProviderValue {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    UAIDataProvider* DataBinding; // 0x0010(0x0008)
    FName DataField; // 0x0018(0x0008)
};

// ScriptStruct /Script/AIModule.AIDataProviderTypedValue (Size=0x30, Align=0x8)
struct FAIDataProviderTypedValue : public FAIDataProviderValue {
    TSubclassOf<UObject> PropertyType; // 0x0020(0x0008)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/AIModule.AIDataProviderBoolValue (Size=0x38, Align=0x8)
struct FAIDataProviderBoolValue : public FAIDataProviderTypedValue {
    bool DefaultValue; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/AIModule.AIDataProviderFloatValue (Size=0x38, Align=0x8)
struct FAIDataProviderFloatValue : public FAIDataProviderTypedValue {
    float DefaultValue; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/AIModule.AIDataProviderIntValue (Size=0x38, Align=0x8)
struct FAIDataProviderIntValue : public FAIDataProviderTypedValue {
    int32_t DefaultValue; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/AIModule.AIDataProviderStructValue (Size=0x30, Align=0x8)
struct FAIDataProviderStructValue : public FAIDataProviderValue {
    uint8_t Pad_00[0x10]; // 0x0020(0x0010)
};

// ScriptStruct /Script/AIModule.BlackboardKeySelector (Size=0x28, Align=0x8)
struct FBlackboardKeySelector {
    TArray<UBlackboardKeyType*> AllowedTypes; // 0x0000(0x0010)
    FName SelectedKeyName; // 0x0010(0x0008)
    TSubclassOf<UBlackboardKeyType> SelectedKeyType; // 0x0018(0x0008)
    uint8_t SelectedKeyID; // 0x0020(0x0001)
    uint8_t bNoneIsAllowedValue : 1; // 0x0021 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
};

// ScriptStruct /Script/AIModule.AIDynamicParam (Size=0x38, Align=0x8)
struct FAIDynamicParam {
    FName ParamName; // 0x0000(0x0008)
    EAIParamType ParamType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Value; // 0x000C(0x0004)
    FBlackboardKeySelector BBKey; // 0x0010(0x0028)
};

// ScriptStruct /Script/AIModule.AIMoveRequest (Size=0x40, Align=0x8)
struct FAIMoveRequest {
    AActor* GoalActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x38]; // 0x0008(0x0038)
};

// ScriptStruct /Script/AIModule.AINoiseEvent (Size=0x30, Align=0x8)
struct FAINoiseEvent {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    FVector NoiseLocation; // 0x0004(0x000C)
    float Loudness; // 0x0010(0x0004)
    float MaxRange; // 0x0014(0x0004)
    AActor* Instigator; // 0x0018(0x0008)
    FName Tag; // 0x0020(0x0008)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/AIModule.AIPredictionEvent (Size=0x18, Align=0x8)
struct FAIPredictionEvent {
    AActor* Requestor; // 0x0000(0x0008)
    AActor* PredictedActor; // 0x0008(0x0008)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/AIModule.AIRequestID (Size=0x4, Align=0x4)
struct FAIRequestID {
    uint32_t RequestID; // 0x0000(0x0004)
};

// ScriptStruct /Script/AIModule.AISenseAffiliationFilter (Size=0x4, Align=0x4)
struct FAISenseAffiliationFilter {
    uint8_t bDetectEnemies : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bDetectNeutrals : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bDetectFriendlies : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/AIModule.AISightEvent (Size=0x18, Align=0x8)
struct FAISightEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    AActor* SeenActor; // 0x0008(0x0008)
    AActor* Observer; // 0x0010(0x0008)
};

// ScriptStruct /Script/AIModule.AIStimulus (Size=0x3C, Align=0x4)
struct FAIStimulus {
    float Age; // 0x0000(0x0004)
    float ExpirationAge; // 0x0004(0x0004)
    float Strength; // 0x0008(0x0004)
    FVector StimulusLocation; // 0x000C(0x000C)
    FVector ReceiverLocation; // 0x0018(0x000C)
    FName Tag; // 0x0024(0x0008)
    uint8_t Pad_00[0xC]; // 0x002C(0x000C)
    uint8_t bSuccessfullySensed : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
};

// ScriptStruct /Script/AIModule.AITeamStimulusEvent (Size=0x38, Align=0x8)
struct FAITeamStimulusEvent {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
    AActor* Broadcaster; // 0x0028(0x0008)
    AActor* Enemy; // 0x0030(0x0008)
};

// ScriptStruct /Script/AIModule.AITouchEvent (Size=0x20, Align=0x8)
struct FAITouchEvent {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    AActor* TouchReceiver; // 0x0010(0x0008)
    AActor* OtherActor; // 0x0018(0x0008)
};

// ScriptStruct /Script/AIModule.ActorPerceptionBlueprintInfo (Size=0x20, Align=0x8)
struct FActorPerceptionBlueprintInfo {
    AActor* Target; // 0x0000(0x0008)
    TArray<FAIStimulus> LastSensedStimuli; // 0x0008(0x0010)
    uint8_t bIsHostile : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/AIModule.BTDecoratorLogic (Size=0x4, Align=0x2)
struct FBTDecoratorLogic {
    TEnumAsByte<EBTDecoratorLogic> Operation; // 0x0000(0x0001)
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
    uint16_t Number; // 0x0002(0x0002)
};

// ScriptStruct /Script/AIModule.BTCompositeChild (Size=0x30, Align=0x8)
struct FBTCompositeChild {
    UBTCompositeNode* ChildComposite; // 0x0000(0x0008)
    UBTTaskNode* ChildTask; // 0x0008(0x0008)
    TArray<UBTDecorator*> Decorators; // 0x0010(0x0010)
    TArray<FBTDecoratorLogic> DecoratorOps; // 0x0020(0x0010)
};

// ScriptStruct /Script/AIModule.BehaviorTreeTemplateInfo (Size=0x18, Align=0x8)
struct FBehaviorTreeTemplateInfo {
    UBehaviorTree* Asset; // 0x0000(0x0008)
    UBTCompositeNode* Template; // 0x0008(0x0008)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/AIModule.BlackboardEntry (Size=0x18, Align=0x8)
struct FBlackboardEntry {
    FName EntryName; // 0x0000(0x0008)
    UBlackboardKeyType* KeyType; // 0x0008(0x0008)
    uint8_t bInstanceSynced : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/AIModule.CrowdAvoidanceConfig (Size=0x1C, Align=0x4)
struct FCrowdAvoidanceConfig {
    float VelocityBias; // 0x0000(0x0004)
    float DesiredVelocityWeight; // 0x0004(0x0004)
    float CurrentVelocityWeight; // 0x0008(0x0004)
    float SideBiasWeight; // 0x000C(0x0004)
    float ImpactTimeWeight; // 0x0010(0x0004)
    float ImpactTimeRange; // 0x0014(0x0004)
    uint8_t CustomPatternIdx; // 0x0018(0x0001)
    uint8_t AdaptiveDivisions; // 0x0019(0x0001)
    uint8_t AdaptiveRings; // 0x001A(0x0001)
    uint8_t AdaptiveDepth; // 0x001B(0x0001)
};

// ScriptStruct /Script/AIModule.CrowdAvoidanceSamplingPattern (Size=0x20, Align=0x8)
struct FCrowdAvoidanceSamplingPattern {
    TArray<float> Angles; // 0x0000(0x0010)
    TArray<float> Radii; // 0x0010(0x0010)
};

// ScriptStruct /Script/AIModule.EQSParametrizedQueryExecutionRequest (Size=0x48, Align=0x8)
struct FEQSParametrizedQueryExecutionRequest {
    UEnvQuery* QueryTemplate; // 0x0000(0x0008)
    TArray<FAIDynamicParam> QueryConfig; // 0x0008(0x0010)
    FBlackboardKeySelector EQSQueryBlackboardKey; // 0x0018(0x0028)
    TEnumAsByte<EEnvQueryRunMode> RunMode; // 0x0040(0x0001)
    uint8_t bUseBBKeyForQueryTemplate : 1; // 0x0041 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x0042(0x0006)
};

// ScriptStruct /Script/AIModule.EnvDirection (Size=0x20, Align=0x8)
struct FEnvDirection {
    TSubclassOf<UEnvQueryContext> LineFrom; // 0x0000(0x0008)
    TSubclassOf<UEnvQueryContext> LineTo; // 0x0008(0x0008)
    TSubclassOf<UEnvQueryContext> Rotation; // 0x0010(0x0008)
    TEnumAsByte<EEnvDirection> DirMode; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/AIModule.EnvNamedValue (Size=0x10, Align=0x4)
struct FEnvNamedValue {
    FName ParamName; // 0x0000(0x0008)
    EAIParamType ParamType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Value; // 0x000C(0x0004)
};

// ScriptStruct /Script/AIModule.EnvOverlapData (Size=0x1C, Align=0x4)
struct FEnvOverlapData {
    float ExtentX; // 0x0000(0x0004)
    float ExtentY; // 0x0004(0x0004)
    float ExtentZ; // 0x0008(0x0004)
    FVector ShapeOffset; // 0x000C(0x000C)
    TEnumAsByte<ECollisionChannel> OverlapChannel; // 0x0018(0x0001)
    TEnumAsByte<EEnvOverlapShape> OverlapShape; // 0x0019(0x0001)
    uint8_t bOnlyBlockingHits : 1; // 0x001A (bit 0, mask 0x01)
    uint8_t bOverlapComplex : 1; // 0x001A (bit 1, mask 0x02)
    uint8_t bSkipOverlapQuerier : 1; // 0x001A (bit 2, mask 0x04)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
};

// ScriptStruct /Script/AIModule.EnvQueryInstanceCache (Size=0x178, Align=0x8)
struct FEnvQueryInstanceCache {
    UEnvQuery* Template; // 0x0000(0x0008)
    uint8_t Pad_00[0x170]; // 0x0008(0x0170)
};

// ScriptStruct /Script/AIModule.EnvQueryRequest (Size=0x68, Align=0x8)
struct FEnvQueryRequest {
    UEnvQuery* QueryTemplate; // 0x0000(0x0008)
    UObject* Owner; // 0x0008(0x0008)
    UWorld* World; // 0x0010(0x0008)
    uint8_t Pad_00[0x50]; // 0x0018(0x0050)
};

// ScriptStruct /Script/AIModule.EnvQueryResult (Size=0x40, Align=0x8)
struct FEnvQueryResult {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TSubclassOf<UEnvQueryItemType> ItemType; // 0x0010(0x0008)
    uint8_t Pad_01[0x14]; // 0x0018(0x0014)
    int32_t OptionIndex; // 0x002C(0x0004)
    int32_t QueryID; // 0x0030(0x0004)
    uint8_t Pad_02[0xC]; // 0x0034(0x000C)
};

// ScriptStruct /Script/AIModule.EnvTraceData (Size=0x30, Align=0x8)
struct FEnvTraceData {
    int32_t VersionNum; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSubclassOf<UNavigationQueryFilter> NavigationFilter; // 0x0008(0x0008)
    float ProjectDown; // 0x0010(0x0004)
    float ProjectUp; // 0x0014(0x0004)
    float ExtentX; // 0x0018(0x0004)
    float ExtentY; // 0x001C(0x0004)
    float ExtentZ; // 0x0020(0x0004)
    float PostProjectionVerticalOffset; // 0x0024(0x0004)
    TEnumAsByte<ETraceTypeQuery> TraceChannel; // 0x0028(0x0001)
    TEnumAsByte<ECollisionChannel> SerializedChannel; // 0x0029(0x0001)
    TEnumAsByte<EEnvTraceShape> TraceShape; // 0x002A(0x0001)
    TEnumAsByte<EEnvQueryTrace> TraceMode; // 0x002B(0x0001)
    uint8_t bTraceComplex : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t bOnlyBlockingHits : 1; // 0x002C (bit 1, mask 0x02)
    uint8_t bCanTraceOnNavMesh : 1; // 0x002C (bit 2, mask 0x04)
    uint8_t bCanTraceOnGeometry : 1; // 0x002C (bit 3, mask 0x08)
    uint8_t bCanDisableTrace : 1; // 0x002C (bit 4, mask 0x10)
    uint8_t bCanProjectDown : 1; // 0x002C (bit 5, mask 0x20)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/AIModule.GenericTeamId (Size=0x1, Align=0x1)
struct FGenericTeamId {
    uint8_t TeamID; // 0x0000(0x0001)
};

// ScriptStruct /Script/AIModule.IntervalCountdown (Size=0x8, Align=0x4)
struct FIntervalCountdown {
    float Interval; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
};

// ScriptStruct /Script/AIModule.PawnActionEvent (Size=0x18, Align=0x8)
struct FPawnActionEvent {
    UPawnAction* Action; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/AIModule.PawnActionStack (Size=0x8, Align=0x8)
struct FPawnActionStack {
    UPawnAction* TopAction; // 0x0000(0x0008)
};

// ScriptStruct /Script/AIModule.SenseIDToClassMapping (Size=0x30, Align=0x8)
struct FSenseIDToClassMapping {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<TSubclassOf<UAISense>> RegisteredSenseTypes; // 0x0010(0x0010)
    TArray<UAISense*> Senses; // 0x0020(0x0010)
};

} // namespace SDK
