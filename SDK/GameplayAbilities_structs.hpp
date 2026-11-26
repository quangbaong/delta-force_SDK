#pragma once
// Package: /Script/GameplayAbilities
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AGameplayCueNotify_Actor;
class APlayerController;
class UAbilitySystemComponent;
class UAnimInstance;
class UAnimMontage;
class UAttributeSet;
class UDataTable;
class UGameplayAbility;
class UGameplayCueSet;
class UGameplayCueTranslator;
class UGameplayEffect;
class UGameplayEffectExecutionCalculation;
class UGameplayModMagnitudeCalculation;
class UGameplayTagsManager;
class UGameplayTask;
class UMeshComponent;
class UMovementComponent;
class UObject;
class UObjectLibrary;
class UPhysicalMaterial;
class USceneComponent;
class USkeletalMeshComponent;
struct FCurveTableRowHandle;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGameplayTagQuery;
struct FGuid;
struct FHitResult;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
struct FVector;
struct FVector_NetQuantize10;
struct FVector_NetQuantizeNormal;

// Enum /Script/GameplayAbilities.EAbilityGenericReplicatedEvent (Form=1)
enum class EAbilityGenericReplicatedEvent : uint8_t {
    GenericConfirm = 0,
    GenericCancel = 1,
    InputPressed = 2,
    InputReleased = 3,
    GenericSignalFromClient = 4,
    GenericSignalFromServer = 5,
    GameCustom1 = 6,
    GameCustom2 = 7,
    GameCustom3 = 8,
    GameCustom4 = 9,
    GameCustom5 = 10,
    GameCustom6 = 11,
    MAX = 12,
};

// Enum /Script/GameplayAbilities.EAbilityTaskNetSyncType (Form=2)
enum class EAbilityTaskNetSyncType : uint8_t {
    BothWait = 0,
    OnlyServerWait = 1,
    OnlyClientWait = 2,
};

// Enum /Script/GameplayAbilities.EAbilityTaskWaitState (Form=2)
enum class EAbilityTaskWaitState : uint8_t {
    WaitingOnGame = 1,
    WaitingOnUser = 2,
    WaitingOnAvatar = 4,
};

