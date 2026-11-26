#pragma once
// Package: /Script/DFMGameLaunch
#include "BasicTypes.hpp"

namespace SDK {

class UDFGameLaunchStepBase;

// Enum /Script/DFMGameLaunch.ELaunchStepResult (Form=2)
enum class ELaunchStepResult : uint8_t {
    ELSR_None = 0,
    ELSR_Success = 1,
    ELSR_Warning = 2,
    ELSR_Failed = 3,
    ELSR_Restart = 4,
};

// ScriptStruct /Script/DFMGameLaunch.GPMReportSettings (Size=0x4, Align=0x4)
struct FGPMReportSettings {
    int32_t StepId; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameLaunch.DFGameLaunchStep (Size=0x28, Align=0x8)
struct FDFGameLaunchStep {
    FName StepName; // 0x0000(0x0008)
    TSubclassOf<UDFGameLaunchStepBase> Step; // 0x0008(0x0008)
    FString StepDesc; // 0x0010(0x0010)
    bool bIsStopFlow; // 0x0020(0x0001)
    bool bIsEnableMSDKReport; // 0x0021(0x0001)
    bool bIsEnableGPMReport; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    FGPMReportSettings GPMReportSettings; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameLaunch.DFGameLaunchStepFlow (Size=0x28, Align=0x8)
struct FDFGameLaunchStepFlow {
    FName FlowName; // 0x0000(0x0008)
    TArray<FDFGameLaunchStep> Steps; // 0x0008(0x0010)
    FString GPMCategory; // 0x0018(0x0010)
};

} // namespace SDK
