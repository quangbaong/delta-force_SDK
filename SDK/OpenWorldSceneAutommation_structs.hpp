#pragma once
// Package: /Script/OpenWorldSceneAutommation
#include "BasicTypes.hpp"

namespace SDK {

class UOpenWorldSceneAutommationMethod;
struct FRotator;
struct FVector;

// ScriptStruct /Script/OpenWorldSceneAutommation.AutomationFlowPath (Size=0x20, Align=0x8)
struct FAutomationFlowPath {
    TArray<FVector> AutomationPositions; // 0x0000(0x0010)
    int32_t PositionCount; // 0x0010(0x0004)
    uint8_t Pad_00[0xC]; // 0x0014(0x000C)
};

// ScriptStruct /Script/OpenWorldSceneAutommation.OpenWorldSceneAutomationFlowRuntimeSection (Size=0x70, Align=0x8)
struct FOpenWorldSceneAutomationFlowRuntimeSection {
    FString FromRecordFilePath; // 0x0000(0x0010)
    UOpenWorldSceneAutommationMethod* SectionMethod; // 0x0010(0x0008)
    FString TargetSplineComponentName; // 0x0018(0x0010)
    TArray<FString> ExcuteCommands; // 0x0028(0x0010)
    bool WiatForStraming; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float WiatTimeForRun; // 0x003C(0x0004)
    FAutomationFlowPath FlowPath; // 0x0040(0x0020)
    uint8_t Pad_01[0x10]; // 0x0060(0x0010)
};

// ScriptStruct /Script/OpenWorldSceneAutommation.OpenWorldSceneAutomationPosition (Size=0x18, Align=0x4)
struct FOpenWorldSceneAutomationPosition {
    FVector StartLocation; // 0x0000(0x000C)
    FRotator StartRotator; // 0x000C(0x000C)
};

} // namespace SDK
