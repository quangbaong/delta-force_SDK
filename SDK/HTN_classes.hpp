#pragma once
// Package: /Script/HTN
#include "BasicTypes.hpp"
#include "HTN_structs.hpp"

namespace SDK {

class AAIController;
class AActor;
class APawn;
class UAITask;
class UAITask_MoveTo;
class UBlackboardComponent;
class UBlackboardData;
class UBlueprintFunctionLibrary;
class UBrainComponent;
class UEnvQueryContext;
class UNavigationQueryFilter;
class UObject;
struct FBlackboardKeySelector;
struct FEQSParametrizedQueryExecutionRequestHTN;
struct FGameplayTag;
struct FIntervalCountdown;
struct FLinearColor;
struct FRotator;
struct FVector;
struct FWorldstateSetValueContainer;
enum class ECollisionChannel : uint8_t;
enum class EDrawDebugTrace : uint8_t;
enum class EEnvTraceShape : uint8_t;
enum class EHTNDecoratorConditionCheckType : uint8_t;
enum class EHTNNodeResult : uint8_t;

// Class /Script/HTN.AITask_HTNMoveTo (Size=0x110, Align=0x8, Flags=0x008000A4, StaticClass=0x12C3CF9C)
class UAITask_HTNMoveTo : public UAITask_MoveTo {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
};

// Class /Script/HTN.AITask_MakeHTNPlan (Size=0xF0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C966FC)
class UAITask_MakeHTNPlan : public UAITask {
public:
    UHTNComponent* OwnerComponent; // 0x0068(0x0008)
    UHTN* TopLevelHTN; // 0x0070(0x0008)
    UBlackboardComponent* BlackboardComponent; // 0x0078(0x0008)
    uint8_t Pad_00[0x40]; // 0x0080(0x0040)
    UHTNTask* CurrentTask; // 0x00C0(0x0008)
    uint8_t Pad_01[0x20]; // 0x00C8(0x0020)
    uint8_t bIsWaitingForTaskToProducePlanSteps : 1; // 0x00E8 (bit 0, mask 0x01)
    uint8_t Pad_02[0x7]; // 0x00E9(0x0007)
};

// Class /Script/HTN.EnvQueryContext_HTNBlueprintBase (Size=0x40, Align=0x8, Flags=0x001010A1, StaticClass=0x128CC730)
class UEnvQueryContext_HTNBlueprintBase : public UEnvQueryContext {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    AActor* TempQuerierActor; // 0x0030(0x0008)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)

    FVector GetQuerierLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12E2907C
    UWorldStateProxy* GetWorldState(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E290BC
    void ProvideActorsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<AActor*>& ResultingActorsSet); // Flags=0x48420800, ParamsSize=0x20, Z_Construct=0x12E290FC
    void ProvideLocationsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<FVector>& ResultingLocationSet); // Flags=0x48420800, ParamsSize=0x20, Z_Construct=0x12E2913C
    void ProvideSingleActor(UObject* QuerierObject, AActor* QuerierActor, AActor*& ResultingActor); // Flags=0x48420800, ParamsSize=0x18, Z_Construct=0x12E2917C
    void ProvideSingleLocation(UObject* QuerierObject, AActor* QuerierActor, FVector& ResultingLocation); // Flags=0x48C20800, ParamsSize=0x20, Z_Construct=0x12E291BC
};

// Class /Script/HTN.EnvQueryContext_HTNQuerierLocation (Size=0x28, Align=0x8, Flags=0x001010A0, StaticClass=0x12BB5EE0)
class UEnvQueryContext_HTNQuerierLocation : public UEnvQueryContext {
public:
};

// Class /Script/HTN.HTN (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12B975EC)
class UHTN : public UObject {
public:
    TArray<UHTNStandaloneNode*> StartNodes; // 0x0028(0x0010)
    TArray<UHTNDecorator*> RootDecorators; // 0x0038(0x0010)
    TArray<UHTNService*> RootServices; // 0x0048(0x0010)
    UBlackboardData* BlackboardAsset; // 0x0058(0x0008)
};

