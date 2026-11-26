#pragma once
// Package: /Script/PakSelectorRuntime
#include "BasicTypes.hpp"
#include "PakSelectorRuntime_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UEngineSubsystem;
class UObject;
struct FLitePackModuleFullTableRow;

// Class /Script/PakSelectorRuntime.LitePackModuleFullStore (Size=0x90, Align=0x8, Flags=0x000000A0, StaticClass=0x129FCD1C)
class ULitePackModuleFullStore : public UObject {
public:
    uint8_t Pad_00[0x68]; // 0x0028(0x0068)
};

// Class /Script/PakSelectorRuntime.LogicalPakMapStore (Size=0xE0, Align=0x8, Flags=0x000000A0, StaticClass=0x129FCC10)
class ULogicalPakMapStore : public UObject {
public:
    uint8_t Pad_00[0xB8]; // 0x0028(0x00B8)
};

// Class /Script/PakSelectorRuntime.PakSelectorLitePackModuleFullLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D82C)
class UPakSelectorLitePackModuleFullLibrary : public UBlueprintFunctionLibrary {
public:

    bool GetLitePackModuleFullEntry(FName InModuleName, FLitePackModuleFullTableRow& OutEntry); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E735BC
    bool GetLitePackModuleFullHQChunkIds(const TArray<FName>& InModuleNames, TArray<int32_t>& OutChunkIds); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E735FC
    bool GetLitePackModuleFullLQChunkIds(const TArray<FName>& InModuleNames, TArray<int32_t>& OutChunkIds); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7363C
    bool GetLitePackModuleFullOtherNames(const TArray<FName>& InModuleNames, TArray<FString>& OutOtherNames); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7367C
    bool GetLitePackModuleFullUHDChunkIds(const TArray<FName>& InModuleNames, TArray<int32_t>& OutChunkIds); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E736BC
    bool ReloadLitePackModuleFull(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E736FC
};

// Class /Script/PakSelectorRuntime.PakSelectorLogicalMapLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D900)
class UPakSelectorLogicalMapLibrary : public UBlueprintFunctionLibrary {
public:

    bool GetRequiredCategoryNames(const TArray<FName>& InLogicalCategories, TArray<FName>& OutCategoryNames); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7373C
    bool GetRequiredCategoryNamesByIds(const TArray<int32_t>& InLogicalCategoryIds, TArray<FName>& OutCategoryNames); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7377C
    bool GetRequiredChunkIds(const TArray<FName>& InLogicalCategories, TArray<int32_t>& OutChunkIds); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E737BC
    bool GetRequiredChunkIdsByIds(const TArray<int32_t>& InLogicalCategoryIds, TArray<int32_t>& OutChunkIds); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E737FC
    bool GetRequiredPakchunkNames(const TArray<FName>& InLogicalCategories, TArray<FString>& OutPakchunkNames); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7383C
    bool GetRequiredPakchunkNamesByIds(const TArray<int32_t>& InLogicalCategoryIds, TArray<FString>& OutPakchunkNames); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7387C
    bool ReloadLogicalPakMap(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E738BC
};

// Class /Script/PakSelectorRuntime.PakSelectorRuntimeSubsystem (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBDF18)
class UPakSelectorRuntimeSubsystem : public UEngineSubsystem {
public:
    ULogicalPakMapStore* LogicalPakMapStore; // 0x0030(0x0008)
    ULitePackModuleFullStore* LitePackModuleFullStore; // 0x0038(0x0008)
};

} // namespace SDK
