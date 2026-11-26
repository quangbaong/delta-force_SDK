#pragma once
// Package: /Script/HTN
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FEQSParametrizedQueryExecutionRequest;
struct FRotator;
struct FVector;

// Enum /Script/HTN.EHTNDecoratorConditionCheckType (Form=2)
enum class EHTNDecoratorConditionCheckType : uint8_t {
    PlanEnter = 0,
    PlanExit = 1,
    PlanRecheck = 2,
    Execution = 3,
};

// Enum /Script/HTN.EHTNDecoratorTestResult (Form=2)
enum class EHTNDecoratorTestResult : uint8_t {
    Failed = 0,
    Passed = 1,
    NotTested = 2,
};

// Enum /Script/HTN.EHTNNodeResult (Form=2)
enum class EHTNNodeResult : uint8_t {
    Succeeded = 0,
    Failed = 1,
    Aborted = 2,
    InProgress = 3,
};

// Enum /Script/HTN.EHTNTaskFunction (Form=2)
enum class EHTNTaskFunction : uint8_t {
    None = 0,
    CreatePlanSteps = 1,
    RecheckPlan = 2,
    Execute = 3,
    Abort = 4,
};

// Enum /Script/HTN.EHTNTaskStatus (Form=2)
enum class EHTNTaskStatus : uint8_t {
    Active = 0,
    Aborting = 1,
    Inactive = 2,
};

// ScriptStruct /Script/HTN.EQSParametrizedQueryExecutionRequestHTN (Size=0x48, Align=0x8)
struct FEQSParametrizedQueryExecutionRequestHTN : public FEQSParametrizedQueryExecutionRequest {
};

// ScriptStruct /Script/HTN.WorldstateSetValueContainer (Size=0x40, Align=0x8)
struct FWorldstateSetValueContainer {
    int32_t IntValue; // 0x0000(0x0004)
    float FloatValue; // 0x0004(0x0004)
    FVector VectorValue; // 0x0008(0x000C)
    FRotator RotatorValue; // 0x0014(0x000C)
    FString StringValue; // 0x0020(0x0010)
    FName NameValue; // 0x0030(0x0008)
    UObject* ObjectValue; // 0x0038(0x0008)
};

} // namespace SDK
