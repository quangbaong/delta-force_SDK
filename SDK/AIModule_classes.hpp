#pragma once
// Package: /Script/AIModule
#include "BasicTypes.hpp"
#include "AIModule_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class AController;
class ANavigationData;
class APawn;
class AVolume;
class UAISystemBase;
class UActorComponent;
class UAnimInstance;
class UAnimationAsset;
class UBlueprintFunctionLibrary;
class UCharacterMovementComponent;
class UCrowdManagerBase;
class UDataAsset;
class UGameplayTask;
class UGameplayTaskResource;
class UGameplayTasksComponent;
class UInterface;
class UNavLinkCustomComponent;
class UNavMovementComponent;
class UNavigationPath;
class UNavigationQueryFilter;
class UObject;
class UPrimitiveComponent;
class USkeletalMeshComponent;
class USoundCue;
class UUserDefinedStruct;
struct FAIDamageEvent;
struct FAIDataProviderBoolValue;
struct FAIDataProviderFloatValue;
struct FAIDataProviderIntValue;
struct FAIDynamicParam;
struct FAIMoveRequest;
struct FAINoiseEvent;
struct FAIPredictionEvent;
struct FAIRequestID;
struct FAISenseAffiliationFilter;
struct FAIStimulus;
struct FAITeamStimulusEvent;
struct FAITouchEvent;
struct FActorPerceptionBlueprintInfo;
struct FBTCompositeChild;
struct FBTDecoratorLogic;
struct FBehaviorTreeTemplateInfo;
struct FBlackboardEntry;
struct FBlackboardKeySelector;
struct FColor;
struct FCrowdAvoidanceConfig;
struct FCrowdAvoidanceSamplingPattern;
struct FEQSParametrizedQueryExecutionRequest;
struct FEnvDirection;
struct FEnvNamedValue;
struct FEnvOverlapData;
struct FEnvQueryInstanceCache;
struct FEnvTraceData;
struct FGameplayResourceSet;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGameplayTagQuery;
struct FHitResult;
struct FIntervalCountdown;
struct FNavAgentProperties;
struct FNavigationLink;
struct FNavigationSegmentLink;
struct FPawnActionEvent;
struct FPawnActionStack;
struct FRotator;
struct FSenseIDToClassMapping;
struct FSoftClassPath;
struct FVector;
enum class EAIOptionFlag : uint8_t;
enum class EAIRequestPriority : uint8_t;
enum class EAISenseNotifyType : uint8_t;
enum class EBTBlackboardRestart : uint8_t;
enum class EBTFlowAbortMode : uint8_t;
enum class EBTNodeResult : uint8_t;
enum class EBTParallelMode : uint8_t;
enum class EBlackBoardEntryComparison : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EEQSNormalizationType : uint8_t;
enum class EEndPlayReason : uint8_t;
enum class EEnvQueryHightlightMode : uint8_t;
enum class EEnvQueryRunMode : uint8_t;
enum class EEnvQueryStatus : uint8_t;
enum class EEnvQueryTestClamping : uint8_t;
enum class EEnvTestDistance : uint8_t;
enum class EEnvTestDot : uint8_t;
enum class EEnvTestFilterOperator : uint8_t;
enum class EEnvTestFilterType : uint8_t;
enum class EEnvTestPathfinding : uint8_t;
enum class EEnvTestPurpose : uint8_t;
enum class EEnvTestScoreEquation : uint8_t;
enum class EEnvTestScoreOperator : uint8_t;
enum class EGameplayContainerMatchType : uint8_t;
enum class EPathExistanceQueryType : uint8_t;
enum class EPathFollowingAction : uint8_t;
enum class EPathFollowingRequestResult : uint8_t;
enum class EPathFollowingResult : uint8_t;
enum class EPathFollowingStatus : uint8_t;
enum class EPawnActionAbortState : uint8_t;
enum class EPawnActionFailHandling : uint8_t;
enum class EPawnActionResult : uint8_t;
enum class EPointOnCircleSpacingMethod : uint8_t;
enum class FAIDistanceType : uint8_t;

// Class /Script/AIModule.AIAsyncTaskBlueprintProxy (Size=0x68, Align=0x8, Flags=0x008800A0, StaticClass=0x1281504C)
class UAIAsyncTaskBlueprintProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFail; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnMoveCompleted(FAIRequestID RequestID, TEnumAsByte<EPathFollowingResult> MovementResult); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132937BC
};

// Class /Script/AIModule.AIBlueprintHelperLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B5490)
class UAIBlueprintHelperLibrary : public UBlueprintFunctionLibrary {
public:

    UAIAsyncTaskBlueprintProxy* CreateMoveToProxyObject(UObject* WorldContextObject, APawn* Pawn, FVector Destination, AActor* TargetActor, float AcceptanceRadius, bool bStopOnOverlap); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x132937FC
    AAIController* GetAIController(AActor* ControlledActor); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1329383C
    UBlackboardComponent* GetBlackboard(AActor* Target); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1329387C
    UNavigationPath* GetCurrentPath(AController* Controller); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x132938BC
    bool IsValidAIDirection(FVector DirectionVector); // Flags=0x14822401, ParamsSize=0x10, Z_Construct=0x132938FC
    bool IsValidAILocation(FVector Location); // Flags=0x14822401, ParamsSize=0x10, Z_Construct=0x1329393C
    bool IsValidAIRotation(FRotator Rotation); // Flags=0x14822401, ParamsSize=0x10, Z_Construct=0x1329397C
    void LockAIResourcesWithAnimation(UAnimInstance* AnimInstance, bool bLockMovement, bool LockAILogic); // Flags=0x04022405, ParamsSize=0x10, Z_Construct=0x132939BC
    void SendAIMessage(APawn* Target, FName Message, UObject* MessageSource, bool bSuccess); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x132939FC
    void SimpleMoveToActor(AController* Controller, AActor* Goal); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13293A3C
    void SimpleMoveToLocation(AController* Controller, const FVector& Goal); // Flags=0x04C22401, ParamsSize=0x18, Z_Construct=0x13293A7C
    APawn* SpawnAIFromClass(UObject* WorldContextObject, TSubclassOf<APawn> PawnClass, UBehaviorTree* BehaviorTree, FVector Location, FRotator Rotation, bool bNoCollisionFail, const TSubclassOf<UObject> ArchtypeClass); // Flags=0x04822401, ParamsSize=0x48, Z_Construct=0x13293ABC
    void UnlockAIResourcesWithAnimation(UAnimInstance* AnimInstance, bool bUnlockMovement, bool UnlockAILogic); // Flags=0x04022405, ParamsSize=0x10, Z_Construct=0x13293AFC
};

// Class /Script/AIModule.AIController (Size=0x478, Align=0x8, Flags=0x009002A4, StaticClass=0xC473ADC)
// Interfaces: AIPerceptionListenerInterface(+0x3E8), GameplayTaskOwnerInterface(+0x3F0), GenericTeamAgentInterface(+0x3F8), VisualLoggerDebugSnapshotInterface(+0x400)
class AAIController : public AController {
public:
    uint8_t Pad_00[0x38]; // 0x03E8(0x0038)
    uint8_t bStopAILogicOnUnposses : 1; // 0x0420 (bit 0, mask 0x01)
    uint8_t bLOSflag : 1; // 0x0420 (bit 1, mask 0x02)
    uint8_t bSkipExtraLOSChecks : 1; // 0x0420 (bit 2, mask 0x04)
    uint8_t bAllowStrafe : 1; // 0x0420 (bit 3, mask 0x08)
    uint8_t bWantsPlayerState : 1; // 0x0420 (bit 4, mask 0x10)
    uint8_t bSetControlRotationFromPawnOrientation : 1; // 0x0420 (bit 5, mask 0x20)
    uint8_t Pad_01[0x7]; // 0x0421(0x0007)
    UPathFollowingComponent* PathFollowingComponent; // 0x0428(0x0008)
    UBrainComponent* BrainComponent; // 0x0430(0x0008)
    UAIPerceptionComponent* PerceptionComponent; // 0x0438(0x0008)
    UPawnActionsComponent* ActionsComp; // 0x0440(0x0008)
    UBlackboardComponent* Blackboard; // 0x0448(0x0008)
    UGameplayTasksComponent* CachedGameplayTasksComponent; // 0x0450(0x0008)
    TSubclassOf<UNavigationQueryFilter> DefaultNavigationFilterClass; // 0x0458(0x0008)
    FMulticastInlineDelegate ReceiveMoveCompleted; // 0x0460(0x0010)
    uint8_t Pad_02[0x8]; // 0x0470(0x0008)

