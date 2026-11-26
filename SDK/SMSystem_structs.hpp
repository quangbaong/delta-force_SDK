#pragma once
// Package: /Script/SMSystem
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
class USMActionInstance;
class USMInstance;
class USMNodeInstance;
class USMStateInstance_Base;
class USMStateMachineInstance;
struct FDateTime;
struct FEdGraphPinType;
struct FGuid;
struct FMemberReference;

// Enum /Script/SMSystem.ESMConditionalEvaluationType (Form=2)
enum class ESMConditionalEvaluationType : uint8_t {
    SM_Graph = 0,
    SM_NodeInstance = 1,
    SM_AlwaysFalse = 2,
    SM_AlwaysTrue = 3,
};

// Enum /Script/SMSystem.ESMNetworkConfigurationType (Form=0)
enum class ESMNetworkConfigurationType : uint8_t {
    SM_Client = 0,
    SM_Server = 1,
    SM_ClientAndServer = 2,
};

// Enum /Script/SMSystem.ESMTransactionType (Form=2)
enum class ESMTransactionType : uint8_t {
    SM_Transition = 0,
    SM_State = 1,
};

// ScriptStruct /Script/SMSystem.SMExposedFunctionHandler (Size=0x20, Align=0x8)
struct FSMExposedFunctionHandler {
    FName BoundFunction; // 0x0000(0x0008)
    UObject* Function; // 0x0008(0x0008)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/SMSystem.SMGraphProperty_Base (Size=0x110, Align=0x8)
struct FSMGraphProperty_Base {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FSMExposedFunctionHandler GraphEvaluator; // 0x0008(0x0020)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
    FName VariableName; // 0x0030(0x0008)
    FEdGraphPinType VariableType; // 0x0038(0x0058)
    FMemberReference MemberReference; // 0x0090(0x0038)
    bool bIsInArray; // 0x00C8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C9(0x0003)
    FGuid Guid; // 0x00CC(0x0010)
    FGuid GuidUnmodified; // 0x00DC(0x0010)
    FGuid OwnerGuid; // 0x00EC(0x0010)
    FGuid TemplateGuid; // 0x00FC(0x0010)
    int32_t GuidIndex; // 0x010C(0x0004)
};

// ScriptStruct /Script/SMSystem.SMNode_Base (Size=0x138, Align=0x8)
struct FSMNode_Base {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FSMExposedFunctionHandler GraphEvaluator; // 0x0008(0x0020)
    float TimeInState; // 0x0028(0x0004)
    bool bIsInEndState; // 0x002C(0x0001)
    bool bHasUpdated; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
    TArray<FSMExposedFunctionHandler> TransitionInitializedGraphEvaluators; // 0x0030(0x0010)
    TArray<FSMExposedFunctionHandler> TransitionShutdownGraphEvaluators; // 0x0040(0x0010)
    int32_t DuplicateId; // 0x0050(0x0004)
    FGuid Guid; // 0x0054(0x0010)
    FGuid OwnerGuid; // 0x0064(0x0010)
    FGuid PathGuid; // 0x0074(0x0010)
    uint8_t Pad_02[0xC]; // 0x0084(0x000C)
    FString NodeName; // 0x0090(0x0010)
    FName TemplateName; // 0x00A0(0x0008)
    TArray<FName> StackTemplateNames; // 0x00A8(0x0010)
    TArray<USMNodeInstance*> StackNodeInstances; // 0x00B8(0x0010)
    TArray<USMActionInstance*> StackActionInstances; // 0x00C8(0x0010)
    USMInstance* OwningInstance; // 0x00D8(0x0008)
    USMNodeInstance* NodeInstance; // 0x00E0(0x0008)
    uint8_t Pad_03[0x10]; // 0x00E8(0x0010)
    TArray<FSMGraphProperty_Base> VariableGraphProperties; // 0x00F8(0x0010)
    uint8_t Pad_04[0x20]; // 0x0108(0x0020)
    TSubclassOf<UObject> NodeInstanceClass; // 0x0128(0x0008)
    uint8_t Pad_05[0x8]; // 0x0130(0x0008)
};

// ScriptStruct /Script/SMSystem.SMState_Base (Size=0x1A0, Align=0x8)
struct FSMState_Base : public FSMNode_Base {
    bool bIsRootNode; // 0x0138(0x0001)
    bool bIgnoreStateReplicate; // 0x0139(0x0001)
    bool bIgnoreClientTickAdd; // 0x013A(0x0001)
    bool bIgnoreServerTickAdd; // 0x013B(0x0001)
    int32_t KeyStateAddNumServer; // 0x013C(0x0004)
    uint8_t Pad_00[0x4]; // 0x0140(0x0004)
    bool bAlwaysUpdate; // 0x0144(0x0001)
    bool bEvalTransitionsOnStart; // 0x0145(0x0001)
    bool bDisableTickTransitionEvaluation; // 0x0146(0x0001)
    bool bStayActiveOnStateChange; // 0x0147(0x0001)
    bool bAllowParallelReentry; // 0x0148(0x0001)
    uint8_t Pad_01[0x57]; // 0x0149(0x0057)
};

// ScriptStruct /Script/SMSystem.SMConduit (Size=0x1A8, Align=0x8)
struct FSMConduit : public FSMState_Base {
    bool bCanEnterTransition; // 0x01A0(0x0001)
    bool bCanEvaluate; // 0x01A1(0x0001)
    bool bEvalWithTransitions; // 0x01A2(0x0001)
    uint8_t Pad_00[0x5]; // 0x01A3(0x0005)
};

// ScriptStruct /Script/SMSystem.SMConnectionValidator (Size=0x1, Align=0x1)
struct FSMConnectionValidator {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SMSystem.SMDebugStateMachine (Size=0x1, Align=0x1)
struct FSMDebugStateMachine {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SMSystem.SMGraphProperty (Size=0x110, Align=0x8)
struct FSMGraphProperty : public FSMGraphProperty_Base {
};

// ScriptStruct /Script/SMSystem.SMGuidMap (Size=0x50, Align=0x8)
struct FSMGuidMap {
    TMap<FGuid, FGuid> NodeToPathGuids; // 0x0000(0x0050)
};

// ScriptStruct /Script/SMSystem.SMInfo_Base (Size=0x60, Align=0x8)
struct FSMInfo_Base {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FString NodeName; // 0x0008(0x0010)
    FGuid Guid; // 0x0018(0x0010)
    FGuid OwnerGuid; // 0x0028(0x0010)
    FGuid NodeGuid; // 0x0038(0x0010)
    FGuid OwnerNodeGuid; // 0x0048(0x0010)
    USMNodeInstance* NodeInstance; // 0x0058(0x0008)
};

// ScriptStruct /Script/SMSystem.SMNetworkedTransaction (Size=0x40, Align=0x8)
struct FSMNetworkedTransaction {
    FGuid StateMachineGuid; // 0x0000(0x0010)
    FGuid BaseGuid; // 0x0010(0x0010)
    FGuid TransactionGuid; // 0x0020(0x0010)
    FDateTime Timestamp; // 0x0030(0x0008)
    uint8_t TransactionType : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t bIsActive : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/SMSystem.SMNodeClassRule (Size=0x10, Align=0x8)
struct FSMNodeClassRule {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    bool bIncludeChildren; // 0x0008(0x0001)
    bool bNOT; // 0x0009(0x0001)
    uint8_t Pad_01[0x6]; // 0x000A(0x0006)
};

// ScriptStruct /Script/SMSystem.SMStateMachineClassRule (Size=0x38, Align=0x8)
struct FSMStateMachineClassRule : public FSMNodeClassRule {
    TSoftClassPtr<USMStateMachineInstance> StateMachineClass; // 0x0010(0x0028)
};

// ScriptStruct /Script/SMSystem.SMStateClassRule (Size=0x38, Align=0x8)
struct FSMStateClassRule : public FSMNodeClassRule {
    TSoftClassPtr<USMStateInstance_Base> StateClass; // 0x0010(0x0028)
};

// ScriptStruct /Script/SMSystem.SMNodeConnectionRule (Size=0xA8, Align=0x8)
struct FSMNodeConnectionRule {
    FSMStateClassRule FromState; // 0x0000(0x0038)
    FSMStateClassRule ToState; // 0x0038(0x0038)
    FSMStateMachineClassRule InStateMachine; // 0x0070(0x0038)
};

// ScriptStruct /Script/SMSystem.SMNodeDescription (Size=0x38, Align=0x8)
struct FSMNodeDescription {
    FName Name; // 0x0000(0x0008)
    FText Category; // 0x0008(0x0018)
    FText Description; // 0x0020(0x0018)
};

// ScriptStruct /Script/SMSystem.SMNodeWidgetInfo (Size=0x1, Align=0x1)
struct FSMNodeWidgetInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SMSystem.SMRepStateChangeNumInfo (Size=0x2, Align=0x1)
struct FSMRepStateChangeNumInfo {
    uint8_t StatesSimpleId; // 0x0000(0x0001)
    uint8_t StatesAddNum; // 0x0001(0x0001)
};

// ScriptStruct /Script/SMSystem.SMRepStateInfo (Size=0x20, Align=0x8)
struct FSMRepStateInfo {
    uint64_t StatesA; // 0x0000(0x0008)
    uint64_t StatesB; // 0x0008(0x0008)
    uint64_t StatesC; // 0x0010(0x0008)
    uint64_t StatesD; // 0x0018(0x0008)
};

// ScriptStruct /Script/SMSystem.SMState (Size=0x1C0, Align=0x8)
struct FSMState : public FSMState_Base {
    FSMExposedFunctionHandler EndStateGraphEvaluator; // 0x01A0(0x0020)
};

// ScriptStruct /Script/SMSystem.SMStateConnectionValidator (Size=0x30, Align=0x8)
struct FSMStateConnectionValidator : public FSMConnectionValidator {
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    TArray<FSMStateClassRule> AllowedOutboundStates; // 0x0010(0x0010)
    TArray<FSMStateMachineClassRule> AllowedInStateMachines; // 0x0020(0x0010)
};

// ScriptStruct /Script/SMSystem.SMTransitionInfo (Size=0x90, Align=0x8)
struct FSMTransitionInfo : public FSMInfo_Base {
    FGuid FromStateGuid; // 0x0060(0x0010)
    FGuid ToStateGuid; // 0x0070(0x0010)
    int32_t Priority; // 0x0080(0x0004)
    uint8_t Pad_00[0xC]; // 0x0084(0x000C)
};

// ScriptStruct /Script/SMSystem.SMStateInfo (Size=0x80, Align=0x8)
struct FSMStateInfo : public FSMInfo_Base {
    TArray<FSMTransitionInfo> OutgoingTransitions; // 0x0060(0x0010)
    bool bIsEndState; // 0x0070(0x0001)
    uint8_t Pad_00[0xF]; // 0x0071(0x000F)
};

// ScriptStruct /Script/SMSystem.SMStateMachine (Size=0x358, Align=0x8)
struct FSMStateMachine : public FSMState_Base {
    bool bHasAdditionalLogic; // 0x01A0(0x0001)
    bool bReuseCurrentState; // 0x01A1(0x0001)
    bool bOnlyReuseIfNotEndState; // 0x01A2(0x0001)
    bool bAllowIndependentTick; // 0x01A3(0x0001)
    bool bCallReferenceTickOnManualUpdate; // 0x01A4(0x0001)
    bool bReuseReference; // 0x01A5(0x0001)
    bool bWaitForEndState; // 0x01A6(0x0001)
    uint8_t Pad_00[0x1]; // 0x01A7(0x0001)
    FSMExposedFunctionHandler EndStateGraphEvaluator; // 0x01A8(0x0020)
    uint8_t Pad_01[0x28]; // 0x01C8(0x0028)
    TMap<FGuid, FSMNetworkedTransaction> PreviousTransactions; // 0x01F0(0x0050)
    uint8_t Pad_02[0xE0]; // 0x0240(0x00E0)
    TSubclassOf<UObject> ReferencedStateMachineClass; // 0x0320(0x0008)
    FName ReferencedTemplateName; // 0x0328(0x0008)
    USMInstance* ReferencedStateMachine; // 0x0330(0x0008)
    USMInstance* IsReferencedByInstance; // 0x0338(0x0008)
    uint8_t Pad_03[0x18]; // 0x0340(0x0018)
};

// ScriptStruct /Script/SMSystem.SMStateMachineNodePlacementValidator (Size=0x18, Align=0x8)
struct FSMStateMachineNodePlacementValidator : public FSMConnectionValidator {
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    bool bAllowReferences; // 0x0010(0x0001)
    bool bAllowParents; // 0x0011(0x0001)
    uint8_t Pad_01[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/SMSystem.SMTextDisplayWidgetInfo (Size=0x1, Align=0x1)
struct FSMTextDisplayWidgetInfo : public FSMNodeWidgetInfo {
};

// ScriptStruct /Script/SMSystem.SMTransition (Size=0x180, Align=0x8)
struct FSMTransition : public FSMNode_Base {
    uint8_t Pad_00[0x4]; // 0x0138(0x0004)
    int32_t Priority; // 0x013C(0x0004)
    bool bCanEnterTransition; // 0x0140(0x0001)
    bool bCanEnterTransitionFromEvent; // 0x0141(0x0001)
    bool bIsEvaluating; // 0x0142(0x0001)
    bool bCanEvaluate; // 0x0143(0x0001)
    bool bCanEvaluateFromEvent; // 0x0144(0x0001)
    uint8_t Pad_01[0x3]; // 0x0145(0x0003)
    FGuid FromGuid; // 0x0148(0x0010)
    FGuid ToGuid; // 0x0158(0x0010)
    bool bRunParallel; // 0x0168(0x0001)
    bool bEvalIfNextStateActive; // 0x0169(0x0001)
    bool bCanEvalWithStartState; // 0x016A(0x0001)
    bool bAlwaysFalse; // 0x016B(0x0001)
    ESMConditionalEvaluationType ConditionalEvaluationType; // 0x016C(0x0001)
    uint8_t Pad_02[0x13]; // 0x016D(0x0013)
};

// ScriptStruct /Script/SMSystem.SMTransitionConnectionValidator (Size=0x10, Align=0x8)
struct FSMTransitionConnectionValidator : public FSMConnectionValidator {
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
};

} // namespace SDK
