#pragma once
// Package: /Script/GPAbility
#include "BasicTypes.hpp"
#include "GPAbility_structs.hpp"

namespace SDK {

class AActor;
class AGameplayCueNotify_Actor;
class ALevelSubsystem;
class UAbilitySystemComponent;
class UAbilitySystemGlobals;
class UActorComponent;
class UAttributeSet;
class UBlueprintFunctionLibrary;
class UCurveTable;
class UDataTable;
class UGameInstanceSubsystem;
class UGameplayAbility;
class UGameplayCueManager;
class UGameplayCueNotify_Static;
class UGameplayEffect;
class UInterface;
class UObject;
class UWorld;
struct FAbilityActivationInfos;
struct FActiveGameplayEffectHandle;
struct FGPAbilityRepHandles;
struct FGPAbilitySystemAbilityReg;
struct FGPAbilitySystemAttributeReg;
struct FGPTypeToTable;
struct FGameplayAbilitySpecHandle;
struct FGameplayAttributeData;
struct FGameplayCueParameters;
struct FGameplayEffectContextHandle;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FHitResult;
struct FRotator;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FVector;
enum class EEditorExec : uint8_t;

// Class /Script/GPAbility.AttachedAbilities (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C402F0)
class UAttachedAbilities : public UInterface {
public:

    TArray<TSubclassOf<UGameplayAbility>> Z_GetAbilitySet(); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12E459BC
};

// Class /Script/GPAbility.AttachedAttributes (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D1D5C)
class UAttachedAttributes : public UInterface {
public:

    TArray<TSubclassOf<UAttributeSet>> Z_GetAttributeSet(); // Flags=0x08080C00, ParamsSize=0x10, Z_Construct=0x12E45DFC
};

// Class /Script/GPAbility.GPASBluePrintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284BA5C)
class UGPASBluePrintLibrary : public UBlueprintFunctionLibrary {
public:

    void EffectContextAddActors(FGameplayEffectContextHandle EffectContext, const TArray<AActor*>& InActors, bool bReset); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E45E7C
    TArray<AActor*> EffectContextGetActors(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E45EBC
    bool EffectContextHasActors(FGameplayEffectContextHandle EffectContext); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E45EFC
};

// Class /Script/GPAbility.GPASC (Size=0x19C0, Align=0x8, Flags=0x00B010A4, StaticClass=0x128D1E34)
// Interfaces: GPASC_AttributeSet_Minimal(+0x1338)
class UGPASC : public UAbilitySystemComponent {
public:
    uint8_t Pad_00[0x120]; // 0x1338(0x0120)
    int32_t DefaultAbiityLevel; // 0x1458(0x0004)
    FGameplayTag TypeOfASC; // 0x145C(0x0008)
    uint8_t Pad_01[0x4]; // 0x1464(0x0004)
    TArray<FName> AttributeGroups; // 0x1468(0x0010)
    TArray<TSubclassOf<UGPAttributeSetBase>> StaticAttributes; // 0x1478(0x0010)
    TSet<TSubclassOf<UGPAttributeSetBase>> AttachedAttributes; // 0x1488(0x0050)
    TArray<TSubclassOf<UGPEffect>> PassiveEffects; // 0x14D8(0x0010)
    TArray<TSubclassOf<UGPAbilityBase>> StaticAbilities; // 0x14E8(0x0010)
    TMap<TSubclassOf<UAttributeSet>, UAttributeSet*> LookupTable; // 0x14F8(0x0050)
    TMap<FString, UAttributeSet*> EquipAttrSetLookupTable; // 0x1548(0x0050)
    FGameplayTagContainer StaticGameplayTags; // 0x1598(0x0020)
    uint8_t Pad_02[0x8]; // 0x15B8(0x0008)
    FAbilityActivationInfos ActivedAbilities; // 0x15C0(0x0130)
    uint8_t Pad_03[0x140]; // 0x16F0(0x0140)
    FGPAbilityRepHandles HandleInfos; // 0x1830(0x00A0)
    uint8_t Pad_04[0x60]; // 0x18D0(0x0060)
    TMap<TSubclassOf<AActor>, AActor*> CacheActors; // 0x1930(0x0050)
    TSoftObjectPtr<UCurveTable> OverrideAtrributeConfig; // 0x1980(0x0028)
    uint8_t Pad_05[0x18]; // 0x19A8(0x0018)

