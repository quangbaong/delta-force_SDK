#pragma once
// Package: /Script/DataTableDelta
#include "BasicTypes.hpp"
#include "DataTableDelta_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataAsset;
class UDataTable;
struct FDataTableDeltaExportRootRule;
struct FDataTableDeltaResult;

// Class /Script/DataTableDelta.DataTableDeltaAsset (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x128B9CC8)
class UDataTableDeltaAsset : public UDataAsset {
public:
    TSoftObjectPtr<UDataTableDeltaAsset> ParentDeltaAsset; // 0x0030(0x0028)
    TSoftObjectPtr<UDataTable> BaseDataTable; // 0x0058(0x0028)
    FString DeltaJsonPath; // 0x0080(0x0010)
    bool bAutoExportOnSave; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
};

// Class /Script/DataTableDelta.DataTableDeltaExportConfigAsset (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8B64)
class UDataTableDeltaExportConfigAsset : public UDataAsset {
public:
    TArray<FDataTableDeltaExportRootRule> DeltaAssetPathExportRules; // 0x0030(0x0010)
};

// Class /Script/DataTableDelta.DataTableDeltaLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284AD1C)
class UDataTableDeltaLibrary : public UBlueprintFunctionLibrary {
public:

    bool ApplyJsonValueAtPath(UDataTable* Table, FName RowName, FString DottedFieldPath, FString JsonValue); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E3647C
    bool BuildMergedTable(UDataTable* BaseTable, FString DeltaJson, UDataTable* OutMergedTable, FDataTableDeltaResult& OutResult); // Flags=0x04422401, ParamsSize=0x88, Z_Construct=0x12E364BC
    bool GetRowFieldAsJson(UDataTable* Table, FName RowName, FString DottedFieldPath, FString& OutJson); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E364FC
};

// Class /Script/DataTableDelta.DataTableDeltaReadOnlyTable (Size=0x218, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB8C14)
class UDataTableDeltaReadOnlyTable : public UDataTable {
public:
    FString SourceDeltaAssetPath; // 0x0170(0x0010)
    FString SourceRootBaseTablePath; // 0x0180(0x0010)
    FString SourceParentDeltaAssetPath; // 0x0190(0x0010)
    TArray<FString> SourceDeltaChainPaths; // 0x01A0(0x0010)
    FString SourceBaseTablePath; // 0x01B0(0x0010)
    FString SourceDeltaJsonPath; // 0x01C0(0x0010)
    FString SourceRowStructPath; // 0x01D0(0x0010)
    FString GeneratedTimestamp; // 0x01E0(0x0010)
    FString SourceFingerprint; // 0x01F0(0x0010)
    int32_t SourceFingerprintVersion; // 0x0200(0x0004)
    uint8_t Pad_00[0x4]; // 0x0204(0x0004)
    FString SourceSummary; // 0x0208(0x0010)
};

} // namespace SDK
