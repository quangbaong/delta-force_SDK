#pragma once
// Package: /Script/GPAbility
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UAbilitySystemComponent;
class UAttributeSet;
class UDataTable;
class UGPASC;
class UGameplayAbility;
class UObject;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FGameplayAbilitySpecHandle;
struct FGameplayAttribute;
struct FGameplayEffectContext;
struct FGameplayEventData;
struct FPredictionKey;

// Enum /Script/GPAbility.EAttributeSetTickType (Form=1)
enum class EAttributeSetTickType : uint8_t {
    None = 0,
    ServerSide = 1,
    ClientSide = 2,
    BothSide = 3,
    Max = 4,
};

// Enum /Script/GPAbility.EEditorExec (Form=2)
enum class EEditorExec : uint8_t {
    InEditorExec = 0,
    NoEditorExec = 1,
};

// Enum /Script/GPAbility.EGPAbilityGivenPolicy (Form=2)
enum class EGPAbilityGivenPolicy : uint8_t {
    GiveNew = 0,
    GiveOnce = 1,
    FindOrGiveNew = 2,
    FindOrGiveOnce = 3,
    FindExisted = 4,
    OnceFlag = 1,
    FindFlag = 2,
};

// Enum /Script/GPAbility.EGPValidFlag (Form=2)
enum class EGPValidFlag : uint8_t {
    Valid = 0,
    Invalid = 1,
};

// ScriptStruct /Script/GPAbility.AbilityActivationItem (Size=0xE0, Align=0x8)
struct FAbilityActivationItem : public FFastArraySerializerItem {
    FGameplayAbilitySpecHandle Handle; // 0x000C(0x0004)
    FPredictionKey PredictionKey; // 0x0010(0x0018)
    FGameplayEventData TriggerEventData; // 0x0028(0x00B0)
    bool bReplicateEventData; // 0x00D8(0x0001)
    bool bRemovedByRPC; // 0x00D9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00DA(0x0006)
};

// ScriptStruct /Script/GPAbility.AbilityActivationInfos (Size=0x130, Align=0x8)
struct FAbilityActivationInfos : public FFastArraySerializer {
    TArray<FAbilityActivationItem> Handles; // 0x0108(0x0010)
    UGPASC* Owner; // 0x0118(0x0008)
    TArray<FAbilityActivationItem> Predictions; // 0x0120(0x0010)
};

// ScriptStruct /Script/GPAbility.AttributeChangeCustomData (Size=0x38, Align=0x8)
struct FAttributeChangeCustomData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> Instigator; // 0x0008(0x0008)
    TWeakObjectPtr<AActor> EffectCauser; // 0x0010(0x0008)
    uint8_t Pad_01[0x20]; // 0x0018(0x0020)
};

// ScriptStruct /Script/GPAbility.GPAbilityPair (Size=0x10, Align=0x8)
struct FGPAbilityPair {
    TSubclassOf<UGameplayAbility> AbilityClass; // 0x0000(0x0008)
    FGameplayAbilitySpecHandle SpecHandle; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAbility.GPAbilityPairArray (Size=0x10, Align=0x8)
struct FGPAbilityPairArray {
    TArray<FGPAbilityPair> Info; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAbility.GPAbilityRepHandles (Size=0xA0, Align=0x8)
struct FGPAbilityRepHandles {
    TMap<FGameplayAbilitySpecHandle, FGPAbilityPairArray> AbilityAttachedData; // 0x0000(0x0050)
    TMap<FGameplayAbilitySpecHandle, FGameplayAbilitySpecHandle> OuterLookup; // 0x0050(0x0050)
};

// ScriptStruct /Script/GPAbility.GPAbilitySpecHandleKey (Size=0x8, Align=0x4)
struct FGPAbilitySpecHandleKey {
    FGameplayAbilitySpecHandle AbilityHandle; // 0x0000(0x0004)
    int32_t Key; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPAbility.GPAbilitySystemAbilityReg (Size=0x10, Align=0x8)
struct FGPAbilitySystemAbilityReg {
    TArray<TSubclassOf<UGameplayAbility>> Infos; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAbility.GPAbilitySystemAttributeReg (Size=0x10, Align=0x8)
struct FGPAbilitySystemAttributeReg {
    TArray<TSubclassOf<UAttributeSet>> Infos; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAbility.GPEffectContext (Size=0xD0, Align=0x8)
struct FGPEffectContext : public FGameplayEffectContext {
    TWeakObjectPtr<UAbilitySystemComponent> OriginalInstigatorASC; // 0x0070(0x0008)
    TWeakObjectPtr<AActor> OriginalInstigator; // 0x0078(0x0008)
    TMap<FName, float> ContextFloats; // 0x0080(0x0050)
};

// ScriptStruct /Script/GPAbility.GPTypeToTable (Size=0x10, Align=0x8)
struct FGPTypeToTable {
    TSubclassOf<UObject> Type; // 0x0000(0x0008)
    UDataTable* Table; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAbility.SavedAttribute (Size=0x40, Align=0x8)
struct FSavedAttribute {
    FGameplayAttribute Attribute; // 0x0000(0x0038)
    float SavedValue; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

} // namespace SDK