// Class /Script/HTN.HTNBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12849D60)
class UHTNBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    bool RunHTN(AAIController* AIController, UHTN* HTNAsset); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E292FC
};

// Class /Script/HTN.HTNComponent (Size=0x2A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D091C)
// Interfaces: GameplayTaskOwnerInterface(+0x158)
class UHTNComponent : public UBrainComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0158(0x0010)
    UHTN* CurrentHTNAsset; // 0x0168(0x0008)
    UAITask_MakeHTNPlan* CurrentPlanningTask; // 0x0170(0x0008)
    uint8_t Pad_01[0x40]; // 0x0178(0x0040)
    TArray<UHTNNode*> InstancedNodes; // 0x01B8(0x0010)
    TArray<uint8_t> PlanMemory; // 0x01C8(0x0010)
    UWorldStateProxy* PlanningWorldStateProxy; // 0x01D8(0x0008)
    UWorldStateProxy* BlackboardProxy; // 0x01E0(0x0008)
    TMap<UObject*, float> CooldownOwnerToEndTimeMap; // 0x01E8(0x0050)
    TMap<FGameplayTag, UHTN*> GameplayTagToDynamicHTNMap; // 0x0238(0x0050)
    uint8_t Pad_02[0x18]; // 0x0288(0x0018)

    void AddCooldownDuration(UObject* CooldownOwner, float CooldownDuration, bool bAddToExistingDuration); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E299BC
    void CancelActivePlanning(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E299FC
    void ForceReplan(bool bForceAbortPlan, bool bForceRestartActivePlanning, bool bForceDeferToNextFrame); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12E29A3C
    UWorldStateProxy* GetBlackboardProxy(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E29A7C
    float GetCooldownEndTime(UObject* CooldownOwner); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E29ABC
    UHTN* GetCurrentHTN(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E29AFC
    UHTN* GetDynamicHTN(FGameplayTag InjectTag); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E29B3C
    UWorldStateProxy* GetPlanningWorldStateProxy(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E29B7C
    UWorldStateProxy* GetWorldStateProxy(bool bForPlanning); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E29BBC
    bool HasActivePlan(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E29BFC
    bool IsPlanning(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E29C3C
    bool IsWaitingForAbortingTasks(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E29C7C
    bool NotifyEventBasedDecoratorCondition(UHTNDecorator* Decorator, bool bRawConditionValue, bool bCanAbortPlanInstantly); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E29CBC
    bool SetDynamicHTN(FGameplayTag InjectTag, UHTN* HTN, bool bForceAbortCurrentPlanIfChanged); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E29CFC
    void StartHTN(UHTN* Asset); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E29D3C
    void StopHTN(bool bDisregardLatentAbort); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E29D7C
};

// Class /Script/HTN.HTNNode (Size=0x60, Align=0x8, Flags=0x009000A1, StaticClass=0x8CD4D0C)
// Interfaces: GameplayTaskOwnerInterface(+0x28)
class UHTNNode : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FString NodeName; // 0x0030(0x0010)
    UHTNNode* TemplateNode; // 0x0040(0x0008)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
    UHTN* HTNAsset; // 0x0050(0x0008)
    UHTNComponent* OwnerComponent; // 0x0058(0x0008)

    FString GetNodeName(); // Flags=0x54020400, ParamsSize=0x10, Z_Construct=0x12E2A1FC
    UHTNComponent* GetOwnerComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E2A23C
};

// Class /Script/HTN.HTNDecorator (Size=0x68, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA4E8)
class UHTNDecorator : public UHTNNode {
public:
    uint8_t bInverseCondition : 1; // 0x0060 (bit 6, mask 0x40)
    uint8_t bCheckConditionOnPlanEnter : 1; // 0x0060 (bit 7, mask 0x80)
    uint8_t bCheckConditionOnPlanExit : 1; // 0x0061 (bit 0, mask 0x01)
    uint8_t bCheckConditionOnPlanRecheck : 1; // 0x0061 (bit 1, mask 0x02)
    uint8_t bCheckConditionOnTick : 1; // 0x0061 (bit 2, mask 0x04)
    uint8_t Pad_00[0x6]; // 0x0062(0x0006)

    bool IsInversed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E29E3C
};

// Class /Script/HTN.HTNDecorator_BlackboardBase (Size=0x90, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA598)
class UHTNDecorator_BlackboardBase : public UHTNDecorator {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0068(0x0028)
};

// Class /Script/HTN.HTNDecorator_Blackboard (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB5F90)
class UHTNDecorator_Blackboard : public UHTNDecorator_BlackboardBase {
public:
    int32_t IntValue; // 0x0090(0x0004)
    float FloatValue; // 0x0094(0x0004)
    FString StringValue; // 0x0098(0x0010)
    FString CachedDescription; // 0x00A8(0x0010)
    uint8_t OperationType; // 0x00B8(0x0001)
    uint8_t bCanAbortPlanInstantly : 1; // 0x00B9 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x00BA(0x0006)
};

// Class /Script/HTN.HTNDecorator_BlueprintBase (Size=0x80, Align=0x8, Flags=0x009000A1, StaticClass=0x12833134)
class UHTNDecorator_BlueprintBase : public UHTNDecorator {
public:
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)

    bool PerformConditionCheck(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn, EHTNDecoratorConditionCheckType CheckType); // Flags=0x48080800, ParamsSize=0x20, Z_Construct=0x12E29EBC
    void ReceiveExecutionFinish(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn, EHTNNodeResult NodeResult); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E29EFC
    void ReceiveExecutionStart(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E29F3C
    int32_t ReceiveModifyStepCost(int32_t OriginalCost, AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn); // Flags=0x48080800, ParamsSize=0x28, Z_Construct=0x12E29F7C
    void ReceiveOnPlanEnter(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn); // Flags=0x48080800, ParamsSize=0x18, Z_Construct=0x12E29FBC
    void ReceiveOnPlanExit(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn); // Flags=0x48080800, ParamsSize=0x18, Z_Construct=0x12E29FFC
    void ReceiveTick(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn, float DeltaTime); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A03C
};

// Class /Script/HTN.HTNDecorator_Cooldown (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6040)
class UHTNDecorator_Cooldown : public UHTNDecorator {
public:
};

// Class /Script/HTN.HTNDecorator_DistanceCheck (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB60F0)
class UHTNDecorator_DistanceCheck : public UHTNDecorator {
public:
    FBlackboardKeySelector A; // 0x0068(0x0028)
    FBlackboardKeySelector B; // 0x0090(0x0028)
    float MinDistance; // 0x00B8(0x0004)
    float MaxDistance; // 0x00BC(0x0004)
};

// Class /Script/HTN.HTNDecorator_FocusScope (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB61A0)
class UHTNDecorator_FocusScope : public UHTNDecorator {
public:
    FBlackboardKeySelector FocusTarget; // 0x0068(0x0028)
    uint8_t FocusPriority; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
};

// Class /Script/HTN.HTNDecorator_GuardValue (Size=0xD8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6250)
class UHTNDecorator_GuardValue : public UHTNDecorator_BlackboardBase {
public:
    FWorldstateSetValueContainer Value; // 0x0090(0x0040)
    uint8_t bSetValueOnEnterPlan : 1; // 0x00D0 (bit 0, mask 0x01)
    uint8_t bRestoreValueOnExitPlan : 1; // 0x00D0 (bit 1, mask 0x02)
    uint8_t bRestoreValueOnAbort : 1; // 0x00D0 (bit 2, mask 0x04)
    uint8_t Pad_00[0x7]; // 0x00D1(0x0007)
};

// Class /Script/HTN.HTNDecorator_ModifyCost (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6300)
class UHTNDecorator_ModifyCost : public UHTNDecorator {
public:
    int32_t Bias; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
};

// Class /Script/HTN.HTNDecorator_TraceTest (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB63B0)
class UHTNDecorator_TraceTest : public UHTNDecorator {
public:
    FBlackboardKeySelector TraceFrom; // 0x0068(0x0028)
    float TraceFromZOffset; // 0x0090(0x0004)
    uint8_t Pad_00[0x4]; // 0x0094(0x0004)
    FBlackboardKeySelector TraceTo; // 0x0098(0x0028)
    float TraceToZOffset; // 0x00C0(0x0004)
    TEnumAsByte<ECollisionChannel> CollisionChannel; // 0x00C4(0x0001)
    uint8_t bUseComplexCollision : 1; // 0x00C5 (bit 0, mask 0x01)
    uint8_t bIgnoreSelf : 1; // 0x00C5 (bit 1, mask 0x02)
    TEnumAsByte<EEnvTraceShape> TraceShape; // 0x00C6(0x0001)
    uint8_t Pad_01[0x1]; // 0x00C7(0x0001)
    float TraceExtentX; // 0x00C8(0x0004)
    float TraceExtentY; // 0x00CC(0x0004)
    float TraceExtentZ; // 0x00D0(0x0004)
    TEnumAsByte<EDrawDebugTrace> DrawDebugType; // 0x00D4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00D5(0x0003)
    FLinearColor DebugColor; // 0x00D8(0x0010)
    FLinearColor DebugHitColor; // 0x00E8(0x0010)
    float DebugDrawTime; // 0x00F8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00FC(0x0004)
    TArray<AActor*> ActorsToIgnoreBuffer; // 0x0100(0x0010)
};

// Class /Script/HTN.HTNNodeLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12849E34)
class UHTNNodeLibrary : public UBlueprintFunctionLibrary {
public:

    void ClearWorldStateValue(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E2933C
    void ForceReplan(UHTNNode* Node, bool bForceAbortPlan, bool bForceRestartActivePlanning); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2937C
    bool GetLocationFromWorldState(UHTNNode* Node, const FBlackboardKeySelector& KeySelector, FVector& OutLocation, AActor*& OutActor); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x12E293BC
    UWorldStateProxy* GetOwnersWorldState(UHTNNode* Node); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E293FC
    FVector GetSelfLocationFromWorldState(UHTNNode* Node); // Flags=0x14822401, ParamsSize=0x18, Z_Construct=0x12E2943C
    AActor* GetWorldStateValueAsActor(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E2947C
    bool GetWorldStateValueAsBool(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E294BC
    TSubclassOf<UObject> GetWorldStateValueAsClass(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E294FC
    uint8_t GetWorldStateValueAsEnum(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E2953C
    float GetWorldStateValueAsFloat(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E2957C
    int32_t GetWorldStateValueAsInt(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E295BC
    FName GetWorldStateValueAsName(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E295FC
    UObject* GetWorldStateValueAsObject(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E2963C
    FRotator GetWorldStateValueAsRotator(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x12E2967C
    FString GetWorldStateValueAsString(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x12E296BC
    FVector GetWorldStateValueAsVector(UHTNNode* Node, const FBlackboardKeySelector& Key); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x12E296FC
    void SetWorldStateValueAsBool(UHTNNode* Node, const FBlackboardKeySelector& Key, bool Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2973C
    void SetWorldStateValueAsClass(UHTNNode* Node, const FBlackboardKeySelector& Key, TSubclassOf<UObject> Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2977C
    void SetWorldStateValueAsEnum(UHTNNode* Node, const FBlackboardKeySelector& Key, uint8_t Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E297BC
    void SetWorldStateValueAsFloat(UHTNNode* Node, const FBlackboardKeySelector& Key, float Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E297FC
    void SetWorldStateValueAsInt(UHTNNode* Node, const FBlackboardKeySelector& Key, int32_t Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2983C
    void SetWorldStateValueAsName(UHTNNode* Node, const FBlackboardKeySelector& Key, FName Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2987C
    void SetWorldStateValueAsObject(UHTNNode* Node, const FBlackboardKeySelector& Key, UObject* Value); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E298BC
    void SetWorldStateValueAsRotator(UHTNNode* Node, const FBlackboardKeySelector& Key, FRotator Value); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E298FC
    void SetWorldStateValueAsString(UHTNNode* Node, const FBlackboardKeySelector& Key, FString Value); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E2993C
    void SetWorldStateValueAsVector(UHTNNode* Node, const FBlackboardKeySelector& Key, FVector Value); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E2997C
};

// Class /Script/HTN.HTNStandaloneNode (Size=0x98, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA6F8)
class UHTNStandaloneNode : public UHTNNode {
public:
    int32_t MaxRecursionLimit; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<UHTNStandaloneNode*> NextNodes; // 0x0068(0x0010)
    TArray<UHTNDecorator*> Decorators; // 0x0078(0x0010)
    TArray<UHTNService*> Services; // 0x0088(0x0010)
};

// Class /Script/HTN.HTNNode_TwoBranches (Size=0xA0, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA648)
class UHTNNode_TwoBranches : public UHTNStandaloneNode {
public:
    int32_t NumPrimaryNodes; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
};

// Class /Script/HTN.HTNNode_AnyOrder (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6460)
class UHTNNode_AnyOrder : public UHTNNode_TwoBranches {
public:
};

// Class /Script/HTN.HTNNode_If (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6510)
class UHTNNode_If : public UHTNNode_TwoBranches {
public:
};

// Class /Script/HTN.HTNNode_Parallel (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB65C0)
class UHTNNode_Parallel : public UHTNNode_TwoBranches {
public:
};

// Class /Script/HTN.HTNNode_Scope (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6670)
class UHTNNode_Scope : public UHTNStandaloneNode {
public:
};

// Class /Script/HTN.HTNNode_Sequence (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6720)
class UHTNNode_Sequence : public UHTNNode_TwoBranches {
public:
};

// Class /Script/HTN.HTNNode_SubNetwork (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB67D0)
class UHTNNode_SubNetwork : public UHTNStandaloneNode {
public:
    UHTN* HTN; // 0x0098(0x0008)
};

// Class /Script/HTN.HTNNode_SubNetworkDynamic (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6880)
class UHTNNode_SubNetworkDynamic : public UHTNStandaloneNode {
public:
    UHTN* DefaultHTN; // 0x0098(0x0008)
    FGameplayTag InjectTag; // 0x00A0(0x0008)
};

// Class /Script/HTN.HTNService (Size=0x70, Align=0x8, Flags=0x009000A1, StaticClass=0x8CD69D8)
class UHTNService : public UHTNNode {
public:
    float TickInterval; // 0x0060(0x0004)
    float TickIntervalRandomDeviation; // 0x0064(0x0004)
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
};

// Class /Script/HTN.HTNService_BlueprintBase (Size=0x88, Align=0x8, Flags=0x009000A1, StaticClass=0x12970804)
class UHTNService_BlueprintBase : public UHTNService {
public:
    uint8_t Pad_00[0x18]; // 0x0070(0x0018)

    void ReceiveExecutionFinish(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn, EHTNNodeResult NodeResult); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A43C
    void ReceiveExecutionStart(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E2A47C
    void ReceiveTick(AActor* Owner, AAIController* OwnerAsController, APawn* ControlledPawn, float DeltaTime); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A4BC
};

// Class /Script/HTN.HTNService_ReplanIfLocationChanges (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6930)
class UHTNService_ReplanIfLocationChanges : public UHTNService {
public:
    FBlackboardKeySelector BlackboardKey; // 0x0070(0x0028)
    bool bForceAbortPlan; // 0x0098(0x0001)
    bool bForceRestartActivePlanning; // 0x0099(0x0001)
    uint8_t Pad_00[0x6]; // 0x009A(0x0006)
};

// Class /Script/HTN.HTNTask (Size=0xA0, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA7A8)
class UHTNTask : public UHTNStandaloneNode {
public:
    uint8_t bShowTaskNameOnCurrentPlanVisualization : 1; // 0x0098 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0099(0x0007)
};

// Class /Script/HTN.HTNTask_BlackboardBase (Size=0xC8, Align=0x8, Flags=0x009000A1, StaticClass=0x136BA858)
class UHTNTask_BlackboardBase : public UHTNTask {
public:
    FBlackboardKeySelector BlackboardKey; // 0x00A0(0x0028)
};

// Class /Script/HTN.HTNTask_BlueprintBase (Size=0xF0, Align=0x8, Flags=0x009000A1, StaticClass=0x12A12E8C)
class UHTNTask_BlueprintBase : public UHTNTask {
public:
    uint8_t Pad_00[0x20]; // 0x00A0(0x0020)
    UAITask_MakeHTNPlan* OutPlanningTask; // 0x00C0(0x0008)
    FIntervalCountdown TickInterval; // 0x00C8(0x0008)
    uint8_t bShowPropertyDetails : 1; // 0x00D0 (bit 0, mask 0x01)
    uint8_t Pad_01[0x1F]; // 0x00D1(0x001F)

    void FinishAbort(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E2A57C
    void FinishExecute(bool bSuccess); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E2A5BC
    bool IsTaskAborting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2A5FC
    bool IsTaskExecuting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2A63C
    void ReceiveAbort(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E2A67C
    void ReceiveCreatePlanSteps(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x48080800, ParamsSize=0x18, Z_Construct=0x12E2A6BC
    void ReceiveDescribePlanStepToVisualLog(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn, FName VisLogCategoryName); // Flags=0x48080800, ParamsSize=0x20, Z_Construct=0x12E2A6FC
    void ReceiveExecute(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E2A73C
    void ReceiveOnFinished(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn, EHTNNodeResult Result); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A77C
    bool ReceiveRecheckPlan(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A7BC
    void ReceiveTick(AActor* Owner, AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E2A7FC
    void SubmitPlanStep(int32_t Cost); // Flags=0x44080401, ParamsSize=0x4, Z_Construct=0x12E2A83C
};

// Class /Script/HTN.HTNTask_ClearValue (Size=0xC8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB69E0)
class UHTNTask_ClearValue : public UHTNTask_BlackboardBase {
public:
};

// Class /Script/HTN.HTNTask_EQSQuery (Size=0x118, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB6A90)
class UHTNTask_EQSQuery : public UHTNTask_BlackboardBase {
public:
    FEQSParametrizedQueryExecutionRequestHTN EQSRequest; // 0x00C8(0x0048)
    int32_t MaxNumCandidatePlans; // 0x0110(0x0004)
    uint8_t Pad_00[0x4]; // 0x0114(0x0004)
};

// Class /Script/HTN.HTNTask_MoveTo (Size=0xE8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3D050)
class UHTNTask_MoveTo : public UHTNTask_BlackboardBase {
public:
    float AcceptableRadius; // 0x00C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00CC(0x0004)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x00D0(0x0008)
    float ObservedBlackboardValueTolerance; // 0x00D8(0x0004)
    uint8_t bObserveBlackboardValue : 1; // 0x00DC (bit 0, mask 0x01)
    uint8_t bAllowStrafe : 1; // 0x00DC (bit 1, mask 0x02)
    uint8_t bAllowPartialPath : 1; // 0x00DC (bit 2, mask 0x04)
    uint8_t bTrackMovingGoal : 1; // 0x00DC (bit 3, mask 0x08)
    uint8_t bProjectGoalLocation : 1; // 0x00DC (bit 4, mask 0x10)
    uint8_t bReachTestIncludesAgentRadius : 1; // 0x00DC (bit 5, mask 0x20)
    uint8_t bReachTestIncludesGoalRadius : 1; // 0x00DC (bit 6, mask 0x40)
    uint8_t bTestPathDuringPlanning : 1; // 0x00DD (bit 0, mask 0x01)
    uint8_t bUsePathCostInsteadOfLength : 1; // 0x00DD (bit 1, mask 0x02)
    uint8_t bForcePlanTimeStringPulling : 1; // 0x00DD (bit 2, mask 0x04)
    uint8_t Pad_01[0x2]; // 0x00DE(0x0002)
    float CostPerUnitPathLength; // 0x00E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00E4(0x0004)
};

// Class /Script/HTN.HTNTask_SetValue (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6B40)
class UHTNTask_SetValue : public UHTNTask_BlackboardBase {
public:
    FWorldstateSetValueContainer Value; // 0x00C8(0x0040)
};

// Class /Script/HTN.HTNTask_Success (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6BF0)
class UHTNTask_Success : public UHTNTask {
public:
};

// Class /Script/HTN.HTNTask_Wait (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB6CA0)
class UHTNTask_Wait : public UHTNTask {
public:
    float RandomDeviation; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// Class /Script/HTN.WorldStateProxy (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x1294044C)
class UWorldStateProxy : public UObject {
public:
    UBrainComponent* Owner; // 0x0028(0x0008)
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    bool bIsEditable; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)

    void ClearValue(const FName& KeyName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E2AA3C
    bool GetLocation(const FBlackboardKeySelector& KeySelector, FVector& OutLocation, AActor*& OutActor); // Flags=0x54C20401, ParamsSize=0x48, Z_Construct=0x12E2AA7C
    bool GetLocationFromEntry(const FName& KeyName, FVector& ResultLocation); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12E2AABC
    bool GetRotationFromEntry(const FName& KeyName, FRotator& ResultRotation); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12E2AAFC
    FVector GetSelfLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12E2AB3C
    AActor* GetValueAsActor(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E2AB7C
    bool GetValueAsBool(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x12E2ABBC
    TSubclassOf<UObject> GetValueAsClass(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E2ABFC
    uint8_t GetValueAsEnum(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x12E2AC3C
    float GetValueAsFloat(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x12E2AC7C
    int32_t GetValueAsInt(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x12E2ACBC
    FName GetValueAsName(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E2ACFC
    UObject* GetValueAsObject(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E2AD3C
    FRotator GetValueAsRotator(const FName& KeyName); // Flags=0x54C20401, ParamsSize=0x14, Z_Construct=0x12E2AD7C
    FString GetValueAsString(const FName& KeyName); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x12E2ADBC
    FVector GetValueAsVector(const FName& KeyName); // Flags=0x54C20401, ParamsSize=0x14, Z_Construct=0x12E2ADFC
    bool IsVectorValueSet(const FName& KeyName); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x12E2AE3C
    void SetValueAsBool(const FName& KeyName, bool Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E2AE7C
    void SetValueAsClass(const FName& KeyName, TSubclassOf<UObject> Value); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E2AEBC
    void SetValueAsEnum(const FName& KeyName, uint8_t Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E2AEFC
    void SetValueAsFloat(const FName& KeyName, float Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E2AF3C
    void SetValueAsInt(const FName& KeyName, int32_t Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E2AF7C
    void SetValueAsName(const FName& KeyName, FName Value); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E2AFBC
    void SetValueAsObject(const FName& KeyName, UObject* Value); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E2AFFC
    void SetValueAsRotator(const FName& KeyName, FRotator Value); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E2B03C
    void SetValueAsString(const FName& KeyName, FString Value); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E2B07C
    void SetValueAsVector(const FName& KeyName, FVector Value); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E2B0BC
};

} // namespace SDK
