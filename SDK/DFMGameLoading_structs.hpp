#pragma once
// Package: /Script/DFMGameLoading
#include "BasicTypes.hpp"

namespace SDK {

class UDFMFlowBase;
class UDFMSubFlowBase;
struct FDescRowBase;
enum class ENetworkFailure : uint8_t;
enum class ETravelFailure : uint8_t;

// Enum /Script/DFMGameLoading.EFlowResult (Form=2)
enum class EFlowResult : uint8_t {
    EFR_None = 0,
    EFR_Success = 1,
    EFR_Failed = 2,
    ERF_TimeOut = 3,
};

// Enum /Script/DFMGameLoading.EFlowStatus (Form=2)
enum class EFlowStatus : uint8_t {
    EFS_None = 0,
    EFS_Running = 1,
    EFS_Finish = 2,
};

// Enum /Script/DFMGameLoading.ELoadingType (Form=2)
enum class ELoadingType : uint8_t {
    LT_None = 0,
    LT_LoadingMapLoading = 1,
    LT_TargetMapLoading = 2,
};

// Enum /Script/DFMGameLoading.ELoadingTypeInner (Form=2)
enum class ELoadingTypeInner : uint8_t {
    LT_None = 0,
    LT_LoadingMapPreLoading = 1,
    LT_LoadingMapPostLoading = 2,
    LT_TargetMapPostLoading = 3,
};

// Enum /Script/DFMGameLoading.EMapLoadStage (Form=2)
enum class EMapLoadStage : uint8_t {
    MLS_None = 0,
    MLS_LoadingMapPreLoad = 1,
    MLS_LoadingMapPostLoad = 2,
    MLS_TargetMapPreLoad = 3,
    MLS_TargetMapPostLoad = 4,
};

// ScriptStruct /Script/DFMGameLoading.LoadingSubFlowTypeConfig (Size=0x20, Align=0x8)
struct FLoadingSubFlowTypeConfig {
    TSubclassOf<UDFMSubFlowBase> DFMFlowType; // 0x0000(0x0008)
    float FlowWeight; // 0x0008(0x0004)
    float MaxTimeLimits; // 0x000C(0x0004)
    FString FlowParam; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameLoading.LoadingFlowTypeConfig (Size=0x38, Align=0x8)
struct FLoadingFlowTypeConfig {
    TSubclassOf<UDFMFlowBase> DFMFlowType; // 0x0000(0x0008)
    float FlowWeight; // 0x0008(0x0004)
    float MaxTimeLimits; // 0x000C(0x0004)
    FString FlowParam; // 0x0010(0x0010)
    bool bIsAsyncCheckableSubFlow; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TArray<FLoadingSubFlowTypeConfig> SubFlows; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameLoading.InnerLoadingFlowStep (Size=0x20, Align=0x8)
struct FInnerLoadingFlowStep {
    ELoadingTypeInner LoadingType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FLoadingFlowTypeConfig> LoadingFlowTypeConfigs; // 0x0008(0x0010)
    float FlowStepProgressRangeEnd; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameLoading.LoadingContext (Size=0x10, Align=0x8)
struct FLoadingContext {
    int32_t LevelMapID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t DSRoomId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameLoading.LoadingFlowContext (Size=0x2, Align=0x1)
struct FLoadingFlowContext {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
};

// ScriptStruct /Script/DFMGameLoading.LoadingFlowStep (Size=0x18, Align=0x8)
struct FLoadingFlowStep {
    TArray<FLoadingFlowTypeConfig> LoadingFlowTypeConfigs; // 0x0000(0x0010)
    float FlowStepProgressRangeEnd; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameLoading.LoadingFlowSteps (Size=0x48, Align=0x8)
struct FLoadingFlowSteps {
    FLoadingFlowStep LoadingLevelFlowSteps; // 0x0000(0x0018)
    FLoadingFlowStep OpenTargetLevelFlowSteps; // 0x0018(0x0018)
    FLoadingFlowStep TargetLevelFlowSteps; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGameLoading.LoadingNetFailureRow (Size=0x48, Align=0x8)
struct FLoadingNetFailureRow : public FDescRowBase {
    TEnumAsByte<ENetworkFailure> NetWorkFailureType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString TypeName; // 0x0018(0x0010)
    FText DisplayErrorText; // 0x0028(0x0018)
    uint32_t ErrorCode; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameLoading.LoadingTravelFailureRow (Size=0x48, Align=0x8)
struct FLoadingTravelFailureRow : public FDescRowBase {
    TEnumAsByte<ETravelFailure> TravelFailureType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString TypeName; // 0x0018(0x0010)
    FText DisplayErrorText; // 0x0028(0x0018)
    uint32_t ErrorCode; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameLoading.OpenLevelParameters (Size=0x20, Align=0x8)
struct FOpenLevelParameters {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameLoading.RunningFlowContext (Size=0x40, Align=0x8)
struct FRunningFlowContext {
    UDFMFlowBase* RunningMainFlow; // 0x0000(0x0008)
    TArray<UDFMSubFlowBase*> RunningSubFlows; // 0x0008(0x0010)
    uint8_t Pad_00[0x4]; // 0x0018(0x0004)
    ELoadingTypeInner LoadingType; // 0x001C(0x0001)
    EFlowResult MainFlowResult; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    float ProgressStart; // 0x0020(0x0004)
    float ProgressEnd; // 0x0024(0x0004)
    uint8_t Pad_02[0x8]; // 0x0028(0x0008)
    FMulticastInlineDelegate OnLoadingMainFlowFinished; // 0x0030(0x0010)
};

} // namespace SDK