    void ASCModifyAttribute(FString SetClassAndPropName, float Value); // Flags=0x00080601, ParamsSize=0x18, Z_Construct=0x12E460BC
    UAttributeSet* AddAttributeSetByClass(TSubclassOf<UAttributeSet> SetClass, bool& bNewCreated); // Flags=0x04420405, ParamsSize=0x18, Z_Construct=0x12E45FFC
    bool AddAttributeSetByObject(UAttributeSet* AttributeObj); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x12E4603C
    UAttributeSet* AddEquipAttributeSetBySetName(FString EquipSetName, FString AttributeSetName); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E4607C
    UAttributeSet* AttachAttributeSetByClass(TSubclassOf<UGPAttributeSetBase> SetClass); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x12E460FC
    TArray<UAttributeSet*> FilterAttributeSets(const TSubclassOf<UAttributeSet> AttributeClass); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E4613C
    UAttributeSet* FindAttributeSetByClass(TSubclassOf<UAttributeSet> SetClass, bool bExact); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E4617C
    UAttributeSet* FindAttributeSetByFName(FName SetName); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E461BC
    UAttributeSet* FindAttributeSetBySetName(FString SetName); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E461FC
    UAttributeSet* FindEquipAttributeSetBySetName(FString SetName); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E4623C
    UGPASC* GetAbilitySystemComponentFromActor(AActor* Actor, bool bEnsure); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4627C
    void GetActiveAbilitiesWithTags(const FGameplayTagContainer& GameplayTagContainer, TArray<UGPAbilityBase*>& ActiveAbilities); // Flags=0x54420401, ParamsSize=0x30, Z_Construct=0x12E462BC
    int32_t GetDefaultLevel(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E462FC
    TArray<FActiveGameplayEffectHandle> K2_ApplyEffectsToTarget(AActor* TargetActor, const TArray<TSubclassOf<UGameplayEffect>>& EffectClasses, FHitResult HitResult); // Flags=0x04420405, ParamsSize=0xB0, Z_Construct=0x12E4633C
    void OnRep_HandleInfos(const FGPAbilityRepHandles& OldInfos); // Flags=0x00440401, ParamsSize=0xA0, Z_Construct=0x12E4637C
    bool RemoveAttributeSetByClass(TSubclassOf<UAttributeSet> SetClass, bool bEnsureExist); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x12E463BC
    bool TryActivateAbilityByClassWithOutput(TSubclassOf<UGameplayAbility> InAbilityToActivate, TArray<UGPAbilityBase*>& activedAbility, bool bAllowRemoteActivation); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E463FC
};

// Class /Script/GPAbility.GPASC_AttributeSet_Minimal (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C976CC)
class UGPASC_AttributeSet_Minimal : public UInterface {
public:
};

// Class /Script/GPAbility.GPAbilityInner (Size=0x410, Align=0x8, Flags=0x001000A0, StaticClass=0x13697FFC)
class UGPAbilityInner : public UGameplayAbility {
public:
    TArray<TSubclassOf<UAttributeSet>> Deps; // 0x0400(0x0010)
};

// Class /Script/GPAbility.GPAbilityBase (Size=0x488, Align=0x8, Flags=0x001000A0, StaticClass=0x9661940)
class UGPAbilityBase : public UGPAbilityInner {
public:
    TArray<TSubclassOf<UGPAbilityBase>> GrantedAbilities; // 0x0410(0x0010)
    bool ActivateAbilityOnGranted; // 0x0420(0x0001)
    uint8_t Pad_00[0x7]; // 0x0421(0x0007)
    TArray<FGameplayAbilitySpecHandle> GrantedAbilitiesHandles; // 0x0428(0x0010)
    uint8_t Pad_01[0x50]; // 0x0438(0x0050)

