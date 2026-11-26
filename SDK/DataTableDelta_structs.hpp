#pragma once
// Package: /Script/DataTableDelta
#include "BasicTypes.hpp"

namespace SDK {

struct FInstancedStruct;
struct FTableRowBase;

// Enum /Script/DataTableDelta.EDataTableDeltaRowSourceState (Form=2)
enum class EDataTableDeltaRowSourceState : uint8_t {
    Inherited = 0,
    ModifiedInCurrentLayer = 1,
    AddedInCurrentLayer = 2,
    RemovedInCurrentLayer = 3,
    Invalid = 4,
};

// Enum /Script/DataTableDelta.EDataTableDeltaTestKind (Form=2)
enum class EDataTableDeltaTestKind : uint8_t {
    Alpha = 1,
    Beta = 2,
    Gamma = 3,
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaExportRootRule (Size=0x28, Align=0x8)
struct FDataTableDeltaExportRootRule {
    FString DeltaAssetPathRoot; // 0x0000(0x0010)
    FName GamePlayMode; // 0x0010(0x0008)
    FString ExportRootDirectory; // 0x0018(0x0010)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaInstancedEntry (Size=0x10, Align=0x8)
struct FDataTableDeltaInstancedEntry {
    FInstancedStruct Payload; // 0x0000(0x0010)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaInstancedPayload (Size=0x4, Align=0x4)
struct FDataTableDeltaInstancedPayload {
    int32_t Amount; // 0x0000(0x0004)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaInstancedRow (Size=0x18, Align=0x8)
struct FDataTableDeltaInstancedRow : public FTableRowBase {
    TArray<FDataTableDeltaInstancedEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaNestedStats (Size=0xC, Align=0x4)
struct FDataTableDeltaNestedStats {
    int32_t Health; // 0x0000(0x0004)
    int32_t Mana; // 0x0004(0x0004)
    EDataTableDeltaTestKind Kind; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaResultEntry (Size=0x18, Align=0x8)
struct FDataTableDeltaResultEntry {
    FString Message; // 0x0000(0x0010)
    FName RowName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaResult (Size=0x60, Align=0x8)
struct FDataTableDeltaResult {
    TArray<FString> Errors; // 0x0000(0x0010)
    TArray<FString> Warnings; // 0x0010(0x0010)
    TArray<FString> Conflicts; // 0x0020(0x0010)
    TArray<FDataTableDeltaResultEntry> ErrorEntries; // 0x0030(0x0010)
    TArray<FDataTableDeltaResultEntry> WarningEntries; // 0x0040(0x0010)
    TArray<FDataTableDeltaResultEntry> ConflictEntries; // 0x0050(0x0010)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaTestRow (Size=0x30, Align=0x8)
struct FDataTableDeltaTestRow : public FTableRowBase {
    int32_t Count; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Label; // 0x0010(0x0010)
    FDataTableDeltaNestedStats Stats; // 0x0020(0x000C)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaTextPayload (Size=0x18, Align=0x8)
struct FDataTableDeltaTextPayload {
    FText NestedText; // 0x0000(0x0018)
};

// ScriptStruct /Script/DataTableDelta.DataTableDeltaTextRow (Size=0x98, Align=0x8)
struct FDataTableDeltaTextRow : public FTableRowBase {
    FText DisplayText; // 0x0008(0x0018)
    FDataTableDeltaTextPayload Payload; // 0x0020(0x0018)
    TArray<FText> TextArray; // 0x0038(0x0010)
    TMap<FString, FText> TextByName; // 0x0048(0x0050)
};

} // namespace SDK
