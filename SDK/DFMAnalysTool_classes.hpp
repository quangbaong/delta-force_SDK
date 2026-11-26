#pragma once
// Package: /Script/DFMAnalysTool
#include "BasicTypes.hpp"
#include "DFMAnalysTool_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;
enum class EUICostType : uint8_t;

// Class /Script/DFMAnalysTool.AnalyseSettings (Size=0x38, Align=0x8, Flags=0x000000A6, StaticClass=0x12D8A550)
class UAnalyseSettings : public UObject {
public:
    FString DefaultJsonFileName; // 0x0028(0x0010)
};

// Class /Script/DFMAnalysTool.DFMAnalyseManager (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x1271F348)
class UDFMAnalyseManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xB8]; // 0x0030(0x00B8)

    void AddArrayData(FString InKey, const TArray<FString>& InArray); // Flags=0x04420400, ParamsSize=0x20, Z_Construct=0x12E39A3C
    void AddArrayData2Section(FString SectionName, FString InKey, const TArray<FString>& InArray); // Flags=0x04420400, ParamsSize=0x30, Z_Construct=0x12E39A7C
    void AddData2Section(FString SectionName, FString InKey, FString InData); // Flags=0x04020400, ParamsSize=0x30, Z_Construct=0x12E39ABC
    void AddEntryData_Double(FString InKey, const double InData); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E39AFC
    void AddEntryData_Float(FString InKey, const float InData); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x12E39B3C
    void AddEntryData_Int(FString InKey, const int32_t InData); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x12E39B7C
    void AddEntryData_String(FString InKey, FString InData); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12E39BBC
    void AddMapData2Section(FString SectionName, FString InKey, const TMap<FString, FString>& InMap); // Flags=0x00420400, ParamsSize=0x70, Z_Construct=0x12E39BFC
    UDFMAnalyseManager* GetIns(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E39C3C
    void SaveData(FString InDataPath); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E39C7C
};

// Class /Script/DFMAnalysTool.DFUICostMonitor (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x1271F420)
class UDFUICostMonitor : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    bool bEnabled; // 0x0038(0x0001)
    bool bMonitorMoreFramesCost; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    int32_t MonitorMoreFramesNum; // 0x003C(0x0004)
    float UIEmitThreshold; // 0x0040(0x0004)
    float ProtoEmitThreshold; // 0x0044(0x0004)
    uint8_t Pad_02[0xA0]; // 0x0048(0x00A0)

    void DataTimerEnd(FString SectionName, FString InKey); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12E39CFC
    void DataTimerEndWithStartTime(int64_t StartTime, FString SectionName, FString InKey, EUICostType CostType, float EmitThreshold); // Flags=0x00020400, ParamsSize=0x30, Z_Construct=0x12E39D3C
    void DataTimerStart(FString SectionName, FString InKey, EUICostType CostType, float EmitThreshold); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x12E39D7C
    UDFUICostMonitor* Get(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E39DBC
    int64_t GetCurTime(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E39DFC
    void HeavyTaskMonitorInShipping(FString TaskKey, FString TaskPath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E39E3C
    void SaveData(FString InFilePath); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E39E7C
};

} // namespace SDK
