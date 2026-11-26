#pragma once
// Package: /Script/DataTableLoader
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
enum class EDataTableUseScene : uint8_t;
enum class EGameFlowStageType : uint8_t;

// Enum /Script/DataTableLoader.EDataTableHotfixFileState (Form=2)
enum class EDataTableHotfixFileState : uint8_t {
    EState_Obsoleted = 0,
    EState_WaitSync = 1,
    EState_Synced = 2,
    EState_Overrided = 4,
    EState_WaitNofity = 8,
};

// ScriptStruct /Script/DataTableLoader.CSVZipTable (Size=0x50, Align=0x8)
struct FCSVZipTable {
    bool bCompress; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t Source_CSV_Size; // 0x0008(0x0008)
    FString CSV; // 0x0010(0x0010)
    uint8_t Pad_01[0x10]; // 0x0020(0x0010)
    FString CSV_Name; // 0x0030(0x0010)
    FString Hash; // 0x0040(0x0010)
};

// ScriptStruct /Script/DataTableLoader.CSVZipPkg (Size=0x28, Align=0x8)
struct FCSVZipPkg {
    uint64_t Seq; // 0x0000(0x0008)
    uint64_t Idx; // 0x0008(0x0008)
    uint64_t Total; // 0x0010(0x0008)
    TArray<FCSVZipTable> Tables; // 0x0018(0x0010)
};

// ScriptStruct /Script/DataTableLoader.DataTableGameFlow2Scene (Size=0x18, Align=0x8)
struct FDataTableGameFlow2Scene : public FDescRowBase {
    EDataTableUseScene UseScene; // 0x0010(0x0001)
    EGameFlowStageType GameFlow; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixC2SParam (Size=0x20, Align=0x8)
struct FDataTableHotfixC2SParam {
    uint64_t Token; // 0x0000(0x0008)
    FName Name; // 0x0008(0x0008)
    FString Hash; // 0x0010(0x0010)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixCell (Size=0x28, Align=0x8)
struct FDataTableHotfixCell {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixEventHandle (Size=0x18, Align=0x8)
struct FDataTableHotfixEventHandle {
    int64_t Token; // 0x0000(0x0008)
    FScriptDelegate Event; // 0x0008(0x0010)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixEventBridge (Size=0x18, Align=0x8)
struct FDataTableHotfixEventBridge {
    FName DataTableName; // 0x0000(0x0008)
    TArray<FDataTableHotfixEventHandle> EventHandles; // 0x0008(0x0010)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixFile (Size=0x88, Align=0x8)
struct FDataTableHotfixFile {
    uint8_t Pad_00[0x88]; // 0x0000(0x0088)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixFilePackage (Size=0x68, Align=0x8)
struct FDataTableHotfixFilePackage {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixNotifier (Size=0x58, Align=0x8)
struct FDataTableHotfixNotifier {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixParam (Size=0x40, Align=0x8)
struct FDataTableHotfixParam {
    int32_t ReceiveCount; // 0x0000(0x0004)
    int32_t HotfixCount; // 0x0004(0x0004)
    FName TableName; // 0x0008(0x0008)
    FString MD5; // 0x0010(0x0010)
    FString Header; // 0x0020(0x0010)
    FString Content; // 0x0030(0x0010)
};

// ScriptStruct /Script/DataTableLoader.DataTableHotfixedData (Size=0x30, Align=0x8)
struct FDataTableHotfixedData {
    bool Result; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName TableName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FString MD5; // 0x0010(0x0010)
    TArray<FString> Keys; // 0x0020(0x0010)
};

} // namespace SDK
