#pragma once
// Package: /Script/MetaStatistics
#include "BasicTypes.hpp"
#include "MetaStatistics_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
struct FMTAlertRecord;
struct FMTCallRecord;
struct FMTCallTrace;
struct FMTDorianTrace;

// Class /Script/MetaStatistics.MTStatisticsHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0018)
class UMTStatisticsHelper : public UBlueprintFunctionLibrary {
public:

    void AnalyzeStatData(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1321753C
    void CleanStatData(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1321757C
    TArray<FString> GetActivatedModules(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132175BC
    TArray<FString> GetActivatedStubs(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132175FC
    TArray<FString> GetActivatedStubsInModule(FString ModuleName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321763C
    TArray<FMTCallRecord> GetAllCallRecords(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321767C
    double GetAvgCallInterval(FString InCallName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132176BC
    double GetAvgDorianCallInterval(FString InDorianName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132176FC
    FString GetBoundDorianFunc(FString ModuleName, FString FuncName); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x1321773C
    FString GetBoundDorianFuncV2(FString Token); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321777C
    double GetCallAvgDurationMS(FString InCallName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132177BC
    uint64_t GetCallCount(FString InCallName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132177FC
    FString GetCallRecordStatStr(FString InCallName, bool bShowDetail); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x1321787C
    FString GetCallRecordStr(const FMTCallRecord& Record, bool bShowDetail); // Flags=0x00422401, ParamsSize=0x68, Z_Construct=0x132178BC
    TArray<FMTCallRecord> GetCallRecords(FString InCallName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321783C
    FMTCallTrace GetCallTrace(FString InCallName); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x132178FC
    double GetDorianAvgDurationMS(FString InDorianName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321793C
    uint64_t GetDorianCallCount(FString InDorianName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321797C
    TArray<FMTCallRecord> GetDorianCallRecords(FString InDorianFuncName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x132179BC
    FString GetDorianFuncCallStatStr(FString InDorianFuncName, bool bShowDetail); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x132179FC
    FString GetDorianFunctionBindingInfo(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13217A3C
    FMTDorianTrace GetDorianTrace(FString InDorianName); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x13217A7C
    FMTCallRecord GetSingleCallRecord(FString InCallName, const uint64_t& InId); // Flags=0x00422401, ParamsSize=0x68, Z_Construct=0x13217ABC
    bool IsEnabledStat(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13217AFC
    void PrintAllCallRecord(bool bShowDetail); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13217B3C
    void PrintAllCallRecordStatByCall(bool bShowDetail); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13217B7C
    void PrintAllDorianFuncCallStat(bool bShowDetail); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13217BBC
    void PrintCallRecordStat(FString InCallName, bool bShowDetail); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13217BFC
    void PrintDorianFuncCallStat(FString InDorianFuncName, bool bShowDetail); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13217C3C
    void SetEnabledStat(bool Value); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13217C7C
    bool SetInTimeMonitorEnabled(bool bEnable); // Flags=0x00022401, ParamsSize=0x2, Z_Construct=0x13217CBC
};

// Class /Script/MetaStatistics.MTStatisticsMonitor (Size=0x3B8, Align=0x8, Flags=0x009000A0, StaticClass=0x1281405C)
class UMTStatisticsMonitor : public UObject {
public:
    FMulticastInlineDelegate OnCollectOneCallTrace; // 0x0028(0x0010)
    bool bShowAlertMonitorMessage; // 0x0038(0x0001)
    bool bShowAlertTriggerMessage; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
    TArray<FMTAlertRecord> FrameDurationAlertRecords; // 0x0040(0x0010)
    TArray<FMTAlertRecord> MTCallDurationAlertRecords; // 0x0050(0x0010)
    TArray<FMTAlertRecord> DorianDurationAlertRecords; // 0x0060(0x0010)
    TArray<FMTAlertRecord> MTCallAvgDurationAlertRecords; // 0x0070(0x0010)
    TArray<FMTAlertRecord> DorianAvgDurationAlertRecords; // 0x0080(0x0010)
    int32_t Int1; // 0x0090(0x0004)
    int32_t Int2; // 0x0094(0x0004)
    int32_t Int3; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
    double Double1; // 0x00A0(0x0008)
    double Double2; // 0x00A8(0x0008)
    FString String1; // 0x00B0(0x0010)
    FString String2; // 0x00C0(0x0010)
    TMap<FString, int32_t> DataMap1; // 0x00D0(0x0050)
    TMap<FString, int32_t> DataMap2; // 0x0120(0x0050)
    TMap<FString, int32_t> DataMap3; // 0x0170(0x0050)
    TMap<FString, FString> DataMap4; // 0x01C0(0x0050)
    TMap<FString, FString> DataMap5; // 0x0210(0x0050)
    TMap<FString, double> DataMap6; // 0x0260(0x0050)
    TMap<FString, double> DataMap7; // 0x02B0(0x0050)
    TArray<int32_t> DataArray1; // 0x0300(0x0010)
    TArray<int32_t> DataArray2; // 0x0310(0x0010)
    TArray<int32_t> DataArray3; // 0x0320(0x0010)
    TArray<FString> DataArray4; // 0x0330(0x0010)
    TArray<FString> DataArray5; // 0x0340(0x0010)
    TArray<double> DataArray6; // 0x0350(0x0010)
    TArray<double> DataArray7; // 0x0360(0x0010)
    double CurrentFrameDorianCallDuration; // 0x0370(0x0008)
    double CurrentFrameMTCallDuration; // 0x0378(0x0008)
    uint64_t CurrentFrameNumber; // 0x0380(0x0008)
    uint64_t CurrentFrameDorianCallCount; // 0x0388(0x0008)
    uint64_t CurrentFrameMTCallCount; // 0x0390(0x0008)
    uint64_t TotalDorianCallCount; // 0x0398(0x0008)
    uint64_t TotalMTCallCount; // 0x03A0(0x0008)
    double TotalDorianCallDuration; // 0x03A8(0x0008)
    double TotalMTCallDuration; // 0x03B0(0x0008)

    UMTStatisticsMonitor* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321747C
    void NewFrameReset(uint64_t FrameNumber); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132174BC
    void ResetData(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x132174FC
};

} // namespace SDK
