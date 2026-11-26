#pragma once
// Package: /Script/DFMGameplayBuff
#include "BasicTypes.hpp"

namespace SDK {

struct FMedicineRecommendCondition;
enum class EMedicineConditionLogicOp : uint8_t;

// Enum /Script/DFMGameplayBuff.EDetonatorFlag (Form=2)
enum class EDetonatorFlag : uint8_t {
    None = 0,
    StackSharedAcrossInstigators = 1,
    TriggerAllStagesOnCrossStage = 2,
};

// ScriptStruct /Script/DFMGameplayBuff.DetonatorStageConfig (Size=0x10, Align=0x8)
struct FDetonatorStageConfig {
    int32_t EnterStackCount; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t AttackerValueId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplayBuff.HealthPercentWeightRange (Size=0x20, Align=0x8)
struct FHealthPercentWeightRange {
    float MinPercent; // 0x0000(0x0004)
    float MaxPercent; // 0x0004(0x0004)
    int32_t Weight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Comment; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_ArmorPercentInRange (Size=0x28, Align=0x8)
struct FMedicineCondition_ArmorPercentInRange : public FMedicineRecommendCondition {
    float MinPercent; // 0x0020(0x0004)
    float MaxPercent; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_HasBuff (Size=0x38, Align=0x8)
struct FMedicineCondition_HasBuff : public FMedicineRecommendCondition {
    TArray<uint32_t> BuffIDs; // 0x0020(0x0010)
    EMedicineConditionLogicOp LogicOp; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_HasBuffType (Size=0x38, Align=0x8)
struct FMedicineCondition_HasBuffType : public FMedicineRecommendCondition {
    TArray<FName> BuffTypes; // 0x0020(0x0010)
    EMedicineConditionLogicOp LogicOp; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_HealthPercentInRange (Size=0x28, Align=0x8)
struct FMedicineCondition_HealthPercentInRange : public FMedicineRecommendCondition {
    float MinPercent; // 0x0020(0x0004)
    float MaxPercent; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_HealthPercentRangeWeight (Size=0x30, Align=0x8)
struct FMedicineCondition_HealthPercentRangeWeight : public FMedicineRecommendCondition {
    TArray<FHealthPercentWeightRange> Ranges; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_HelmetArmorPercentInRange (Size=0x28, Align=0x8)
struct FMedicineCondition_HelmetArmorPercentInRange : public FMedicineRecommendCondition {
    float MinPercent; // 0x0020(0x0004)
    float MaxPercent; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_LackBuff (Size=0x38, Align=0x8)
struct FMedicineCondition_LackBuff : public FMedicineRecommendCondition {
    TArray<uint32_t> BuffIDs; // 0x0020(0x0010)
    EMedicineConditionLogicOp LogicOp; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_LackBuffType (Size=0x38, Align=0x8)
struct FMedicineCondition_LackBuffType : public FMedicineRecommendCondition {
    TArray<FName> BuffTypes; // 0x0020(0x0010)
    EMedicineConditionLogicOp LogicOp; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplayBuff.StaminaPercentWeightRange (Size=0x20, Align=0x8)
struct FStaminaPercentWeightRange {
    float MinPercent; // 0x0000(0x0004)
    float MaxPercent; // 0x0004(0x0004)
    int32_t Weight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Comment; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplayBuff.MedicineCondition_StaminaPercentRangeWeight (Size=0x30, Align=0x8)
struct FMedicineCondition_StaminaPercentRangeWeight : public FMedicineRecommendCondition {
    TArray<FStaminaPercentWeightRange> Ranges; // 0x0020(0x0010)
};

} // namespace SDK