    void ClientTrySpawnActor(const FVector& Position, const FRotator& Rotation, float Speed, TSubclassOf<UObject> ActorType); // Flags=0x04C20409, ParamsSize=0x28, Z_Construct=0x12E45B3C
    FGameplayTagContainer GetAbilityTags(); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E45B7C
    UGPASC* GetGPASC(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E45BBC
    void K2_RemoveGameplayCueWithParams(FGameplayTag GameplayCueTag, const FGameplayCueParameters& GameplayCueParameter); // Flags=0x04480400, ParamsSize=0xC0, Z_Construct=0x12E45BFC
    void OnClientToServerActorSpawn(AActor* SpawnedActor); // Flags=0x08020804, ParamsSize=0x8, Z_Construct=0x12E45C3C
    void OnGameplayEvent(FGameplayTag EventTag); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E45C7C
    void OnGiveNotify(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E45CBC
    bool OwnerHasAllGameplayTag(const FGameplayTagContainer& Tags); // Flags=0x54420401, ParamsSize=0x28, Z_Construct=0x12E45CFC
    bool OwnerHasAnyGameplayTag(const FGameplayTagContainer& Tags); // Flags=0x54420401, ParamsSize=0x28, Z_Construct=0x12E45D3C
    bool OwnerHasGameplayTag(const FGameplayTag Tag); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12E45D7C
};

// Class /Script/GPAbility.GPAbilitySystem (Size=0x410, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40458)
class AGPAbilitySystem : public ALevelSubsystem {
public:
    TMap<TSubclassOf<AActor>, FGPAbilitySystemAbilityReg> AbilityConfigs; // 0x0370(0x0050)
    TMap<TSubclassOf<AActor>, FGPAbilitySystemAttributeReg> AttributeConfigs; // 0x03C0(0x0050)
};

// Class /Script/GPAbility.GPAbilitySystemGlobals (Size=0x290, Align=0x8, Flags=0x001000A4, StaticClass=0x136BB6C8)
class UGPAbilitySystemGlobals : public UAbilitySystemGlobals {
public:
    TArray<TSubclassOf<UAttributeSet>> BPAttributeSetsHolder; // 0x0260(0x0010)
    TArray<TSubclassOf<UAttributeSet>> BPAttributeSets; // 0x0270(0x0010)
    uint8_t Pad_00[0x10]; // 0x0280(0x0010)
};

// Class /Script/GPAbility.GPAttributeHandler (Size=0x100, Align=0x8, Flags=0x00B000A5, StaticClass=0x136BB778)
class UGPAttributeHandler : public UActorComponent {
public:
    UGPASC* OwnerASC; // 0x00F8(0x0008)
};

// Class /Script/GPAbility.GPAttributeIniter (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12A611B8)
class UGPAttributeIniter : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/GPAbility.GPAttributeSetBase (Size=0x48, Align=0x8, Flags=0x003000A1, StaticClass=0x9663A58)
class UGPAttributeSetBase : public UAttributeSet {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
};

// Class /Script/GPAbility.GPAttributeSetAbilityLevel (Size=0x60, Align=0x8, Flags=0x003000A0, StaticClass=0x1284BB30)
class UGPAttributeSetAbilityLevel : public UGPAttributeSetBase {
public:
    FGameplayAttributeData AbilityLevel; // 0x0048(0x0010)
    float MaxAbilityLevel; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)

    void OnRep_AbilityLevel(const FGameplayAttributeData& OldData); // Flags=0x00480400, ParamsSize=0x10, Z_Construct=0x12E465FC
};

// Class /Script/GPAbility.GPAttributesComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C403A4)
class UGPAttributesComponent : public UGPAttributeHandler {
public:
    TArray<TSubclassOf<UGPAttributeSetBase>> StaticAttributes; // 0x0100(0x0010)
};

// Class /Script/GPAbility.GPBPLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284BC04)
class UGPBPLib : public UBlueprintFunctionLibrary {
public:

    bool BranchInEditor(EEditorExec& Out); // Flags=0x04422401, ParamsSize=0x2, Z_Construct=0x12E466BC
    FGameplayTagContainer FindGameplayTag(const FGameplayTagContainer& Container, const FGameplayTagContainer& Filter, bool bExact); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x12E466FC
    bool IsInEditor(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12E4673C
};

// Class /Script/GPAbility.GPClassReigstry (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284BCD8)
class UGPClassReigstry : public UBlueprintFunctionLibrary {
public:

