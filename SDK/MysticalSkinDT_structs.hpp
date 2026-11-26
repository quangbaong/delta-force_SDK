#pragma once
// Package: /Script/MysticalSkinDT
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
enum class EMysticalSkinParamMaterialValueType : uint8_t;

// Enum /Script/MysticalSkinDT.EMysticalTemplateColorCategory (Form=2)
enum class EMysticalTemplateColorCategory : uint8_t {
    None = 0,
    Black = 1,
    White = 2,
    Gray = 3,
    Red = 4,
    Orange = 5,
    Yellow = 6,
    Green = 7,
    Cyan = 8,
    Blue = 9,
    Purple = 10,
    Pink = 11,
    Brown = 12,
};

// Enum /Script/MysticalSkinDT.EMysticalTemplateParamSource (Form=2)
enum class EMysticalTemplateParamSource : uint8_t {
    Params = 0,
    BasicSkinAppId = 1,
};

// Enum /Script/MysticalSkinDT.EMysticalTemplateRuleCompareType (Form=2)
enum class EMysticalTemplateRuleCompareType : uint8_t {
    Equal = 0,
    NotEqual = 1,
    Greater = 2,
    Less = 3,
    GreaterEqual = 4,
    LessEqual = 5,
    ColorAllZero = 6,
    ColorAnyNonZero = 7,
    ColorRGBAllZero = 8,
    ColorRGBAnyNonZero = 9,
};

// Enum /Script/MysticalSkinDT.EMysticalTemplateSpecialTypeLogic (Form=2)
enum class EMysticalTemplateSpecialTypeLogic : uint8_t {
    All = 0,
    Any = 1,
};

// ScriptStruct /Script/MysticalSkinDT.MysticalColorClassifyThreshold (Size=0x40, Align=0x8)
struct FMysticalColorClassifyThreshold : public FDescRowBase {
    EMysticalTemplateColorCategory ColorCategory; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t Priority; // 0x0014(0x0004)
    float HMin; // 0x0018(0x0004)
    float HMax; // 0x001C(0x0004)
    bool bEnableHRange2; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float HMin2; // 0x0024(0x0004)
    float HMax2; // 0x0028(0x0004)
    float SMin; // 0x002C(0x0004)
    float SMax; // 0x0030(0x0004)
    float VMin; // 0x0034(0x0004)
    float VMax; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalDefaultTemplateColorConfig (Size=0x30, Align=0x8)
struct FMysticalDefaultTemplateColorConfig : public FDescRowBase {
    uint64_t SkinId; // 0x0010(0x0008)
    uint64_t MysticalId; // 0x0018(0x0008)
    uint64_t ColorId1; // 0x0020(0x0008)
    uint64_t ColorId2; // 0x0028(0x0008)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateColorOverrideRule (Size=0x18, Align=0x8)
struct FMysticalTemplateColorOverrideRule {
    bool bUseFixedValue; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t FixedValue; // 0x0008(0x0008)
    FName OverrideParamName; // 0x0010(0x0008)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateRuleCondition (Size=0x14, Align=0x4)
struct FMysticalTemplateRuleCondition {
    EMysticalTemplateParamSource ParamSource; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ParamName; // 0x0004(0x0008)
    EMysticalSkinParamMaterialValueType ParamType; // 0x000C(0x0001)
    EMysticalTemplateRuleCompareType CompareType; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    float CompareValue; // 0x0010(0x0004)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateConditionCombination (Size=0x10, Align=0x8)
struct FMysticalTemplateConditionCombination {
    TArray<FMysticalTemplateRuleCondition> Conditions; // 0x0000(0x0010)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateMaterialMutexGroup (Size=0x20, Align=0x8)
struct FMysticalTemplateMaterialMutexGroup {
    uint8_t GroupId; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FMysticalTemplateConditionCombination> ConditionCombinations; // 0x0008(0x0010)
    uint64_t DefaultValue; // 0x0018(0x0008)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateSpecialColorConfigEntry (Size=0x40, Align=0x8)
struct FMysticalTemplateSpecialColorConfigEntry {
    TArray<uint64_t> MaterialIds; // 0x0000(0x0010)
    FMysticalTemplateColorOverrideRule ColorId1Override; // 0x0010(0x0018)
    FMysticalTemplateColorOverrideRule ColorId2Override; // 0x0028(0x0018)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateSpecialTypeCategory (Size=0x20, Align=0x8)
struct FMysticalTemplateSpecialTypeCategory {
    uint64_t CategoryId; // 0x0000(0x0008)
    EMysticalTemplateSpecialTypeLogic LogicMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<FMysticalTemplateRuleCondition> Conditions; // 0x0010(0x0010)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateSpecialTypeRule (Size=0x18, Align=0x8)
struct FMysticalTemplateSpecialTypeRule {
    TArray<FMysticalTemplateSpecialTypeCategory> Categories; // 0x0000(0x0010)
    uint64_t DefaultValue; // 0x0010(0x0008)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateSkinConfig (Size=0x58, Align=0x8)
struct FMysticalTemplateSkinConfig {
    TArray<uint64_t> BasicSkinAppIds; // 0x0000(0x0010)
    FName ColorId1ParamName; // 0x0010(0x0008)
    FName ColorId2ParamName; // 0x0018(0x0008)
    TArray<FMysticalTemplateMaterialMutexGroup> MaterialMutexGroups; // 0x0020(0x0010)
    FMysticalTemplateSpecialTypeRule SpecialTypeRule; // 0x0030(0x0018)
    TArray<FMysticalTemplateSpecialColorConfigEntry> SpecialColorConfigs; // 0x0048(0x0010)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateType (Size=0x60, Align=0x8)
struct FMysticalTemplateType : public FDescRowBase {
    uint64_t SN; // 0x0010(0x0008)
    uint64_t SkinId; // 0x0018(0x0008)
    uint64_t MysticalId; // 0x0020(0x0008)
    int32_t Rarity; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    uint64_t BasicSkinAppId; // 0x0030(0x0008)
    uint64_t MaterialId1; // 0x0038(0x0008)
    uint64_t MaterialId2; // 0x0040(0x0008)
    uint64_t ColorId1; // 0x0048(0x0008)
    uint64_t ColorId2; // 0x0050(0x0008)
    uint64_t SpecialTypeId; // 0x0058(0x0008)
};

// ScriptStruct /Script/MysticalSkinDT.MysticalTemplateTypeConfig (Size=0x30, Align=0x8)
struct FMysticalTemplateTypeConfig : public FDescRowBase {
    uint64_t SkinId; // 0x0010(0x0008)
    FName TableName; // 0x0018(0x0008)
    TArray<FMysticalTemplateSkinConfig> SkinConfigs; // 0x0020(0x0010)
};

} // namespace SDK
