#pragma once
// Package: /Script/GPAttribute
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UGPAttributeSet;
class UObject;
struct FDescRowBase;
struct FGameplayTagContainer;

// Enum /Script/GPAttribute.AttributeAdditionType (Form=2)
enum class AttributeAdditionType : uint8_t {
    Add_Base = 0,
    Override_Base = 1,
    InitalCover = 2,
    FinalCover = 3,
    Add = 4,
    Mult_A = 5,
    Mult_B = 6,
    Mult_C = 7,
    Mult_D = 8,
    Max = 9,
};

// Enum /Script/GPAttribute.EAttributeEffectMainTag (Form=2)
enum class EAttributeEffectMainTag : uint8_t {
    Default = 0,
    Damage = 1,
    Buff = 2,
    System = 3,
    Equipment = 4,
    Max = 5,
};

// ScriptStruct /Script/GPAttribute.AdditionData (Size=0x14, Align=0x4)
struct FAdditionData {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    FName AttributeName; // 0x0004(0x0008)
    uint32_t ModifierIndex; // 0x000C(0x0004)
    AttributeAdditionType GameplayModOp; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/GPAttribute.AddAttributeHandle (Size=0x40, Align=0x8)
struct FAddAttributeHandle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint64_t AttributeRowId; // 0x0008(0x0008)
    TArray<FAdditionData> AdditionDatas; // 0x0010(0x0010)
    float BaseValue; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    uint64_t GUID; // 0x0028(0x0008)
    uint8_t Pad_02[0x10]; // 0x0030(0x0010)
};

// ScriptStruct /Script/GPAttribute.AddAttributeArrayHandle (Size=0x10, Align=0x8)
struct FAddAttributeArrayHandle {
    TArray<FAddAttributeHandle> AttributeHandles; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAttribute.AttributeOperateValue (Size=0x20, Align=0x8)
struct FAttributeOperateValue {
    uint64_t Id; // 0x0000(0x0008)
    uint64_t BuffId; // 0x0008(0x0008)
    bool isValid; // 0x0010(0x0001)
    bool isPause; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float Value; // 0x0014(0x0004)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPAttribute.AttributeOperateData (Size=0x18, Align=0x8)
struct FAttributeOperateData {
    AttributeAdditionType GameplayModOp; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FAttributeOperateValue> OperateValues; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAttribute.AttributeOpStructArray (Size=0x18, Align=0x8)
struct FAttributeOpStructArray {
    FName AttribiteName; // 0x0000(0x0008)
    TArray<FAttributeOperateData> Datas; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAttribute.AttributeOperatesRow (Size=0x48, Align=0x8)
struct FAttributeOperatesRow : public FDescRowBase {
    uint32_t AttributeOperateID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<uint32_t> AttributeIDArray; // 0x0018(0x0010)
    AttributeAdditionType GameplayModOp; // 0x0028(0x0001)
    bool bCustomValue; // 0x0029(0x0001)
    uint8_t Pad_01[0x2]; // 0x002A(0x0002)
    float OperateValue; // 0x002C(0x0004)
    FText Description; // 0x0030(0x0018)
};

// ScriptStruct /Script/GPAttribute.AttributeSystemTagRow (Size=0x18, Align=0x8)
struct FAttributeSystemTagRow : public FDescRowBase {
    FName SystemTag; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPAttribute.DFMAttributeModEffect (Size=0x10, Align=0x4)
struct FDFMAttributeModEffect {
    FName AttributeName; // 0x0000(0x0008)
    AttributeAdditionType GameplayModOp; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float OperateValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAttribute.GPAttributeEffect (Size=0x88, Align=0x8)
struct FGPAttributeEffect {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint32_t AttributeOperateID; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<FDFMAttributeModEffect> ModEffects; // 0x0010(0x0010)
    bool bIsDamage; // 0x0020(0x0001)
    uint8_t Pad_02[0x3]; // 0x0021(0x0003)
    float HPDamage; // 0x0024(0x0004)
    float ArmorDamage; // 0x0028(0x0004)
    TWeakObjectPtr<AActor> Instigator; // 0x002C(0x0008)
    TWeakObjectPtr<AActor> Taker; // 0x0034(0x0008)
    TWeakObjectPtr<AActor> EffectCauser; // 0x003C(0x0008)
    uint8_t Pad_03[0x14]; // 0x0044(0x0014)
    uint32_t GameplayTag; // 0x0058(0x0004)
    uint8_t Pad_04[0x4]; // 0x005C(0x0004)
    FGameplayTagContainer TagContainer; // 0x0060(0x0020)
    uint8_t Pad_05[0x8]; // 0x0080(0x0008)
};

// ScriptStruct /Script/GPAttribute.BuffAttributeEffect (Size=0x90, Align=0x8)
struct FBuffAttributeEffect : public FGPAttributeEffect {
    uint32_t BuffId; // 0x0088(0x0004)
    int32_t SkillId; // 0x008C(0x0004)
};

// ScriptStruct /Script/GPAttribute.DFMAttributeNameRow (Size=0x20, Align=0x8)
struct FDFMAttributeNameRow : public FDescRowBase {
    uint32_t AttributeID; // 0x0010(0x0004)
    FName AttributeName; // 0x0014(0x0008)
    bool NotSyncToServer; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/GPAttribute.EquipmentAttributeEffect (Size=0x90, Align=0x8)
struct FEquipmentAttributeEffect : public FGPAttributeEffect {
    uint64_t EquipmentItemId; // 0x0088(0x0008)
};

// ScriptStruct /Script/GPAttribute.GPGameplayAttribute (Size=0x38, Align=0x8)
struct FGPGameplayAttribute {
    FString AttributeName; // 0x0000(0x0010)
    TFieldPath<FProperty> Attribute; // 0x0010(0x0020)
    TSubclassOf<UObject> AttributeOwner; // 0x0030(0x0008)
};

// ScriptStruct /Script/GPAttribute.GPGameplayAttributeData (Size=0x10, Align=0x8)
struct FGPGameplayAttributeData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float BaseValue; // 0x0008(0x0004)
    float CurrentValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAttribute.GPGameplayAttributeDataWithNotify (Size=0x18, Align=0x8)
struct FGPGameplayAttributeDataWithNotify : public FGPGameplayAttributeData {
    UGPAttributeSet* AttributeSet; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPAttribute.ItemHealthAttributeEffect (Size=0x90, Align=0x8)
struct FItemHealthAttributeEffect : public FGPAttributeEffect {
    uint64_t ItemId; // 0x0088(0x0008)
};

// ScriptStruct /Script/GPAttribute.OnGPAttributeChangeData (Size=0x60, Align=0x8)
struct FOnGPAttributeChangeData {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
    AActor* Instigator; // 0x0040(0x0008)
    uint8_t Pad_01[0x18]; // 0x0048(0x0018)
};

} // namespace SDK
