#pragma once
// Package: /Script/SMSystem
#include "BasicTypes.hpp"
#include "SMSystem_structs.hpp"

namespace SDK {

class UActorComponent;
class UBlueprint;
class UBlueprintFunctionLibrary;
class UBlueprintGeneratedClass;
class UInterface;
class UObject;
class UTexture2D;
struct FGuid;
struct FLinearColor;
struct FSMGraphProperty;
struct FSMGuidMap;
struct FSMNetworkedTransaction;
struct FSMRepStateChangeNumInfo;
struct FSMStateInfo;
struct FSMStateMachine;
struct FSMTransition;
struct FSMTransitionInfo;
struct FVector2D;
enum class ESMNetworkConfigurationType : uint8_t;

// Class /Script/SMSystem.SMNodeInstance (Size=0x80, Align=0x8, Flags=0x001000A1, StaticClass=0x8AE1284)
// Interfaces: SMInstanceInterface(+0x28)
class USMNodeInstance : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    bool bAutoEvalExposedProperties; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    TArray<FSMGraphProperty> ExposedPropertyOverrides; // 0x0038(0x0010)
    UTexture2D* NodeIcon; // 0x0048(0x0008)
    FVector2D NodeIconSize; // 0x0050(0x0008)
    FLinearColor NodeIconTintColor; // 0x0058(0x0010)
    uint8_t Pad_02[0x8]; // 0x0068(0x0008)
    FGuid TemplateGuid; // 0x0070(0x0010)

