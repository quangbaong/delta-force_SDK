#pragma once
// Package: /Script/DFLoading
#include "BasicTypes.hpp"

namespace SDK {

class UDFLoadingFlowBase;
struct FTableRowBase;

// Enum /Script/DFLoading.EDFLoadingFlowShutDownReason (Form=2)
enum class EDFLoadingFlowShutDownReason : uint8_t {
    ELFSDR_TimeOut = 0,
    ELFSDR_FlowEnd = 1,
    ELFSDR_FlowBreak = 2,
};

// Enum /Script/DFLoading.EDFLoadingFlowStates (Form=2)
enum class EDFLoadingFlowStates : uint8_t {
    EDFLFS_Start = 0,
    EDFLFS_PreLoading = 1,
    EDFLFS_Loading = 2,
    EDFLFS_PostLoading = 3,
    EDFLFS_Finished = 4,
};

// Enum /Script/DFLoading.EDFLoadingFlowStepResult (Form=2)
enum class EDFLoadingFlowStepResult : uint8_t {
    EDFLFR_Success = 0,
    EDFLFR_Failed = 1,
    EDFLFR_TimeOut = 2,
    EDFLFR_Break = 3,
    EDFLFR_TargetLevelInvalid = 4,
    EDFLFR_BreakByOtherFlow = 5,
};

// ScriptStruct /Script/DFLoading.DFLoadingFlowStruct (Size=0x18, Align=0x8)
struct FDFLoadingFlowStruct {
    TArray<TSubclassOf<UDFLoadingFlowBase>> Flows; // 0x0000(0x0010)
    float MaxRunningTime; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFLoading.DFLoadingFlowConfigRow (Size=0x50, Align=0x8)
struct FDFLoadingFlowConfigRow : public FTableRowBase {
    FString Description; // 0x0008(0x0010)
    bool bAutoNextState; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FDFLoadingFlowStruct> PreLoadingFlows; // 0x0020(0x0010)
    TArray<FDFLoadingFlowStruct> LoadingFlows; // 0x0030(0x0010)
    TArray<FDFLoadingFlowStruct> PostLoadingFlows; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFLoading.DFLoadingFlowResult (Size=0x20, Align=0x8)
struct FDFLoadingFlowResult {
    FName FlowID; // 0x0000(0x0008)
    EDFLoadingFlowStepResult StepResult; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FString ExtraMsg; // 0x0010(0x0010)
};

} // namespace SDK