    void EnableAdd(bool bNewEnabled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E467FC
    void RegisterAbility(TSubclassOf<AActor> ActorClass, TSubclassOf<UGameplayAbility> AbilityClass, bool bPersistent); // Flags=0x04082401, ParamsSize=0x18, Z_Construct=0x12E4683C
    void RegisterAttribute(TSubclassOf<AActor> ActorClass, TSubclassOf<UAttributeSet> AttributeClass, bool bPersistent); // Flags=0x04082401, ParamsSize=0x18, Z_Construct=0x12E4687C
};

// Class /Script/GPAbility.GPCueManager (Size=0x328, Align=0x8, Flags=0x009000A0, StaticClass=0x13698154)
class UGPCueManager : public UGameplayCueManager {
public:
    TArray<FSoftObjectPath> SoftPaths; // 0x0310(0x0010)
    TWeakObjectPtr<UWorld> CurWorld; // 0x0320(0x0008)
};

// Class /Script/GPAbility.GPCueManagerWatcher (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C405C0)
class AGPCueManagerWatcher : public AActor {
public:
    UGPCueManager* Instance; // 0x0370(0x0008)
};

// Class /Script/GPAbility.GPEffect (Size=0x7B8, Align=0x8, Flags=0x009010A1, StaticClass=0x12930FAC)
class UGPEffect : public UGameplayEffect {
public:
};

// Class /Script/GPAbility.GPOriginals (Size=0xF0, Align=0x8, Flags=0x001000A4, StaticClass=0x1283DD3C)
class UGPOriginals : public UObject {
public:
    FSoftClassPath GPOriginalsClassName; // 0x0028(0x0018)
    UGPOriginals* ConfigGPOriginals; // 0x0040(0x0008)
    FGameplayTag Tag_Demo; // 0x0048(0x0008)
    FGameplayTag Tag_Shield; // 0x0050(0x0008)
    FGameplayTag Tag_Health; // 0x0058(0x0008)
    FGameplayTag Tag_WeakenState; // 0x0060(0x0008)
    FGameplayTag Tag_RealDamage; // 0x0068(0x0008)
    FGameplayTag AttackType_Corrosive; // 0x0070(0x0008)
    FGameplayTag AttackType_Explosive; // 0x0078(0x0008)
    FGameplayTag AttackType_Incendiary; // 0x0080(0x0008)
    FGameplayTag AttackType_Shock; // 0x0088(0x0008)
    FGameplayTag DefenceType_EnergyShield; // 0x0090(0x0008)
    FGameplayTag State_Ice; // 0x0098(0x0008)
    FGameplayTag Tag_IgnoreDamage; // 0x00A0(0x0008)
    TSubclassOf<UGameplayEffect> GE_Demo; // 0x00A8(0x0008)
    TSubclassOf<UGameplayEffect> CompatibleDamageEffect; // 0x00B0(0x0008)
    TSubclassOf<UGameplayEffect> SuicideDamageEffect; // 0x00B8(0x0008)
    TSubclassOf<UGameplayEffect> EnergyShieldEffect; // 0x00C0(0x0008)
    TArray<TSubclassOf<UGameplayCueNotify_Static>> StaticCues; // 0x00C8(0x0010)
    TArray<TSubclassOf<AGameplayCueNotify_Actor>> InstancedCues; // 0x00D8(0x0010)
    FGameplayTag SkillCooldownSetByCallerTag; // 0x00E8(0x0008)
};

// Class /Script/GPAbility.GPTypeToTableConfiguration (Size=0x88, Align=0x8, Flags=0x003010A0, StaticClass=0x1280A8F4)
class UGPTypeToTableConfiguration : public UObject {
public:
    TArray<FGPTypeToTable> TypeToTable; // 0x0028(0x0010)
    TMap<TSubclassOf<UObject>, UDataTable*> Cache; // 0x0038(0x0050)

    UDataTable* FindTableForType(TSubclassOf<UObject> Class); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E46B3C
};

// Class /Script/GPAbility.GPTypeToTableDeclaration (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9C3C)
class UGPTypeToTableDeclaration : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)
};

} // namespace SDK
