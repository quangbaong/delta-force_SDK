#pragma once
// Package: /Script/GameplayAbilities
#include "BasicTypes.hpp"
#include "GameplayAbilities_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class ADefaultPawn;
class AHUD;
class APlayerController;
class UActorComponent;
class UAnimMontage;
class UBlueprint;
class UBlueprintFunctionLibrary;
class UCapsuleComponent;
class UCharacterMovementComponent;
class UCurveFloat;
class UCurveTable;
class UCurveVector;
class UDataAsset;
class UDataTable;
class UGameplayTask;
class UGameplayTasksComponent;
class UInterface;
class UMaterialInterface;
class UMovementComponent;
class UObject;
class UParticleSystem;
class UPhysicalMaterial;
class UPrimitiveComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USoundBase;
struct FAbilityTriggerData;
struct FActiveGameplayCueContainer;
struct FActiveGameplayEffectHandle;
struct FActiveGameplayEffectsContainer;
struct FAttributeDefaults;
struct FCollisionProfileName;
struct FConditionalGameplayEffect;
struct FGameplayAbilityActivationInfo;
struct FGameplayAbilityActorInfo;
struct FGameplayAbilityBindInfo;
struct FGameplayAbilityLocalAnimMontage;
struct FGameplayAbilityRepAnimMontage;
struct FGameplayAbilitySpecContainer;
struct FGameplayAbilitySpecDef;
struct FGameplayAbilitySpecHandle;
struct FGameplayAbilityTargetDataHandle;
struct FGameplayAbilityTargetingLocationInfo;
struct FGameplayAttribute;
struct FGameplayCueNotifyData;
struct FGameplayCueObjectLibrary;
struct FGameplayCueParameters;
struct FGameplayCuePendingExecute;
struct FGameplayEffectAttributeCaptureDefinition;
struct FGameplayEffectContextHandle;
struct FGameplayEffectCue;
struct FGameplayEffectCustomExecutionOutput;
struct FGameplayEffectCustomExecutionParameters;
struct FGameplayEffectExecutionDefinition;
struct FGameplayEffectModifierMagnitude;
struct FGameplayEffectQuery;
struct FGameplayEffectRemovalInfo;
struct FGameplayEffectSpec;
struct FGameplayEffectSpecForRPC;
struct FGameplayEffectSpecHandle;
struct FGameplayEventData;
struct FGameplayModifierInfo;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGameplayTagQuery;
struct FGameplayTagReferenceHelper;
struct FGameplayTagRequirements;
struct FGameplayTagResponseTableEntry;
struct FGameplayTargetDataFilter;
struct FGameplayTargetDataFilterHandle;
struct FHitResult;
struct FInheritedTagContainer;
struct FMinimalReplicationTagCountMap;
struct FNetSerializeScriptStructCache;
struct FPreallocationInfo;
struct FPredictionKey;
struct FReplicatedPredictionKeyMap;
struct FRotator;
struct FScalableFloat;
struct FServerAbilityRPCBatch;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FVector_NetQuantize100;
struct FWorldReticleParameters;
enum class EAbilityGenericReplicatedEvent : uint8_t;
enum class EAbilityTaskNetSyncType : uint8_t;
enum class EGameplayAbilityInstancingPolicy : uint8_t;
enum class EGameplayAbilityNetExecutionPolicy : uint8_t;
enum class EGameplayAbilityReplicationPolicy : uint8_t;
enum class EGameplayCueEvent : uint8_t;
enum class EGameplayEffectDurationType : uint8_t;
enum class EGameplayEffectPeriodInhibitionRemovedPolicy : uint8_t;
enum class EGameplayEffectStackingDurationPolicy : uint8_t;
enum class EGameplayEffectStackingExpirationPolicy : uint8_t;
enum class EGameplayEffectStackingPeriodPolicy : uint8_t;
enum class EGameplayEffectStackingType : uint8_t;
enum class EGameplayModEvaluationChannel : uint8_t;
enum class EGameplayTargetingConfirmation : uint8_t;
enum class EMovementMode : uint8_t;
enum class ERootMotionFinishVelocityMode : uint8_t;
enum class ERootMotionMoveToActorTargetOffsetType : uint8_t;
enum class EWaitAttributeChangeComparison : uint8_t;