// Enum /Script/GameplayAbilities.EAttributeBasedFloatCalculationType (Form=2)
enum class EAttributeBasedFloatCalculationType : uint8_t {
    AttributeMagnitude = 0,
    AttributeBaseValue = 1,
    AttributeBonusMagnitude = 2,
    AttributeMagnitudeEvaluatedUpToChannel = 3,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityActivationMode (Form=1)
enum class EGameplayAbilityActivationMode : uint8_t {
    Authority = 0,
    NonAuthority = 1,
    Predicting = 2,
    Confirmed = 3,
    Rejected = 4,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityInputBinds (Form=1)
enum class EGameplayAbilityInputBinds : uint8_t {
    Ability1 = 0,
    Ability2 = 1,
    Ability3 = 2,
    Ability4 = 3,
    Ability5 = 4,
    Ability6 = 5,
    Ability7 = 6,
    Ability8 = 7,
    Ability9 = 8,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityInstancingPolicy (Form=1)
enum class EGameplayAbilityInstancingPolicy : uint8_t {
    NonInstanced = 0,
    InstancedPerActor = 1,
    InstancedPerExecution = 2,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityNetExecutionPolicy (Form=1)
enum class EGameplayAbilityNetExecutionPolicy : uint8_t {
    LocalPredicted = 0,
    LocalOnly = 1,
    ServerInitiated = 2,
    ServerOnly = 3,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityReplicationPolicy (Form=1)
enum class EGameplayAbilityReplicationPolicy : uint8_t {
    ReplicateNo = 0,
    ReplicateYes = 1,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityTargetingLocationType (Form=1)
enum class EGameplayAbilityTargetingLocationType : uint8_t {
    LiteralTransform = 0,
    ActorTransform = 1,
    SocketTransform = 2,
};

// Enum /Script/GameplayAbilities.EGameplayAbilityTriggerSource (Form=1)
enum class EGameplayAbilityTriggerSource : uint8_t {
    GameplayEvent = 0,
    OwnedTagAdded = 1,
    OwnedTagPresent = 2,
};

// Enum /Script/GameplayAbilities.EGameplayCueEvent (Form=1)
enum class EGameplayCueEvent : uint8_t {
    OnActive = 0,
    WhileActive = 1,
    Executed = 2,
    Removed = 3,
};

// Enum /Script/GameplayAbilities.EGameplayCuePayloadType (Form=2)
enum class EGameplayCuePayloadType : uint8_t {
    EffectContext = 0,
    CueParameters = 1,
    FromSpec = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectAttributeCaptureSource (Form=2)
enum class EGameplayEffectAttributeCaptureSource : uint8_t {
    Source = 0,
    Target = 1,
};

// Enum /Script/GameplayAbilities.EGameplayEffectDurationType (Form=2)
enum class EGameplayEffectDurationType : uint8_t {
    Instant = 0,
    Infinite = 1,
    HasDuration = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectGrantedAbilityRemovePolicy (Form=2)
enum class EGameplayEffectGrantedAbilityRemovePolicy : uint8_t {
    CancelAbilityImmediately = 0,
    RemoveAbilityOnEnd = 1,
    DoNothing = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectMagnitudeCalculation (Form=2)
enum class EGameplayEffectMagnitudeCalculation : uint8_t {
    ScalableFloat = 0,
    AttributeBased = 1,
    CustomCalculationClass = 2,
    SetByCaller = 3,
};

// Enum /Script/GameplayAbilities.EGameplayEffectPeriodInhibitionRemovedPolicy (Form=2)
enum class EGameplayEffectPeriodInhibitionRemovedPolicy : uint8_t {
    NeverReset = 0,
    ResetPeriod = 1,
    ExecuteAndResetPeriod = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectReplicationMode (Form=2)
enum class EGameplayEffectReplicationMode : uint8_t {
    Minimal = 0,
    Mixed = 1,
    Full = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectScopedModifierAggregatorType (Form=2)
enum class EGameplayEffectScopedModifierAggregatorType : uint8_t {
    CapturedAttributeBacked = 0,
    Transient = 1,
};

// Enum /Script/GameplayAbilities.EGameplayEffectStackingDurationPolicy (Form=2)
enum class EGameplayEffectStackingDurationPolicy : uint8_t {
    RefreshOnSuccessfulApplication = 0,
    NeverRefresh = 1,
};

// Enum /Script/GameplayAbilities.EGameplayEffectStackingExpirationPolicy (Form=2)
enum class EGameplayEffectStackingExpirationPolicy : uint8_t {
    ClearEntireStack = 0,
    RemoveSingleStackAndRefreshDuration = 1,
    RefreshDuration = 2,
};

// Enum /Script/GameplayAbilities.EGameplayEffectStackingPeriodPolicy (Form=2)
enum class EGameplayEffectStackingPeriodPolicy : uint8_t {
    ResetOnSuccessfulApplication = 0,
    NeverReset = 1,
};

// Enum /Script/GameplayAbilities.EGameplayEffectStackingType (Form=2)
enum class EGameplayEffectStackingType : uint8_t {
    None = 0,
    AggregateBySource = 1,
    AggregateByTarget = 2,
};

// Enum /Script/GameplayAbilities.EGameplayModEvaluationChannel (Form=2)
enum class EGameplayModEvaluationChannel : uint8_t {
    Channel0 = 0,
    Channel1 = 1,
    Channel2 = 2,
    Channel3 = 3,
    Channel4 = 4,
    Channel5 = 5,
    Channel6 = 6,
    Channel7 = 7,
    Channel8 = 8,
    Channel9 = 9,
    Channel_MAX = 10,
};

// Enum /Script/GameplayAbilities.EGameplayModOp (Form=1)
enum class EGameplayModOp : uint8_t {
    Additive = 0,
    Multiplicitive = 1,
    Division = 2,
    Override = 3,
    Max = 4,
};

// Enum /Script/GameplayAbilities.EGameplayTagEventType (Form=1)
enum class EGameplayTagEventType : uint8_t {
    NewOrRemoved = 0,
    AnyCountChange = 1,
};

// Enum /Script/GameplayAbilities.EGameplayTargetingConfirmation (Form=1)
enum class EGameplayTargetingConfirmation : uint8_t {
    Instant = 0,
    UserConfirmed = 1,
    Custom = 2,
    CustomMulti = 3,
};

// Enum /Script/GameplayAbilities.ERootMotionMoveToActorTargetOffsetType (Form=2)
enum class ERootMotionMoveToActorTargetOffsetType : uint8_t {
    AlignFromTargetToSource = 0,
    AlignToTargetForward = 1,
    AlignToWorldSpace = 2,
};

// Enum /Script/GameplayAbilities.ETargetDataFilterSelf (Form=1)
enum class ETargetDataFilterSelf : uint8_t {
    TDFS_Any = 0,
    TDFS_NoSelf = 1,
    TDFS_NoOthers = 2,
};

// Enum /Script/GameplayAbilities.EWaitAttributeChangeComparison (Form=1)
enum class EWaitAttributeChangeComparison : uint8_t {
    None = 0,
    GreaterThan = 1,
    LessThan = 2,
    GreaterThanOrEqualTo = 3,
    LessThanOrEqualTo = 4,
    NotEqualTo = 5,
    ExactlyEqualTo = 6,
    MAX = 7,
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilitySpecHandle (Size=0x4, Align=0x4)
struct FGameplayAbilitySpecHandle {
    int32_t Handle; // 0x0000(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.AbilityEndedData (Size=0x10, Align=0x8)
struct FAbilityEndedData {
    UGameplayAbility* AbilityThatEnded; // 0x0000(0x0008)
    FGameplayAbilitySpecHandle AbilitySpecHandle; // 0x0008(0x0004)
    bool bReplicateEndAbility; // 0x000C(0x0001)
    bool bWasCancelled; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/GameplayAbilities.AbilityTaskDebugMessage (Size=0x18, Align=0x8)
struct FAbilityTaskDebugMessage {
    UGameplayTask* FromTask; // 0x0000(0x0008)
    FString Message; // 0x0008(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.AbilityTriggerData (Size=0xC, Align=0x4)
struct FAbilityTriggerData {
    FGameplayTag TriggerTag; // 0x0000(0x0008)
    TEnumAsByte<EGameplayAbilityTriggerSource> TriggerSource; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectContextHandle (Size=0x18, Align=0x8)
struct FGameplayEffectContextHandle {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueParameters (Size=0xB8, Align=0x8)
struct FGameplayCueParameters {
    float NormalizedMagnitude; // 0x0000(0x0004)
    float RawMagnitude; // 0x0004(0x0004)
    FGameplayEffectContextHandle EffectContext; // 0x0008(0x0018)
    FGameplayTag MatchedTagName; // 0x0020(0x0008)
    FGameplayTag OriginalTag; // 0x0028(0x0008)
    FGameplayTagContainer AggregatedSourceTags; // 0x0030(0x0020)
    FGameplayTagContainer AggregatedTargetTags; // 0x0050(0x0020)
    FVector_NetQuantize10 Location; // 0x0070(0x000C)
    FVector_NetQuantizeNormal Normal; // 0x007C(0x000C)
    TWeakObjectPtr<AActor> Instigator; // 0x0088(0x0008)
    TWeakObjectPtr<AActor> EffectCauser; // 0x0090(0x0008)
    TWeakObjectPtr<UObject> SourceObject; // 0x0098(0x0008)
    TWeakObjectPtr<UPhysicalMaterial> PhysicalMaterial; // 0x00A0(0x0008)
    int32_t GameplayEffectLevel; // 0x00A8(0x0004)
    int32_t AbilityLevel; // 0x00AC(0x0004)
    TWeakObjectPtr<USceneComponent> TargetAttachComponent; // 0x00B0(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.PredictionKey (Size=0x18, Align=0x8)
struct FPredictionKey {
    int16_t Current; // 0x0000(0x0002)
    int16_t Base; // 0x0002(0x0002)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UObject* PredictiveConnection; // 0x0008(0x0008)
    bool bIsStale; // 0x0010(0x0001)
    bool bIsServerInitiated; // 0x0011(0x0001)
    uint8_t Pad_01[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayCue (Size=0xF0, Align=0x8)
struct FActiveGameplayCue : public FFastArraySerializerItem {
    FGameplayTag GameplayCueTag; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FPredictionKey PredictionKey; // 0x0018(0x0018)
    FGameplayCueParameters Parameters; // 0x0030(0x00B8)
    bool bPredictivelyRemoved; // 0x00E8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00E9(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayCueContainer (Size=0x128, Align=0x8)
struct FActiveGameplayCueContainer : public FFastArraySerializer {
    TArray<FActiveGameplayCue> GameplayCues; // 0x0108(0x0010)
    uint8_t Pad_00[0x8]; // 0x0118(0x0008)
    UAbilitySystemComponent* Owner; // 0x0120(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.ScalableFloat (Size=0x20, Align=0x8)
struct FScalableFloat {
    float Value; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FCurveTableRowHandle Curve; // 0x0008(0x0010)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilitySpecDef (Size=0x90, Align=0x8)
struct FGameplayAbilitySpecDef {
    TSubclassOf<UGameplayAbility> Ability; // 0x0000(0x0008)
    FScalableFloat LevelScalableFloat; // 0x0008(0x0020)
    int32_t InputID; // 0x0028(0x0004)
    EGameplayEffectGrantedAbilityRemovePolicy RemovalPolicy; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    UObject* SourceObject; // 0x0030(0x0008)
    uint8_t Pad_01[0x50]; // 0x0038(0x0050)
    FGameplayAbilitySpecHandle AssignedHandle; // 0x0088(0x0004)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.ModifierSpec (Size=0x4, Align=0x4)
struct FModifierSpec {
    float EvaluatedMagnitude; // 0x0000(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.TagContainerAggregator (Size=0x88, Align=0x8)
struct FTagContainerAggregator {
    FGameplayTagContainer CapturedActorTags; // 0x0000(0x0020)
    FGameplayTagContainer CapturedSpecTags; // 0x0020(0x0020)
    FGameplayTagContainer ScopedTags; // 0x0040(0x0020)
    uint8_t Pad_00[0x28]; // 0x0060(0x0028)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAttribute (Size=0x38, Align=0x8)
struct FGameplayAttribute {
    FString AttributeName; // 0x0000(0x0010)
    TFieldPath<FProperty> Attribute; // 0x0010(0x0020)
    TSubclassOf<UObject> AttributeOwner; // 0x0030(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectAttributeCaptureDefinition (Size=0x40, Align=0x8)
struct FGameplayEffectAttributeCaptureDefinition {
    FGameplayAttribute AttributeToCapture; // 0x0000(0x0038)
    EGameplayEffectAttributeCaptureSource AttributeSource; // 0x0038(0x0001)
    bool bSnapshot; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectAttributeCaptureSpec (Size=0x50, Align=0x8)
struct FGameplayEffectAttributeCaptureSpec {
    FGameplayEffectAttributeCaptureDefinition BackingDefinition; // 0x0000(0x0040)
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectAttributeCaptureSpecContainer (Size=0x28, Align=0x8)
struct FGameplayEffectAttributeCaptureSpecContainer {
    TArray<FGameplayEffectAttributeCaptureSpec> SourceAttributes; // 0x0000(0x0010)
    TArray<FGameplayEffectAttributeCaptureSpec> TargetAttributes; // 0x0010(0x0010)
    bool bHasNonSnapshottedAttributes; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectModifiedAttribute (Size=0x40, Align=0x8)
struct FGameplayEffectModifiedAttribute {
    FGameplayAttribute Attribute; // 0x0000(0x0038)
    float TotalMagnitude; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectSpec (Size=0x298, Align=0x8)
struct FGameplayEffectSpec {
    UGameplayEffect* Def; // 0x0000(0x0008)
    TArray<FGameplayEffectModifiedAttribute> ModifiedAttributes; // 0x0008(0x0010)
    FGameplayEffectAttributeCaptureSpecContainer CapturedRelevantAttributes; // 0x0018(0x0028)
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    float Duration; // 0x0050(0x0004)
    float Period; // 0x0054(0x0004)
    float ChanceToApplyToTarget; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FTagContainerAggregator CapturedSourceTags; // 0x0060(0x0088)
    FTagContainerAggregator CapturedTargetTags; // 0x00E8(0x0088)
    FGameplayTagContainer DynamicGrantedTags; // 0x0170(0x0020)
    FGameplayTagContainer DynamicAssetTags; // 0x0190(0x0020)
    TArray<FModifierSpec> Modifiers; // 0x01B0(0x0010)
    int32_t StackCount; // 0x01C0(0x0004)
    uint8_t bCompletedSourceAttributeCapture : 1; // 0x01C4 (bit 0, mask 0x01)
    uint8_t bCompletedTargetAttributeCapture : 1; // 0x01C4 (bit 1, mask 0x02)
    uint8_t bDurationLocked : 1; // 0x01C4 (bit 2, mask 0x04)
    uint8_t Pad_02[0x3]; // 0x01C5(0x0003)
    TArray<FGameplayAbilitySpecDef> GrantedAbilitySpecs; // 0x01C8(0x0010)
    uint8_t Pad_03[0xA0]; // 0x01D8(0x00A0)
    FGameplayEffectContextHandle EffectContext; // 0x0278(0x0018)
    float Level; // 0x0290(0x0004)
    uint8_t Pad_04[0x4]; // 0x0294(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayEffect (Size=0x370, Align=0x8)
struct FActiveGameplayEffect : public FFastArraySerializerItem {
    uint8_t Pad_00[0xC]; // 0x000C(0x000C)
    FGameplayEffectSpec Spec; // 0x0018(0x0298)
    FPredictionKey PredictionKey; // 0x02B0(0x0018)
    float StartServerWorldTime; // 0x02C8(0x0004)
    float CachedStartServerWorldTime; // 0x02CC(0x0004)
    float StartWorldTime; // 0x02D0(0x0004)
    bool bIsInhibited; // 0x02D4(0x0001)
    uint8_t Pad_01[0x9B]; // 0x02D5(0x009B)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayEffectHandle (Size=0x8, Align=0x4)
struct FActiveGameplayEffectHandle {
    int32_t Handle; // 0x0000(0x0004)
    bool bPassedFiltersAndWasExecuted; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayEffectQuery (Size=0x88, Align=0x8)
struct FActiveGameplayEffectQuery {
    uint8_t Pad_00[0x88]; // 0x0000(0x0088)
};

// ScriptStruct /Script/GameplayAbilities.ActiveGameplayEffectsContainer (Size=0x480, Align=0x8)
struct FActiveGameplayEffectsContainer : public FFastArraySerializer {
    uint8_t Pad_00[0x30]; // 0x0108(0x0030)
    TArray<FActiveGameplayEffect> GameplayEffects_Internal; // 0x0138(0x0010)
    uint8_t Pad_01[0x310]; // 0x0148(0x0310)
    TArray<UGameplayEffect*> ApplicationImmunityQueryEffects; // 0x0458(0x0010)
    uint8_t Pad_02[0x18]; // 0x0468(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.AttributeBasedFloat (Size=0xF8, Align=0x8)
struct FAttributeBasedFloat {
    FScalableFloat Coefficient; // 0x0000(0x0020)
    FScalableFloat PreMultiplyAdditiveValue; // 0x0020(0x0020)
    FScalableFloat PostMultiplyAdditiveValue; // 0x0040(0x0020)
    FGameplayEffectAttributeCaptureDefinition BackingAttribute; // 0x0060(0x0040)
    FCurveTableRowHandle AttributeCurve; // 0x00A0(0x0010)
    EAttributeBasedFloatCalculationType AttributeCalculationType; // 0x00B0(0x0001)
    EGameplayModEvaluationChannel FinalChannel; // 0x00B1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00B2(0x0006)
    FGameplayTagContainer SourceTagFilter; // 0x00B8(0x0020)
    FGameplayTagContainer TargetTagFilter; // 0x00D8(0x0020)
};

// ScriptStruct /Script/GameplayAbilities.AttributeDefaults (Size=0x10, Align=0x8)
struct FAttributeDefaults {
    TSubclassOf<UAttributeSet> Attributes; // 0x0000(0x0008)
    UDataTable* DefaultStartingTable; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.AttributeMetaData (Size=0x30, Align=0x8)
struct FAttributeMetaData : public FTableRowBase {
    float BaseValue; // 0x0008(0x0004)
    float MinValue; // 0x000C(0x0004)
    float MaxValue; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString DerivedAttributeInfo; // 0x0018(0x0010)
    bool bCanStack; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.ConditionalGameplayEffect (Size=0x28, Align=0x8)
struct FConditionalGameplayEffect {
    TSubclassOf<UGameplayEffect> EffectClass; // 0x0000(0x0008)
    FGameplayTagContainer RequiredSourceTags; // 0x0008(0x0020)
};

// ScriptStruct /Script/GameplayAbilities.CustomCalculationBasedFloat (Size=0x78, Align=0x8)
struct FCustomCalculationBasedFloat {
    TSubclassOf<UGameplayModMagnitudeCalculation> CalculationClassMagnitude; // 0x0000(0x0008)
    FScalableFloat Coefficient; // 0x0008(0x0020)
    FScalableFloat PreMultiplyAdditiveValue; // 0x0028(0x0020)
    FScalableFloat PostMultiplyAdditiveValue; // 0x0048(0x0020)
    FCurveTableRowHandle FinalLookupCurve; // 0x0068(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityActivationInfo (Size=0x20, Align=0x8)
struct FGameplayAbilityActivationInfo {
    TEnumAsByte<EGameplayAbilityActivationMode> ActivationMode; // 0x0000(0x0001)
    uint8_t bCanBeEndedByOtherInstance : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FPredictionKey PredictionKeyWhenActivated; // 0x0008(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityActorInfo (Size=0x48, Align=0x8)
struct FGameplayAbilityActorInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> OwnerActor; // 0x0008(0x0008)
    TWeakObjectPtr<AActor> AvatarActor; // 0x0010(0x0008)
    TWeakObjectPtr<APlayerController> PlayerController; // 0x0018(0x0008)
    TWeakObjectPtr<UAbilitySystemComponent> AbilitySystemComponent; // 0x0020(0x0008)
    TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent; // 0x0028(0x0008)
    TWeakObjectPtr<UAnimInstance> AnimInstance; // 0x0030(0x0008)
    TWeakObjectPtr<UMovementComponent> MovementComponent; // 0x0038(0x0008)
    FName AffectedAnimInstanceTag; // 0x0040(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityBindInfo (Size=0x10, Align=0x8)
struct FGameplayAbilityBindInfo {
    TEnumAsByte<EGameplayAbilityInputBinds> Command; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSubclassOf<UGameplayAbility> GameplayAbilityClass; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityLocalAnimMontage (Size=0x30, Align=0x8)
struct FGameplayAbilityLocalAnimMontage {
    UAnimMontage* AnimMontage; // 0x0000(0x0008)
    bool PlayBit; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FPredictionKey PredictionKey; // 0x0010(0x0018)
    UGameplayAbility* AnimatingAbility; // 0x0028(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityRepAnimMontage (Size=0x30, Align=0x8)
struct FGameplayAbilityRepAnimMontage {
    UAnimMontage* AnimMontage; // 0x0000(0x0008)
    float PlayRate; // 0x0008(0x0004)
    float Position; // 0x000C(0x0004)
    float BlendTime; // 0x0010(0x0004)
    uint8_t NextSectionID; // 0x0014(0x0001)
    uint8_t IsStopped : 1; // 0x0015 (bit 0, mask 0x01)
    uint8_t ForcePlayBit : 1; // 0x0015 (bit 1, mask 0x02)
    uint8_t SkipPositionCorrection : 1; // 0x0015 (bit 2, mask 0x04)
    uint8_t bSkipPlayRate : 1; // 0x0015 (bit 3, mask 0x08)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FPredictionKey PredictionKey; // 0x0018(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilitySpec (Size=0xC8, Align=0x8)
struct FGameplayAbilitySpec : public FFastArraySerializerItem {
    FGameplayAbilitySpecHandle Handle; // 0x000C(0x0004)
    UGameplayAbility* Ability; // 0x0010(0x0008)
    int32_t Level; // 0x0018(0x0004)
    int32_t InputID; // 0x001C(0x0004)
    UObject* SourceObject; // 0x0020(0x0008)
    uint8_t ActiveCount; // 0x0028(0x0001)
    uint8_t InputPressed : 1; // 0x0029 (bit 0, mask 0x01)
    uint8_t RemoveAfterActivation : 1; // 0x0029 (bit 1, mask 0x02)
    uint8_t PendingRemove : 1; // 0x0029 (bit 2, mask 0x04)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    FGameplayAbilityActivationInfo ActivationInfo; // 0x0030(0x0020)
    TArray<UGameplayAbility*> NonReplicatedInstances; // 0x0050(0x0010)
    TArray<UGameplayAbility*> ReplicatedInstances; // 0x0060(0x0010)
    FActiveGameplayEffectHandle GameplayEffectHandle; // 0x0070(0x0008)
    uint8_t Pad_01[0x50]; // 0x0078(0x0050)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilitySpecContainer (Size=0x120, Align=0x8)
struct FGameplayAbilitySpecContainer : public FFastArraySerializer {
    TArray<FGameplayAbilitySpec> Items; // 0x0108(0x0010)
    UAbilitySystemComponent* Owner; // 0x0118(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilitySpecHandleAndPredictionKey (Size=0x8, Align=0x4)
struct FGameplayAbilitySpecHandleAndPredictionKey {
    FGameplayAbilitySpecHandle AbilityHandle; // 0x0000(0x0004)
    int32_t PredictionKeyAtCreation; // 0x0004(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetData (Size=0x8, Align=0x8)
struct FGameplayAbilityTargetData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetDataHandle (Size=0x28, Align=0x8)
struct FGameplayAbilityTargetDataHandle {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetingLocationInfo (Size=0x60, Align=0x10)
struct FGameplayAbilityTargetingLocationInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TEnumAsByte<EGameplayAbilityTargetingLocationType> LocationType; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
    FTransform LiteralTransform; // 0x0010(0x0030)
    AActor* SourceActor; // 0x0040(0x0008)
    UMeshComponent* SourceComponent; // 0x0048(0x0008)
    UGameplayAbility* SourceAbility; // 0x0050(0x0008)
    FName SourceSocketName; // 0x0058(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetData_ActorArray (Size=0x80, Align=0x10)
struct FGameplayAbilityTargetData_ActorArray : public FGameplayAbilityTargetData {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FGameplayAbilityTargetingLocationInfo SourceLocation; // 0x0010(0x0060)
    TArray<TWeakObjectPtr<AActor>> TargetActorArray; // 0x0070(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetData_LocationInfo (Size=0xD0, Align=0x10)
struct FGameplayAbilityTargetData_LocationInfo : public FGameplayAbilityTargetData {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FGameplayAbilityTargetingLocationInfo SourceLocation; // 0x0010(0x0060)
    FGameplayAbilityTargetingLocationInfo TargetLocation; // 0x0070(0x0060)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAbilityTargetData_SingleTargetHit (Size=0x98, Align=0x8)
struct FGameplayAbilityTargetData_SingleTargetHit : public FGameplayAbilityTargetData {
    FHitResult HitResult; // 0x0008(0x0088)
    bool bHitReplaced; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.GameplayAttributeData (Size=0x10, Align=0x8)
struct FGameplayAttributeData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float BaseValue; // 0x0008(0x0004)
    float CurrentValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueNotifyData (Size=0x30, Align=0x8)
struct FGameplayCueNotifyData {
    FGameplayTag GameplayCueTag; // 0x0000(0x0008)
    FSoftObjectPath GameplayCueNotifyObj; // 0x0008(0x0018)
    TSubclassOf<UObject> LoadedGameplayCueClass; // 0x0020(0x0008)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueObjectLibrary (Size=0x50, Align=0x8)
struct FGameplayCueObjectLibrary {
    TArray<FString> Paths; // 0x0000(0x0010)
    uint8_t Pad_00[0x20]; // 0x0010(0x0020)
    UObjectLibrary* ActorObjectLibrary; // 0x0030(0x0008)
    UObjectLibrary* StaticObjectLibrary; // 0x0038(0x0008)
    UGameplayCueSet* CueSet; // 0x0040(0x0008)
    uint8_t Pad_01[0x4]; // 0x0048(0x0004)
    bool bShouldSyncScan; // 0x004C(0x0001)
    bool bShouldAsyncLoad; // 0x004D(0x0001)
    bool bShouldSyncLoad; // 0x004E(0x0001)
    bool bHasBeenInitialized; // 0x004F(0x0001)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectSpecForRPC (Size=0x78, Align=0x8)
struct FGameplayEffectSpecForRPC {
    UGameplayEffect* Def; // 0x0000(0x0008)
    TArray<FGameplayEffectModifiedAttribute> ModifiedAttributes; // 0x0008(0x0010)
    FGameplayEffectContextHandle EffectContext; // 0x0018(0x0018)
    FGameplayTagContainer AggregatedSourceTags; // 0x0030(0x0020)
    FGameplayTagContainer AggregatedTargetTags; // 0x0050(0x0020)
    float Level; // 0x0070(0x0004)
    float AbilityLevel; // 0x0074(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCuePendingExecute (Size=0x170, Align=0x8)
struct FGameplayCuePendingExecute {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    FPredictionKey PredictionKey; // 0x0018(0x0018)
    EGameplayCuePayloadType PayloadType; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    UAbilitySystemComponent* OwningComponent; // 0x0038(0x0008)
    FGameplayEffectSpecForRPC FromSpec; // 0x0040(0x0078)
    FGameplayCueParameters CueParameters; // 0x00B8(0x00B8)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueTag (Size=0x8, Align=0x4)
struct FGameplayCueTag {
    FGameplayTag GameplayCueTag; // 0x0000(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueTranslationLink (Size=0x18, Align=0x8)
struct FGameplayCueTranslationLink {
    UGameplayCueTranslator* RulesCDO; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueTranslatorNodeIndex (Size=0x4, Align=0x4)
struct FGameplayCueTranslatorNodeIndex {
    int32_t Index; // 0x0000(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueTranslatorNode (Size=0x78, Align=0x8)
struct FGameplayCueTranslatorNode {
    TArray<FGameplayCueTranslationLink> Links; // 0x0000(0x0010)
    FGameplayCueTranslatorNodeIndex CachedIndex; // 0x0010(0x0004)
    FGameplayTag CachedGameplayTag; // 0x0014(0x0008)
    FName CachedGameplayTagName; // 0x001C(0x0008)
    uint8_t Pad_00[0x54]; // 0x0024(0x0054)
};

// ScriptStruct /Script/GameplayAbilities.GameplayCueTranslationManager (Size=0x80, Align=0x8)
struct FGameplayCueTranslationManager {
    TArray<FGameplayCueTranslatorNode> TranslationLUT; // 0x0000(0x0010)
    TMap<FName, FGameplayCueTranslatorNodeIndex> TranslationNameToIndexMap; // 0x0010(0x0050)
    UGameplayTagsManager* TagManager; // 0x0060(0x0008)
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectContext (Size=0x70, Align=0x8)
struct FGameplayEffectContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> Instigator; // 0x0008(0x0008)
    TWeakObjectPtr<AActor> EffectCauser; // 0x0010(0x0008)
    TWeakObjectPtr<UGameplayAbility> AbilityCDO; // 0x0018(0x0008)
    TWeakObjectPtr<UGameplayAbility> AbilityInstanceNotReplicated; // 0x0020(0x0008)
    int32_t AbilityLevel; // 0x0028(0x0004)
    TWeakObjectPtr<UObject> SourceObject; // 0x002C(0x0008)
    TWeakObjectPtr<UAbilitySystemComponent> InstigatorAbilitySystemComponent; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TArray<TWeakObjectPtr<AActor>> Actors; // 0x0040(0x0010)
    uint8_t Pad_02[0x10]; // 0x0050(0x0010)
    FVector WorldOrigin; // 0x0060(0x000C)
    uint8_t bHasWorldOrigin : 1; // 0x006C (bit 0, mask 0x01)
    uint8_t bReplicateSourceObject : 1; // 0x006C (bit 1, mask 0x02)
    uint8_t Pad_03[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectCue (Size=0x60, Align=0x8)
struct FGameplayEffectCue {
    FGameplayAttribute MagnitudeAttribute; // 0x0000(0x0038)
    float MinLevel; // 0x0038(0x0004)
    float MaxLevel; // 0x003C(0x0004)
    FGameplayTagContainer GameplayCueTags; // 0x0040(0x0020)
};

// ScriptStruct /Script/GameplayAbilities.GameplayModifierEvaluatedData (Size=0x50, Align=0x8)
struct FGameplayModifierEvaluatedData {
    FGameplayAttribute Attribute; // 0x0000(0x0038)
    TEnumAsByte<EGameplayModOp> ModifierOp; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float Magnitude; // 0x003C(0x0004)
    FActiveGameplayEffectHandle Handle; // 0x0040(0x0008)
    bool IsValid; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectCustomExecutionOutput (Size=0x18, Align=0x8)
struct FGameplayEffectCustomExecutionOutput {
    TArray<FGameplayModifierEvaluatedData> OutputModifiers; // 0x0000(0x0010)
    uint8_t bTriggerConditionalGameplayEffects : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t bHandledStackCountManually : 1; // 0x0010 (bit 1, mask 0x02)
    uint8_t bHandledGameplayCuesManually : 1; // 0x0010 (bit 2, mask 0x04)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectCustomExecutionParameters (Size=0xF8, Align=0x8)
struct FGameplayEffectCustomExecutionParameters {
    uint8_t Pad_00[0xF8]; // 0x0000(0x00F8)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTagRequirements (Size=0x40, Align=0x8)
struct FGameplayTagRequirements {
    FGameplayTagContainer RequireTags; // 0x0000(0x0020)
    FGameplayTagContainer IgnoreTags; // 0x0020(0x0020)
};

// ScriptStruct /Script/GameplayAbilities.GameplayModEvaluationChannelSettings (Size=0x1, Align=0x1)
struct FGameplayModEvaluationChannelSettings {
    EGameplayModEvaluationChannel Channel; // 0x0000(0x0001)
};

// ScriptStruct /Script/GameplayAbilities.SetByCallerFloat (Size=0x10, Align=0x4)
struct FSetByCallerFloat {
    FName DataName; // 0x0000(0x0008)
    FGameplayTag DataTag; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectModifierMagnitude (Size=0x1A8, Align=0x8)
struct FGameplayEffectModifierMagnitude {
    EGameplayEffectMagnitudeCalculation MagnitudeCalculationType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FScalableFloat ScalableFloatMagnitude; // 0x0008(0x0020)
    FAttributeBasedFloat AttributeBasedMagnitude; // 0x0028(0x00F8)
    FCustomCalculationBasedFloat CustomMagnitude; // 0x0120(0x0078)
    FSetByCallerFloat SetByCallerMagnitude; // 0x0198(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectExecutionScopedModifierInfo (Size=0x280, Align=0x8)
struct FGameplayEffectExecutionScopedModifierInfo {
    FGameplayEffectAttributeCaptureDefinition CapturedAttribute; // 0x0000(0x0040)
    FGameplayTag TransientAggregatorIdentifier; // 0x0040(0x0008)
    EGameplayEffectScopedModifierAggregatorType AggregatorType; // 0x0048(0x0001)
    TEnumAsByte<EGameplayModOp> ModifierOp; // 0x0049(0x0001)
    uint8_t Pad_00[0x6]; // 0x004A(0x0006)
    FGameplayEffectModifierMagnitude ModifierMagnitude; // 0x0050(0x01A8)
    FGameplayModEvaluationChannelSettings EvaluationChannelSettings; // 0x01F8(0x0001)
    uint8_t Pad_01[0x7]; // 0x01F9(0x0007)
    FGameplayTagRequirements SourceTags; // 0x0200(0x0040)
    FGameplayTagRequirements TargetTags; // 0x0240(0x0040)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectExecutionDefinition (Size=0x58, Align=0x8)
struct FGameplayEffectExecutionDefinition {
    TSubclassOf<UGameplayEffectExecutionCalculation> CalculationClass; // 0x0000(0x0008)
    FGameplayTagContainer PassedInTags; // 0x0008(0x0020)
    TArray<FGameplayEffectExecutionScopedModifierInfo> CalculationModifiers; // 0x0028(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> ConditionalGameplayEffectClasses; // 0x0038(0x0010)
    TArray<FConditionalGameplayEffect> ConditionalGameplayEffects; // 0x0048(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectQuery (Size=0x150, Align=0x8)
struct FGameplayEffectQuery {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    FScriptDelegate CustomMatchDelegate_BP; // 0x0010(0x0010)
    FGameplayTagQuery OwningTagQuery; // 0x0020(0x0048)
    FGameplayTagQuery EffectTagQuery; // 0x0068(0x0048)
    FGameplayTagQuery SourceTagQuery; // 0x00B0(0x0048)
    FGameplayAttribute ModifyingAttribute; // 0x00F8(0x0038)
    UObject* EffectSource; // 0x0130(0x0008)
    TSubclassOf<UGameplayEffect> EffectDefinition; // 0x0138(0x0008)
    uint8_t Pad_01[0x10]; // 0x0140(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectRemovalInfo (Size=0x20, Align=0x8)
struct FGameplayEffectRemovalInfo {
    bool bPrematureRemoval; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t StackCount; // 0x0004(0x0004)
    FGameplayEffectContextHandle EffectContext; // 0x0008(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEffectSpecHandle (Size=0x10, Align=0x8)
struct FGameplayEffectSpecHandle {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayEventData (Size=0xB0, Align=0x8)
struct FGameplayEventData {
    FGameplayTag EventTag; // 0x0000(0x0008)
    AActor* Instigator; // 0x0008(0x0008)
    AActor* Target; // 0x0010(0x0008)
    UObject* OptionalObject; // 0x0018(0x0008)
    UObject* OptionalObject2; // 0x0020(0x0008)
    FGameplayEffectContextHandle ContextHandle; // 0x0028(0x0018)
    FGameplayTagContainer InstigatorTags; // 0x0040(0x0020)
    FGameplayTagContainer TargetTags; // 0x0060(0x0020)
    float EventMagnitude; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
    FGameplayAbilityTargetDataHandle TargetData; // 0x0088(0x0028)
};

// ScriptStruct /Script/GameplayAbilities.GameplayModifierInfo (Size=0x290, Align=0x8)
struct FGameplayModifierInfo {
    FGameplayAttribute Attribute; // 0x0000(0x0038)
    TEnumAsByte<EGameplayModOp> ModifierOp; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FScalableFloat Magnitude; // 0x0040(0x0020)
    FGameplayEffectModifierMagnitude ModifierMagnitude; // 0x0060(0x01A8)
    FGameplayModEvaluationChannelSettings EvaluationChannelSettings; // 0x0208(0x0001)
    uint8_t Pad_01[0x7]; // 0x0209(0x0007)
    FGameplayTagRequirements SourceTags; // 0x0210(0x0040)
    FGameplayTagRequirements TargetTags; // 0x0250(0x0040)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTagBlueprintPropertyMapping (Size=0x48, Align=0x8)
struct FGameplayTagBlueprintPropertyMapping {
    FGameplayTag TagToMap; // 0x0000(0x0008)
    TFieldPath<FProperty> PropertyToEdit; // 0x0008(0x0020)
    FName PropertyName; // 0x0028(0x0008)
    FGuid PropertyGuid; // 0x0030(0x0010)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTagBlueprintPropertyMap (Size=0x20, Align=0x8)
struct FGameplayTagBlueprintPropertyMap {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<FGameplayTagBlueprintPropertyMapping> PropertyMappings; // 0x0010(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTagReponsePair (Size=0x28, Align=0x8)
struct FGameplayTagReponsePair {
    FGameplayTag Tag; // 0x0000(0x0008)
    TSubclassOf<UGameplayEffect> ResponseGameplayEffect; // 0x0008(0x0008)
    TArray<TSubclassOf<UGameplayEffect>> ResponseGameplayEffects; // 0x0010(0x0010)
    int32_t SoftCountCap; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTagResponseTableEntry (Size=0x50, Align=0x8)
struct FGameplayTagResponseTableEntry {
    FGameplayTagReponsePair Positive; // 0x0000(0x0028)
    FGameplayTagReponsePair Negative; // 0x0028(0x0028)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTargetDataFilter (Size=0x28, Align=0x8)
struct FGameplayTargetDataFilter {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    AActor* SelfActor; // 0x0008(0x0008)
    TEnumAsByte<ETargetDataFilterSelf> SelfFilter; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    TSubclassOf<AActor> RequiredActorClass; // 0x0018(0x0008)
    bool bReverseFilter; // 0x0020(0x0001)
    uint8_t Pad_02[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/GameplayAbilities.GameplayTargetDataFilterHandle (Size=0x10, Align=0x8)
struct FGameplayTargetDataFilterHandle {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.InheritedTagContainer (Size=0x60, Align=0x8)
struct FInheritedTagContainer {
    FGameplayTagContainer CombinedTags; // 0x0000(0x0020)
    FGameplayTagContainer Added; // 0x0020(0x0020)
    FGameplayTagContainer Removed; // 0x0040(0x0020)
};

// ScriptStruct /Script/GameplayAbilities.MinimalGameplayCueReplicationProxy (Size=0x1C0, Align=0x10)
struct FMinimalGameplayCueReplicationProxy {
    uint8_t Pad_00[0x1B0]; // 0x0000(0x01B0)
    UAbilitySystemComponent* Owner; // 0x01B0(0x0008)
    uint8_t Pad_01[0x8]; // 0x01B8(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.MinimalReplicationTagCountMap (Size=0x60, Align=0x8)
struct FMinimalReplicationTagCountMap {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
    UAbilitySystemComponent* Owner; // 0x0050(0x0008)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.NetSerializeScriptStructCache (Size=0x10, Align=0x8)
struct FNetSerializeScriptStructCache {
    TArray<UObject*> ScriptStructs; // 0x0000(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.PreallocationInfo (Size=0x68, Align=0x8)
struct FPreallocationInfo {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
    TArray<TSubclassOf<AGameplayCueNotify_Actor>> ClassesNeedingPreallocation; // 0x0050(0x0010)
    uint8_t Pad_01[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/GameplayAbilities.ReplicatedPredictionKeyItem (Size=0x28, Align=0x8)
struct FReplicatedPredictionKeyItem : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FPredictionKey PredictionKey; // 0x0010(0x0018)
};

// ScriptStruct /Script/GameplayAbilities.ReplicatedPredictionKeyMap (Size=0x118, Align=0x8)
struct FReplicatedPredictionKeyMap : public FFastArraySerializer {
    TArray<FReplicatedPredictionKeyItem> PredictionKeys; // 0x0108(0x0010)
};

// ScriptStruct /Script/GameplayAbilities.ServerAbilityRPCBatch (Size=0x50, Align=0x8)
struct FServerAbilityRPCBatch {
    FGameplayAbilitySpecHandle AbilitySpecHandle; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FPredictionKey PredictionKey; // 0x0008(0x0018)
    FGameplayAbilityTargetDataHandle TargetData; // 0x0020(0x0028)
    bool InputPressed; // 0x0048(0x0001)
    bool Ended; // 0x0049(0x0001)
    bool Started; // 0x004A(0x0001)
    uint8_t Pad_01[0x5]; // 0x004B(0x0005)
};

// ScriptStruct /Script/GameplayAbilities.WorldReticleParameters (Size=0xC, Align=0x4)
struct FWorldReticleParameters {
    FVector AOEScale; // 0x0000(0x000C)
};

} // namespace SDK