    void ClaimTaskResource(TSubclassOf<UGameplayTaskResource> ResourceClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13293B7C
    UAIPerceptionComponent* GetAIPerceptionComponent(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x13293BBC
    FVector GetFocalPoint(); // Flags=0x54820400, ParamsSize=0xC, Z_Construct=0x13293BFC
    FVector GetFocalPointOnActor(AActor* Actor); // Flags=0x54820400, ParamsSize=0x18, Z_Construct=0x13293C3C
    AActor* GetFocusActor(); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x13293C7C
    FVector GetImmediateMoveDestination(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x13293CBC
    TEnumAsByte<EPathFollowingStatus> GetMoveStatus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13293CFC
    UPathFollowingComponent* GetPathFollowingComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13293D3C
    bool HasPartialPath(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13293D7C
    void K2_ClearFocus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13293DBC
    void K2_SetFocalPoint(FVector FP); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x13293DFC
    void K2_SetFocus(AActor* NewFocus); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13293E3C
    TEnumAsByte<EPathFollowingRequestResult> MoveToActor(AActor* Goal, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPath); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x13293E7C
    TEnumAsByte<EPathFollowingRequestResult> MoveToLocation(const FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPath); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x13293EBC
    void OnGameplayTaskResourcesClaimed(FGameplayResourceSet NewlyClaimed, FGameplayResourceSet FreshlyReleased); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x13293EFC
    void OnUsingBlackBoard(UBlackboardComponent* BlackboardComp, UBlackboardData* BlackboardAsset); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x13293F3C
    bool RunBehaviorTree(UBehaviorTree* BTAsset); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x13293F7C
    void SetMoveBlockDetection(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13293FBC
    void SetPathFollowingComponent(UPathFollowingComponent* NewPFComponent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13293FFC
    void UnclaimTaskResource(TSubclassOf<UGameplayTaskResource> ResourceClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1329403C
    bool UseBlackboard(UBlackboardData* BlackboardAsset, UBlackboardComponent*& BlackboardComponent); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1329407C
};

// Class /Script/AIModule.AIDataProvider (Size=0x28, Align=0x8, Flags=0x001030A1, StaticClass=0x13691104)
class UAIDataProvider : public UObject {
public:
};

// Class /Script/AIModule.AIDataProvider_QueryParams (Size=0x40, Align=0x8, Flags=0x001030A0, StaticClass=0x136B3AC0)
class UAIDataProvider_QueryParams : public UAIDataProvider {
public:
    FName ParamName; // 0x0028(0x0008)
    float FloatValue; // 0x0030(0x0004)
    int32_t IntValue; // 0x0034(0x0004)
    bool BoolValue; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// Class /Script/AIModule.AIDataProvider_Random (Size=0x48, Align=0x8, Flags=0x000030A0, StaticClass=0x12C2781C)
class UAIDataProvider_Random : public UAIDataProvider_QueryParams {
public:
    float Max; // 0x0040(0x0004)
    uint8_t bInteger : 1; // 0x0044 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
};

// Class /Script/AIModule.AIHotSpotManager (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1282323C)
class UAIHotSpotManager : public UObject {
public:
};

// Class /Script/AIModule.AIPerceptionComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x897E944)
class UAIPerceptionComponent : public UActorComponent {
public:
    TArray<UAISenseConfig*> SensesConfig; // 0x00F8(0x0010)
    TSubclassOf<UAISense> DominantSense; // 0x0108(0x0008)
    uint8_t Pad_00[0x10]; // 0x0110(0x0010)
    AAIController* AIOwner; // 0x0120(0x0008)
    uint8_t Pad_01[0x80]; // 0x0128(0x0080)
    FMulticastInlineDelegate OnPerceptionUpdated; // 0x01A8(0x0010)
    FMulticastInlineDelegate OnTargetPerceptionUpdated; // 0x01B8(0x0010)

    bool GetActorsPerception(AActor* Actor, FActorPerceptionBlueprintInfo& Info); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x132942BC
    void GetCurrentlyPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132942FC
    void GetKnownPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1329433C
    void GetPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1329437C
    void GetPerceivedHostileActors(TArray<AActor*>& OutActors); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x132943BC
    void OnOwnerEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132943FC
    void RequestStimuliListenerUpdate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329443C
    void SetSenseEnabled(TSubclassOf<UAISense> SenseClass, const bool bEnable); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329447C
};

// Class /Script/AIModule.AIPerceptionListenerInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293D014)
class UAIPerceptionListenerInterface : public UInterface {
public:
};

// Class /Script/AIModule.AIPerceptionStimuliSourceComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x12916054)
class UAIPerceptionStimuliSourceComponent : public UActorComponent {
public:
    uint8_t bAutoRegisterAsSource : 1; // 0x00F8 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TArray<TSubclassOf<UAISense>> RegisterAsSourceForSenses; // 0x0100(0x0010)

    void RegisterForSense(TSubclassOf<UAISense> SenseClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132944FC
    void RegisterWithPerceptionSystem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329453C
    void UnregisterFromPerceptionSystem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329457C
    void UnregisterFromSense(TSubclassOf<UAISense> SenseClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132945BC
};

// Class /Script/AIModule.AISubsystem (Size=0x38, Align=0x8, Flags=0x001000A2, StaticClass=0x126DAE9C)
class UAISubsystem : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UAISystem* AISystem; // 0x0030(0x0008)
};

// Class /Script/AIModule.AIPerceptionSystem (Size=0x138, Align=0x8, Flags=0x001000A6, StaticClass=0x1291612C)
class UAIPerceptionSystem : public UAISubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0038(0x0050)
    float PerceptionAgingRate; // 0x0088(0x0004)
    uint8_t Pad_01[0x8C]; // 0x008C(0x008C)
    TArray<FSenseIDToClassMapping> SensesMapping; // 0x0118(0x0010)
    uint8_t Pad_02[0x10]; // 0x0128(0x0010)

    TArray<TSubclassOf<UAISense>> GetSenseClassForStimulus(UObject* WorldContextObject, const FAIStimulus& Stimulus); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x1329463C
    void OnPerceptionStimuliSourceEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1329467C
    bool RegisterPerceptionStimuliSource(UObject* WorldContextObject, TSubclassOf<UAISense> Sense, AActor* Target); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x132946BC
    void ReportEvent(UAISenseEvent* PerceptionEvent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132946FC
    void ReportPerceptionEvent(UObject* WorldContextObject, UAISenseEvent* PerceptionEvent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329473C
};

// Class /Script/AIModule.AIResourceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA964C)
class UAIResourceInterface : public UInterface {
public:
};

// Class /Script/AIModule.AIResource_Logic (Size=0x30, Align=0x8, Flags=0x001000A4, StaticClass=0x12C81F84)
class UAIResource_Logic : public UGameplayTaskResource {
public:
};

// Class /Script/AIModule.AIResource_Movement (Size=0x30, Align=0x8, Flags=0x001000A4, StaticClass=0x12CA9704)
class UAIResource_Movement : public UGameplayTaskResource {
public:
};

// Class /Script/AIModule.AISense (Size=0x78, Align=0x8, Flags=0x001000A5, StaticClass=0x123A53DC)
class UAISense : public UObject {
public:
    float DefaultExpirationAge; // 0x0028(0x0004)
    EAISenseNotifyType NotifyType; // 0x002C(0x0001)
    uint8_t bWantsNewPawnNotification : 1; // 0x002D (bit 0, mask 0x01)
    uint8_t bAutoRegisterAllPawnsAsSources : 1; // 0x002D (bit 1, mask 0x02)
    uint8_t Pad_00[0x2]; // 0x002E(0x0002)
    UAIPerceptionSystem* PerceptionSystemInstance; // 0x0030(0x0008)
    uint8_t Pad_01[0x40]; // 0x0038(0x0040)
};

// Class /Script/AIModule.AISenseBlueprintListener (Size=0x108, Align=0x8, Flags=0x001000A0, StaticClass=0x12C27950)
class UAISenseBlueprintListener : public UUserDefinedStruct {
public:
};

// Class /Script/AIModule.AISenseConfig (Size=0x48, Align=0x8, Flags=0x001010A1, StaticClass=0x123A548C)
class UAISenseConfig : public UObject {
public:
    FColor DebugColor; // 0x0028(0x0004)
    float MaxAge; // 0x002C(0x0004)
    uint8_t bStartsEnabled : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t Pad_00[0x17]; // 0x0031(0x0017)
};

// Class /Script/AIModule.AISenseConfig_Blueprint (Size=0x50, Align=0x8, Flags=0x041010A5, StaticClass=0x12C821A0)
class UAISenseConfig_Blueprint : public UAISenseConfig {
public:
    TSubclassOf<UAISense_Blueprint> Implementation; // 0x0048(0x0008)
};

// Class /Script/AIModule.AISenseConfig_Damage (Size=0x50, Align=0x8, Flags=0x001010A4, StaticClass=0x12CA97BC)
class UAISenseConfig_Damage : public UAISenseConfig {
public:
    TSubclassOf<UAISense_Damage> Implementation; // 0x0048(0x0008)
};

// Class /Script/AIModule.AISenseConfig_Hearing (Size=0x60, Align=0x8, Flags=0x001010A4, StaticClass=0x12CA9874)
class UAISenseConfig_Hearing : public UAISenseConfig {
public:
    TSubclassOf<UAISense_Hearing> Implementation; // 0x0048(0x0008)
    float HearingRange; // 0x0050(0x0004)
    float LoSHearingRange; // 0x0054(0x0004)
    uint8_t bUseLoSHearing : 1; // 0x0058 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0059(0x0003)
    FAISenseAffiliationFilter DetectionByAffiliation; // 0x005C(0x0004)
};

// Class /Script/AIModule.AISenseConfig_Prediction (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27A00)
class UAISenseConfig_Prediction : public UAISenseConfig {
public:
};

// Class /Script/AIModule.AISenseConfig_Sight (Size=0x68, Align=0x8, Flags=0x001010A4, StaticClass=0x12C82254)
class UAISenseConfig_Sight : public UAISenseConfig {
public:
    TSubclassOf<UAISense_Sight> Implementation; // 0x0048(0x0008)
    float SightRadius; // 0x0050(0x0004)
    float LoseSightRadius; // 0x0054(0x0004)
    float PeripheralVisionAngleDegrees; // 0x0058(0x0004)
    FAISenseAffiliationFilter DetectionByAffiliation; // 0x005C(0x0004)
    float AutoSuccessRangeFromLastSeenLocation; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
};

// Class /Script/AIModule.AISenseConfig_Team (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27AB0)
class UAISenseConfig_Team : public UAISenseConfig {
public:
};

// Class /Script/AIModule.AISenseConfig_Touch (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27B60)
class UAISenseConfig_Touch : public UAISenseConfig {
public:
};

// Class /Script/AIModule.AISenseEvent (Size=0x28, Align=0x8, Flags=0x001010A1, StaticClass=0x1BD2E558)
class UAISenseEvent : public UObject {
public:
};

// Class /Script/AIModule.AISenseEvent_Damage (Size=0x58, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27C10)
class UAISenseEvent_Damage : public UAISenseEvent {
public:
    FAIDamageEvent Event; // 0x0028(0x0030)
};

// Class /Script/AIModule.AISenseEvent_Hearing (Size=0x58, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27CC0)
class UAISenseEvent_Hearing : public UAISenseEvent {
public:
    FAINoiseEvent Event; // 0x0028(0x0030)
};

// Class /Script/AIModule.AISense_Blueprint (Size=0xA0, Align=0x8, Flags=0x049000A5, StaticClass=0x127674AC)
class UAISense_Blueprint : public UAISense {
public:
    TSubclassOf<UUserDefinedStruct> ListenerDataType; // 0x0078(0x0008)
    TArray<UAIPerceptionComponent*> ListenerContainer; // 0x0080(0x0010)
    TArray<UAISenseEvent*> UnprocessedEvents; // 0x0090(0x0010)

    void GetAllListenerActors(TArray<AActor*>& ListenerActors); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1329487C
    void GetAllListenerComponents(TArray<UAIPerceptionComponent*>& ListenerComponents); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x132948BC
    void K2_OnNewPawn(APawn* NewPawn); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x132948FC
    void OnListenerRegistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1329493C
    void OnListenerUnregistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1329497C
    void OnListenerUpdated(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x132949BC
    float OnUpdate(const TArray<UAISenseEvent*>& EventsToProcess); // Flags=0x08420800, ParamsSize=0x18, Z_Construct=0x132949FC
};

// Class /Script/AIModule.AISense_Damage (Size=0x88, Align=0x8, Flags=0x001000A4, StaticClass=0x12767588)
class UAISense_Damage : public UAISense {
public:
    TArray<FAIDamageEvent> RegisteredEvents; // 0x0078(0x0010)

    void ReportDamageEvent(UObject* WorldContextObject, AActor* DamagedActor, AActor* Instigator, float DamageAmount, FVector EventLocation, FVector HitLocation); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x13294A7C
};

// Class /Script/AIModule.AISense_Hearing (Size=0xE0, Align=0x8, Flags=0x001000A4, StaticClass=0x15932DA4)
class UAISense_Hearing : public UAISense {
public:
    TArray<FAINoiseEvent> NoiseEvents; // 0x0078(0x0010)
    float SpeedOfSoundSq; // 0x0088(0x0004)
    uint8_t Pad_00[0x54]; // 0x008C(0x0054)

    void ReportNoiseEvent(UObject* WorldContextObject, FVector NoiseLocation, float Loudness, AActor* Instigator, float MaxRange, FName Tag); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x13294ABC
};

// Class /Script/AIModule.AISense_Prediction (Size=0x88, Align=0x8, Flags=0x001000A4, StaticClass=0x129162DC)
class UAISense_Prediction : public UAISense {
public:
    TArray<FAIPredictionEvent> RegisteredEvents; // 0x0078(0x0010)

    void RequestControllerPredictionEvent(AAIController* Requestor, AActor* PredictedActor, float PredictionTime); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13294B3C
    void RequestPawnPredictionEvent(APawn* Requestor, AActor* PredictedActor, float PredictionTime); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13294B7C
};

// Class /Script/AIModule.AISense_Sight (Size=0x150, Align=0x8, Flags=0x001000A4, StaticClass=0x1293D0D0)
class UAISense_Sight : public UAISense {
public:
    uint8_t Pad_00[0xB0]; // 0x0078(0x00B0)
    int32_t MaxTracesPerTick; // 0x0128(0x0004)
    int32_t MinQueriesPerTimeSliceCheck; // 0x012C(0x0004)
    double MaxTimeSlicePerTick; // 0x0130(0x0008)
    float HighImportanceQueryDistanceThreshold; // 0x0138(0x0004)
    uint8_t Pad_01[0x4]; // 0x013C(0x0004)
    float MaxQueryImportance; // 0x0140(0x0004)
    float SightLimitQueryImportance; // 0x0144(0x0004)
    uint8_t Pad_02[0x8]; // 0x0148(0x0008)
};

// Class /Script/AIModule.AISense_Team (Size=0x88, Align=0x8, Flags=0x001000A4, StaticClass=0x12C82038)
class UAISense_Team : public UAISense {
public:
    TArray<FAITeamStimulusEvent> RegisteredEvents; // 0x0078(0x0010)
};

// Class /Script/AIModule.AISense_Touch (Size=0x88, Align=0x8, Flags=0x001000A4, StaticClass=0x12C820EC)
class UAISense_Touch : public UAISense {
public:
    TArray<FAITouchEvent> RegisteredEvents; // 0x0078(0x0010)
};

// Class /Script/AIModule.AISightTargetInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C82308)
class UAISightTargetInterface : public UInterface {
public:
};

// Class /Script/AIModule.AISystem (Size=0x130, Align=0x8, Flags=0x001000A6, StaticClass=0x129B7B70)
class UAISystem : public UAISystemBase {
public:
    FSoftClassPath PerceptionSystemClassName; // 0x0058(0x0018)
    FSoftClassPath HotSpotManagerClassName; // 0x0070(0x0018)
    float AcceptanceRadius; // 0x0088(0x0004)
    float PathfollowingRegularPathPointAcceptanceRadius; // 0x008C(0x0004)
    float PathfollowingNavLinkAcceptanceRadius; // 0x0090(0x0004)
    bool bFinishMoveOnGoalOverlap; // 0x0094(0x0001)
    bool bAcceptPartialPaths; // 0x0095(0x0001)
    bool bAllowStrafing; // 0x0096(0x0001)
    bool bEnableBTAITasks; // 0x0097(0x0001)
    bool bAllowControllersAsEQSQuerier; // 0x0098(0x0001)
    bool bEnableDebuggerPlugin; // 0x0099(0x0001)
    TEnumAsByte<ECollisionChannel> DefaultSightCollisionChannel; // 0x009A(0x0001)
    uint8_t Pad_00[0x5]; // 0x009B(0x0005)
    UBehaviorTreeManager* BehaviorTreeManager; // 0x00A0(0x0008)
    UEnvQueryManager* EnvironmentQueryManager; // 0x00A8(0x0008)
    UAIPerceptionSystem* PerceptionSystem; // 0x00B0(0x0008)
    TArray<UAIAsyncTaskBlueprintProxy*> AllProxyObjects; // 0x00B8(0x0010)
    UAIHotSpotManager* HotSpotManager; // 0x00C8(0x0008)
    UNavLocalGridManager* NavLocalGrids; // 0x00D0(0x0008)
    uint8_t Pad_01[0x58]; // 0x00D8(0x0058)

    void AIIgnorePlayers(); // Flags=0x00020600, ParamsSize=0x0, Z_Construct=0x13294FFC
    void AILoggingVerbose(); // Flags=0x00020600, ParamsSize=0x0, Z_Construct=0x1329503C
};

// Class /Script/AIModule.AITask (Size=0x68, Align=0x8, Flags=0x001000A5, StaticClass=0x12532D00)
class UAITask : public UGameplayTask {
public:
    AAIController* OwnerController; // 0x0060(0x0008)
};

// Class /Script/AIModule.AITask_LockLogic (Size=0x68, Align=0x8, Flags=0x001000A4, StaticClass=0x12C823BC)
class UAITask_LockLogic : public UAITask {
public:
};

// Class /Script/AIModule.AITask_MoveTo (Size=0x108, Align=0x8, Flags=0x009000A4, StaticClass=0x8CD1C94)
class UAITask_MoveTo : public UAITask {
public:
    FMulticastInlineDelegate OnRequestFailed; // 0x0068(0x0010)
    FMulticastInlineDelegate OnMoveFinished; // 0x0078(0x0010)
    FAIMoveRequest MoveRequest; // 0x0088(0x0040)
    uint8_t Pad_00[0x40]; // 0x00C8(0x0040)

    UAITask_MoveTo* AIMoveTo(AAIController* Controller, FVector GoalLocation, AActor* GoalActor, float AcceptanceRadius, TEnumAsByte<EAIOptionFlag> StopOnOverlap, TEnumAsByte<EAIOptionFlag> AcceptPartialPath, bool bUsePathfinding, bool bLockAILogic, bool bUseContinuosGoalTracking, TEnumAsByte<EAIOptionFlag> ProjectGoalOnNavigation); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x1329513C
};

// Class /Script/AIModule.AITask_RunEQS (Size=0xE0, Align=0x8, Flags=0x001000A4, StaticClass=0x12767664)
class UAITask_RunEQS : public UAITask {
public:
    uint8_t Pad_00[0x78]; // 0x0068(0x0078)

    UAITask_RunEQS* RunEQS(AAIController* Controller, UEnvQuery* QueryTemplate); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x132951FC
};

// Class /Script/AIModule.BTNode (Size=0x58, Align=0x8, Flags=0x001000A1, StaticClass=0x1263F700)
// Interfaces: GameplayTaskOwnerInterface(+0x28)
class UBTNode : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FString NodeName; // 0x0030(0x0010)
    UBehaviorTree* TreeAsset; // 0x0040(0x0008)
    UBTCompositeNode* ParentNode; // 0x0048(0x0008)
    uint8_t Pad_01[0x8]; // 0x0050(0x0008)
};

// Class /Script/AIModule.BTAuxiliaryNode (Size=0x58, Align=0x8, Flags=0x001000A1, StaticClass=0x136D0908)
class UBTAuxiliaryNode : public UBTNode {
public:
};

// Class /Script/AIModule.BTCompositeNode (Size=0x90, Align=0x8, Flags=0x001000A1, StaticClass=0x12532DB8)
class UBTCompositeNode : public UBTNode {
public:
    TArray<FBTCompositeChild> Children; // 0x0058(0x0010)
    TArray<UBTService*> Services; // 0x0068(0x0010)
    uint8_t Pad_00[0x10]; // 0x0078(0x0010)
    uint8_t bApplyDecoratorScope : 1; // 0x0088 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0089(0x0007)
};

// Class /Script/AIModule.BTComposite_Selector (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C27F80)
class UBTComposite_Selector : public UBTCompositeNode {
public:
};

// Class /Script/AIModule.BTComposite_Sequence (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28030)
class UBTComposite_Sequence : public UBTCompositeNode {
public:
};

// Class /Script/AIModule.BTComposite_SimpleParallel (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C280E0)
class UBTComposite_SimpleParallel : public UBTCompositeNode {
public:
};

// Class /Script/AIModule.BTDecorator (Size=0x60, Align=0x8, Flags=0x001000A1, StaticClass=0x1206E190)
class UBTDecorator : public UBTAuxiliaryNode {
public:
    uint8_t bInverseCondition : 1; // 0x0058 (bit 7, mask 0x80)
    TEnumAsByte<EBTFlowAbortMode> FlowAbortMode; // 0x0059(0x0001)
    uint8_t Pad_00[0x6]; // 0x005A(0x0006)
};

// Class /Script/AIModule.BTDecorator_BlackboardBase (Size=0x88, Align=0x8, Flags=0x001000A1, StaticClass=0x136D09B8)
class UBTDecorator_BlackboardBase : public UBTDecorator {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0060(0x0028)
};

// Class /Script/AIModule.BTDecorator_Blackboard (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x136B3C18)
class UBTDecorator_Blackboard : public UBTDecorator_BlackboardBase {
public:
    int32_t IntValue; // 0x0088(0x0004)
    float FloatValue; // 0x008C(0x0004)
    FString StringValue; // 0x0090(0x0010)
    FString CachedDescription; // 0x00A0(0x0010)
    uint8_t OperationType; // 0x00B0(0x0001)
    TEnumAsByte<EBTBlackboardRestart> NotifyObserver; // 0x00B1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00B2(0x0006)
};

// Class /Script/AIModule.BTDecorator_BlueprintBase (Size=0x98, Align=0x8, Flags=0x001000A1, StaticClass=0x1291648C)
class UBTDecorator_BlueprintBase : public UBTDecorator {
public:
    AAIController* AIOwner; // 0x0060(0x0008)
    AActor* ActorOwner; // 0x0068(0x0008)
    TArray<FName> ObservedKeyNames; // 0x0070(0x0010)
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)
    uint8_t bShowPropertyDetails : 1; // 0x0090 (bit 0, mask 0x01)
    uint8_t bCheckConditionOnlyBlackBoardChanges : 1; // 0x0090 (bit 1, mask 0x02)
    uint8_t bIsObservingBB : 1; // 0x0090 (bit 2, mask 0x04)
    uint8_t Pad_01[0x7]; // 0x0091(0x0007)

    bool IsDecoratorExecutionActive(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x1329623C
    bool IsDecoratorObserverActive(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x1329627C
    bool PerformConditionCheck(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x132962BC
    bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x132962FC
    void ReceiveExecutionFinish(AActor* OwnerActor, TEnumAsByte<EBTNodeResult> NodeResult); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329633C
    void ReceiveExecutionFinishAI(AAIController* OwnerController, APawn* ControlledPawn, TEnumAsByte<EBTNodeResult> NodeResult); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x1329637C
    void ReceiveExecutionStart(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x132963BC
    void ReceiveExecutionStartAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x132963FC
    void ReceiveObserverActivated(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1329643C
    void ReceiveObserverActivatedAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329647C
    void ReceiveObserverDeactivated(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x132964BC
    void ReceiveObserverDeactivatedAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x132964FC
    void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329653C
    void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x1329657C
};

// Class /Script/AIModule.BTDecorator_CheckGameplayTagsOnActor (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28190)
class UBTDecorator_CheckGameplayTagsOnActor : public UBTDecorator {
public:
    FBlackboardKeySelector ActorToCheck; // 0x0060(0x0028)
    EGameplayContainerMatchType TagsToMatch; // 0x0088(0x0001)
    uint8_t Pad_00[0x7]; // 0x0089(0x0007)
    FGameplayTagContainer GameplayTags; // 0x0090(0x0020)
    FString CachedDescription; // 0x00B0(0x0010)
};

// Class /Script/AIModule.BTDecorator_CompareBBEntries (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28298)
class UBTDecorator_CompareBBEntries : public UBTDecorator {
public:
    FBlackboardKeySelector BlackboardKeyA; // 0x0060(0x0028)
    FBlackboardKeySelector BlackboardKeyB; // 0x0088(0x0028)
};

// Class /Script/AIModule.BTDecorator_ConditionalLoop (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28348)
class UBTDecorator_ConditionalLoop : public UBTDecorator_Blackboard {
public:
};

// Class /Script/AIModule.BTDecorator_ConeCheck (Size=0xE0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C283F8)
class UBTDecorator_ConeCheck : public UBTDecorator {
public:
    FBlackboardKeySelector ConeOrigin; // 0x0060(0x0028)
    FBlackboardKeySelector ConeDirection; // 0x0088(0x0028)
    FBlackboardKeySelector Observed; // 0x00B0(0x0028)
    uint8_t Pad_00[0x8]; // 0x00D8(0x0008)
};

// Class /Script/AIModule.BTDecorator_Cooldown (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12C284A8)
class UBTDecorator_Cooldown : public UBTDecorator {
public:
};

// Class /Script/AIModule.BTDecorator_DoesPathExist (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28558)
class UBTDecorator_DoesPathExist : public UBTDecorator {
public:
    FBlackboardKeySelector BlackboardKeyA; // 0x0060(0x0028)
    FBlackboardKeySelector BlackboardKeyB; // 0x0088(0x0028)
    uint8_t bUseSelf : 1; // 0x00B0 (bit 0, mask 0x01)
    TEnumAsByte<EPathExistanceQueryType> PathQueryType; // 0x00B1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00B2(0x0006)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x00B8(0x0008)
};

// Class /Script/AIModule.BTDecorator_ForceSuccess (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28608)
class UBTDecorator_ForceSuccess : public UBTDecorator {
public:
};

// Class /Script/AIModule.BTDecorator_IsAtLocation (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C286B8)
class UBTDecorator_IsAtLocation : public UBTDecorator_BlackboardBase {
public:
    float AcceptableRadius; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    FAIDataProviderFloatValue ParametrizedAcceptableRadius; // 0x0090(0x0038)
    FAIDistanceType GeometricDistanceType; // 0x00C8(0x0001)
    uint8_t bUseParametrizedRadius : 1; // 0x00C9 (bit 0, mask 0x01)
    uint8_t bUseNavAgentGoalLocation : 1; // 0x00C9 (bit 1, mask 0x02)
    uint8_t bPathFindingBasedTest : 1; // 0x00C9 (bit 2, mask 0x04)
    uint8_t Pad_01[0x6]; // 0x00CA(0x0006)
};

// Class /Script/AIModule.BTDecorator_IsBBEntryOfClass (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28768)
class UBTDecorator_IsBBEntryOfClass : public UBTDecorator_BlackboardBase {
public:
    TSubclassOf<UObject> TestClass; // 0x0088(0x0008)
};

// Class /Script/AIModule.BTDecorator_KeepInCone (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28818)
class UBTDecorator_KeepInCone : public UBTDecorator {
public:
    FBlackboardKeySelector ConeOrigin; // 0x0060(0x0028)
    FBlackboardKeySelector Observed; // 0x0088(0x0028)
    uint8_t bUseSelfAsOrigin : 1; // 0x00B0 (bit 0, mask 0x01)
    uint8_t bUseSelfAsObserved : 1; // 0x00B0 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x00B1(0x0007)
};

// Class /Script/AIModule.BTDecorator_Loop (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12C288C8)
class UBTDecorator_Loop : public UBTDecorator {
public:
    bool bInfiniteLoop; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    float InfiniteLoopTimeoutTime; // 0x0064(0x0004)
};

// Class /Script/AIModule.BTDecorator_ReachedMoveGoal (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28978)
class UBTDecorator_ReachedMoveGoal : public UBTDecorator {
public:
};

// Class /Script/AIModule.BTDecorator_SetTagCooldown (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28A28)
class UBTDecorator_SetTagCooldown : public UBTDecorator {
public:
    uint8_t Pad_00[0x4]; // 0x0060(0x0004)
    float CooldownDuration; // 0x0064(0x0004)
    bool bAddToExistingDuration; // 0x0068(0x0001)
    uint8_t Pad_01[0x7]; // 0x0069(0x0007)
};

// Class /Script/AIModule.BTDecorator_TagCooldown (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28AD8)
class UBTDecorator_TagCooldown : public UBTDecorator {
public:
    uint8_t Pad_00[0x4]; // 0x0060(0x0004)
    float CooldownDuration; // 0x0064(0x0004)
    bool bAddToExistingDuration; // 0x0068(0x0001)
    bool bActivatesCooldown; // 0x0069(0x0001)
    uint8_t Pad_01[0x6]; // 0x006A(0x0006)
};

// Class /Script/AIModule.BTDecorator_TimeLimit (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28B88)
class UBTDecorator_TimeLimit : public UBTDecorator {
public:
};

// Class /Script/AIModule.BTFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B5564)
class UBTFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void ClearBlackboardValue(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x132969FC
    void ClearBlackboardValueAsVector(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x13296A3C
    AActor* GetBlackboardValueAsActor(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296A7C
    bool GetBlackboardValueAsBool(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296ABC
    TSubclassOf<UObject> GetBlackboardValueAsClass(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296AFC
    uint8_t GetBlackboardValueAsEnum(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296B3C
    float GetBlackboardValueAsFloat(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296B7C
    int32_t GetBlackboardValueAsInt(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296BBC
    FName GetBlackboardValueAsName(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296BFC
    UObject* GetBlackboardValueAsObject(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13296C3C
    FRotator GetBlackboardValueAsRotator(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x13296C7C
    FString GetBlackboardValueAsString(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x13296CBC
    FVector GetBlackboardValueAsVector(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x13296CFC
    UBehaviorTreeComponent* GetOwnerComponent(UBTNode* NodeOwner); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13296D3C
    UBlackboardComponent* GetOwnersBlackboard(UBTNode* NodeOwner); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13296D7C
    void SetBlackboardValueAsBool(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, bool Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296DBC
    void SetBlackboardValueAsClass(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, TSubclassOf<UObject> Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296DFC
    void SetBlackboardValueAsEnum(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, uint8_t Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296E3C
    void SetBlackboardValueAsFloat(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, float Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296E7C
    void SetBlackboardValueAsInt(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, int32_t Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296EBC
    void SetBlackboardValueAsName(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FName Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296EFC
    void SetBlackboardValueAsObject(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, UObject* Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13296F3C
    void SetBlackboardValueAsRotator(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FRotator Value); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x13296F7C
    void SetBlackboardValueAsString(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FString Value); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x13296FBC
    void SetBlackboardValueAsVector(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FVector Value); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x13296FFC
    void StartUsingExternalEvent(UBTNode* NodeOwner, AActor* OwningActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329703C
    void StopUsingExternalEvent(UBTNode* NodeOwner); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1329707C
};

// Class /Script/AIModule.BTService (Size=0x68, Align=0x8, Flags=0x001000A1, StaticClass=0x1203CACC)
class UBTService : public UBTAuxiliaryNode {
public:
    float Interval; // 0x0058(0x0004)
    float RandomDeviation; // 0x005C(0x0004)
    uint8_t bCallTickOnSearchStart : 1; // 0x0060 (bit 0, mask 0x01)
    uint8_t bRestartTimerOnEachActivation : 1; // 0x0060 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
};

// Class /Script/AIModule.BTService_BlackboardBase (Size=0x90, Align=0x8, Flags=0x001000A1, StaticClass=0x125CA8B8)
class UBTService_BlackboardBase : public UBTService {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0068(0x0028)
};

// Class /Script/AIModule.BTService_BlueprintBase (Size=0x90, Align=0x8, Flags=0x001000A1, StaticClass=0x12916564)
class UBTService_BlueprintBase : public UBTService {
public:
    AAIController* AIOwner; // 0x0068(0x0008)
    AActor* ActorOwner; // 0x0070(0x0008)
    uint8_t Pad_00[0x10]; // 0x0078(0x0010)
    uint8_t bShowPropertyDetails : 1; // 0x0088 (bit 0, mask 0x01)
    uint8_t bShowEventDetails : 1; // 0x0088 (bit 1, mask 0x02)
    uint8_t Pad_01[0x7]; // 0x0089(0x0007)

    bool IsServiceActive(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x132970BC
    void ReceiveActivation(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x132970FC
    void ReceiveActivationAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329713C
    void ReceiveDeactivation(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1329717C
    void ReceiveDeactivationAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x132971BC
    void ReceiveSearchStart(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x132971FC
    void ReceiveSearchStartAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329723C
    void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329727C
    void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x132972BC
};

// Class /Script/AIModule.BTService_DefaultFocus (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28C38)
class UBTService_DefaultFocus : public UBTService_BlackboardBase {
public:
    uint8_t FocusPriority; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
};

// Class /Script/AIModule.BTService_RunEQS (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28CE8)
class UBTService_RunEQS : public UBTService_BlackboardBase {
public:
    FEQSParametrizedQueryExecutionRequest EQSRequest; // 0x0090(0x0048)
    uint8_t Pad_00[0x10]; // 0x00D8(0x0010)
};

// Class /Script/AIModule.BTTaskNode (Size=0x70, Align=0x8, Flags=0x001000A1, StaticClass=0x136B9518)
class UBTTaskNode : public UBTNode {
public:
    TArray<UBTService*> Services; // 0x0058(0x0010)
    uint8_t bIgnoreRestartSelf : 1; // 0x0068 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
};

// Class /Script/AIModule.BTTask_BlackboardBase (Size=0x98, Align=0x8, Flags=0x001000A1, StaticClass=0x123DD6D4)
class UBTTask_BlackboardBase : public UBTTaskNode {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0070(0x0028)
};

// Class /Script/AIModule.BTTask_BlueprintBase (Size=0xA8, Align=0x8, Flags=0x001000A1, StaticClass=0x15A16C34)
class UBTTask_BlueprintBase : public UBTTaskNode {
public:
    AAIController* AIOwner; // 0x0070(0x0008)
    AActor* ActorOwner; // 0x0078(0x0008)
    FIntervalCountdown TickInterval; // 0x0080(0x0008)
    uint8_t Pad_00[0x18]; // 0x0088(0x0018)
    uint8_t bShowPropertyDetails : 1; // 0x00A0 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x00A1(0x0007)

    void FinishAbort(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x1329737C
    void FinishExecute(bool bSuccess); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x132973BC
    bool IsTaskAborting(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x132973FC
    bool IsTaskExecuting(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x1329743C
    void ReceiveAbort(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1329747C
    void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x132974BC
    void ReceiveExecute(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x132974FC
    void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329753C
    void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1329757C
    void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x132975BC
    void SetFinishOnMessage(FName MessageName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x132975FC
    void SetFinishOnMessageWithId(FName MessageName, int32_t RequestID); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x1329763C
};

// Class /Script/AIModule.BTTask_FinishWithResult (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28D98)
class UBTTask_FinishWithResult : public UBTTaskNode {
public:
};

// Class /Script/AIModule.BTTask_GameplayTaskBase (Size=0x70, Align=0x8, Flags=0x001000A1, StaticClass=0x12C828A8)
class UBTTask_GameplayTaskBase : public UBTTaskNode {
public:
};

// Class /Script/AIModule.BTTask_MakeNoise (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28E48)
class UBTTask_MakeNoise : public UBTTaskNode {
public:
};

// Class /Script/AIModule.BTTask_MoveTo (Size=0xB0, Align=0x8, Flags=0x001000A4, StaticClass=0x136D0A68)
class UBTTask_MoveTo : public UBTTask_BlackboardBase {
public:
    float AcceptableRadius; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x00A0(0x0008)
    float ObservedBlackboardValueTolerance; // 0x00A8(0x0004)
    uint8_t bObserveBlackboardValue : 1; // 0x00AC (bit 0, mask 0x01)
    uint8_t bAllowStrafe : 1; // 0x00AC (bit 1, mask 0x02)
    uint8_t bAllowPartialPath : 1; // 0x00AC (bit 2, mask 0x04)
    uint8_t bTrackMovingGoal : 1; // 0x00AC (bit 3, mask 0x08)
    uint8_t bProjectGoalLocation : 1; // 0x00AC (bit 4, mask 0x10)
    uint8_t bReachTestIncludesAgentRadius : 1; // 0x00AC (bit 5, mask 0x20)
    uint8_t bReachTestIncludesGoalRadius : 1; // 0x00AC (bit 6, mask 0x40)
    uint8_t bStopOnOverlap : 1; // 0x00AC (bit 7, mask 0x80)
    uint8_t bStopOnOverlapNeedsUpdate : 1; // 0x00AD (bit 0, mask 0x01)
    uint8_t Pad_01[0x2]; // 0x00AE(0x0002)
};

// Class /Script/AIModule.BTTask_MoveDirectlyToward (Size=0xB0, Align=0x8, Flags=0x001000A4, StaticClass=0x12C8295C)
class UBTTask_MoveDirectlyToward : public UBTTask_MoveTo {
public:
};

// Class /Script/AIModule.BTTask_PawnActionBase (Size=0x70, Align=0x8, Flags=0x001000A1, StaticClass=0x136D0B18)
class UBTTask_PawnActionBase : public UBTTaskNode {
public:
};

// Class /Script/AIModule.BTTask_PlayAnimation (Size=0xB0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C28EF8)
class UBTTask_PlayAnimation : public UBTTaskNode {
public:
    UAnimationAsset* AnimationToPlay; // 0x0070(0x0008)
    uint8_t bLooping : 1; // 0x0078 (bit 0, mask 0x01)
    uint8_t bNonBlocking : 1; // 0x0078 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
    UBehaviorTreeComponent* MyOwnerComp; // 0x0080(0x0008)
    USkeletalMeshComponent* CachedSkelMesh; // 0x0088(0x0008)
    uint8_t Pad_01[0x20]; // 0x0090(0x0020)
};

// Class /Script/AIModule.BTTask_PlaySound (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12C28FA8)
class UBTTask_PlaySound : public UBTTaskNode {
public:
    USoundCue* SoundToPlay; // 0x0070(0x0008)
};

// Class /Script/AIModule.BTTask_PushPawnAction (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12C29058)
class UBTTask_PushPawnAction : public UBTTask_PawnActionBase {
public:
    UPawnAction* Action; // 0x0070(0x0008)
};

// Class /Script/AIModule.BTTask_RotateToFaceBBEntry (Size=0xA0, Align=0x8, Flags=0x001000A4, StaticClass=0x12C82A10)
class UBTTask_RotateToFaceBBEntry : public UBTTask_BlackboardBase {
public:
    float Precision; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
};

// Class /Script/AIModule.BTTask_RunBehavior (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12C29108)
class UBTTask_RunBehavior : public UBTTaskNode {
public:
    UBehaviorTree* BehaviorAsset; // 0x0070(0x0008)
};

// Class /Script/AIModule.BTTask_RunBehaviorDynamic (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12653C88)
class UBTTask_RunBehaviorDynamic : public UBTTaskNode {
public:
    uint8_t Pad_00[0x8]; // 0x0070(0x0008)
    UBehaviorTree* DefaultBehaviorAsset; // 0x0078(0x0008)
    UBehaviorTree* BehaviorAsset; // 0x0080(0x0008)
};

// Class /Script/AIModule.BTTask_RunEQSQuery (Size=0x150, Align=0x8, Flags=0x001000A0, StaticClass=0x12C291B8)
class UBTTask_RunEQSQuery : public UBTTask_BlackboardBase {
public:
    UEnvQuery* QueryTemplate; // 0x0098(0x0008)
    TArray<FEnvNamedValue> QueryParams; // 0x00A0(0x0010)
    TArray<FAIDynamicParam> QueryConfig; // 0x00B0(0x0010)
    TEnumAsByte<EEnvQueryRunMode> RunMode; // 0x00C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00C1(0x0007)
    FBlackboardKeySelector EQSQueryBlackboardKey; // 0x00C8(0x0028)
    bool bUseBBKey; // 0x00F0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00F1(0x0007)
    FEQSParametrizedQueryExecutionRequest EQSRequest; // 0x00F8(0x0048)
    uint8_t Pad_02[0x10]; // 0x0140(0x0010)
};

// Class /Script/AIModule.BTTask_SetTagCooldown (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C29268)
class UBTTask_SetTagCooldown : public UBTTaskNode {
public:
    uint8_t Pad_00[0x4]; // 0x0070(0x0004)
    bool bAddToExistingDuration; // 0x0074(0x0001)
    uint8_t Pad_01[0x3]; // 0x0075(0x0003)
    float CooldownDuration; // 0x0078(0x0004)
    uint8_t Pad_02[0x4]; // 0x007C(0x0004)
};

// Class /Script/AIModule.BTTask_Wait (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x122EE614)
class UBTTask_Wait : public UBTTaskNode {
public:
    float RandomDeviation; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
};

// Class /Script/AIModule.BTTask_WaitBlackboardTime (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C29318)
class UBTTask_WaitBlackboardTime : public UBTTask_Wait {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0078(0x0028)
};

// Class /Script/AIModule.BehaviorTree (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x129EFCEC)
class UBehaviorTree : public UObject {
public:
    UBTCompositeNode* RootNode; // 0x0028(0x0008)
    UBlackboardData* BlackboardAsset; // 0x0030(0x0008)
    TArray<UBTDecorator*> RootDecorators; // 0x0038(0x0010)
    TArray<FBTDecoratorLogic> RootDecoratorOps; // 0x0048(0x0010)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

// Class /Script/AIModule.BrainComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x8CD4B10)
// Interfaces: AIResourceInterface(+0xF8)
class UBrainComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    UBlackboardComponent* BlackboardComp; // 0x0100(0x0008)
    AAIController* AIOwner; // 0x0108(0x0008)
    uint8_t Pad_01[0x48]; // 0x0110(0x0048)

    bool IsPaused(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x13295F3C
    bool IsRunning(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x13295F7C
    void RestartLogic(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x13295FBC
    void StopLogic(FString Reason); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x13295FFC
};

// Class /Script/AIModule.BehaviorTreeComponent (Size=0x2A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x898863C)
class UBehaviorTreeComponent : public UBrainComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0158(0x0020)
    TArray<UBTNode*> NodeInstances; // 0x0178(0x0010)
    uint8_t Pad_01[0x120]; // 0x0188(0x0120)

    void AddCooldownTagDuration(FGameplayTag CooldownTag, float CooldownDuration, bool bAddToExistingDuration); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329537C
    float GetTagCooldownEndTime(FGameplayTag CooldownTag); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x132953BC
    void SetDynamicSubtree(FGameplayTag InjectTag, UBehaviorTree* BehaviorAsset); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x132953FC
};

// Class /Script/AIModule.BehaviorTreeManager (Size=0x50, Align=0x8, Flags=0x009000AC, StaticClass=0x12842170)
class UBehaviorTreeManager : public UObject {
public:
    int32_t MaxDebuggerSteps; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FBehaviorTreeTemplateInfo> LoadedTemplates; // 0x0030(0x0010)
    TArray<UBehaviorTreeComponent*> ActiveComponents; // 0x0040(0x0010)
};

// Class /Script/AIModule.BehaviorTreeTypes (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12BA0660)
class UBehaviorTreeTypes : public UObject {
public:
};

// Class /Script/AIModule.BlackboardComponent (Size=0x1F0, Align=0x8, Flags=0x00B000A4, StaticClass=0x8987CFC)
class UBlackboardComponent : public UActorComponent {
public:
    UBrainComponent* BrainComp; // 0x00F8(0x0008)
    UBlackboardData* BlackboardAsset; // 0x0100(0x0008)
    uint8_t Pad_00[0x20]; // 0x0108(0x0020)
    TArray<UBlackboardKeyType*> KeyInstances; // 0x0128(0x0010)
    uint8_t Pad_01[0xB8]; // 0x0138(0x00B8)

    void ClearValue(const FName& KeyName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x1329553C
    bool GetLocationFromEntry(const FName& KeyName, FVector& ResultLocation); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x1329557C
    bool GetRotationFromEntry(const FName& KeyName, FRotator& ResultRotation); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x132955BC
    bool GetValueAsBool(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x132955FC
    TSubclassOf<UObject> GetValueAsClass(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1329563C
    uint8_t GetValueAsEnum(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x1329567C
    float GetValueAsFloat(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x132956BC
    int32_t GetValueAsInt(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x132956FC
    FName GetValueAsName(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1329573C
    UObject* GetValueAsObject(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1329577C
    FRotator GetValueAsRotator(const FName& KeyName); // Flags=0x54C20401, ParamsSize=0x14, Z_Construct=0x132957BC
    FString GetValueAsString(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132957FC
    FVector GetValueAsVector(const FName& KeyName); // Flags=0x54C20401, ParamsSize=0x14, Z_Construct=0x1329583C
    bool IsVectorValueSet(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x1329587C
    void SetValueAsBool(const FName& KeyName, bool BoolValue); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x132958BC
    void SetValueAsClass(const FName& KeyName, TSubclassOf<UObject> ClassValue); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132958FC
    void SetValueAsEnum(const FName& KeyName, uint8_t EnumValue); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x1329593C
    void SetValueAsFloat(const FName& KeyName, float FloatValue); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x1329597C
    void SetValueAsInt(const FName& KeyName, int32_t IntValue); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x132959BC
    void SetValueAsName(const FName& KeyName, FName NameValue); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132959FC
    void SetValueAsObject(const FName& KeyName, UObject* ObjectValue); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13295A3C
    void SetValueAsRotator(const FName& KeyName, FRotator VectorValue); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x13295A7C
    void SetValueAsString(const FName& KeyName, FString StringValue); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13295ABC
    void SetValueAsVector(const FName& KeyName, FVector VectorValue); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x13295AFC
};

// Class /Script/AIModule.BlackboardData (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12C82470)
class UBlackboardData : public UDataAsset {
public:
    UBlackboardData* Parent; // 0x0030(0x0008)
    TArray<FBlackboardEntry> Keys; // 0x0038(0x0010)
    uint8_t bHasSynchronizedKeys : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// Class /Script/AIModule.BlackboardKeyType (Size=0x30, Align=0x8, Flags=0x001030A1, StaticClass=0x136912FC)
class UBlackboardKeyType : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/AIModule.BlackboardKeyType_Bool (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12C82524)
class UBlackboardKeyType_Bool : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.BlackboardKeyType_Class (Size=0x38, Align=0x8, Flags=0x001030A0, StaticClass=0x12C27D70)
class UBlackboardKeyType_Class : public UBlackboardKeyType {
public:
    TSubclassOf<UObject> BaseClass; // 0x0030(0x0008)
};

// Class /Script/AIModule.BlackboardKeyType_Enum (Size=0x50, Align=0x8, Flags=0x001030A0, StaticClass=0x12255710)
class UBlackboardKeyType_Enum : public UBlackboardKeyType {
public:
    UObject* EnumType; // 0x0030(0x0008)
    FString EnumName; // 0x0038(0x0010)
    uint8_t bIsEnumNameValid : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// Class /Script/AIModule.BlackboardKeyType_Float (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12C825D8)
class UBlackboardKeyType_Float : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.BlackboardKeyType_Int (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12D1DE84)
class UBlackboardKeyType_Int : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.BlackboardKeyType_Name (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12C27E20)
class UBlackboardKeyType_Name : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.BlackboardKeyType_NativeEnum (Size=0x48, Align=0x8, Flags=0x041030A0, StaticClass=0x12C27ED0)
class UBlackboardKeyType_NativeEnum : public UBlackboardKeyType {
public:
    FString EnumName; // 0x0030(0x0010)
    UObject* EnumType; // 0x0040(0x0008)
};

// Class /Script/AIModule.BlackboardKeyType_Object (Size=0x38, Align=0x8, Flags=0x001030A0, StaticClass=0x12D44140)
class UBlackboardKeyType_Object : public UBlackboardKeyType {
public:
    TSubclassOf<UObject> BaseClass; // 0x0030(0x0008)
};

// Class /Script/AIModule.BlackboardKeyType_Rotator (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12C8268C)
class UBlackboardKeyType_Rotator : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.BlackboardKeyType_String (Size=0x40, Align=0x8, Flags=0x001030A0, StaticClass=0x12C82740)
class UBlackboardKeyType_String : public UBlackboardKeyType {
public:
    FString StringValue; // 0x0030(0x0010)
};

// Class /Script/AIModule.BlackboardKeyType_Vector (Size=0x30, Align=0x8, Flags=0x001030A0, StaticClass=0x12C827F4)
class UBlackboardKeyType_Vector : public UBlackboardKeyType {
public:
};

// Class /Script/AIModule.CrowdAgentInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293D18C)
class UCrowdAgentInterface : public UInterface {
public:
};

// Class /Script/AIModule.PathFollowingComponent (Size=0x2A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x15A066CC)
// Interfaces: AIResourceInterface(+0xF8), PathFollowingAgentInterface(+0x100)
class UPathFollowingComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x38]; // 0x00F8(0x0038)
    UNavMovementComponent* MovementComp; // 0x0130(0x0008)
    uint8_t Pad_01[0x8]; // 0x0138(0x0008)
    ANavigationData* MyNavData; // 0x0140(0x0008)
    uint8_t Pad_02[0x158]; // 0x0148(0x0158)

    TEnumAsByte<EPathFollowingAction> GetPathActionType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132991FC
    FVector GetPathDestination(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1329923C
    void OnActorBump(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20400, ParamsSize=0xA8, Z_Construct=0x1329927C
    void OnNavDataRegistered(ANavigationData* NavData); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x132992BC
};

// Class /Script/AIModule.CrowdFollowingComponent (Size=0x2E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x159FFEBC)
// Interfaces: CrowdAgentInterface(+0x2A0)
class UCrowdFollowingComponent : public UPathFollowingComponent {
public:
    uint8_t Pad_00[0x8]; // 0x02A0(0x0008)
    UCharacterMovementComponent* CharacterMovement; // 0x02A8(0x0008)
    FVector CrowdAgentMoveDirection; // 0x02B0(0x000C)
    uint8_t Pad_01[0x24]; // 0x02BC(0x0024)

    void SuspendCrowdSteering(bool bSuspend); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x13297A3C
};

// Class /Script/AIModule.CrowdManager (Size=0xF0, Align=0x8, Flags=0x001000AE, StaticClass=0x12C82AC4)
class UCrowdManager : public UCrowdManagerBase {
public:
    ANavigationData* MyNavData; // 0x0028(0x0008)
    TArray<FCrowdAvoidanceConfig> AvoidanceConfig; // 0x0030(0x0010)
    TArray<FCrowdAvoidanceSamplingPattern> SamplingPatterns; // 0x0040(0x0010)
    int32_t MaxAgents; // 0x0050(0x0004)
    float MaxAgentRadius; // 0x0054(0x0004)
    int32_t MaxAvoidedAgents; // 0x0058(0x0004)
    int32_t MaxAvoidedWalls; // 0x005C(0x0004)
    float NavmeshCheckInterval; // 0x0060(0x0004)
    float PathOptimizationInterval; // 0x0064(0x0004)
    float SeparationDirClamp; // 0x0068(0x0004)
    float PathOffsetRadiusMultiplier; // 0x006C(0x0004)
    uint8_t bResolveCollisions : 1; // 0x0070 (bit 4, mask 0x10)
    uint8_t Pad_00[0x7F]; // 0x0071(0x007F)
};

// Class /Script/AIModule.DetourCrowdAIController (Size=0x478, Align=0x8, Flags=0x008002A4, StaticClass=0x12C82B78)
class ADetourCrowdAIController : public AAIController {
public:
};

// Class /Script/AIModule.EQSQueryResultSourceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA9B54)
class UEQSQueryResultSourceInterface : public UInterface {
public:
};

// Class /Script/AIModule.EQSRenderingComponent (Size=0x5E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C82C2C)
class UEQSRenderingComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x30]; // 0x05B0(0x0030)
};

// Class /Script/AIModule.EQSTestingPawn (Size=0x820, Align=0x10, Flags=0x009000A5, StaticClass=0x128CC0F4)
// Interfaces: EQSQueryResultSourceInterface(+0x788)
class AEQSTestingPawn : public ACharacter {
public:
    UEnvQuery* QueryTemplate; // 0x0790(0x0008)
    TArray<FEnvNamedValue> QueryParams; // 0x0798(0x0010)
    TArray<FAIDynamicParam> QueryConfig; // 0x07A8(0x0010)
    float TimeLimitPerStep; // 0x07B8(0x0004)
    int32_t StepToDebugDraw; // 0x07BC(0x0004)
    EEnvQueryHightlightMode HighlightMode; // 0x07C0(0x0001)
    uint8_t bDrawLabels : 1; // 0x07C1 (bit 0, mask 0x01)
    uint8_t bDrawFailedItems : 1; // 0x07C1 (bit 1, mask 0x02)
    uint8_t bReRunQueryOnlyOnFinishedMove : 1; // 0x07C1 (bit 2, mask 0x04)
    uint8_t bShouldBeVisibleInGame : 1; // 0x07C1 (bit 3, mask 0x08)
    uint8_t bTickDuringGame : 1; // 0x07C1 (bit 4, mask 0x10)
    TEnumAsByte<EEnvQueryRunMode> QueryingMode; // 0x07C2(0x0001)
    uint8_t Pad_00[0x5]; // 0x07C3(0x0005)
    FNavAgentProperties NavAgentProperties; // 0x07C8(0x0030)
    uint8_t Pad_01[0x28]; // 0x07F8(0x0028)
};

// Class /Script/AIModule.EnvQuery (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12B91F44)
class UEnvQuery : public UDataAsset {
public:
    FName QueryName; // 0x0030(0x0008)
    TArray<UEnvQueryOption*> Options; // 0x0038(0x0010)
};

// Class /Script/AIModule.EnvQueryContext (Size=0x28, Align=0x8, Flags=0x001010A1, StaticClass=0x122AB228)
class UEnvQueryContext : public UObject {
public:
};

// Class /Script/AIModule.EnvQueryContext_BlueprintBase (Size=0x30, Align=0x8, Flags=0x000810A1, StaticClass=0x129B08E8)
class UEnvQueryContext_BlueprintBase : public UEnvQueryContext {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)

    void ProvideActorsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<AActor*>& ResultingActorsSet); // Flags=0x48420800, ParamsSize=0x20, Z_Construct=0x13297BBC
    void ProvideLocationsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<FVector>& ResultingLocationSet); // Flags=0x48420800, ParamsSize=0x20, Z_Construct=0x13297BFC
    void ProvideSingleActor(UObject* QuerierObject, AActor* QuerierActor, AActor*& ResultingActor); // Flags=0x48420800, ParamsSize=0x18, Z_Construct=0x13297C3C
    void ProvideSingleLocation(UObject* QuerierObject, AActor* QuerierActor, FVector& ResultingLocation); // Flags=0x48C20800, ParamsSize=0x20, Z_Construct=0x13297C7C
};

// Class /Script/AIModule.EnvQueryContext_Item (Size=0x28, Align=0x8, Flags=0x001010A0, StaticClass=0x126F65CC)
class UEnvQueryContext_Item : public UEnvQueryContext {
public:
};

// Class /Script/AIModule.EnvQueryContext_Querier (Size=0x28, Align=0x8, Flags=0x000810A0, StaticClass=0x126F7030)
class UEnvQueryContext_Querier : public UEnvQueryContext {
public:
};

// Class /Script/AIModule.EnvQueryDebugHelpers (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12BA070C)
class UEnvQueryDebugHelpers : public UObject {
public:
};

// Class /Script/AIModule.EnvQueryNode (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x126DAF4C)
class UEnvQueryNode : public UObject {
public:
    int32_t VerNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/AIModule.EnvQueryGenerator (Size=0x50, Align=0x8, Flags=0x001010A1, StaticClass=0x124B8F4C)
class UEnvQueryGenerator : public UEnvQueryNode {
public:
    FString OptionName; // 0x0030(0x0010)
    TSubclassOf<UEnvQueryItemType> ItemType; // 0x0040(0x0008)
    uint8_t bAutoSortTests : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// Class /Script/AIModule.EnvQueryGenerator_ActorsOfClass (Size=0xD0, Align=0x8, Flags=0x009010A0, StaticClass=0x12C293C8)
class UEnvQueryGenerator_ActorsOfClass : public UEnvQueryGenerator {
public:
    TSubclassOf<AActor> SearchedActorClass; // 0x0050(0x0008)
    FAIDataProviderBoolValue GenerateOnlyActorsInRadius; // 0x0058(0x0038)
    FAIDataProviderFloatValue SearchRadius; // 0x0090(0x0038)
    TSubclassOf<UEnvQueryContext> SearchCenter; // 0x00C8(0x0008)
};

// Class /Script/AIModule.EnvQueryGenerator_BlueprintBase (Size=0x80, Align=0x8, Flags=0x001010A1, StaticClass=0x1291663C)
class UEnvQueryGenerator_BlueprintBase : public UEnvQueryGenerator {
public:
    FText GeneratorsActionDescription; // 0x0050(0x0018)
    TSubclassOf<UEnvQueryContext> Context; // 0x0068(0x0008)
    TSubclassOf<UEnvQueryItemType> GeneratedItemType; // 0x0070(0x0008)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)

    void AddGeneratedActor(AActor* GeneratedActor); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x13297DBC
    void AddGeneratedVector(FVector GeneratedVector); // Flags=0x44820401, ParamsSize=0xC, Z_Construct=0x13297DFC
    void DoItemGeneration(const TArray<FVector>& ContextLocations); // Flags=0x48420800, ParamsSize=0x10, Z_Construct=0x13297E3C
    UObject* GetQuerier(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13297E7C
};

// Class /Script/AIModule.EnvQueryGenerator_Composite (Size=0x70, Align=0x8, Flags=0x009010A0, StaticClass=0x12C29478)
class UEnvQueryGenerator_Composite : public UEnvQueryGenerator {
public:
    TArray<UEnvQueryGenerator*> Generators; // 0x0050(0x0010)
    uint8_t bAllowDifferentItemTypes : 1; // 0x0060 (bit 0, mask 0x01)
    uint8_t bHasMatchingItemType : 1; // 0x0060 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
    TSubclassOf<UEnvQueryItemType> ForcedItemType; // 0x0068(0x0008)
};

// Class /Script/AIModule.EnvQueryGenerator_ProjectedPoints (Size=0x80, Align=0x8, Flags=0x001010A1, StaticClass=0x1220D5AC)
class UEnvQueryGenerator_ProjectedPoints : public UEnvQueryGenerator {
public:
    FEnvTraceData ProjectionData; // 0x0050(0x0030)
};

// Class /Script/AIModule.EnvQueryGenerator_Cone (Size=0x170, Align=0x8, Flags=0x009010A0, StaticClass=0x12C29528)
class UEnvQueryGenerator_Cone : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue AlignedPointsDistance; // 0x0080(0x0038)
    FAIDataProviderFloatValue ConeDegrees; // 0x00B8(0x0038)
    FAIDataProviderFloatValue AngleStep; // 0x00F0(0x0038)
    FAIDataProviderFloatValue Range; // 0x0128(0x0038)
    TSubclassOf<UEnvQueryContext> CenterActor; // 0x0160(0x0008)
    uint8_t bIncludeContextLocation : 1; // 0x0168 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0169(0x0007)
};

// Class /Script/AIModule.EnvQueryGenerator_CurrentLocation (Size=0x58, Align=0x8, Flags=0x001010A0, StaticClass=0x12C295D8)
class UEnvQueryGenerator_CurrentLocation : public UEnvQueryGenerator {
public:
    TSubclassOf<UEnvQueryContext> QueryContext; // 0x0050(0x0008)
};

// Class /Script/AIModule.EnvQueryGenerator_Donut (Size=0x1D0, Align=0x8, Flags=0x009010A0, StaticClass=0x12C29688)
class UEnvQueryGenerator_Donut : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue InnerRadius; // 0x0080(0x0038)
    FAIDataProviderFloatValue OuterRadius; // 0x00B8(0x0038)
    FAIDataProviderIntValue NumberOfRings; // 0x00F0(0x0038)
    FAIDataProviderIntValue PointsPerRing; // 0x0128(0x0038)
    FEnvDirection ArcDirection; // 0x0160(0x0020)
    FAIDataProviderFloatValue ArcAngle; // 0x0180(0x0038)
    bool bUseSpiralPattern; // 0x01B8(0x0001)
    uint8_t Pad_00[0x7]; // 0x01B9(0x0007)
    TSubclassOf<UEnvQueryContext> Center; // 0x01C0(0x0008)
    uint8_t bDefineArc : 1; // 0x01C8 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x01C9(0x0007)
};

// Class /Script/AIModule.EnvQueryGenerator_OnCircle (Size=0x210, Align=0x8, Flags=0x009010A0, StaticClass=0x12C29738)
class UEnvQueryGenerator_OnCircle : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue CircleRadius; // 0x0080(0x0038)
    FAIDataProviderFloatValue SpaceBetween; // 0x00B8(0x0038)
    FAIDataProviderIntValue NumberOfPoints; // 0x00F0(0x0038)
    EPointOnCircleSpacingMethod PointOnCircleSpacingMethod; // 0x0128(0x0001)
    uint8_t Pad_00[0x7]; // 0x0129(0x0007)
    FEnvDirection ArcDirection; // 0x0130(0x0020)
    FAIDataProviderFloatValue ArcAngle; // 0x0150(0x0038)
    float AngleRadians; // 0x0188(0x0004)
    uint8_t Pad_01[0x4]; // 0x018C(0x0004)
    TSubclassOf<UEnvQueryContext> CircleCenter; // 0x0190(0x0008)
    bool bIgnoreAnyContextActorsWhenGeneratingCircle; // 0x0198(0x0001)
    uint8_t Pad_02[0x7]; // 0x0199(0x0007)
    FAIDataProviderFloatValue CircleCenterZOffset; // 0x01A0(0x0038)
    FEnvTraceData TraceData; // 0x01D8(0x0030)
    uint8_t bDefineArc : 1; // 0x0208 (bit 0, mask 0x01)
    uint8_t Pad_03[0x7]; // 0x0209(0x0007)
};

// Class /Script/AIModule.EnvQueryGenerator_SimpleGrid (Size=0xF8, Align=0x8, Flags=0x009010A0, StaticClass=0x136B3D70)
class UEnvQueryGenerator_SimpleGrid : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue GridSize; // 0x0080(0x0038)
    FAIDataProviderFloatValue SpaceBetween; // 0x00B8(0x0038)
    TSubclassOf<UEnvQueryContext> GenerateAround; // 0x00F0(0x0008)
};

// Class /Script/AIModule.EnvQueryGenerator_PathingGrid (Size=0x170, Align=0x8, Flags=0x008010A0, StaticClass=0x12C297E8)
class UEnvQueryGenerator_PathingGrid : public UEnvQueryGenerator_SimpleGrid {
public:
    FAIDataProviderBoolValue PathToItem; // 0x00F8(0x0038)
    TSubclassOf<UNavigationQueryFilter> NavigationFilter; // 0x0130(0x0008)
    FAIDataProviderFloatValue ScanRangeMultiplier; // 0x0138(0x0038)
};

// Class /Script/AIModule.EnvQueryInstanceBlueprintWrapper (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x898C8B4)
// Interfaces: EQSQueryResultSourceInterface(+0x28)
class UEnvQueryInstanceBlueprintWrapper : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    int32_t QueryID; // 0x0030(0x0004)
    uint8_t Pad_01[0x24]; // 0x0034(0x0024)
    TSubclassOf<UEnvQueryItemType> ItemType; // 0x0058(0x0008)
    int32_t OptionIndex; // 0x0060(0x0004)
    uint8_t Pad_02[0x4]; // 0x0064(0x0004)
    FMulticastInlineDelegate OnQueryFinishedEvent; // 0x0068(0x0010)

    void EQSQueryDoneSignature__DelegateSignature(TObjectPtr<UEnvQueryInstanceBlueprintWrapper> QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1294D8C0
    float GetItemScore(int32_t ItemIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132980FC
    bool GetQueryResultsAsActors(TArray<AActor*>& ResultActors); // Flags=0x44420401, ParamsSize=0x18, Z_Construct=0x1329813C
    bool GetQueryResultsAsLocations(TArray<FVector>& ResultLocations); // Flags=0x44420401, ParamsSize=0x18, Z_Construct=0x1329817C
    TArray<AActor*> GetResultsAsActors(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132981BC
    TArray<FVector> GetResultsAsLocations(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132981FC
    void SetNamedParam(FName ParamName, float Value); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1329823C
};

// Class /Script/AIModule.EnvQueryItemType (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x1BD3C158)
class UEnvQueryItemType : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/AIModule.EnvQueryItemType_VectorBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x898CAD4)
class UEnvQueryItemType_VectorBase : public UEnvQueryItemType {
public:
};

// Class /Script/AIModule.EnvQueryItemType_ActorBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x136D0C78)
class UEnvQueryItemType_ActorBase : public UEnvQueryItemType_VectorBase {
public:
};

// Class /Script/AIModule.EnvQueryItemType_Actor (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x126F80D4)
class UEnvQueryItemType_Actor : public UEnvQueryItemType_ActorBase {
public:
};

// Class /Script/AIModule.EnvQueryItemType_Direction (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12C29898)
class UEnvQueryItemType_Direction : public UEnvQueryItemType_VectorBase {
public:
};

// Class /Script/AIModule.EnvQueryItemType_Point (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x126F7414)
class UEnvQueryItemType_Point : public UEnvQueryItemType_VectorBase {
public:
};

// Class /Script/AIModule.EnvQueryManager (Size=0x140, Align=0x8, Flags=0x001000AE, StaticClass=0x12767740)
class UEnvQueryManager : public UAISubsystem {
public:
    uint8_t Pad_00[0x70]; // 0x0038(0x0070)
    TArray<FEnvQueryInstanceCache> InstanceCache; // 0x00A8(0x0010)
    TArray<UEnvQueryContext*> LocalContexts; // 0x00B8(0x0010)
    TArray<TObjectPtr<UEnvQueryInstanceBlueprintWrapper>> GCShieldedWrappers; // 0x00C8(0x0010)
    uint8_t Pad_01[0x54]; // 0x00D8(0x0054)
    float MaxAllowedTestingTime; // 0x012C(0x0004)
    bool bTestQueriesUsingBreadth; // 0x0130(0x0001)
    uint8_t Pad_02[0x3]; // 0x0131(0x0003)
    int32_t QueryCountWarningThreshold; // 0x0134(0x0004)
    double QueryCountWarningInterval; // 0x0138(0x0008)

    TObjectPtr<UEnvQueryInstanceBlueprintWrapper> RunEQSQuery(UObject* WorldContextObject, UEnvQuery* QueryTemplate, UObject* Querier, TEnumAsByte<EEnvQueryRunMode> RunMode, TSubclassOf<UEnvQueryInstanceBlueprintWrapper> WrapperClass); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1329847C
};

// Class /Script/AIModule.EnvQueryOption (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x128232EC)
class UEnvQueryOption : public UObject {
public:
    UEnvQueryGenerator* Generator; // 0x0028(0x0008)
    TArray<UEnvQueryTest*> Tests; // 0x0030(0x0010)
};

// Class /Script/AIModule.EnvQueryTest (Size=0x1F8, Align=0x8, Flags=0x009000A1, StaticClass=0x136B9678)
class UEnvQueryTest : public UEnvQueryNode {
public:
    TEnumAsByte<EEnvTestPurpose> TestPurpose; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString TestComment; // 0x0038(0x0010)
    TEnumAsByte<EEnvTestFilterOperator> MultipleContextFilterOp; // 0x0048(0x0001)
    TEnumAsByte<EEnvTestScoreOperator> MultipleContextScoreOp; // 0x0049(0x0001)
    TEnumAsByte<EEnvTestFilterType> FilterType; // 0x004A(0x0001)
    uint8_t Pad_01[0x5]; // 0x004B(0x0005)
    FAIDataProviderBoolValue BoolValue; // 0x0050(0x0038)
    FAIDataProviderFloatValue FloatValueMin; // 0x0088(0x0038)
    FAIDataProviderFloatValue FloatValueMax; // 0x00C0(0x0038)
    uint8_t Pad_02[0x1]; // 0x00F8(0x0001)
    TEnumAsByte<EEnvTestScoreEquation> ScoringEquation; // 0x00F9(0x0001)
    TEnumAsByte<EEnvQueryTestClamping> ClampMinType; // 0x00FA(0x0001)
    TEnumAsByte<EEnvQueryTestClamping> ClampMaxType; // 0x00FB(0x0001)
    EEQSNormalizationType NormalizationType; // 0x00FC(0x0001)
    uint8_t Pad_03[0x3]; // 0x00FD(0x0003)
    FAIDataProviderFloatValue ScoreClampMin; // 0x0100(0x0038)
    FAIDataProviderFloatValue ScoreClampMax; // 0x0138(0x0038)
    FAIDataProviderFloatValue ScoringFactor; // 0x0170(0x0038)
    FAIDataProviderFloatValue ReferenceValue; // 0x01A8(0x0038)
    bool bDefineReferenceValue; // 0x01E0(0x0001)
    uint8_t Pad_04[0xF]; // 0x01E1(0x000F)
    uint8_t bWorkOnFloatValues : 1; // 0x01F0 (bit 0, mask 0x01)
    uint8_t Pad_05[0x7]; // 0x01F1(0x0007)
};

// Class /Script/AIModule.EnvQueryTest_Distance (Size=0x200, Align=0x8, Flags=0x009000A0, StaticClass=0x12842224)
class UEnvQueryTest_Distance : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> DistanceTo; // 0x01F8(0x0008)
};

// Class /Script/AIModule.EnvQueryTest_Dot (Size=0x240, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29948)
class UEnvQueryTest_Dot : public UEnvQueryTest {
public:
    FEnvDirection LineA; // 0x01F8(0x0020)
    FEnvDirection LineB; // 0x0218(0x0020)
    EEnvTestDot TestMode; // 0x0238(0x0001)
    bool bAbsoluteValue; // 0x0239(0x0001)
    uint8_t Pad_00[0x6]; // 0x023A(0x0006)
};

// Class /Script/AIModule.EnvQueryTest_GameplayTags (Size=0x268, Align=0x8, Flags=0x008800A0, StaticClass=0x12C299F8)
class UEnvQueryTest_GameplayTags : public UEnvQueryTest {
public:
    FGameplayTagQuery TagQueryToMatch; // 0x01F8(0x0048)
    bool bUpdatedToUseQuery; // 0x0240(0x0001)
    EGameplayContainerMatchType TagsToMatch; // 0x0241(0x0001)
    uint8_t Pad_00[0x6]; // 0x0242(0x0006)
    FGameplayTagContainer GameplayTags; // 0x0248(0x0020)
};

// Class /Script/AIModule.EnvQueryTest_Overlap (Size=0x210, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29AA8)
class UEnvQueryTest_Overlap : public UEnvQueryTest {
public:
    uint8_t Pad_00[0x18]; // 0x01F8(0x0018)
};

// Class /Script/AIModule.EnvQueryTest_Pathfinding (Size=0x278, Align=0x8, Flags=0x008000A0, StaticClass=0x136B3E1C)
class UEnvQueryTest_Pathfinding : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> Context; // 0x01F8(0x0008)
    FAIDataProviderBoolValue PathFromContext; // 0x0200(0x0038)
    FAIDataProviderBoolValue SkipUnreachable; // 0x0238(0x0038)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x0270(0x0008)
};

// Class /Script/AIModule.EnvQueryTest_PathfindingBatch (Size=0x2B0, Align=0x8, Flags=0x008000A0, StaticClass=0x12C29B58)
class UEnvQueryTest_PathfindingBatch : public UEnvQueryTest_Pathfinding {
public:
    FAIDataProviderFloatValue ScanRangeMultiplier; // 0x0278(0x0038)
};

// Class /Script/AIModule.EnvQueryTest_Project (Size=0x228, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29C08)
class UEnvQueryTest_Project : public UEnvQueryTest {
public:
    FEnvTraceData ProjectionData; // 0x01F8(0x0030)
};

// Class /Script/AIModule.EnvQueryTest_Random (Size=0x1F8, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29CB8)
class UEnvQueryTest_Random : public UEnvQueryTest {
public:
};

// Class /Script/AIModule.EnvQueryTest_Trace (Size=0x2D8, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29D68)
class UEnvQueryTest_Trace : public UEnvQueryTest {
public:
    FEnvTraceData TraceData; // 0x01F8(0x0030)
    FAIDataProviderBoolValue TraceFromContext; // 0x0228(0x0038)
    FAIDataProviderFloatValue ItemHeightOffset; // 0x0260(0x0038)
    FAIDataProviderFloatValue ContextHeightOffset; // 0x0298(0x0038)
    TSubclassOf<UEnvQueryContext> Context; // 0x02D0(0x0008)
};

// Class /Script/AIModule.EnvQueryTest_Volume (Size=0x210, Align=0x8, Flags=0x008800A0, StaticClass=0x12C29E18)
class UEnvQueryTest_Volume : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> VolumeContext; // 0x01F8(0x0008)
    TSubclassOf<AVolume> VolumeClass; // 0x0200(0x0008)
    uint8_t bDoComplexVolumeTest : 1; // 0x0208 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0209(0x0007)
};

// Class /Script/AIModule.EnvQueryTypes (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12BA07B8)
class UEnvQueryTypes : public UObject {
public:
};

// Class /Script/AIModule.GenericTeamAgentInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x129A18CC)
class UGenericTeamAgentInterface : public UInterface {
public:
};

// Class /Script/AIModule.GridPathAIController (Size=0x478, Align=0x8, Flags=0x008002A4, StaticClass=0x12C82CE0)
class AGridPathAIController : public AAIController {
public:
};

// Class /Script/AIModule.GridPathFollowingComponent (Size=0x2D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1226E288)
class UGridPathFollowingComponent : public UPathFollowingComponent {
public:
    UNavLocalGridManager* GridManager; // 0x02A0(0x0008)
    uint8_t Pad_00[0x28]; // 0x02A8(0x0028)
};

// Class /Script/AIModule.NavFilter_AIControllerDefault (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C29F20)
class UNavFilter_AIControllerDefault : public UNavigationQueryFilter {
public:
};

// Class /Script/AIModule.NavLinkProxy (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x15BF64D0)
// Interfaces: NavLinkHostInterface(+0x370), NavRelevantInterface(+0x378)
class ANavLinkProxy : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    TArray<FNavigationLink> PointLinks; // 0x0380(0x0010)
    TArray<FNavigationSegmentLink> SegmentLinks; // 0x0390(0x0010)
    UNavLinkCustomComponent* SmartLinkComp; // 0x03A0(0x0008)
    bool bSmartLinkIsRelevant; // 0x03A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A9(0x0007)
    FMulticastInlineDelegate OnSmartLinkReached; // 0x03B0(0x0010)

    bool HasMovingAgents(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13298E7C
    bool IsSmartLinkEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13298EBC
    void ReceiveSmartLinkReached(AActor* Agent, const FVector& Destination); // Flags=0x08C20800, ParamsSize=0x18, Z_Construct=0x13298EFC
    void ResumePathFollowing(AActor* Agent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13298F3C
    void SetSmartLinkEnabled(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13298F7C
};

// Class /Script/AIModule.NavLocalGridManager (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12815118)
class UNavLocalGridManager : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)

    int32_t AddLocalNavigationGridForBox(UObject* WorldContextObject, const FVector& Location, FVector Extent, FRotator Rotation, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x13298FBC
    int32_t AddLocalNavigationGridForCapsule(UObject* WorldContextObject, const FVector& Location, float CapsuleRadius, float CapsuleHalfHeight, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x13298FFC
    int32_t AddLocalNavigationGridForPoint(UObject* WorldContextObject, const FVector& Location, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x1329903C
    int32_t AddLocalNavigationGridForPoints(UObject* WorldContextObject, const TArray<FVector>& Locations, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x1329907C
    bool FindLocalNavigationGridPath(UObject* WorldContextObject, const FVector& Start, const FVector& End, TArray<FVector>& PathPoints); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x132990BC
    void RemoveLocalNavigationGrid(UObject* WorldContextObject, int32_t GridId, bool bRebuildGrids); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x132990FC
    bool SetLocalNavigationGridDensity(UObject* WorldContextObject, float CellSize); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329913C
};

// Class /Script/AIModule.PathFollowingManager (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A69744)
class UPathFollowingManager : public UObject {
public:
};

// Class /Script/AIModule.PawnAction (Size=0x98, Align=0x8, Flags=0x009010A1, StaticClass=0x1BD40A78)
class UPawnAction : public UObject {
public:
    UPawnAction* ChildAction; // 0x0028(0x0008)
    UPawnAction* ParentAction; // 0x0030(0x0008)
    UPawnActionsComponent* OwnerComponent; // 0x0038(0x0008)
    UObject* Instigator; // 0x0040(0x0008)
    UBrainComponent* BrainComp; // 0x0048(0x0008)
    uint8_t Pad_00[0x30]; // 0x0050(0x0030)
    uint8_t bAllowNewSameClassInstance : 1; // 0x0080 (bit 0, mask 0x01)
    uint8_t bReplaceActiveSameClassInstance : 1; // 0x0080 (bit 1, mask 0x02)
    uint8_t bShouldPauseMovement : 1; // 0x0080 (bit 2, mask 0x04)
    uint8_t bAlwaysNotifyOnFinished : 1; // 0x0080 (bit 3, mask 0x08)
    uint8_t Pad_01[0x17]; // 0x0081(0x0017)

    UPawnAction* CreateActionInstance(UObject* WorldContextObject, TSubclassOf<UPawnAction> ActionClass); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329937C
    void Finish(TEnumAsByte<EPawnActionResult> WithResult); // Flags=0x04080400, ParamsSize=0x1, Z_Construct=0x132993BC
    TEnumAsByte<EAIRequestPriority> GetActionPriority(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x132993FC
};

// Class /Script/AIModule.PawnAction_BlueprintBase (Size=0x98, Align=0x8, Flags=0x009010A1, StaticClass=0x12BA7EFC)
class UPawnAction_BlueprintBase : public UPawnAction {
public:

    void ActionFinished(APawn* ControlledPawn, TEnumAsByte<EPawnActionResult> WithResult); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1329943C
    void ActionPause(APawn* ControlledPawn); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1329947C
    void ActionResume(APawn* ControlledPawn); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x132994BC
    void ActionStart(APawn* ControlledPawn); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x132994FC
    void ActionTick(APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1329953C
};

// Class /Script/AIModule.PawnAction_Move (Size=0xE8, Align=0x8, Flags=0x009010A0, StaticClass=0x12C29FD0)
class UPawnAction_Move : public UPawnAction {
public:
    AActor* GoalActor; // 0x0098(0x0008)
    FVector GoalLocation; // 0x00A0(0x000C)
    float AcceptableRadius; // 0x00AC(0x0004)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x00B0(0x0008)
    uint8_t bAllowStrafe : 1; // 0x00B8 (bit 0, mask 0x01)
    uint8_t bFinishOnOverlap : 1; // 0x00B8 (bit 1, mask 0x02)
    uint8_t bUsePathfinding : 1; // 0x00B8 (bit 2, mask 0x04)
    uint8_t bAllowPartialPath : 1; // 0x00B8 (bit 3, mask 0x08)
    uint8_t bProjectGoalToNavigation : 1; // 0x00B8 (bit 4, mask 0x10)
    uint8_t bUpdatePathToGoal : 1; // 0x00B8 (bit 5, mask 0x20)
    uint8_t bAbortChildActionOnPathChange : 1; // 0x00B8 (bit 6, mask 0x40)
    uint8_t Pad_00[0x2F]; // 0x00B9(0x002F)
};

// Class /Script/AIModule.PawnAction_Repeat (Size=0xB8, Align=0x8, Flags=0x009010A0, StaticClass=0x12C2A080)
class UPawnAction_Repeat : public UPawnAction {
public:
    UPawnAction* ActionToRepeat; // 0x0098(0x0008)
    UPawnAction* RecentActionCopy; // 0x00A0(0x0008)
    TEnumAsByte<EPawnActionFailHandling> ChildFailureHandlingMode; // 0x00A8(0x0001)
    uint8_t Pad_00[0xF]; // 0x00A9(0x000F)
};

// Class /Script/AIModule.PawnAction_Sequence (Size=0xC0, Align=0x8, Flags=0x009010A0, StaticClass=0x12C2A130)
class UPawnAction_Sequence : public UPawnAction {
public:
    TArray<UPawnAction*> ActionSequence; // 0x0098(0x0010)
    TEnumAsByte<EPawnActionFailHandling> ChildFailureHandlingMode; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    UPawnAction* RecentActionCopy; // 0x00B0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00B8(0x0008)
};

// Class /Script/AIModule.PawnAction_Wait (Size=0xA8, Align=0x8, Flags=0x009010A0, StaticClass=0x12C2A1E0)
class UPawnAction_Wait : public UPawnAction {
public:
    uint8_t Pad_00[0x10]; // 0x0098(0x0010)
};

// Class /Script/AIModule.PawnActionsComponent (Size=0x130, Align=0x8, Flags=0x00B000A4, StaticClass=0x129167EC)
class UPawnActionsComponent : public UActorComponent {
public:
    APawn* ControlledPawn; // 0x00F8(0x0008)
    TArray<FPawnActionStack> ActionStacks; // 0x0100(0x0010)
    TArray<FPawnActionEvent> ActionEvents; // 0x0110(0x0010)
    UPawnAction* CurrentAction; // 0x0120(0x0008)
    uint8_t Pad_00[0x8]; // 0x0128(0x0008)

    TEnumAsByte<EPawnActionAbortState> K2_AbortAction(UPawnAction* ActionToAbort); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329973C
    TEnumAsByte<EPawnActionAbortState> K2_ForceAbortAction(UPawnAction* ActionToAbort); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329977C
    bool K2_PerformAction(APawn* Pawn, UPawnAction* Action, TEnumAsByte<EAIRequestPriority> Priority); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x132997BC
    bool K2_PushAction(UPawnAction* NewAction, TEnumAsByte<EAIRequestPriority> Priority, UObject* Instigator); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x132997FC
};

// Class /Script/AIModule.PawnSensingComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x129168C4)
class UPawnSensingComponent : public UActorComponent {
public:
    float HearingThreshold; // 0x00F8(0x0004)
    float LOSHearingThreshold; // 0x00FC(0x0004)
    float SightRadius; // 0x0100(0x0004)
    float SensingInterval; // 0x0104(0x0004)
    float HearingMaxSoundAge; // 0x0108(0x0004)
    uint8_t bEnableSensingUpdates : 1; // 0x010C (bit 0, mask 0x01)
    uint8_t bOnlySensePlayers : 1; // 0x010C (bit 1, mask 0x02)
    uint8_t bSeePawns : 1; // 0x010C (bit 2, mask 0x04)
    uint8_t bHearNoises : 1; // 0x010C (bit 3, mask 0x08)
    uint8_t Pad_00[0xB]; // 0x010D(0x000B)
    FMulticastInlineDelegate OnSeePawn; // 0x0118(0x0010)
    FMulticastInlineDelegate OnHearNoise; // 0x0128(0x0010)
    float PeripheralVisionAngle; // 0x0138(0x0004)
    float PeripheralVisionCosine; // 0x013C(0x0004)

    float GetPeripheralVisionAngle(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329983C
    float GetPeripheralVisionCosine(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329987C
    void HearNoiseDelegate__DelegateSignature(APawn* Instigator, const FVector& Location, float Volume); // Flags=0x00D30000, ParamsSize=0x18, Z_Construct=0x13366C78
    void SeePawnDelegate__DelegateSignature(APawn* Pawn); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1294D900
    void SetPeripheralVisionAngle(const float NewPeripheralVisionAngle); // Flags=0x04020404, ParamsSize=0x4, Z_Construct=0x132998BC
    void SetSensingInterval(const float NewSensingInterval); // Flags=0x04020404, ParamsSize=0x4, Z_Construct=0x132998FC
    void SetSensingUpdatesEnabled(const bool bEnabled); // Flags=0x04020404, ParamsSize=0x1, Z_Construct=0x1329993C
};

// Class /Script/AIModule.VisualLoggerExtension (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12BA0864)
class UVisualLoggerExtension : public UObject {
public:
};

} // namespace SDK