// Class /Script/GameplayAbilities.AbilitySystemBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284BDAC)
class UAbilitySystemBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E46B7C
    FGameplayAbilityTargetDataHandle AbilityTargetDataFromActorArray(const TArray<AActor*>& ActorArray, bool OneTargetPerHandle); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x12E46BBC
    FGameplayAbilityTargetDataHandle AbilityTargetDataFromHitResult(const FHitResult& HitResult); // Flags=0x14422401, ParamsSize=0xB0, Z_Construct=0x12E46BFC
    FGameplayAbilityTargetDataHandle AbilityTargetDataFromLocations(const FGameplayAbilityTargetingLocationInfo& SourceLocation, const FGameplayAbilityTargetingLocationInfo& TargetLocation); // Flags=0x14422401, ParamsSize=0xF0, Z_Construct=0x12E46C3C
    FGameplayEffectSpecHandle AddAssetTag(FGameplayEffectSpecHandle SpecHandle, FGameplayTag NewGameplayTag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E46C7C
    FGameplayEffectSpecHandle AddAssetTags(FGameplayEffectSpecHandle SpecHandle, FGameplayTagContainer NewGameplayTags); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E46CBC
    FGameplayEffectSpecHandle AddGrantedTag(FGameplayEffectSpecHandle SpecHandle, FGameplayTag NewGameplayTag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E46CFC
    FGameplayEffectSpecHandle AddGrantedTags(FGameplayEffectSpecHandle SpecHandle, FGameplayTagContainer NewGameplayTags); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E46D3C
    FGameplayEffectSpecHandle AddLinkedGameplayEffect(FGameplayEffectSpecHandle SpecHandle, TSubclassOf<UGameplayEffect> LinkedGameplayEffect); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E46D7C
    FGameplayEffectSpecHandle AddLinkedGameplayEffectSpec(FGameplayEffectSpecHandle SpecHandle, FGameplayEffectSpecHandle LinkedGameplayEffectSpec); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E46DBC
    FGameplayAbilityTargetDataHandle AppendTargetDataHandle(FGameplayAbilityTargetDataHandle TargetHandle, const FGameplayAbilityTargetDataHandle& HandleToAdd); // Flags=0x04422401, ParamsSize=0x78, Z_Construct=0x12E46DFC
    FGameplayEffectSpecHandle AssignSetByCallerMagnitude(FGameplayEffectSpecHandle SpecHandle, FName DataName, float Magnitude); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E46E3C
    FGameplayEffectSpecHandle AssignTagSetByCallerMagnitude(FGameplayEffectSpecHandle SpecHandle, FGameplayTag DataTag, float Magnitude); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E46E7C
    void BreakGameplayCueParameters(const FGameplayCueParameters& Parameters, float& NormalizedMagnitude, float& RawMagnitude, FGameplayEffectContextHandle& EffectContext, FGameplayTag& MatchedTagName, FGameplayTag& OriginalTag, FGameplayTagContainer& AggregatedSourceTags, FGameplayTagContainer& AggregatedTargetTags, FVector& Location, FVector& Normal, AActor*& Instigator, AActor*& EffectCauser, UObject*& SourceObject, UPhysicalMaterial*& PhysicalMaterial, int32_t& GameplayEffectLevel, int32_t& AbilityLevel, USceneComponent*& TargetAttachComponent); // Flags=0x14C22401, ParamsSize=0x170, Z_Construct=0x12E46EBC
    FGameplayEffectSpecHandle CloneSpecHandle(AActor* InNewInstigator, AActor* InEffectCauser, FGameplayEffectSpecHandle GameplayEffectSpecHandle_Clone); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E46EFC
    bool DoesGameplayCueMeetTagRequirements(FGameplayCueParameters Parameters, const FGameplayTagRequirements& SourceTagReqs, const FGameplayTagRequirements& TargetTagReqs); // Flags=0x14422401, ParamsSize=0x140, Z_Construct=0x12E46F3C
    bool DoesTargetDataContainActor(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index, AActor* Actor); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x12E46F7C
    void EffectContextAddHitResult(FGameplayEffectContextHandle EffectContext, FHitResult HitResult, bool bReset); // Flags=0x04022401, ParamsSize=0xA8, Z_Construct=0x12E46FBC
    AActor* EffectContextGetEffectCauser(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E46FFC
    FHitResult EffectContextGetHitResult(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0xA0, Z_Construct=0x12E4703C
    AActor* EffectContextGetInstigatorActor(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E4707C
    FVector EffectContextGetOrigin(FGameplayEffectContextHandle EffectContext); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x12E470BC
    AActor* EffectContextGetOriginalInstigatorActor(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E470FC
    UObject* EffectContextGetSourceObject(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E4713C
    bool EffectContextHasHitResult(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E4717C
    bool EffectContextIsInstigatorLocallyControlled(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E471BC
    bool EffectContextIsValid(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E471FC
    void EffectContextSetOrigin(FGameplayEffectContextHandle EffectContext, FVector Origin); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x12E4723C
    bool EqualEqual_GameplayAttributeGameplayAttribute(FGameplayAttribute AttributeA, FGameplayAttribute AttributeB); // Flags=0x14022401, ParamsSize=0x78, Z_Construct=0x12E4727C
    float EvaluateAttributeValueWithTags(UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, const FGameplayTagContainer& SourceTags, const FGameplayTagContainer& TargetTags, bool& bSuccess); // Flags=0x14422401, ParamsSize=0x88, Z_Construct=0x12E472BC
    float EvaluateAttributeValueWithTagsAndBase(UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, const FGameplayTagContainer& SourceTags, const FGameplayTagContainer& TargetTags, float BaseValue, bool& bSuccess); // Flags=0x14422401, ParamsSize=0x90, Z_Construct=0x12E472FC
    FGameplayAbilityTargetDataHandle FilterTargetData(const FGameplayAbilityTargetDataHandle& TargetDataHandle, FGameplayTargetDataFilterHandle ActorFilterClass); // Flags=0x14422401, ParamsSize=0x60, Z_Construct=0x12E4733C
    void ForwardGameplayCueToTarget(TScriptInterface<IGameplayCueInterface> TargetCueInterface, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters); // Flags=0x04022401, ParamsSize=0xD0, Z_Construct=0x12E4737C
    UAbilitySystemComponent* GetAbilitySystemComponent(AActor* Actor); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E473BC
    FString GetActiveGameplayEffectDebugString(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E473FC
    float GetActiveGameplayEffectExpectedEndTime(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E4743C
    float GetActiveGameplayEffectRemainingDuration(UObject* WorldContextObject, FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4747C
    int32_t GetActiveGameplayEffectStackCount(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E474BC
    int32_t GetActiveGameplayEffectStackLimitCount(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E474FC
    float GetActiveGameplayEffectStartTime(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E4753C
    float GetActiveGameplayEffectTotalDuration(FActiveGameplayEffectHandle ActiveHandle); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E4757C
    AActor* GetActorByIndex(FGameplayCueParameters Parameters, int32_t Index); // Flags=0x14022401, ParamsSize=0xC8, Z_Construct=0x12E475BC
    int32_t GetActorCount(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0xC0, Z_Construct=0x12E475FC
    TArray<AActor*> GetActorsFromTargetData(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x12E4763C
    TArray<AActor*> GetAllActorsFromTargetData(const FGameplayAbilityTargetDataHandle& TargetData); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E4767C
    TArray<FGameplayEffectSpecHandle> GetAllLinkedGameplayEffectSpecHandles(FGameplayEffectSpecHandle SpecHandle); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E476BC
    int32_t GetDataCountFromTargetData(const FGameplayAbilityTargetDataHandle& TargetData); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E476FC
    FGameplayEffectContextHandle GetEffectContext(FGameplayEffectSpecHandle SpecHandle); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4773C
    float GetFloatAttribute(AActor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E4777C
    float GetFloatAttributeBase(AActor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E477BC
    float GetFloatAttributeBaseFromAbilitySystemComponent(UAbilitySystemComponent* AbilitySystemComponent, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E477FC
    float GetFloatAttributeFromAbilitySystemComponent(UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E4783C
    bool GetGameplayCueDirection(AActor* TargetActor, FGameplayCueParameters Parameters, FVector& Direction); // Flags=0x14C22401, ParamsSize=0xD0, Z_Construct=0x12E4787C
    bool GetGameplayCueEndLocationAndNormal(AActor* TargetActor, FGameplayCueParameters Parameters, FVector& Location, FVector& Normal); // Flags=0x14C22401, ParamsSize=0xE0, Z_Construct=0x12E478BC
    FHitResult GetHitResult(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0x140, Z_Construct=0x12E478FC
    FHitResult GetHitResultFromTargetData(const FGameplayAbilityTargetDataHandle& HitResult, int32_t Index); // Flags=0x14422401, ParamsSize=0xB8, Z_Construct=0x12E4793C
    AActor* GetInstigatorActor(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0xC0, Z_Construct=0x12E4797C
    FTransform GetInstigatorTransform(FGameplayCueParameters Parameters); // Flags=0x14822401, ParamsSize=0xF0, Z_Construct=0x12E479BC
    float GetModifiedAttributeMagnitude(FGameplayEffectSpecHandle SpecHandle, FGameplayAttribute Attribute); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12E479FC
    FVector GetOrigin(FGameplayCueParameters Parameters); // Flags=0x14822401, ParamsSize=0xC8, Z_Construct=0x12E47A3C
    FVector GetTargetDataEndPoint(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x12E47A7C
    FTransform GetTargetDataEndPointTransform(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14C22401, ParamsSize=0x60, Z_Construct=0x12E47ABC
    FTransform GetTargetDataOrigin(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14C22401, ParamsSize=0x60, Z_Construct=0x12E47AFC
    bool HasHitResult(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0xC0, Z_Construct=0x12E47B3C
    bool IsInstigatorLocallyControlled(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0xC0, Z_Construct=0x12E47B7C
    bool IsInstigatorLocallyControlledPlayer(FGameplayCueParameters Parameters); // Flags=0x14022401, ParamsSize=0xC0, Z_Construct=0x12E47BBC
    bool IsValid(FGameplayAttribute Attribute); // Flags=0x14022401, ParamsSize=0x40, Z_Construct=0x12E47BFC
    FGameplayTargetDataFilterHandle MakeFilterHandle(FGameplayTargetDataFilter Filter, AActor* FilterActor); // Flags=0x14022401, ParamsSize=0x40, Z_Construct=0x12E47C3C
    FGameplayCueParameters MakeGameplayCueParameters(float NormalizedMagnitude, float RawMagnitude, FGameplayEffectContextHandle EffectContext, FGameplayTag MatchedTagName, FGameplayTag OriginalTag, FGameplayTagContainer AggregatedSourceTags, FGameplayTagContainer AggregatedTargetTags, FVector Location, FVector Normal, AActor* Instigator, AActor* EffectCauser, UObject* SourceObject, UPhysicalMaterial* PhysicalMaterial, int32_t GameplayEffectLevel, int32_t AbilityLevel, USceneComponent* TargetAttachComponent); // Flags=0x14822401, ParamsSize=0x170, Z_Construct=0x12E47C7C
    FGameplayEffectSpecHandle MakeSpecHandle(UGameplayEffect* InGameplayEffect, AActor* InInstigator, AActor* InEffectCauser, float InLevel); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E47CBC
    bool NotEqual_GameplayAttributeGameplayAttribute(FGameplayAttribute AttributeA, FGameplayAttribute AttributeB); // Flags=0x14022401, ParamsSize=0x78, Z_Construct=0x12E47CFC
    void SendGameplayEventToActor(AActor* Actor, FGameplayTag EventTag, FGameplayEventData Payload); // Flags=0x04022401, ParamsSize=0xC0, Z_Construct=0x12E47D3C
    FGameplayEffectSpecHandle SetDuration(FGameplayEffectSpecHandle SpecHandle, float Duration); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E47D7C
    FGameplayEffectSpecHandle SetStackCount(FGameplayEffectSpecHandle SpecHandle, int32_t StackCount); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E47DBC
    FGameplayEffectSpecHandle SetStackCountToMax(FGameplayEffectSpecHandle SpecHandle); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E47DFC
    bool TargetDataHasActor(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E47E3C
    bool TargetDataHasEndPoint(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E47E7C
    bool TargetDataHasHitResult(const FGameplayAbilityTargetDataHandle& HitResult, int32_t Index); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E47EBC
    bool TargetDataHasOrigin(const FGameplayAbilityTargetDataHandle& TargetData, int32_t Index); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E47EFC
};

// Class /Script/GameplayAbilities.AbilitySystemComponent (Size=0x1338, Align=0x8, Flags=0x00B010A4, StaticClass=0x966391C)
// Interfaces: GameplayTagAssetInterface(+0x168), AbilitySystemReplicationProxyInterface(+0x170)
class UAbilitySystemComponent : public UGameplayTasksComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0168(0x0010)
    TArray<FAttributeDefaults> DefaultStartingData; // 0x0178(0x0010)
    TArray<UAttributeSet*> SpawnedAttributes; // 0x0188(0x0010)
    FName AffectedAnimInstanceTag; // 0x0198(0x0008)
    uint8_t Pad_01[0x1A0]; // 0x01A0(0x01A0)
    float OutgoingDuration; // 0x0340(0x0004)
    float IncomingDuration; // 0x0344(0x0004)
    uint8_t Pad_02[0x20]; // 0x0348(0x0020)
    TArray<FString> ClientDebugStrings; // 0x0368(0x0010)
    TArray<FString> ServerDebugStrings; // 0x0378(0x0010)
    uint8_t Pad_03[0x60]; // 0x0388(0x0060)
    bool UserAbilityActivationInhibited; // 0x03E8(0x0001)
    bool ReplicationProxyEnabled; // 0x03E9(0x0001)
    bool bSuppressGrantAbility; // 0x03EA(0x0001)
    bool bSuppressGameplayCues; // 0x03EB(0x0001)
    uint8_t Pad_04[0x4]; // 0x03EC(0x0004)
    TArray<AGameplayAbilityTargetActor*> SpawnedTargetActors; // 0x03F0(0x0010)
    uint8_t Pad_05[0x28]; // 0x0400(0x0028)
    AActor* OwnerActor; // 0x0428(0x0008)
    AActor* AvatarActor; // 0x0430(0x0008)
    uint8_t Pad_06[0x10]; // 0x0438(0x0010)
    FGameplayAbilitySpecContainer ActivatableAbilities; // 0x0448(0x0120)
    uint8_t Pad_07[0x30]; // 0x0568(0x0030)
    TArray<UGameplayAbility*> AllReplicatedInstancedAbilities; // 0x0598(0x0010)
    uint8_t Pad_08[0x1D0]; // 0x05A8(0x01D0)
    FGameplayAbilityRepAnimMontage RepAnimMontageInfo; // 0x0778(0x0030)
    bool bCachedIsNetSimulated; // 0x07A8(0x0001)
    bool bPendingMontageRep; // 0x07A9(0x0001)
    uint8_t Pad_09[0x6]; // 0x07AA(0x0006)
    FGameplayAbilityLocalAnimMontage LocalAnimMontageInfo; // 0x07B0(0x0030)
    uint8_t Pad_0A[0xA0]; // 0x07E0(0x00A0)
    FActiveGameplayEffectsContainer ActiveGameplayEffects; // 0x0880(0x0480)
    FActiveGameplayCueContainer ActiveGameplayCues; // 0x0D00(0x0128)
    FActiveGameplayCueContainer MinimalReplicationGameplayCues; // 0x0E28(0x0128)
    uint8_t Pad_0B[0x128]; // 0x0F50(0x0128)
    TArray<uint8_t> BlockedAbilityBindings; // 0x1078(0x0010)
    uint8_t Pad_0C[0x128]; // 0x1088(0x0128)
    FMinimalReplicationTagCountMap MinimalReplicationTags; // 0x11B0(0x0060)
    uint8_t Pad_0D[0x10]; // 0x1210(0x0010)
    FReplicatedPredictionKeyMap ReplicatedPredictionKeyMap; // 0x1220(0x0118)

    void AbilityAbilityKey__DelegateSignature(int32_t InputID); // Flags=0x00130000, ParamsSize=0x4, Z_Construct=0x113251CC
    void AbilityConfirmOrCancel__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x12E47F3C
    FActiveGameplayEffectHandle BP_ApplyGameplayEffectSpecToSelf(const FGameplayEffectSpecHandle& SpecHandle); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E47FBC
    FActiveGameplayEffectHandle BP_ApplyGameplayEffectSpecToTarget(const FGameplayEffectSpecHandle& SpecHandle, UAbilitySystemComponent* Target); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E47FFC
    FActiveGameplayEffectHandle BP_ApplyGameplayEffectToSelf(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level, FGameplayEffectContextHandle EffectContext); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E4803C
    FActiveGameplayEffectHandle BP_ApplyGameplayEffectToTarget(TSubclassOf<UGameplayEffect> GameplayEffectClass, UAbilitySystemComponent* Target, float Level, FGameplayEffectContextHandle Context); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E4807C
    void ClientActivateAbilityFailed(FGameplayAbilitySpecHandle AbilityToActivate, int16_t PredictionKey); // Flags=0x01080CC0, ParamsSize=0x8, Z_Construct=0x12E480BC
    void ClientActivateAbilitySucceed(FGameplayAbilitySpecHandle AbilityToActivate, FPredictionKey PredictionKey); // Flags=0x01080CC0, ParamsSize=0x20, Z_Construct=0x12E480FC
    void ClientActivateAbilitySucceedWithEventData(FGameplayAbilitySpecHandle AbilityToActivate, FPredictionKey PredictionKey, FGameplayEventData TriggerEventData); // Flags=0x01080CC0, ParamsSize=0xD0, Z_Construct=0x12E4813C
    void ClientCancelAbility(FGameplayAbilitySpecHandle AbilityToCancel, FGameplayAbilityActivationInfo ActivationInfo); // Flags=0x01080CC0, ParamsSize=0x28, Z_Construct=0x12E4817C
    void ClientEndAbility(FGameplayAbilitySpecHandle AbilityToEnd, FGameplayAbilityActivationInfo ActivationInfo); // Flags=0x01080CC0, ParamsSize=0x28, Z_Construct=0x12E481BC
    void ClientPrintDebug_Response(const TArray<FString>& Strings, int32_t GameFlags); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x12E481FC
    void ClientSetReplicatedEvent(TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x12E4823C
    void ClientTryActivateAbility(FGameplayAbilitySpecHandle AbilityToActivate); // Flags=0x01080CC0, ParamsSize=0x4, Z_Construct=0x12E4827C
    TArray<FActiveGameplayEffectHandle> GetActiveEffects(const FGameplayEffectQuery& Query); // Flags=0x44420401, ParamsSize=0x160, Z_Construct=0x12E482BC
    int32_t GetGameplayEffectCount(TSubclassOf<UGameplayEffect> SourceGameplayEffect, UAbilitySystemComponent* OptionalInstigatorFilterComponent, bool bEnforceOnGoingCheck); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12E482FC
    float GetGameplayEffectMagnitude(FActiveGameplayEffectHandle Handle, FGameplayAttribute Attribute); // Flags=0x54020401, ParamsSize=0x48, Z_Construct=0x12E4833C
    bool GetUserAbilityActivationInhibited(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E4837C
    bool IsGameplayCueActive(const FGameplayTag GameplayCueTag); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12E483BC
    void K2_InitStats(TSubclassOf<UAttributeSet> Attributes, UDataTable* DataTable); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E483FC
    FGameplayEffectContextHandle MakeEffectContext(); // Flags=0x54020400, ParamsSize=0x18, Z_Construct=0x12E4843C
    FGameplayEffectSpecHandle MakeOutgoingSpec(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level, FGameplayEffectContextHandle Context); // Flags=0x54020400, ParamsSize=0x38, Z_Construct=0x12E4847C
    void NetMulticast_InvokeGameplayCueAdded(const FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext); // Flags=0x00024C40, ParamsSize=0x38, Z_Construct=0x12E484BC
    void NetMulticast_InvokeGameplayCueAddedAndWhileActive_FromSpec(const FGameplayEffectSpecForRPC& Spec, FPredictionKey PredictionKey); // Flags=0x00024C40, ParamsSize=0x90, Z_Construct=0x12E4853C
    void NetMulticast_InvokeGameplayCueAddedAndWhileActive_WithParams(const FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters); // Flags=0x00024C40, ParamsSize=0xD8, Z_Construct=0x12E4857C
    void NetMulticast_InvokeGameplayCueAdded_WithParams(const FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters Parameters); // Flags=0x00024C40, ParamsSize=0xD8, Z_Construct=0x12E484FC
    void NetMulticast_InvokeGameplayCueExecuted(const FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext); // Flags=0x00024C40, ParamsSize=0x38, Z_Construct=0x12E485BC
    void NetMulticast_InvokeGameplayCueExecuted_FromSpec(const FGameplayEffectSpecForRPC Spec, FPredictionKey PredictionKey); // Flags=0x00024C40, ParamsSize=0x90, Z_Construct=0x12E485FC
    void NetMulticast_InvokeGameplayCueExecuted_WithParams(const FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters); // Flags=0x00024C40, ParamsSize=0xD8, Z_Construct=0x12E4863C
    void NetMulticast_InvokeGameplayCuesAddedAndWhileActive_WithParams(const FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters); // Flags=0x00024C40, ParamsSize=0xF0, Z_Construct=0x12E4867C
    void NetMulticast_InvokeGameplayCuesExecuted(const FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext); // Flags=0x00024C40, ParamsSize=0x50, Z_Construct=0x12E486BC
    void NetMulticast_InvokeGameplayCuesExecuted_WithParams(const FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters); // Flags=0x00024C40, ParamsSize=0xF0, Z_Construct=0x12E486FC
    void OnRep_ActivateAbilities(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E4873C
    void OnRep_ClientDebugString(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E4877C
    void OnRep_OwningActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E487BC
    void OnRep_ReplicatedAnimMontage(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E487FC
    void OnRep_ServerDebugString(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E4883C
    int32_t RemoveActiveEffectsWithAppliedTags(FGameplayTagContainer Tags); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E4887C
    int32_t RemoveActiveEffectsWithGrantedTags(FGameplayTagContainer Tags); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E488BC
    int32_t RemoveActiveEffectsWithSourceTags(FGameplayTagContainer Tags); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E488FC
    int32_t RemoveActiveEffectsWithTags(FGameplayTagContainer Tags); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E4893C
    bool RemoveActiveGameplayEffect(FActiveGameplayEffectHandle Handle, int32_t StacksToRemove); // Flags=0x04020404, ParamsSize=0x10, Z_Construct=0x12E4897C
    void RemoveActiveGameplayEffectBySourceEffect(TSubclassOf<UGameplayEffect> GameplayEffect, UAbilitySystemComponent* InstigatorAbilitySystemComponent, int32_t StacksToRemove); // Flags=0x04020404, ParamsSize=0x18, Z_Construct=0x12E489BC
    void ServerAbilityRPCBatch(FServerAbilityRPCBatch BatchInfo); // Flags=0x80220CC0, ParamsSize=0x50, Z_Construct=0x12E489FC
    void ServerCancelAbility(FGameplayAbilitySpecHandle AbilityToCancel, FGameplayAbilityActivationInfo ActivationInfo); // Flags=0x80280CC0, ParamsSize=0x28, Z_Construct=0x12E48A3C
    void ServerCurrentMontageJumpToSectionName(UAnimMontage* ClientAnimMontage, FName SectionName); // Flags=0x80280CC0, ParamsSize=0x10, Z_Construct=0x12E48A7C
    void ServerCurrentMontageSetNextSectionName(UAnimMontage* ClientAnimMontage, float ClientPosition, FName SectionName, FName NextSectionName); // Flags=0x80280CC0, ParamsSize=0x20, Z_Construct=0x12E48ABC
    void ServerCurrentMontageSetPlayRate(UAnimMontage* ClientAnimMontage, float InPlayRate); // Flags=0x80280CC0, ParamsSize=0x10, Z_Construct=0x12E48AFC
    void ServerEndAbility(FGameplayAbilitySpecHandle AbilityToEnd, FGameplayAbilityActivationInfo ActivationInfo, FPredictionKey PredictionKey); // Flags=0x80280CC0, ParamsSize=0x40, Z_Construct=0x12E48B3C
    void ServerPrintDebug_Request(); // Flags=0x80220CC0, ParamsSize=0x0, Z_Construct=0x12E48B7C
    void ServerPrintDebug_RequestWithStrings(const TArray<FString>& Strings); // Flags=0x80220CC0, ParamsSize=0x10, Z_Construct=0x12E48BBC
    void ServerSetInputPressed(FGameplayAbilitySpecHandle AbilityHandle); // Flags=0x80220CC0, ParamsSize=0x4, Z_Construct=0x12E48BFC
    void ServerSetInputReleased(FGameplayAbilitySpecHandle AbilityHandle); // Flags=0x80220CC0, ParamsSize=0x4, Z_Construct=0x12E48C3C
    void ServerSetReplicatedEvent(TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey); // Flags=0x80220CC0, ParamsSize=0x38, Z_Construct=0x12E48C7C
    void ServerSetReplicatedEventWithPayload(TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey, FVector_NetQuantize100 VectorPayload); // Flags=0x80220CC0, ParamsSize=0x48, Z_Construct=0x12E48CBC
    void ServerSetReplicatedTargetData(FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, const FGameplayAbilityTargetDataHandle& ReplicatedTargetDataHandle, FGameplayTag ApplicationTag, FPredictionKey CurrentPredictionKey); // Flags=0x80220CC0, ParamsSize=0x68, Z_Construct=0x12E48CFC
    void ServerSetReplicatedTargetDataCancelled(FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey); // Flags=0x80220CC0, ParamsSize=0x38, Z_Construct=0x12E48D3C
    void ServerTryActivateAbility(FGameplayAbilitySpecHandle AbilityToActivate, bool InputPressed, FPredictionKey PredictionKey); // Flags=0x80280CC0, ParamsSize=0x20, Z_Construct=0x12E48D7C
    void ServerTryActivateAbilityWithEventData(FGameplayAbilitySpecHandle AbilityToActivate, bool InputPressed, FPredictionKey PredictionKey, FGameplayEventData TriggerEventData); // Flags=0x80280CC0, ParamsSize=0xD0, Z_Construct=0x12E48DBC
    void SetActiveGameplayEffectLevel(FActiveGameplayEffectHandle ActiveHandle, int32_t NewLevel); // Flags=0x04020404, ParamsSize=0xC, Z_Construct=0x12E48DFC
    void SetActiveGameplayEffectLevelUsingQuery(FGameplayEffectQuery Query, int32_t NewLevel); // Flags=0x04020404, ParamsSize=0x158, Z_Construct=0x12E48E3C
    void SetUserAbilityActivationInhibited(bool NewInhibit); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E48E7C
    void TargetCancel(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E48EBC
    void TargetConfirm(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E48EFC
    bool TryActivateAbilitiesByTag(const FGameplayTagContainer& GameplayTagContainer, bool bAllowRemoteActivation); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E48F3C
    bool TryActivateAbilityByClass(TSubclassOf<UGameplayAbility> InAbilityToActivate, bool bAllowRemoteActivation); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E48F7C
};

// Class /Script/GameplayAbilities.AbilitySystemDebugHUD (Size=0x460, Align=0x8, Flags=0x008002AC, StaticClass=0x12C40674)
class AAbilitySystemDebugHUD : public AHUD {
public:
};

// Class /Script/GameplayAbilities.AbilitySystemGlobals (Size=0x260, Align=0x8, Flags=0x001000A4, StaticClass=0x9662140)
class UAbilitySystemGlobals : public UObject {
public:
    FSoftClassPath AbilitySystemGlobalsClassName; // 0x0028(0x0018)
    uint8_t Pad_00[0x28]; // 0x0040(0x0028)
    FGameplayTag ActivateFailIsDeadTag; // 0x0068(0x0008)
    FName ActivateFailIsDeadName; // 0x0070(0x0008)
    FGameplayTag ActivateFailCooldownTag; // 0x0078(0x0008)
    FName ActivateFailCooldownName; // 0x0080(0x0008)
    FGameplayTag ActivateFailCostTag; // 0x0088(0x0008)
    FName ActivateFailCostName; // 0x0090(0x0008)
    FGameplayTag ActivateFailTagsBlockedTag; // 0x0098(0x0008)
    FName ActivateFailTagsBlockedName; // 0x00A0(0x0008)
    FGameplayTag ActivateFailTagsMissingTag; // 0x00A8(0x0008)
    FName ActivateFailTagsMissingName; // 0x00B0(0x0008)
    FGameplayTag ActivateFailNetworkingTag; // 0x00B8(0x0008)
    FName ActivateFailNetworkingName; // 0x00C0(0x0008)
    int32_t MinimalReplicationTagCountBits; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
    FNetSerializeScriptStructCache TargetDataStructCache; // 0x00D0(0x0010)
    bool bAllowGameplayModEvaluationChannels; // 0x00E0(0x0001)
    EGameplayModEvaluationChannel DefaultGameplayModEvaluationChannel; // 0x00E1(0x0001)
    uint8_t Pad_02[0x2]; // 0x00E2(0x0002)
    FName GameplayModEvaluationChannelAliases[10]; // 0x00E4(0x0050)
    uint8_t Pad_03[0x4]; // 0x0134(0x0004)
    FSoftObjectPath GlobalCurveTableName; // 0x0138(0x0018)
    UCurveTable* GlobalCurveTable; // 0x0150(0x0008)
    FSoftObjectPath GlobalAttributeMetaDataTableName; // 0x0158(0x0018)
    UDataTable* GlobalAttributeMetaDataTable; // 0x0170(0x0008)
    FSoftObjectPath GlobalAttributeSetDefaultsTableName; // 0x0178(0x0018)
    TArray<FSoftObjectPath> GlobalAttributeSetDefaultsTableNames; // 0x0190(0x0010)
    TArray<UCurveTable*> GlobalAttributeDefaultsTables; // 0x01A0(0x0010)
    FSoftObjectPath GlobalGameplayCueManagerClass; // 0x01B0(0x0018)
    FSoftObjectPath GlobalGameplayCueManagerName; // 0x01C8(0x0018)
    TArray<FString> GameplayCueNotifyPaths; // 0x01E0(0x0010)
    FSoftObjectPath GameplayTagResponseTableName; // 0x01F0(0x0018)
    UGameplayTagReponseTable* GameplayTagResponseTable; // 0x0208(0x0008)
    bool PredictTargetGameplayEffects; // 0x0210(0x0001)
    uint8_t Pad_04[0x7]; // 0x0211(0x0007)
    UGameplayCueManager* GlobalGameplayCueManager; // 0x0218(0x0008)
    uint8_t Pad_05[0x40]; // 0x0220(0x0040)

    void ToggleIgnoreAbilitySystemCooldowns(); // Flags=0x00020600, ParamsSize=0x0, Z_Construct=0x12E4903C
    void ToggleIgnoreAbilitySystemCosts(); // Flags=0x00020600, ParamsSize=0x0, Z_Construct=0x12E4907C
};

// Class /Script/GameplayAbilities.AbilitySystemInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C97784)
class UAbilitySystemInterface : public UInterface {
public:
};

// Class /Script/GameplayAbilities.AbilitySystemReplicationProxyInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12931068)
class UAbilitySystemReplicationProxyInterface : public UInterface {
public:
};

// Class /Script/GameplayAbilities.AttributeSet (Size=0x30, Align=0x8, Flags=0x003000A0, StaticClass=0x9663B10)
class UAttributeSet : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/GameplayAbilities.AbilitySystemTestAttributeSet (Size=0x70, Align=0x8, Flags=0x003000A0, StaticClass=0x12BB9D18)
class UAbilitySystemTestAttributeSet : public UAttributeSet {
public:
    float Health; // 0x0030(0x0004)
    float Mana; // 0x0034(0x0004)
    float MaxMana; // 0x0038(0x0004)
    float Damage; // 0x003C(0x0004)
    float SpellDamage; // 0x0040(0x0004)
    float PhysicalDamage; // 0x0044(0x0004)
    float CritChance; // 0x0048(0x0004)
    float CritMultiplier; // 0x004C(0x0004)
    float ArmorDamageReduction; // 0x0050(0x0004)
    float DodgeChance; // 0x0054(0x0004)
    float LifeSteal; // 0x0058(0x0004)
    float Strength; // 0x005C(0x0004)
    float StackingAttribute1; // 0x0060(0x0004)
    float StackingAttribute2; // 0x0064(0x0004)
    float NoStackAttribute; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
};

// Class /Script/GameplayAbilities.AbilitySystemTestPawn (Size=0x418, Align=0x8, Flags=0x009002A4, StaticClass=0x12C40728)
// Interfaces: GameplayCueInterface(+0x3F8), AbilitySystemInterface(+0x408)
class AAbilitySystemTestPawn : public ADefaultPawn {
public:
    uint8_t Pad_00[0x18]; // 0x03F8(0x0018)
    UAbilitySystemComponent* AbilitySystemComponent; // 0x0410(0x0008)
};

// Class /Script/GameplayAbilities.AbilityTask (Size=0x78, Align=0x8, Flags=0x009000A5, StaticClass=0x136BB828)
class UAbilityTask : public UGameplayTask {
public:
    UGameplayAbility* Ability; // 0x0060(0x0008)
    UAbilitySystemComponent* AbilitySystemComponent; // 0x0068(0x0008)
    uint8_t Pad_00[0x8]; // 0x0070(0x0008)
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotion_Base (Size=0xA8, Align=0x8, Flags=0x009000A4, StaticClass=0x136BB8D8)
class UAbilityTask_ApplyRootMotion_Base : public UAbilityTask {
public:
    uint8_t Pad_00[0x4]; // 0x0078(0x0004)
    ERootMotionFinishVelocityMode FinishVelocityMode; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
    FVector FinishSetVelocity; // 0x0080(0x000C)
    float FinishClampVelocity; // 0x008C(0x0004)
    UCharacterMovementComponent* MovementComponent; // 0x0090(0x0008)
    uint8_t Pad_02[0x10]; // 0x0098(0x0010)
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotionConstantForce (Size=0xD8, Align=0x8, Flags=0x009000A4, StaticClass=0x1275386C)
class UAbilityTask_ApplyRootMotionConstantForce : public UAbilityTask_ApplyRootMotion_Base {
public:
    FMulticastInlineDelegate OnFinish; // 0x00A8(0x0010)
    FVector WorldDirection; // 0x00B8(0x000C)
    float Strength; // 0x00C4(0x0004)
    float Duration; // 0x00C8(0x0004)
    bool bIsAdditive; // 0x00CC(0x0001)
    uint8_t Pad_00[0x3]; // 0x00CD(0x0003)
    UCurveFloat* StrengthOverTime; // 0x00D0(0x0008)

    UAbilityTask_ApplyRootMotionConstantForce* ApplyRootMotionConstantForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector WorldDirection, float Strength, float Duration, bool bIsAdditive, UCurveFloat* StrengthOverTime, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0x12E4927C
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotionJumpForce (Size=0x100, Align=0x8, Flags=0x009000A4, StaticClass=0x12753948)
class UAbilityTask_ApplyRootMotionJumpForce : public UAbilityTask_ApplyRootMotion_Base {
public:
    FMulticastInlineDelegate OnFinish; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnLanded; // 0x00B8(0x0010)
    FRotator Rotation; // 0x00C8(0x000C)
    float Distance; // 0x00D4(0x0004)
    float Height; // 0x00D8(0x0004)
    float Duration; // 0x00DC(0x0004)
    float MinimumLandedTriggerTime; // 0x00E0(0x0004)
    bool bFinishOnLanded; // 0x00E4(0x0001)
    uint8_t Pad_00[0x3]; // 0x00E5(0x0003)
    UCurveVector* PathOffsetCurve; // 0x00E8(0x0008)
    UCurveFloat* TimeMappingCurve; // 0x00F0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00F8(0x0008)

    UAbilityTask_ApplyRootMotionJumpForce* ApplyRootMotionJumpForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, FRotator Rotation, float Distance, float Height, float Duration, float MinimumLandedTriggerTime, bool bFinishOnLanded, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, UCurveVector* PathOffsetCurve, UCurveFloat* TimeMappingCurve); // Flags=0x04822401, ParamsSize=0x58, Z_Construct=0x12E492BC
    void Finish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E492FC
    void OnLandedCallback(const FHitResult& Hit); // Flags=0x00420401, ParamsSize=0x88, Z_Construct=0x12E4933C
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotionMoveToActorForce (Size=0x120, Align=0x8, Flags=0x009000A4, StaticClass=0x128D1F0C)
class UAbilityTask_ApplyRootMotionMoveToActorForce : public UAbilityTask_ApplyRootMotion_Base {
public:
    FMulticastInlineDelegate OnFinished; // 0x00A8(0x0010)
    uint8_t Pad_00[0x8]; // 0x00B8(0x0008)
    FVector StartLocation; // 0x00C0(0x000C)
    FVector TargetLocation; // 0x00CC(0x000C)
    AActor* TargetActor; // 0x00D8(0x0008)
    FVector TargetLocationOffset; // 0x00E0(0x000C)
    ERootMotionMoveToActorTargetOffsetType OffsetAlignment; // 0x00EC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00ED(0x0003)
    float Duration; // 0x00F0(0x0004)
    bool bDisableDestinationReachedInterrupt; // 0x00F4(0x0001)
    bool bSetNewMovementMode; // 0x00F5(0x0001)
    TEnumAsByte<EMovementMode> NewMovementMode; // 0x00F6(0x0001)
    bool bRestrictSpeedToExpected; // 0x00F7(0x0001)
    UCurveVector* PathOffsetCurve; // 0x00F8(0x0008)
    UCurveFloat* TimeMappingCurve; // 0x0100(0x0008)
    UCurveFloat* TargetLerpSpeedHorizontalCurve; // 0x0108(0x0008)
    UCurveFloat* TargetLerpSpeedVerticalCurve; // 0x0110(0x0008)
    uint8_t Pad_02[0x8]; // 0x0118(0x0008)

    UAbilityTask_ApplyRootMotionMoveToActorForce* ApplyRootMotionMoveToActorForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, AActor* TargetActor, FVector TargetLocationOffset, ERootMotionMoveToActorTargetOffsetType OffsetAlignment, float Duration, UCurveFloat* TargetLerpSpeedHorizontal, UCurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, UCurveVector* PathOffsetCurve, UCurveFloat* TimeMappingCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt); // Flags=0x04822401, ParamsSize=0x78, Z_Construct=0x12E493BC
    UAbilityTask_ApplyRootMotionMoveToActorForce* ApplyRootMotionMoveToTargetDataActorForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, FGameplayAbilityTargetDataHandle TargetDataHandle, int32_t TargetDataIndex, int32_t TargetActorIndex, FVector TargetLocationOffset, ERootMotionMoveToActorTargetOffsetType OffsetAlignment, float Duration, UCurveFloat* TargetLerpSpeedHorizontal, UCurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, UCurveVector* PathOffsetCurve, UCurveFloat* TimeMappingCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt); // Flags=0x04822401, ParamsSize=0xA0, Z_Construct=0x12E493FC
    void OnRep_TargetLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E4943C
    void OnTargetActorSwapped(AActor* OriginalTarget, AActor* NewTarget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4947C
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotionMoveToForce (Size=0xF8, Align=0x8, Flags=0x009000A4, StaticClass=0x12753A24)
class UAbilityTask_ApplyRootMotionMoveToForce : public UAbilityTask_ApplyRootMotion_Base {
public:
    FMulticastInlineDelegate OnTimedOut; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnTimedOutAndDestinationReached; // 0x00B8(0x0010)
    FVector StartLocation; // 0x00C8(0x000C)
    FVector TargetLocation; // 0x00D4(0x000C)
    float Duration; // 0x00E0(0x0004)
    bool bSetNewMovementMode; // 0x00E4(0x0001)
    TEnumAsByte<EMovementMode> NewMovementMode; // 0x00E5(0x0001)
    bool bRestrictSpeedToExpected; // 0x00E6(0x0001)
    uint8_t Pad_00[0x1]; // 0x00E7(0x0001)
    UCurveVector* PathOffsetCurve; // 0x00E8(0x0008)
    uint8_t Pad_01[0x8]; // 0x00F0(0x0008)

    UAbilityTask_ApplyRootMotionMoveToForce* ApplyRootMotionMoveToForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector TargetLocation, float Duration, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, UCurveVector* PathOffsetCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0x12E494FC
};

// Class /Script/GameplayAbilities.AbilityTask_ApplyRootMotionRadialForce (Size=0x100, Align=0x8, Flags=0x009000A4, StaticClass=0x12753B00)
class UAbilityTask_ApplyRootMotionRadialForce : public UAbilityTask_ApplyRootMotion_Base {
public:
    FMulticastInlineDelegate OnFinish; // 0x00A8(0x0010)
    FVector Location; // 0x00B8(0x000C)
    uint8_t Pad_00[0x4]; // 0x00C4(0x0004)
    AActor* LocationActor; // 0x00C8(0x0008)
    float Strength; // 0x00D0(0x0004)
    float Duration; // 0x00D4(0x0004)
    float Radius; // 0x00D8(0x0004)
    bool bIsPush; // 0x00DC(0x0001)
    bool bIsAdditive; // 0x00DD(0x0001)
    bool bNoZForce; // 0x00DE(0x0001)
    uint8_t Pad_01[0x1]; // 0x00DF(0x0001)
    UCurveFloat* StrengthDistanceFalloff; // 0x00E0(0x0008)
    UCurveFloat* StrengthOverTime; // 0x00E8(0x0008)
    bool bUseFixedWorldDirection; // 0x00F0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F1(0x0003)
    FRotator FixedWorldDirection; // 0x00F4(0x000C)

    UAbilityTask_ApplyRootMotionRadialForce* ApplyRootMotionRadialForce(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, AActor* LocationActor, float Strength, float Duration, float Radius, bool bIsPush, bool bIsAdditive, bool bNoZForce, UCurveFloat* StrengthDistanceFalloff, UCurveFloat* StrengthOverTime, bool bUseFixedWorldDirection, FRotator FixedWorldDirection, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish); // Flags=0x04822401, ParamsSize=0x78, Z_Construct=0x12E495BC
};

// Class /Script/GameplayAbilities.AbilityTask_MoveToLocation (Size=0xC0, Align=0x8, Flags=0x009000A4, StaticClass=0x12753BDC)
class UAbilityTask_MoveToLocation : public UAbilityTask {
public:
    FMulticastInlineDelegate OnTargetLocationReached; // 0x0078(0x0010)
    uint8_t Pad_00[0x4]; // 0x0088(0x0004)
    FVector StartLocation; // 0x008C(0x000C)
    FVector TargetLocation; // 0x0098(0x000C)
    float DurationOfMovement; // 0x00A4(0x0004)
    uint8_t Pad_01[0x8]; // 0x00A8(0x0008)
    UCurveFloat* LerpCurve; // 0x00B0(0x0008)
    UCurveVector* LerpCurveVector; // 0x00B8(0x0008)

    UAbilityTask_MoveToLocation* MoveToLocation(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, float Duration, UCurveFloat* OptionalInterpolationCurve, UCurveVector* OptionalVectorInterpolationCurve); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E4967C
};

// Class /Script/GameplayAbilities.AbilityTask_NetworkSyncPoint (Size=0x90, Align=0x8, Flags=0x009000A4, StaticClass=0x12753CB8)
class UAbilityTask_NetworkSyncPoint : public UAbilityTask {
public:
    FMulticastInlineDelegate OnSync; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)

    void OnSignalCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4973C
    TObjectPtr<UAbilityTask_NetworkSyncPoint> WaitNetSync(UGameplayAbility* OwningAbility, EAbilityTaskNetSyncType SyncType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4977C
};

// Class /Script/GameplayAbilities.AbilityTask_PlayMontageAndWait (Size=0x100, Align=0x8, Flags=0x009000A4, StaticClass=0x12753D94)
class UAbilityTask_PlayMontageAndWait : public UAbilityTask {
public:
    FMulticastInlineDelegate OnCompleted; // 0x0078(0x0010)
    FMulticastInlineDelegate OnBlendOut; // 0x0088(0x0010)
    FMulticastInlineDelegate OnInterrupted; // 0x0098(0x0010)
    FMulticastInlineDelegate OnCancelled; // 0x00A8(0x0010)
    uint8_t Pad_00[0x28]; // 0x00B8(0x0028)
    UAnimMontage* MontageToPlay; // 0x00E0(0x0008)
    float Rate; // 0x00E8(0x0004)
    FName StartSection; // 0x00EC(0x0008)
    float AnimRootMotionTranslationScale; // 0x00F4(0x0004)
    bool bStopWhenAbilityEnds; // 0x00F8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00F9(0x0007)

    UAbilityTask_PlayMontageAndWait* CreatePlayMontageAndWaitProxy(UGameplayAbility* OwningAbility, FName TaskInstanceName, UAnimMontage* MontageToPlay, float Rate, FName StartSection, bool bStopWhenAbilityEnds, float AnimRootMotionTranslationScale); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E497BC
    void OnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E497FC
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4983C
    void OnMontageInterrupted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4987C
};

// Class /Script/GameplayAbilities.AbilityTask_Repeat (Size=0xB0, Align=0x8, Flags=0x009000A4, StaticClass=0x12753E70)
class UAbilityTask_Repeat : public UAbilityTask {
public:
    FMulticastInlineDelegate OnPerformAction; // 0x0078(0x0010)
    FMulticastInlineDelegate OnFinished; // 0x0088(0x0010)
    uint8_t Pad_00[0x18]; // 0x0098(0x0018)

    UAbilityTask_Repeat* RepeatAction(UGameplayAbility* OwningAbility, float TimeBetweenActions, int32_t TotalActionCount); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E498FC
};

// Class /Script/GameplayAbilities.AbilityTask_SpawnActor (Size=0xC0, Align=0x8, Flags=0x009000A4, StaticClass=0x12753F4C)
class UAbilityTask_SpawnActor : public UAbilityTask {
public:
    FMulticastInlineDelegate Success; // 0x0078(0x0010)
    FMulticastInlineDelegate DidNotSpawn; // 0x0088(0x0010)
    uint8_t Pad_00[0x28]; // 0x0098(0x0028)

    bool BeginSpawningActor(UGameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, TSubclassOf<AActor> Class, AActor*& SpawnedActor); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E4993C
    void FinishSpawningActor(UGameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, AActor* SpawnedActor); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E4997C
    UAbilityTask_SpawnActor* SpawnActor(UGameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, TSubclassOf<AActor> Class); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E499BC
};

// Class /Script/GameplayAbilities.AbilityTask_StartAbilityState (Size=0xB0, Align=0x8, Flags=0x009000A4, StaticClass=0x12754028)
class UAbilityTask_StartAbilityState : public UAbilityTask {
public:
    FMulticastInlineDelegate OnStateEnded; // 0x0078(0x0010)
    FMulticastInlineDelegate OnStateInterrupted; // 0x0088(0x0010)
    uint8_t Pad_00[0x18]; // 0x0098(0x0018)

    UAbilityTask_StartAbilityState* StartAbilityState(UGameplayAbility* OwningAbility, FName StateName, bool bEndCurrentState); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E49A3C
};

// Class /Script/GameplayAbilities.AbilityTask_VisualizeTargeting (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D1FE4)
class UAbilityTask_VisualizeTargeting : public UAbilityTask {
public:
    FMulticastInlineDelegate TimeElapsed; // 0x0078(0x0010)
    uint8_t Pad_00[0x18]; // 0x0088(0x0018)

    bool BeginSpawningActor(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, AGameplayAbilityTargetActor*& SpawnedActor); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E49ABC
    void FinishSpawningActor(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* SpawnedActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E49AFC
    UAbilityTask_VisualizeTargeting* VisualizeTargeting(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, FName TaskInstanceName, float Duration); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E49B3C
    UAbilityTask_VisualizeTargeting* VisualizeTargetingUsingActor(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* TargetActor, FName TaskInstanceName, float Duration); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E49B7C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitAbilityActivate (Size=0x130, Align=0x8, Flags=0x009000A4, StaticClass=0x128D20BC)
class UAbilityTask_WaitAbilityActivate : public UAbilityTask {
public:
    FMulticastInlineDelegate OnActivate; // 0x0078(0x0010)
    uint8_t Pad_00[0xA8]; // 0x0088(0x00A8)

    void OnAbilityActivate(UGameplayAbility* ActivatedAbility); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E49BFC
    UAbilityTask_WaitAbilityActivate* WaitForAbilityActivate(UGameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTag, bool IncludeTriggeredAbilities, bool TriggerOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E49C3C
    UAbilityTask_WaitAbilityActivate* WaitForAbilityActivateWithTagRequirements(UGameplayAbility* OwningAbility, FGameplayTagRequirements TagRequirements, bool IncludeTriggeredAbilities, bool TriggerOnce); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x12E49CBC
    UAbilityTask_WaitAbilityActivate* WaitForAbilityActivate_Query(UGameplayAbility* OwningAbility, FGameplayTagQuery Query, bool IncludeTriggeredAbilities, bool TriggerOnce); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x12E49C7C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitAbilityCommit (Size=0xF0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D2194)
class UAbilityTask_WaitAbilityCommit : public UAbilityTask {
public:
    FMulticastInlineDelegate OnCommit; // 0x0078(0x0010)
    uint8_t Pad_00[0x68]; // 0x0088(0x0068)

    void OnAbilityCommit(UGameplayAbility* ActivatedAbility); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E49D3C
    UAbilityTask_WaitAbilityCommit* WaitForAbilityCommit(UGameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTage, bool TriggerOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E49D7C
    UAbilityTask_WaitAbilityCommit* WaitForAbilityCommit_Query(UGameplayAbility* OwningAbility, FGameplayTagQuery Query, bool TriggerOnce); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x12E49DBC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitAttributeChange (Size=0xF0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D226C)
class UAbilityTask_WaitAttributeChange : public UAbilityTask {
public:
    FMulticastInlineDelegate OnChange; // 0x0078(0x0010)
    uint8_t Pad_00[0x60]; // 0x0088(0x0060)
    UAbilitySystemComponent* ExternalOwner; // 0x00E8(0x0008)

    UAbilityTask_WaitAttributeChange* WaitForAttributeChange(UGameplayAbility* OwningAbility, FGameplayAttribute Attribute, FGameplayTag WithSrcTag, FGameplayTag WithoutSrcTag, bool TriggerOnce, AActor* OptionalExternalOwner); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12E49E3C
    UAbilityTask_WaitAttributeChange* WaitForAttributeChangeWithComparison(UGameplayAbility* OwningAbility, FGameplayAttribute InAttribute, FGameplayTag InWithTag, FGameplayTag InWithoutTag, TEnumAsByte<EWaitAttributeChangeComparison> InComparisonType, float InComparisonValue, bool TriggerOnce, AActor* OptionalExternalOwner); // Flags=0x04022401, ParamsSize=0x70, Z_Construct=0x12E49E7C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitAttributeChangeRatioThreshold (Size=0x138, Align=0x8, Flags=0x009000A4, StaticClass=0x12754104)
class UAbilityTask_WaitAttributeChangeRatioThreshold : public UAbilityTask {
public:
    FMulticastInlineDelegate OnChange; // 0x0078(0x0010)
    uint8_t Pad_00[0xA8]; // 0x0088(0x00A8)
    UAbilitySystemComponent* ExternalOwner; // 0x0130(0x0008)

    UAbilityTask_WaitAttributeChangeRatioThreshold* WaitForAttributeChangeRatioThreshold(UGameplayAbility* OwningAbility, FGameplayAttribute AttributeNumerator, FGameplayAttribute AttributeDenominator, TEnumAsByte<EWaitAttributeChangeComparison> ComparisonType, float ComparisonValue, bool bTriggerOnce, AActor* OptionalExternalOwner); // Flags=0x04022401, ParamsSize=0x98, Z_Construct=0x12E49F3C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitAttributeChangeThreshold (Size=0xE8, Align=0x8, Flags=0x009000A4, StaticClass=0x127541E0)
class UAbilityTask_WaitAttributeChangeThreshold : public UAbilityTask {
public:
    FMulticastInlineDelegate OnChange; // 0x0078(0x0010)
    uint8_t Pad_00[0x58]; // 0x0088(0x0058)
    UAbilitySystemComponent* ExternalOwner; // 0x00E0(0x0008)

    UAbilityTask_WaitAttributeChangeThreshold* WaitForAttributeChangeThreshold(UGameplayAbility* OwningAbility, FGameplayAttribute Attribute, TEnumAsByte<EWaitAttributeChangeComparison> ComparisonType, float ComparisonValue, bool bTriggerOnce, AActor* OptionalExternalOwner); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x12E49FFC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitCancel (Size=0x90, Align=0x8, Flags=0x009000A4, StaticClass=0x127542BC)
class UAbilityTask_WaitCancel : public UAbilityTask {
public:
    FMulticastInlineDelegate OnCancel; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)

    void OnCancelCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A07C
    void OnLocalCancelCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A0BC
    UAbilityTask_WaitCancel* WaitCancel(UGameplayAbility* OwningAbility); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4A0FC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitConfirm (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x12754398)
class UAbilityTask_WaitConfirm : public UAbilityTask {
public:
    FMulticastInlineDelegate OnConfirm; // 0x0078(0x0010)
    uint8_t Pad_00[0x10]; // 0x0088(0x0010)

    void OnConfirmCallback(UGameplayAbility* InAbility); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4A13C
    UAbilityTask_WaitConfirm* WaitConfirm(UGameplayAbility* OwningAbility); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4A17C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitConfirmCancel (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12754474)
class UAbilityTask_WaitConfirmCancel : public UAbilityTask {
public:
    FMulticastInlineDelegate OnConfirm; // 0x0078(0x0010)
    FMulticastInlineDelegate OnCancel; // 0x0088(0x0010)
    uint8_t Pad_00[0x8]; // 0x0098(0x0008)

    void OnCancelCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A1BC
    void OnConfirmCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A1FC
    void OnLocalCancelCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A23C
    void OnLocalConfirmCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A27C
    UAbilityTask_WaitConfirmCancel* WaitConfirmCancel(UGameplayAbility* OwningAbility); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4A2BC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitDelay (Size=0x90, Align=0x8, Flags=0x009000A4, StaticClass=0x12754550)
class UAbilityTask_WaitDelay : public UAbilityTask {
public:
    FMulticastInlineDelegate OnFinish; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)

    TObjectPtr<UAbilityTask_WaitDelay> WaitDelay(UGameplayAbility* OwningAbility, float Time); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4A37C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectApplied (Size=0x1B0, Align=0x8, Flags=0x009000A4, StaticClass=0x136BB988)
class UAbilityTask_WaitGameplayEffectApplied : public UAbilityTask {
public:
    uint8_t Pad_00[0x128]; // 0x0078(0x0128)
    UAbilitySystemComponent* ExternalOwner; // 0x01A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x01A8(0x0008)

    void OnApplyGameplayEffectCallback(UAbilitySystemComponent* Target, const FGameplayEffectSpec& SpecApplied, FActiveGameplayEffectHandle ActiveHandle); // Flags=0x00420401, ParamsSize=0x2A8, Z_Construct=0x12E4A3BC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectApplied_Self (Size=0x1D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D2344)
class UAbilityTask_WaitGameplayEffectApplied_Self : public UAbilityTask_WaitGameplayEffectApplied {
public:
    FMulticastInlineDelegate OnApplied; // 0x01B0(0x0010)
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)

    UAbilityTask_WaitGameplayEffectApplied_Self* WaitGameplayEffectAppliedToSelf(UGameplayAbility* OwningAbility, const FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Flags=0x04022401, ParamsSize=0xB8, Z_Construct=0x12E4A43C
    UAbilityTask_WaitGameplayEffectApplied_Self* WaitGameplayEffectAppliedToSelf_Query(UGameplayAbility* OwningAbility, const FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Flags=0x04022401, ParamsSize=0xC8, Z_Construct=0x12E4A47C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectApplied_Target (Size=0x1D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D241C)
class UAbilityTask_WaitGameplayEffectApplied_Target : public UAbilityTask_WaitGameplayEffectApplied {
public:
    FMulticastInlineDelegate OnApplied; // 0x01B0(0x0010)
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)

    UAbilityTask_WaitGameplayEffectApplied_Target* WaitGameplayEffectAppliedToTarget(UGameplayAbility* OwningAbility, const FGameplayTargetDataFilterHandle TargetFilter, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffects); // Flags=0x04022401, ParamsSize=0xB8, Z_Construct=0x12E4A4FC
    UAbilityTask_WaitGameplayEffectApplied_Target* WaitGameplayEffectAppliedToTarget_Query(UGameplayAbility* OwningAbility, const FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Flags=0x04022401, ParamsSize=0xC8, Z_Construct=0x12E4A53C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectBlockedImmunity (Size=0x120, Align=0x8, Flags=0x009000A4, StaticClass=0x1275462C)
class UAbilityTask_WaitGameplayEffectBlockedImmunity : public UAbilityTask {
public:
    FMulticastInlineDelegate Blocked; // 0x0078(0x0010)
    uint8_t Pad_00[0x88]; // 0x0088(0x0088)
    UAbilitySystemComponent* ExternalOwner; // 0x0110(0x0008)
    uint8_t Pad_01[0x8]; // 0x0118(0x0008)

    UAbilityTask_WaitGameplayEffectBlockedImmunity* WaitGameplayEffectBlockedByImmunity(UGameplayAbility* OwningAbility, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, AActor* OptionalExternalTarget, bool OnlyTriggerOnce); // Flags=0x04022401, ParamsSize=0xA0, Z_Construct=0x12E4A5FC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectRemoved (Size=0xB8, Align=0x8, Flags=0x009000A4, StaticClass=0x12754708)
class UAbilityTask_WaitGameplayEffectRemoved : public UAbilityTask {
public:
    FMulticastInlineDelegate OnRemoved; // 0x0078(0x0010)
    FMulticastInlineDelegate InvalidHandle; // 0x0088(0x0010)
    uint8_t Pad_00[0x20]; // 0x0098(0x0020)

    void OnGameplayEffectRemoved(const FGameplayEffectRemovalInfo& InGameplayEffectRemovalInfo); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12E4A63C
    UAbilityTask_WaitGameplayEffectRemoved* WaitForGameplayEffectRemoved(UGameplayAbility* OwningAbility, FActiveGameplayEffectHandle Handle); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4A67C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEffectStackChange (Size=0xB0, Align=0x8, Flags=0x009000A4, StaticClass=0x127547E4)
class UAbilityTask_WaitGameplayEffectStackChange : public UAbilityTask {
public:
    FMulticastInlineDelegate OnChange; // 0x0078(0x0010)
    FMulticastInlineDelegate InvalidHandle; // 0x0088(0x0010)
    uint8_t Pad_00[0x18]; // 0x0098(0x0018)

    void OnGameplayEffectStackChange(FActiveGameplayEffectHandle Handle, int32_t NewCount, int32_t OldCount); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4A6BC
    UAbilityTask_WaitGameplayEffectStackChange* WaitForGameplayEffectStackChange(UGameplayAbility* OwningAbility, FActiveGameplayEffectHandle Handle); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4A6FC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayEvent (Size=0xA8, Align=0x8, Flags=0x009000A4, StaticClass=0x127548C0)
class UAbilityTask_WaitGameplayEvent : public UAbilityTask {
public:
    FMulticastInlineDelegate EventReceived; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
    UAbilitySystemComponent* OptionalExternalTarget; // 0x0090(0x0008)
    uint8_t Pad_01[0x10]; // 0x0098(0x0010)

    UAbilityTask_WaitGameplayEvent* WaitGameplayEvent(UGameplayAbility* OwningAbility, FGameplayTag EventTag, AActor* OptionalExternalTarget, bool OnlyTriggerOnce, bool OnlyMatchExact); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4A7BC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayTag (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x136BBA38)
class UAbilityTask_WaitGameplayTag : public UAbilityTask {
public:
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)
    UAbilitySystemComponent* OptionalExternalTarget; // 0x0080(0x0008)
    uint8_t Pad_01[0x10]; // 0x0088(0x0010)

    void GameplayTagCallback(const FGameplayTag Tag, int32_t NewCount); // Flags=0x00020400, ParamsSize=0xC, Z_Construct=0x12E4A8FC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayTagAdded (Size=0xA8, Align=0x8, Flags=0x009000A4, StaticClass=0x1275499C)
class UAbilityTask_WaitGameplayTagAdded : public UAbilityTask_WaitGameplayTag {
public:
    FMulticastInlineDelegate Added; // 0x0098(0x0010)

    UAbilityTask_WaitGameplayTagAdded* WaitGameplayTagAdd(UGameplayAbility* OwningAbility, FGameplayTag Tag, AActor* InOptionalExternalTarget, bool OnlyTriggerOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4A83C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitGameplayTagRemoved (Size=0xA8, Align=0x8, Flags=0x009000A4, StaticClass=0x12754A78)
class UAbilityTask_WaitGameplayTagRemoved : public UAbilityTask_WaitGameplayTag {
public:
    FMulticastInlineDelegate Removed; // 0x0098(0x0010)

    UAbilityTask_WaitGameplayTagRemoved* WaitGameplayTagRemove(UGameplayAbility* OwningAbility, FGameplayTag Tag, AActor* InOptionalExternalTarget, bool OnlyTriggerOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4A8BC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitInputPress (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x12754B54)
class UAbilityTask_WaitInputPress : public UAbilityTask {
public:
    FMulticastInlineDelegate OnPress; // 0x0078(0x0010)
    uint8_t Pad_00[0x10]; // 0x0088(0x0010)

    void OnPressCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4A97C
    UAbilityTask_WaitInputPress* WaitInputPress(UGameplayAbility* OwningAbility, bool bTestAlreadyPressed); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4A9BC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitInputRelease (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x12754C30)
class UAbilityTask_WaitInputRelease : public UAbilityTask {
public:
    FMulticastInlineDelegate OnRelease; // 0x0078(0x0010)
    uint8_t Pad_00[0x10]; // 0x0088(0x0010)

    void OnReleaseCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4AA3C
    UAbilityTask_WaitInputRelease* WaitInputRelease(UGameplayAbility* OwningAbility, bool bTestAlreadyReleased); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4AA7C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitMovementModeChange (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x12754D0C)
class UAbilityTask_WaitMovementModeChange : public UAbilityTask {
public:
    FMulticastInlineDelegate OnChange; // 0x0078(0x0010)
    uint8_t Pad_00[0x10]; // 0x0088(0x0010)

    UAbilityTask_WaitMovementModeChange* CreateWaitMovementModeChange(UGameplayAbility* OwningAbility, TEnumAsByte<EMovementMode> NewMode); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4AAFC
    void OnMovementModeChange(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8_t PreviousCustomMode); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4AB3C
};

// Class /Script/GameplayAbilities.AbilityTask_WaitOverlap (Size=0x88, Align=0x8, Flags=0x009000A4, StaticClass=0x12754DE8)
class UAbilityTask_WaitOverlap : public UAbilityTask {
public:
    FMulticastInlineDelegate OnOverlap; // 0x0078(0x0010)

    void OnHitCallback(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20401, ParamsSize=0xB0, Z_Construct=0x12E4ABBC
    UAbilityTask_WaitOverlap* WaitForOverlap(UGameplayAbility* OwningAbility); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4ABFC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitTargetData (Size=0xB8, Align=0x8, Flags=0x009002A4, StaticClass=0x128D24F4)
class UAbilityTask_WaitTargetData : public UAbilityTask {
public:
    FMulticastInlineDelegate ValidData; // 0x0078(0x0010)
    FMulticastInlineDelegate Cancelled; // 0x0088(0x0010)
    TSubclassOf<AGameplayAbilityTargetActor> TargetClass; // 0x0098(0x0008)
    AGameplayAbilityTargetActor* TargetActor; // 0x00A0(0x0008)
    uint8_t Pad_00[0x10]; // 0x00A8(0x0010)

    bool BeginSpawningActor(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, AGameplayAbilityTargetActor*& SpawnedActor); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E4AC3C
    void FinishSpawningActor(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* SpawnedActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4AC7C
    void OnTargetDataCancelledCallback(const FGameplayAbilityTargetDataHandle& Data); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x12E4ACBC
    void OnTargetDataReadyCallback(const FGameplayAbilityTargetDataHandle& Data); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x12E4ACFC
    void OnTargetDataReplicatedCallback(const FGameplayAbilityTargetDataHandle& Data, FGameplayTag ActivationTag); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x12E4AD3C
    void OnTargetDataReplicatedCancelledCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4AD7C
    UAbilityTask_WaitTargetData* WaitTargetData(UGameplayAbility* OwningAbility, FName TaskInstanceName, TEnumAsByte<EGameplayTargetingConfirmation> ConfirmationType, TSubclassOf<AGameplayAbilityTargetActor> Class); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4ADBC
    UAbilityTask_WaitTargetData* WaitTargetDataUsingActor(UGameplayAbility* OwningAbility, FName TaskInstanceName, TEnumAsByte<EGameplayTargetingConfirmation> ConfirmationType, AGameplayAbilityTargetActor* TargetActor); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4ADFC
};

// Class /Script/GameplayAbilities.AbilityTask_WaitVelocityChange (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12754EC4)
class UAbilityTask_WaitVelocityChange : public UAbilityTask {
public:
    FMulticastInlineDelegate OnVelocityChage; // 0x0078(0x0010)
    UMovementComponent* CachedMovementComponent; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)

    UAbilityTask_WaitVelocityChange* CreateWaitVelocityChange(UGameplayAbility* OwningAbility, FVector Direction, float MinimumMagnitude); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E4AEBC
};

// Class /Script/GameplayAbilities.GameplayAbility (Size=0x400, Align=0x8, Flags=0x001000A0, StaticClass=0x966182C)
// Interfaces: GameplayTaskOwnerInterface(+0x28)
class UGameplayAbility : public UObject {
public:
    uint8_t Pad_00[0x80]; // 0x0028(0x0080)
    FGameplayTagContainer AbilityTags; // 0x00A8(0x0020)
    bool bReplicateInputDirectly; // 0x00C8(0x0001)
    bool RemoteInstanceEnded; // 0x00C9(0x0001)
    uint8_t Pad_01[0x4]; // 0x00CA(0x0004)
    TEnumAsByte<EGameplayAbilityReplicationPolicy> ReplicationPolicy; // 0x00CE(0x0001)
    TEnumAsByte<EGameplayAbilityInstancingPolicy> InstancingPolicy; // 0x00CF(0x0001)
    bool bServerRespectsRemoteAbilityCancellation; // 0x00D0(0x0001)
    bool bRetriggerInstancedAbility; // 0x00D1(0x0001)
    uint8_t Pad_02[0x6]; // 0x00D2(0x0006)
    FGameplayAbilityActivationInfo CurrentActivationInfo; // 0x00D8(0x0020)
    FGameplayEventData CurrentEventData; // 0x00F8(0x00B0)
    TEnumAsByte<EGameplayAbilityNetExecutionPolicy> NetExecutionPolicy; // 0x01A8(0x0001)
    uint8_t Pad_03[0x7]; // 0x01A9(0x0007)
    TSubclassOf<UGameplayEffect> CostGameplayEffectClass; // 0x01B0(0x0008)
    TArray<FAbilityTriggerData> AbilityTriggers; // 0x01B8(0x0010)
    TSubclassOf<UGameplayEffect> CooldownGameplayEffectClass; // 0x01C8(0x0008)
    FGameplayTagQuery CancelAbilitiesMatchingTagQuery; // 0x01D0(0x0048)
    FGameplayTagContainer CancelAbilitiesWithTag; // 0x0218(0x0020)
    FGameplayTagContainer BlockAbilitiesWithTag; // 0x0238(0x0020)
    FGameplayTagContainer ActivationOwnedTags; // 0x0258(0x0020)
    FGameplayTagContainer ActivationRequiredTags; // 0x0278(0x0020)
    FGameplayTagContainer ActivationBlockedTags; // 0x0298(0x0020)
    FGameplayTagContainer SourceRequiredTags; // 0x02B8(0x0020)
    FGameplayTagContainer SourceBlockedTags; // 0x02D8(0x0020)
    FGameplayTagContainer TargetRequiredTags; // 0x02F8(0x0020)
    FGameplayTagContainer TargetBlockedTags; // 0x0318(0x0020)
    uint8_t Pad_04[0x20]; // 0x0338(0x0020)
    TArray<UGameplayTask*> ActiveTasks; // 0x0358(0x0010)
    uint8_t Pad_05[0x10]; // 0x0368(0x0010)
    UAnimMontage* CurrentMontage; // 0x0378(0x0008)
    uint8_t Pad_06[0x60]; // 0x0380(0x0060)
    bool bIsActive; // 0x03E0(0x0001)
    bool bIsCancelable; // 0x03E1(0x0001)
    bool bIsBlockingOtherAbilities; // 0x03E2(0x0001)
    uint8_t Pad_07[0x15]; // 0x03E3(0x0015)
    bool bMarkPendingKillOnAbilityEnd; // 0x03F8(0x0001)
    uint8_t Pad_08[0x7]; // 0x03F9(0x0007)

    FActiveGameplayEffectHandle BP_ApplyGameplayEffectToOwner(TSubclassOf<UGameplayEffect> GameplayEffectClass, int32_t GameplayEffectLevel, int32_t Stacks); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x12E4AF7C
    TArray<FActiveGameplayEffectHandle> BP_ApplyGameplayEffectToTarget(FGameplayAbilityTargetDataHandle TargetData, TSubclassOf<UGameplayEffect> GameplayEffectClass, int32_t GameplayEffectLevel, int32_t Stacks); // Flags=0x04080401, ParamsSize=0x48, Z_Construct=0x12E4AFBC
    void BP_RemoveGameplayEffectFromOwnerWithAssetTags(FGameplayTagContainer WithAssetTags, int32_t StacksToRemove); // Flags=0x04080401, ParamsSize=0x28, Z_Construct=0x12E4AFFC
    void BP_RemoveGameplayEffectFromOwnerWithGrantedTags(FGameplayTagContainer WithGrantedTags, int32_t StacksToRemove); // Flags=0x04080401, ParamsSize=0x28, Z_Construct=0x12E4B03C
    void BP_RemoveGameplayEffectFromOwnerWithHandle(FActiveGameplayEffectHandle Handle, int32_t StacksToRemove); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x12E4B07C
    void CancelTaskByInstanceName(FName InstanceName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E4B0BC
    void ConfirmTaskByInstanceName(FName InstanceName, bool bEndTask); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x12E4B0FC
    void EndAbilityState(FName OptionalStateNameToEnd); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E4B13C
    void EndTaskByInstanceName(FName InstanceName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E4B17C
    int32_t GetAbilityLevel(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E4B1BC
    UAbilitySystemComponent* GetAbilitySystemComponentFromActorInfo(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B1FC
    FGameplayAbilityActorInfo GetActorInfo(); // Flags=0x54020401, ParamsSize=0x48, Z_Construct=0x12E4B23C
    AActor* GetAvatarActorFromActorInfo(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B27C
    FGameplayEffectContextHandle GetContextFromOwner(FGameplayAbilityTargetDataHandle OptionalTargetData); // Flags=0x54020400, ParamsSize=0x40, Z_Construct=0x12E4B2BC
    float GetCooldownTimeRemaining(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E4B2FC
    UAnimMontage* GetCurrentMontage(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B33C
    UObject* GetCurrentSourceObject(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B37C
    FGameplayEffectContextHandle GetGrantedByEffectContext(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E4B3BC
    AActor* GetOwningActorFromActorInfo(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B3FC
    USkeletalMeshComponent* GetOwningComponentFromActorInfo(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4B43C
    void InvalidateClientPredictionKey(); // Flags=0x44020401, ParamsSize=0x0, Z_Construct=0x12E4B47C
    void K2_ActivateAbility(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E4B4BC
    void K2_ActivateAbilityFromEvent(const FGameplayEventData& EventData); // Flags=0x08480800, ParamsSize=0xB0, Z_Construct=0x12E4B4FC
    void K2_AddGameplayCue(FGameplayTag GameplayCueTag, FGameplayEffectContextHandle Context, bool bRemoveOnAbilityEnd); // Flags=0x04080400, ParamsSize=0x28, Z_Construct=0x12E4B53C
    void K2_AddGameplayCueWithParams(FGameplayTag GameplayCueTag, const FGameplayCueParameters& GameplayCueParameter, bool bRemoveOnAbilityEnd); // Flags=0x04480400, ParamsSize=0xC8, Z_Construct=0x12E4B57C
    FActiveGameplayEffectHandle K2_ApplyGameplayEffectSpecToOwner(const FGameplayEffectSpecHandle EffectSpecHandle); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x12E4B5BC
    TArray<FActiveGameplayEffectHandle> K2_ApplyGameplayEffectSpecToTarget(const FGameplayEffectSpecHandle EffectSpecHandle, FGameplayAbilityTargetDataHandle TargetData); // Flags=0x04080401, ParamsSize=0x48, Z_Construct=0x12E4B5FC
    bool K2_CanActivateAbility(FGameplayAbilityActorInfo ActorInfo, FGameplayTagContainer& RelevantTags); // Flags=0x48480800, ParamsSize=0x70, Z_Construct=0x12E4B63C
    void K2_CancelAbility(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E4B67C
    bool K2_CheckAbilityCooldown(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E4B6BC
    bool K2_CheckAbilityCost(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E4B6FC
    bool K2_CommitAbility(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E4B73C
    bool K2_CommitAbilityCooldown(bool BroadcastCommitEvent, bool ForceCooldown); // Flags=0x04020400, ParamsSize=0x3, Z_Construct=0x12E4B77C
    bool K2_CommitAbilityCost(bool BroadcastCommitEvent); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E4B7BC
    void K2_CommitExecute(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E4B7FC
    void K2_EndAbility(); // Flags=0x04080400, ParamsSize=0x0, Z_Construct=0x12E4B83C
    void K2_ExecuteGameplayCue(FGameplayTag GameplayCueTag, FGameplayEffectContextHandle Context); // Flags=0x04080400, ParamsSize=0x20, Z_Construct=0x12E4B87C
    void K2_ExecuteGameplayCueWithParams(FGameplayTag GameplayCueTag, const FGameplayCueParameters& GameplayCueParameters); // Flags=0x04480400, ParamsSize=0xC0, Z_Construct=0x12E4B8BC
    void K2_OnEndAbility(bool bWasCancelled); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12E4B8FC
    void K2_RemoveGameplayCue(FGameplayTag GameplayCueTag); // Flags=0x04080400, ParamsSize=0x8, Z_Construct=0x12E4B93C
    bool K2_ShouldAbilityRespondToEvent(FGameplayAbilityActorInfo ActorInfo, FGameplayEventData Payload); // Flags=0x48080800, ParamsSize=0x100, Z_Construct=0x12E4B97C
    FGameplayEffectSpecHandle MakeOutgoingGameplayEffectSpec(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x12E4B9BC
    FGameplayAbilityTargetingLocationInfo MakeTargetLocationInfoFromOwnerActor(); // Flags=0x14080401, ParamsSize=0x60, Z_Construct=0x12E4B9FC
    FGameplayAbilityTargetingLocationInfo MakeTargetLocationInfoFromOwnerSkeletalMeshComponent(FName SocketName); // Flags=0x14080401, ParamsSize=0x70, Z_Construct=0x12E4BA3C
    void MontageJumpToSection(FName SectionName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E4BA7C
    void MontageSetNextSectionName(FName FromSectionName, FName ToSectionName); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12E4BABC
    void MontageStop(float OverrideBlendOutTime); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x12E4BAFC
    void RemoveGrantedByEffect(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E4BB3C
    void SendGameplayEvent(FGameplayTag EventTag, FGameplayEventData Payload); // Flags=0x04080400, ParamsSize=0xB8, Z_Construct=0x12E4BB7C
    void SetCanBeCanceled(bool bCanBeCanceled); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E4BBBC
    void SetShouldBlockOtherAbilities(bool bShouldBlockAbilities); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12E4BBFC
};

// Class /Script/GameplayAbilities.GameplayAbilityBlueprint (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C407DC)
class UGameplayAbilityBlueprint : public UBlueprint {
public:
};

// Class /Script/GameplayAbilities.GameplayAbilitySet (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9F80)
class UGameplayAbilitySet : public UDataAsset {
public:
    TArray<FGameplayAbilityBindInfo> Abilities; // 0x0030(0x0010)
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor (Size=0x480, Align=0x10, Flags=0x009002A5, StaticClass=0x976E460)
class AGameplayAbilityTargetActor : public AActor {
public:
    bool ShouldProduceTargetDataOnServer; // 0x0370(0x0001)
    uint8_t Pad_00[0xF]; // 0x0371(0x000F)
    FGameplayAbilityTargetingLocationInfo StartLocation; // 0x0380(0x0060)
    uint8_t Pad_01[0x30]; // 0x03E0(0x0030)
    APlayerController* MasterPC; // 0x0410(0x0008)
    UGameplayAbility* OwningAbility; // 0x0418(0x0008)
    bool bDestroyOnConfirmation; // 0x0420(0x0001)
    uint8_t Pad_02[0x7]; // 0x0421(0x0007)
    AActor* SourceActor; // 0x0428(0x0008)
    FWorldReticleParameters ReticleParams; // 0x0430(0x000C)
    uint8_t Pad_03[0x4]; // 0x043C(0x0004)
    TSubclassOf<AGameplayAbilityWorldReticle> ReticleClass; // 0x0440(0x0008)
    FGameplayTargetDataFilterHandle Filter; // 0x0448(0x0010)
    bool bDebug; // 0x0458(0x0001)
    uint8_t Pad_04[0x17]; // 0x0459(0x0017)
    UAbilitySystemComponent* GenericDelegateBoundASC; // 0x0470(0x0008)
    uint8_t Pad_05[0x8]; // 0x0478(0x0008)

    void CancelTargeting(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E4BEBC
    void ConfirmTargeting(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E4BEFC
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor_Trace (Size=0x490, Align=0x10, Flags=0x009002A5, StaticClass=0x136BBC48)
class AGameplayAbilityTargetActor_Trace : public AGameplayAbilityTargetActor {
public:
    uint8_t Pad_00[0x4]; // 0x0480(0x0004)
    bool bTraceAffectsAimPitch; // 0x0484(0x0001)
    uint8_t Pad_01[0xB]; // 0x0485(0x000B)
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor_GroundTrace (Size=0x4B0, Align=0x10, Flags=0x009002A4, StaticClass=0x136BBB98)
class AGameplayAbilityTargetActor_GroundTrace : public AGameplayAbilityTargetActor_Trace {
public:
    float CollisionRadius; // 0x0490(0x0004)
    float CollisionHeight; // 0x0494(0x0004)
    uint8_t Pad_00[0x18]; // 0x0498(0x0018)
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor_ActorPlacement (Size=0x4D0, Align=0x10, Flags=0x008002A4, StaticClass=0x12C40890)
class AGameplayAbilityTargetActor_ActorPlacement : public AGameplayAbilityTargetActor_GroundTrace {
public:
    TSubclassOf<UObject> PlacedActorClass; // 0x04B0(0x0008)
    UMaterialInterface* PlacedActorMaterial; // 0x04B8(0x0008)
    uint8_t Pad_00[0x10]; // 0x04C0(0x0010)
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor_Radius (Size=0x480, Align=0x10, Flags=0x009002A4, StaticClass=0x12C40944)
class AGameplayAbilityTargetActor_Radius : public AGameplayAbilityTargetActor {
public:
};

// Class /Script/GameplayAbilities.GameplayAbilityTargetActor_SingleLineTrace (Size=0x490, Align=0x10, Flags=0x009002A4, StaticClass=0x12C409F8)
class AGameplayAbilityTargetActor_SingleLineTrace : public AGameplayAbilityTargetActor_Trace {
public:
};

// Class /Script/GameplayAbilities.GameplayAbilityWorldReticle (Size=0x390, Align=0x8, Flags=0x009002A4, StaticClass=0x976EA7C)
class AGameplayAbilityWorldReticle : public AActor {
public:
    FWorldReticleParameters Parameters; // 0x0370(0x000C)
    bool bFaceOwnerFlat; // 0x037C(0x0001)
    bool bSnapToTargetedActor; // 0x037D(0x0001)
    bool bIsTargetValid; // 0x037E(0x0001)
    bool bIsTargetAnActor; // 0x037F(0x0001)
    APlayerController* MasterPC; // 0x0380(0x0008)
    AActor* TargetingActor; // 0x0388(0x0008)

    void FaceTowardSource(bool bFaceIn2D); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E4C47C
    void OnParametersInitialized(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E4C4BC
    void OnTargetingAnActor(bool bNewValue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E4C4FC
    void OnValidTargetChanged(bool bNewValue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E4C53C
    void SetReticleMaterialParamFloat(FName ParamName, float value); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x12E4C57C
    void SetReticleMaterialParamVector(FName ParamName, FVector value); // Flags=0x08820800, ParamsSize=0x14, Z_Construct=0x12E4C5BC
};

// Class /Script/GameplayAbilities.GameplayAbilityWorldReticle_ActorVisualization (Size=0x3A8, Align=0x8, Flags=0x008002A4, StaticClass=0x12C40AAC)
class AGameplayAbilityWorldReticle_ActorVisualization : public AGameplayAbilityWorldReticle {
public:
    UCapsuleComponent* CollisionComponent; // 0x0390(0x0008)
    TArray<UActorComponent*> VisualizationComponents; // 0x0398(0x0010)
};

// Class /Script/GameplayAbilities.GameplayAbility_CharacterJump (Size=0x400, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9E20)
class UGameplayAbility_CharacterJump : public UGameplayAbility {
public:
};

// Class /Script/GameplayAbilities.GameplayAbility_Montage (Size=0x438, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9ED0)
class UGameplayAbility_Montage : public UGameplayAbility {
public:
    UAnimMontage* MontageToPlay; // 0x0400(0x0008)
    float PlayRate; // 0x0408(0x0004)
    FName SectionName; // 0x040C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    TArray<TSubclassOf<UGameplayEffect>> GameplayEffectClassesWhileAnimating; // 0x0418(0x0010)
    TArray<UGameplayEffect*> GameplayEffectsWhileAnimating; // 0x0428(0x0010)
};

// Class /Script/GameplayAbilities.GameplayCueInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D26A4)
class UGameplayCueInterface : public UInterface {
public:

    void BlueprintCustomHandler(TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters); // Flags=0x08020808, ParamsSize=0xC0, Z_Construct=0x12E4C7BC
    void ForwardGameplayCueToParent(); // Flags=0x04020408, ParamsSize=0x0, Z_Construct=0x12E4C7FC
};

// Class /Script/GameplayAbilities.GameplayCueManager (Size=0x310, Align=0x8, Flags=0x009000A0, StaticClass=0x96642C0)
class UGameplayCueManager : public UDataAsset {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    FGameplayCueObjectLibrary RuntimeGameplayCueObjectLibrary; // 0x0048(0x0050)
    FGameplayCueObjectLibrary EditorGameplayCueObjectLibrary; // 0x0098(0x0050)
    uint8_t Pad_01[0x1C8]; // 0x00E8(0x01C8)
    TArray<TSubclassOf<UObject>> LoadedGameplayCueNotifyClasses; // 0x02B0(0x0010)
    TArray<TSubclassOf<AGameplayCueNotify_Actor>> GameplayCueClassesForPreallocation; // 0x02C0(0x0010)
    TArray<FGameplayCuePendingExecute> PendingExecuteCues; // 0x02D0(0x0010)
    int32_t GameplayCueSendContextCount; // 0x02E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x02E4(0x0004)
    TArray<FPreallocationInfo> PreallocationInfoList_Internal; // 0x02E8(0x0010)
    uint8_t Pad_03[0x18]; // 0x02F8(0x0018)
};

// Class /Script/GameplayAbilities.GameplayCueNotify_Actor (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D277C)
class AGameplayCueNotify_Actor : public AActor {
public:
    bool bAutoDestroyOnRemove; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    float AutoDestroyDelay; // 0x0374(0x0004)
    bool WarnIfTimelineIsStillRunning; // 0x0378(0x0001)
    bool WarnIfLatentActionIsStillRunning; // 0x0379(0x0001)
    uint8_t Pad_01[0x2]; // 0x037A(0x0002)
    FGameplayTag GameplayCueTag; // 0x037C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0384(0x0004)
    FGameplayTagReferenceHelper ReferenceHelper; // 0x0388(0x0010)
    FName GameplayCueName; // 0x0398(0x0008)
    bool bAutoAttachToOwner; // 0x03A0(0x0001)
    bool IsOverride; // 0x03A1(0x0001)
    bool bUniqueInstancePerInstigator; // 0x03A2(0x0001)
    bool bUniqueInstancePerSourceObject; // 0x03A3(0x0001)
    bool bAllowMultipleOnActiveEvents; // 0x03A4(0x0001)
    bool bAllowMultipleWhileActiveEvents; // 0x03A5(0x0001)
    uint8_t Pad_03[0x2]; // 0x03A6(0x0002)
    int32_t NumPreallocatedInstances; // 0x03A8(0x0004)
    uint8_t Pad_04[0x34]; // 0x03AC(0x0034)

    void K2_EndGameplayCue(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E4C87C
    void K2_HandleGameplayCue(AActor* MyTarget, TEnumAsByte<EGameplayCueEvent> EventType, const FGameplayCueParameters& Parameters); // Flags=0x08420800, ParamsSize=0xC8, Z_Construct=0x12E4C8BC
    bool OnActive(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x08420C00, ParamsSize=0xC8, Z_Construct=0x12E4C8FC
    bool OnExecute(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x08420C00, ParamsSize=0xC8, Z_Construct=0x12E4C93C
    void OnOwnerDestroyed(AActor* DestroyedActor); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E4C97C
    bool OnRemove(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x08420C00, ParamsSize=0xC8, Z_Construct=0x12E4C9BC
    bool WhileActive(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x08420C00, ParamsSize=0xC8, Z_Construct=0x12E4C9FC
};

// Class /Script/GameplayAbilities.GameplayCueNotify_Static (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x9773F24)
class UGameplayCueNotify_Static : public UObject {
public:
    FGameplayTag GameplayCueTag; // 0x0028(0x0008)
    FGameplayTagReferenceHelper ReferenceHelper; // 0x0030(0x0010)
    FName GameplayCueName; // 0x0040(0x0008)
    bool IsOverride; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)

    void K2_HandleGameplayCue(AActor* MyTarget, TEnumAsByte<EGameplayCueEvent> EventType, const FGameplayCueParameters& Parameters); // Flags=0x48420800, ParamsSize=0xC8, Z_Construct=0x12E4CA7C
    bool OnActive(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x5C420C00, ParamsSize=0xC8, Z_Construct=0x12E4CABC
    bool OnExecute(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x5C420C00, ParamsSize=0xC8, Z_Construct=0x12E4CAFC
    bool OnRemove(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x5C420C00, ParamsSize=0xC8, Z_Construct=0x12E4CB3C
    bool WhileActive(AActor* MyTarget, const FGameplayCueParameters& Parameters); // Flags=0x5C420C00, ParamsSize=0xC8, Z_Construct=0x12E4CB7C
};

// Class /Script/GameplayAbilities.GameplayCueNotify_HitImpact (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBA088)
class UGameplayCueNotify_HitImpact : public UGameplayCueNotify_Static {
public:
    USoundBase* Sound; // 0x0050(0x0008)
    UParticleSystem* ParticleSystem; // 0x0058(0x0008)
};

// Class /Script/GameplayAbilities.GameplayCueSet (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x128B9EF0)
class UGameplayCueSet : public UDataAsset {
public:
    TArray<FGameplayCueNotifyData> GameplayCueData; // 0x0030(0x0010)
    uint8_t Pad_00[0x50]; // 0x0040(0x0050)
};

// Class /Script/GameplayAbilities.GameplayCueTranslator (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x1368C82C)
class UGameplayCueTranslator : public UObject {
public:
};

// Class /Script/GameplayAbilities.GameplayCueTranslator_Test (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBA1E8)
class UGameplayCueTranslator_Test : public UGameplayCueTranslator {
public:
};

// Class /Script/GameplayAbilities.GameplayEffect (Size=0x7B8, Align=0x8, Flags=0x009000A0, StaticClass=0x9664384)
// Interfaces: GameplayTagAssetInterface(+0x28)
class UGameplayEffect : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    EGameplayEffectDurationType DurationPolicy; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    FGameplayEffectModifierMagnitude DurationMagnitude; // 0x0038(0x01A8)
    FScalableFloat Period; // 0x01E0(0x0020)
    bool bExecutePeriodicEffectOnApplication; // 0x0200(0x0001)
    EGameplayEffectPeriodInhibitionRemovedPolicy PeriodicInhibitionPolicy; // 0x0201(0x0001)
    uint8_t Pad_02[0x6]; // 0x0202(0x0006)
    TArray<FGameplayModifierInfo> Modifiers; // 0x0208(0x0010)
    TArray<FGameplayEffectExecutionDefinition> Executions; // 0x0218(0x0010)
    FScalableFloat ChanceToApplyToTarget; // 0x0228(0x0020)
    TArray<TSubclassOf<UGameplayEffectCustomApplicationRequirement>> ApplicationRequirements; // 0x0248(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> TargetEffectClasses; // 0x0258(0x0010)
    TArray<FConditionalGameplayEffect> ConditionalGameplayEffects; // 0x0268(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> OverflowEffects; // 0x0278(0x0010)
    bool bDenyOverflowApplication; // 0x0288(0x0001)
    bool bClearStackOnOverflow; // 0x0289(0x0001)
    uint8_t Pad_03[0x6]; // 0x028A(0x0006)
    TArray<TSubclassOf<UGameplayEffect>> PrematureExpirationEffectClasses; // 0x0290(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> RoutineExpirationEffectClasses; // 0x02A0(0x0010)
    bool bRequireModifierSuccessToTriggerCues; // 0x02B0(0x0001)
    bool bSuppressStackingCues; // 0x02B1(0x0001)
    uint8_t Pad_04[0x6]; // 0x02B2(0x0006)
    TArray<FGameplayEffectCue> GameplayCues; // 0x02B8(0x0010)
    UGameplayEffectUIData* UIData; // 0x02C8(0x0008)
    FInheritedTagContainer InheritableGameplayEffectTags; // 0x02D0(0x0060)
    FInheritedTagContainer InheritableOwnedTagsContainer; // 0x0330(0x0060)
    FGameplayTagRequirements OngoingTagRequirements; // 0x0390(0x0040)
    FGameplayTagRequirements ApplicationTagRequirements; // 0x03D0(0x0040)
    FGameplayTagRequirements RemovalTagRequirements; // 0x0410(0x0040)
    FInheritedTagContainer RemoveGameplayEffectsWithTags; // 0x0450(0x0060)
    FGameplayTagRequirements GrantedApplicationImmunityTags; // 0x04B0(0x0040)
    FGameplayEffectQuery GrantedApplicationImmunityQuery; // 0x04F0(0x0150)
    uint8_t Pad_05[0x8]; // 0x0640(0x0008)
    FGameplayEffectQuery RemoveGameplayEffectQuery; // 0x0648(0x0150)
    uint8_t Pad_06[0x1]; // 0x0798(0x0001)
    EGameplayEffectStackingType StackingType; // 0x0799(0x0001)
    uint8_t Pad_07[0x2]; // 0x079A(0x0002)
    int32_t StackLimitCount; // 0x079C(0x0004)
    EGameplayEffectStackingDurationPolicy StackDurationRefreshPolicy; // 0x07A0(0x0001)
    EGameplayEffectStackingPeriodPolicy StackPeriodResetPolicy; // 0x07A1(0x0001)
    EGameplayEffectStackingExpirationPolicy StackExpirationPolicy; // 0x07A2(0x0001)
    uint8_t Pad_08[0x5]; // 0x07A3(0x0005)
    TArray<FGameplayAbilitySpecDef> GrantedAbilities; // 0x07A8(0x0010)
};

// Class /Script/GameplayAbilities.GameplayEffectCalculation (Size=0x38, Align=0x8, Flags=0x001000A1, StaticClass=0x1368C8D4)
class UGameplayEffectCalculation : public UObject {
public:
    TArray<FGameplayEffectAttributeCaptureDefinition> RelevantAttributesToCapture; // 0x0028(0x0010)
};

// Class /Script/GameplayAbilities.GameplayEffectCustomApplicationRequirement (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x1270EFDC)
class UGameplayEffectCustomApplicationRequirement : public UObject {
public:

    bool CanApplyGameplayEffect(UGameplayEffect* GameplayEffect, const FGameplayEffectSpec& Spec, UAbilitySystemComponent* ASC); // Flags=0x48420C00, ParamsSize=0x2B0, Z_Construct=0x12E4D2FC
};

// Class /Script/GameplayAbilities.GameplayEffectExecutionCalculation (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0x977B3DC)
class UGameplayEffectExecutionCalculation : public UGameplayEffectCalculation {
public:
    bool bRequiresPassedInTags; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)

    void Execute(const FGameplayEffectCustomExecutionParameters& ExecutionParams, FGameplayEffectCustomExecutionOutput& OutExecutionOutput); // Flags=0x48420C00, ParamsSize=0x110, Z_Construct=0x12E4D3FC
};

// Class /Script/GameplayAbilities.GameplayEffectStackingExpiration (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12831B10)
class UGameplayEffectStackingExpiration : public UObject {
public:

    int32_t OnExpiration(const FGameplayEffectSpec& Spec, int32_t StackToRemove); // Flags=0x08420C00, ParamsSize=0x2A0, Z_Construct=0x12E4D47C
};

// Class /Script/GameplayAbilities.GameplayEffectUIData (Size=0x28, Align=0x8, Flags=0x001030A1, StaticClass=0x1368C97C)
class UGameplayEffectUIData : public UObject {
public:
};

// Class /Script/GameplayAbilities.GameplayEffectUIData_TextOnly (Size=0x40, Align=0x8, Flags=0x001030A0, StaticClass=0x12BBA374)
class UGameplayEffectUIData_TextOnly : public UGameplayEffectUIData {
public:
    FText Description; // 0x0028(0x0018)
};

// Class /Script/GameplayAbilities.GameplayModMagnitudeCalculation (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0x12754FA0)
class UGameplayModMagnitudeCalculation : public UGameplayEffectCalculation {
public:
    bool bAllowNonNetAuthorityDependencyRegistration; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)

    float CalculateBaseMagnitude(const FGameplayEffectSpec& Spec); // Flags=0x48420C00, ParamsSize=0x2A0, Z_Construct=0x12E4D73C
};

// Class /Script/GameplayAbilities.GameplayTagReponseTable (Size=0x1E8, Align=0x8, Flags=0x001000A0, StaticClass=0x1271FCD8)
class UGameplayTagReponseTable : public UDataAsset {
public:
    TArray<FGameplayTagResponseTableEntry> Entries; // 0x0030(0x0010)
    uint8_t Pad_00[0x1A8]; // 0x0040(0x01A8)

    void TagResponseEvent(const FGameplayTag Tag, int32_t NewCount, UAbilitySystemComponent* ASC, int32_t idx); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x12E4D87C
};

// Class /Script/GameplayAbilities.TickableAttributeSetInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C40C14)
class UTickableAttributeSetInterface : public UInterface {
public:
};

} // namespace SDK