    void ConstructionScript(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E1B03C
    void EvaluateGraphProperties(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1B07C
    UObject* GetContext(); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x12E1B0BC
    FGuid GetGuid(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E1B0FC
    UTexture2D* GetNodeIcon(); // Flags=0x5C020C00, ParamsSize=0x8, Z_Construct=0x12E1B13C
    FVector2D GetNodeIconSize(); // Flags=0x5C820C00, ParamsSize=0x8, Z_Construct=0x12E1B17C
    FLinearColor GetNodeIconTintColor(); // Flags=0x5C820C00, ParamsSize=0x10, Z_Construct=0x12E1B1BC
    FString GetNodeName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1B1FC
    USMStateMachineInstance* GetOwningStateMachineNodeInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1B23C
    USMInstance* GetStateMachineInstance(bool bTopMostInstance); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1B27C
    float GetTimeInState(); // Flags=0x54020400, ParamsSize=0x4, Z_Construct=0x12E1B2BC
    bool HasUpdated(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x12E1B2FC
    bool IsActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1B33C
    bool IsInEndState(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x12E1B37C
};

// Class /Script/SMSystem.SMActionInstance (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x8AE2120)
class USMActionInstance : public USMNodeInstance {
public:
};

// Class /Script/SMSystem.SMBlueprint (Size=0xA8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3C18C)
class USMBlueprint : public UBlueprint {
public:
    int32_t AssetVersion; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// Class /Script/SMSystem.SMBlueprintGeneratedClass (Size=0x390, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB59B8)
class USMBlueprintGeneratedClass : public UBlueprintGeneratedClass {
public:
    FGuid RootGuid; // 0x0380(0x0010)
};

// Class /Script/SMSystem.SMBlueprintUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848488)
class USMBlueprintUtils : public UBlueprintFunctionLibrary {
public:

    USMInstance* CreateStateMachineInstance(TSubclassOf<USMInstance> StateMachineClass, UObject* Context, UActorComponent* Component); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E1C27C
    USMInstance* CreateStateMachineInstanceFromTemplate(TSubclassOf<USMInstance> StateMachineClass, UObject* Context, USMInstance* Template, USMInstance* Owner, UActorComponent* Component); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E1C2BC
};

// Class /Script/SMSystem.SMStateInstance_Base (Size=0xC8, Align=0x8, Flags=0x009000A1, StaticClass=0x8ADCCBC)
class USMStateInstance_Base : public USMNodeInstance {
public:
    bool bEvalGraphsOnStart; // 0x0080(0x0001)
    bool bEvalGraphsOnUpdate; // 0x0081(0x0001)
    bool bEvalGraphsOnEnd; // 0x0082(0x0001)
    bool bEvalGraphsOnInitialize; // 0x0083(0x0001)
    bool bEvalGraphsOnRootStateMachineStart; // 0x0084(0x0001)
    bool bEvalGraphsOnRootStateMachineStop; // 0x0085(0x0001)
    bool bEnableStateBlueprintTick; // 0x0086(0x0001)
    bool bIgnoreStateReplicate; // 0x0087(0x0001)
    bool bIgnoreClientTickAdd; // 0x0088(0x0001)
    bool bIgnoreServerTickAdd; // 0x0089(0x0001)
    uint8_t Pad_00[0x2]; // 0x008A(0x0002)
    int32_t KeyStateAddNumServer; // 0x008C(0x0004)
    bool bAlwaysUpdate; // 0x0090(0x0001)
    bool bDisableTickTransitionEvaluation; // 0x0091(0x0001)
    bool bDefaultToParallel; // 0x0092(0x0001)
    bool bAllowParallelReentry; // 0x0093(0x0001)
    bool bStayActiveOnStateChange; // 0x0094(0x0001)
    bool bEvalTransitionsOnStart; // 0x0095(0x0001)
    bool bExcludeFromAnyState; // 0x0096(0x0001)
    uint8_t Pad_01[0x1]; // 0x0097(0x0001)
    FMulticastInlineDelegate OnStateBeginEvent; // 0x0098(0x0010)
    FMulticastInlineDelegate OnStateUpdateEvent; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnStateEndEvent; // 0x00B8(0x0010)

    void EvaluateTransitions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1B63C
    bool GetIncomingTransitions(TArray<USMTransitionInstance*>& Transitions, bool bExcludeAlwaysFalse); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x12E1B67C
    USMStateInstance_Base* GetNextStateByTransitionIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1B6BC
    bool GetOutgoingTransitions(TArray<USMTransitionInstance*>& Transitions, bool bExcludeAlwaysFalse); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x12E1B6FC
    void GetStateInfo(FSMStateInfo& State); // Flags=0x54420401, ParamsSize=0x80, Z_Construct=0x12E1B73C
    USMTransitionInstance* GetTransitionByIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1B77C
    USMTransitionInstance* GetTransitionToTake(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1B7BC
    bool IsStateMachine(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1B7FC
    void OnStateBegin(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1B83C
    void OnStateEnd(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1B87C
    void SetActive(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1B8BC
    bool SwitchToLinkedState(USMStateInstance_Base* NextStateInstance, bool bRequireTransitionToPass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1B8FC
};

// Class /Script/SMSystem.SMConduitInstance (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x13697898)
class USMConduitInstance : public USMStateInstance_Base {
public:
    bool bEvalWithTransitions; // 0x00C8(0x0001)
    bool bCanEvaluate; // 0x00C9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00CA(0x0006)

    bool CanEnterTransition(); // Flags=0x5C020C00, ParamsSize=0x1, Z_Construct=0x12E19C3C
    bool GetCanEvaluate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E19C7C
    void SetCanEvaluate(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E19CBC
};

// Class /Script/SMSystem.SMInstance (Size=0x6D0, Align=0x8, Flags=0x009000A0, StaticClass=0x8ADCE1C)
// Interfaces: SMStateMachineInterface(+0x30), SMInstanceInterface(+0x38)
class USMInstance : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
    FGuid RootStateMachineGuid; // 0x0040(0x0010)
    FMulticastInlineDelegate OnStateMachineInitializedEvent; // 0x0050(0x0010)
    FMulticastInlineDelegate OnStateMachineStartedEvent; // 0x0060(0x0010)
    FMulticastInlineDelegate OnStateMachineUpdatedEvent; // 0x0070(0x0010)
    FMulticastInlineDelegate OnStateMachineStoppedEvent; // 0x0080(0x0010)
    FMulticastInlineDelegate OnStateMachineTransitionTakenEvent; // 0x0090(0x0010)
    FMulticastInlineDelegate OnStateMachineStateChangedEvent; // 0x00A0(0x0010)
    TScriptInterface<ISMStateMachineNetworkedInterface> ServerStateMachine; // 0x00B0(0x0010)
    uint8_t Pad_01[0x150]; // 0x00C0(0x0150)
    TArray<FSMNetworkedTransaction> ActiveTransactions; // 0x0210(0x0010)
    FSMStateMachine RootStateMachine; // 0x0220(0x0358)
    UObject* R_StateMachineContext; // 0x0578(0x0008)
    TArray<FGuid> R_ActiveStates; // 0x0580(0x0010)
    TArray<FGuid> RootStatePathGuidArray; // 0x0590(0x0010)
    TArray<FSMRepStateChangeNumInfo> PackedActiveStateNumInfos; // 0x05A0(0x0010)
    uint8_t Pad_02[0x60]; // 0x05B0(0x0060)
    USMInstance* ReferenceOwner; // 0x0610(0x0008)
    TSubclassOf<USMStateMachineInstance> StateMachineClass; // 0x0618(0x0008)
    uint8_t Pad_03[0x18]; // 0x0620(0x0018)
    bool bAutoManageTime; // 0x0638(0x0001)
    bool bStopOnEndState; // 0x0639(0x0001)
    bool bCanEverTick; // 0x063A(0x0001)
    bool bCanEverTickGeneralUpdate; // 0x063B(0x0001)
    bool bCanTickWhenPaused; // 0x063C(0x0001)
    uint8_t Pad_04[0x3]; // 0x063D(0x0003)
    float TickInterval; // 0x0640(0x0004)
    bool bTickRegistered; // 0x0644(0x0001)
    bool bTickBeforeInitialize; // 0x0645(0x0001)
    bool bEnableBlueprintTick; // 0x0646(0x0001)
    bool bEnable3pLazyInit; // 0x0647(0x0001)
    bool bUseCachePathGuid; // 0x0648(0x0001)
    bool bUseFastStateRep; // 0x0649(0x0001)
    bool bEnableDelayRepForCharacter; // 0x064A(0x0001)
    uint8_t Pad_05[0x1]; // 0x064B(0x0001)
    float MaxTimeToWaitForUpdate; // 0x064C(0x0004)
    float TimeSinceAllowedTick; // 0x0650(0x0004)
    float bIsProxy; // 0x0654(0x0004)
    float WorldSeconds; // 0x0658(0x0004)
    float WorldTimeDelta; // 0x065C(0x0004)
    bool bCallTickOnManualUpdate; // 0x0660(0x0001)
    bool bIsTicking; // 0x0661(0x0001)
    bool bIsUpdating; // 0x0662(0x0001)
    uint8_t bCanEvaluateTransitionsLocally : 1; // 0x0663 (bit 0, mask 0x01)
    uint8_t bCanTakeTransitionsLocally : 1; // 0x0663 (bit 1, mask 0x02)
    uint8_t bCanExecuteStateLogic : 1; // 0x0663 (bit 2, mask 0x04)
    uint8_t R_bHasStarted : 1; // 0x0663 (bit 3, mask 0x08)
    uint8_t Pad_06[0x4]; // 0x0664(0x0004)
    TMap<FGuid, FSMGuidMap> RootPathGuidCache; // 0x0668(0x0050)
    TArray<UObject*> ReferenceTemplates; // 0x06B8(0x0010)
    float HasAuthority; // 0x06C8(0x0004)
    uint8_t Pad_07[0x4]; // 0x06CC(0x0004)

    bool CanAutoManageTime(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E19E3C
    bool CanEverTick(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E19E7C
    bool CanEverTickGeneralUpdate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E19EBC
    bool CanTickOnManualUpdate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E19EFC
    void EvaluateTransitions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E19F3C
    FGuid GetActiveStateGuid(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E19F7C
    USMStateInstance_Base* GetActiveStateInstance(bool bCheckNested); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E19FBC
    FString GetActiveStateName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E19FFC
    void GetAllActiveStateGuids(TArray<FGuid>& ActiveGuids, bool IncludeNotRepState); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x12E1A03C
    void GetAllActiveStateInstances(TArray<USMStateInstance_Base*>& ActiveStateInstances); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E1A07C
    TArray<FGuid> GetAllCurrentStateGuids(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1A0BC
    TArray<USMInstance*> GetAllReferencedInstances(bool bIncludeChildren); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E1A0FC
    void GetAllStateInstances(TArray<USMStateInstance_Base*>& StateInstances); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E1A13C
    void GetAllTransitionInstances(TArray<USMTransitionInstance*>& TransitionInstances); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E1A17C
    UObject* GetContext(); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x12E1A1BC
    USMInstance* GetMasterReferenceOwner(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12E1A1FC
    FGuid GetNestedActiveStateGuid(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E1A23C
    FString GetNestedActiveStateName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1A27C
    USMInstance* GetReferenceOwner(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1A2FC
    USMInstance* GetReferencedInstanceByGuid(const FGuid& Guid); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12E1A2BC
    FGuid GetSingleActiveStateGuid(bool bCheckNested); // Flags=0x54820401, ParamsSize=0x14, Z_Construct=0x12E1A33C
    USMStateInstance_Base* GetSingleActiveStateInstance(bool bCheckNested); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1A37C
    USMStateInstance_Base* GetStateInstanceByGuid(const FGuid& Guid); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12E1A3BC
    TSubclassOf<USMStateMachineInstance> GetStateMachineClass(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1A3FC
    float GetTickInterval(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E1A43C
    USMTransitionInstance* GetTransitionInstanceByGuid(const FGuid& Guid); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12E1A47C
    bool HasStarted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1A4BC
    void Initialize(UObject* Context, UActorComponent* Component); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E1A4FC
    bool Internal_EvaluateAndTakeTransitionChainByGuid(const FGuid& PathGuid); // Flags=0x04C80401, ParamsSize=0x14, Z_Construct=0x12E1A53C
    void Internal_EventCleanup(const FGuid& NodeGuid); // Flags=0x04C80401, ParamsSize=0x10, Z_Construct=0x12E1A57C
    void Internal_EventUpdate(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E1A5BC
    void Internal_Update(float DeltaSeconds); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x12E1A5FC
    bool IsActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1A63C
    bool IsInEndState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1A67C
    bool IsInitialized(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1A6BC
    bool IsTickable(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x12E1A6FC
    bool IsTickableWhenPaused(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x12E1A73C
    void LazyInitalize(UObject* Context, UActorComponent* Component); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E1A77C
    void LoadFromMultipleStates(const TArray<FGuid>& FromGuids); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1A7BC
    void LoadFromState(const FGuid& FromGuid, bool bAllParents); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E1A7FC
    void OnRep_ActiveStateChanges(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E1A83C
    void OnRep_RootStatePathGuidArray(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E1A87C
    void OnStateMachineInitialized(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E1A8BC
    void OnStateMachineStart(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E1A8FC
    void OnStateMachineStateChanged(const FSMStateInfo& ToState, const FSMStateInfo& FromState); // Flags=0x08420C00, ParamsSize=0x100, Z_Construct=0x12E1A93C
    void OnStateMachineStop(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E1A97C
    void OnStateMachineTransitionTaken(const FSMTransitionInfo& Transition); // Flags=0x08420C00, ParamsSize=0x90, Z_Construct=0x12E1A9BC
    void OnStateMachineUpdate(float DeltaSeconds); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12E1A9FC
    void REP_StartChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E1AA3C
    void SetAutoManageTime(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1AA7C
    void SetCanEverTick(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1AABC
    void SetCanEverTickGeneralUpdate(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1AAFC
    void SetCanTickWhenPaused(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1AB3C
    void SetContext(UObject* Context); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1AB7C
    void SetStateMachineClass(TSubclassOf<USMStateMachineInstance> NewStateMachineClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1ABBC
    void SetStopOnEndState(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1ABFC
    void SetTickInterval(float Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1AC3C
    void SetTickOnManualUpdate(bool Value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1AC7C
    void Shutdown(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1ACBC
    void Start(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1ACFC
    void StartWithNewContext(UObject* Context); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1AD3C
    void Stop(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1AD7C
    void Tick(float DeltaTime); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12E1ADBC
    void TryGetNestedActiveState(FSMStateInfo& FoundState, bool& bSuccess); // Flags=0x54420401, ParamsSize=0x88, Z_Construct=0x12E1ADFC
    void TryGetStateInfo(const FGuid& Guid, FSMStateInfo& StateInfo, bool& bSuccess); // Flags=0x54C20401, ParamsSize=0x98, Z_Construct=0x12E1AE3C
    void TryGetTransitionInfo(const FGuid& Guid, FSMTransitionInfo& TransitionInfo, bool& bSuccess); // Flags=0x54C20401, ParamsSize=0xA8, Z_Construct=0x12E1AE7C
    void Update(float DeltaSeconds); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12E1AEBC
};

// Class /Script/SMSystem.SMInstanceInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128CFE24)
class USMInstanceInterface : public UInterface {
public:

    UObject* GetContext(); // Flags=0x40020400, ParamsSize=0x8, Z_Construct=0x12E198FC
};

// Class /Script/SMSystem.SMNodeArrayLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12809C34)
class USMNodeArrayLibrary : public UObject {
public:

    void bCanEnterTransitionFromEvent(FSMTransition& Transition, bool bValue); // Flags=0x04422401, ParamsSize=0x188, Z_Construct=0x12E1AF3C
    void bCanEvaluate(FSMTransition& Transition, bool bValue); // Flags=0x04422401, ParamsSize=0x188, Z_Construct=0x12E1AF7C
    void bCanEvaluateFromEvent(FSMTransition& Transition, bool bValue); // Flags=0x04422401, ParamsSize=0x188, Z_Construct=0x12E1AFBC
};

// Class /Script/SMSystem.SMNodeBlueprint (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3C240)
class USMNodeBlueprint : public UBlueprint {
public:
};

// Class /Script/SMSystem.SMNodeBlueprintGeneratedClass (Size=0x380, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB5A68)
class USMNodeBlueprintGeneratedClass : public UBlueprintGeneratedClass {
public:
};

// Class /Script/SMSystem.SMStateInstance (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x8AE2068)
class USMStateInstance : public USMStateInstance_Base {
public:
};

// Class /Script/SMSystem.SMStateMachineComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x8AE5C68)
// Interfaces: SMStateMachineInterface(+0xF8), SMStateMachineNetworkedInterface(+0x100)
class USMStateMachineComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnStateMachineInitializedEvent; // 0x0108(0x0010)
    FMulticastInlineDelegate OnStateMachineStartedEvent; // 0x0118(0x0010)
    FMulticastInlineDelegate OnStateMachineUpdatedEvent; // 0x0128(0x0010)
    FMulticastInlineDelegate OnStateMachineStoppedEvent; // 0x0138(0x0010)
    FMulticastInlineDelegate OnStateMachineTransitionTakenEvent; // 0x0148(0x0010)
    FMulticastInlineDelegate OnStateMachineStateChangedEvent; // 0x0158(0x0010)
    TSubclassOf<USMInstance> StateMachineClass; // 0x0168(0x0008)
    TEnumAsByte<ESMNetworkConfigurationType> NetworkTickConfiguration; // 0x0170(0x0001)
    TEnumAsByte<ESMNetworkConfigurationType> NetworkTransitionConfiguration; // 0x0171(0x0001)
    TEnumAsByte<ESMNetworkConfigurationType> NetworkStateConfiguration; // 0x0172(0x0001)
    bool bIncludeSimulatedProxies; // 0x0173(0x0001)
    bool bTakeTransitionsFromServerOnly; // 0x0174(0x0001)
    uint8_t Pad_01[0x3]; // 0x0175(0x0003)
    float TransitionResetTimeSeconds; // 0x0178(0x0004)
    bool bReplicateStatesOnLoad; // 0x017C(0x0001)
    bool bDiscardTransitionsBeforeInitialize; // 0x017D(0x0001)
    uint8_t Pad_02[0x2]; // 0x017E(0x0002)
    float MaxTimeToWaitForTransitionUpdate; // 0x0180(0x0004)
    bool bInitializeOnBeginPlay; // 0x0184(0x0001)
    bool bStartOnBeginPlay; // 0x0185(0x0001)
    bool bLetInstanceManageTick; // 0x0186(0x0001)
    uint8_t Pad_03[0x1]; // 0x0187(0x0001)
    TArray<FSMNetworkedTransaction> R_NetworkedTransactions; // 0x0188(0x0010)
    TArray<FSMNetworkedTransaction> PendingTransactions; // 0x0198(0x0010)
    USMInstance* R_Instance; // 0x01A8(0x0008)
    USMInstance* InstanceTemplate; // 0x01B0(0x0008)
    bool bOverrideTick; // 0x01B8(0x0001)
    bool bCanEverTick; // 0x01B9(0x0001)
    bool bOverrideTickInterval; // 0x01BA(0x0001)
    uint8_t Pad_04[0x1]; // 0x01BB(0x0001)
    float TickInterval; // 0x01BC(0x0004)
    bool R_bShuttingDown; // 0x01C0(0x0001)
    bool bCanInstanceNetworkTick; // 0x01C1(0x0001)
    uint8_t Pad_05[0x6]; // 0x01C2(0x0006)

    USMInstance* GetInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1B9BC
    void Initialize(UObject* Context, UActorComponent* Component); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E1B9FC
    void Internal_OnStateMachineStarted(USMInstance* Instance); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E1BA3C
    void Internal_OnStateMachineStateChanged(USMInstance* Instance, FSMStateInfo ToState, FSMStateInfo FromState); // Flags=0x00080401, ParamsSize=0x108, Z_Construct=0x12E1BA7C
    void Internal_OnStateMachineStopped(USMInstance* Instance); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E1BABC
    void Internal_OnStateMachineTransitionTaken(USMInstance* Instance, FSMTransitionInfo Transition); // Flags=0x00080401, ParamsSize=0x98, Z_Construct=0x12E1BAFC
    void Internal_OnStateMachineUpdated(USMInstance* Instance, float DeltaSeconds); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E1BB3C
    void PrintAllStates(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1BB7C
    void REP_NetworkedTransactions(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E1BBBC
    void REP_OnInstanceLoaded(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E1BBFC
    void REP_ShuttingDown(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E1BC3C
    void SERVER_Initialize(UObject* Context); // Flags=0x80280CC0, ParamsSize=0x8, Z_Construct=0x12E1BC7C
    void SERVER_ProcessTransaction(const TArray<FSMNetworkedTransaction>& Transactions); // Flags=0x80280CC0, ParamsSize=0x10, Z_Construct=0x12E1BCBC
    void SERVER_Shutdown(); // Flags=0x80280CC0, ParamsSize=0x0, Z_Construct=0x12E1BCFC
    void SERVER_Start(); // Flags=0x80280CC0, ParamsSize=0x0, Z_Construct=0x12E1BD3C
    void SERVER_Stop(); // Flags=0x80280CC0, ParamsSize=0x0, Z_Construct=0x12E1BD7C
    void SERVER_Update(float DeltaTime); // Flags=0x80280CC0, ParamsSize=0x4, Z_Construct=0x12E1BDBC
    void Shutdown(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1BDFC
    void Start(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1BE3C
    void Stop(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E1BE7C
    void Update(float DeltaSeconds); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12E1BEBC
};

// Class /Script/SMSystem.SMStateMachineInstance (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x8AE6A3C)
class USMStateMachineInstance : public USMStateInstance_Base {
public:
    bool bWaitForEndState; // 0x00C8(0x0001)
    bool bReuseCurrentState; // 0x00C9(0x0001)
    bool bReuseIfNotEndState; // 0x00CA(0x0001)
    uint8_t Pad_00[0x5]; // 0x00CB(0x0005)

    void GetAllStateInstances(TArray<USMStateInstance_Base*>& StateInstances); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E1BEFC
    void OnEndStateReached(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1BF3C
    void OnStateMachineCompleted(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1BF7C
};

// Class /Script/SMSystem.SMStateMachineInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128CFEFC)
class USMStateMachineInterface : public UInterface {
public:

    void Initialize(UObject* Context, UActorComponent* Component); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E1993C
    void Shutdown(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E1997C
    void Start(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E199BC
    void Stop(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E199FC
    void Update(float DeltaSeconds); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E19A3C
};

// Class /Script/SMSystem.SMStateMachineNetworkedInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128CFFD4)
class USMStateMachineNetworkedInterface : public UInterface {
public:

    void ProcessTransaction(const TArray<FSMNetworkedTransaction>& Transactions); // Flags=0x00420400, ParamsSize=0x10, Z_Construct=0x12E19A7C
    bool ShouldReplicateStates(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E19ABC
};

// Class /Script/SMSystem.SMTransitionInstance (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x8AE6E30)
class USMTransitionInstance : public USMNodeInstance {
public:
    int32_t PriorityOrder; // 0x0080(0x0004)
    bool bRunParallel; // 0x0084(0x0001)
    bool bEvalIfNextStateActive; // 0x0085(0x0001)
    bool bCanEvaluate; // 0x0086(0x0001)
    bool bCanEvaluateFromEvent; // 0x0087(0x0001)
    bool bCanEvalWithStartState; // 0x0088(0x0001)
    uint8_t Pad_00[0x7]; // 0x0089(0x0007)
    FMulticastInlineDelegate OnTransitionEnteredEvent; // 0x0090(0x0010)
    bool OnlyCheckTransitionOnServer; // 0x00A0(0x0001)
    bool DisableCheckTransitionOnSimulatedProxy; // 0x00A1(0x0001)
    bool UseNativeTransitionExecute; // 0x00A2(0x0001)
    uint8_t Pad_01[0x5]; // 0x00A3(0x0005)

    bool CanEnterTransition(); // Flags=0x5C020C00, ParamsSize=0x1, Z_Construct=0x12E1C03C
    bool GetCanEvaluate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E1C07C
    USMStateInstance_Base* GetNextStateInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1C0BC
    USMStateInstance_Base* GetPreviousStateInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E1C0FC
    void GetTransitionInfo(FSMTransitionInfo& Transition); // Flags=0x54420401, ParamsSize=0x90, Z_Construct=0x12E1C13C
    void OnTransitionEntered(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1C17C
    void OnTransitionInitialized(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1C1BC
    void OnTransitionShutdown(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E1C1FC
    void SetCanEvaluate(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1C23C
};

} // namespace SDK
