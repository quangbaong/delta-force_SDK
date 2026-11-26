#pragma once
// Package: /Script/MetaStatistics
#include "BasicTypes.hpp"

namespace SDK {

struct FDateTime;

// ScriptStruct /Script/MetaStatistics.MTAlertRecord (Size=0x80, Align=0x8)
struct FMTAlertRecord {
    double Baseline; // 0x0000(0x0008)
    FString Annotation; // 0x0008(0x0010)
    TMap<FString, uint32_t> Records; // 0x0018(0x0050)
    TArray<uint32_t> WarningLines; // 0x0068(0x0010)
    uint32_t LastTriggeredFramenumber; // 0x0078(0x0004)
    uint8_t Pad_00[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/MetaStatistics.MTCallRecord (Size=0x50, Align=0x8)
struct FMTCallRecord {
    double BeginSeconds; // 0x0000(0x0008)
    double Duration; // 0x0008(0x0008)
    FDateTime BeginTime; // 0x0010(0x0008)
    uint32_t FrameNumber; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString DorianFunc; // 0x0020(0x0010)
    FName CallName; // 0x0030(0x0008)
    FString DebugStr; // 0x0038(0x0010)
    uint64_t Id; // 0x0048(0x0008)
};

// ScriptStruct /Script/MetaStatistics.MTCallCollector (Size=0x60, Align=0x8)
struct FMTCallCollector {
    FString CallName; // 0x0000(0x0010)
    FMTCallRecord Record; // 0x0010(0x0050)
};

// ScriptStruct /Script/MetaStatistics.MTCallTrace (Size=0x30, Align=0x8)
struct FMTCallTrace {
    FString CallName; // 0x0000(0x0010)
    uint64_t CallNum; // 0x0010(0x0008)
    double AvgDurationMS; // 0x0018(0x0008)
    TArray<FMTCallRecord> Records; // 0x0020(0x0010)
};

// ScriptStruct /Script/MetaStatistics.MTDorianTraceRecord (Size=0x18, Align=0x8)
struct FMTDorianTraceRecord {
    uint64_t Id; // 0x0000(0x0008)
    FString CallName; // 0x0008(0x0010)
};

// ScriptStruct /Script/MetaStatistics.MTDorianTrace (Size=0x30, Align=0x8)
struct FMTDorianTrace {
    FString DorianFuncName; // 0x0000(0x0010)
    TArray<FMTDorianTraceRecord> Records; // 0x0010(0x0010)
    uint64_t CallNum; // 0x0020(0x0008)
    double AvgDurationMS; // 0x0028(0x0008)
};

} // namespace SDK
