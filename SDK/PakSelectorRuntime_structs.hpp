#pragma once
// Package: /Script/PakSelectorRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FTableRowBase;

// ScriptStruct /Script/PakSelectorRuntime.LitePackModuleFullTableRow (Size=0x48, Align=0x8)
struct FLitePackModuleFullTableRow : public FTableRowBase {
    TArray<int32_t> LQ; // 0x0008(0x0010)
    TArray<int32_t> HQ; // 0x0018(0x0010)
    TArray<int32_t> UHD; // 0x0028(0x0010)
    TArray<FString> Other; // 0x0038(0x0010)
};

// ScriptStruct /Script/PakSelectorRuntime.MapPakSelectorTable (Size=0x20, Align=0x8)
struct FMapPakSelectorTable : public FTableRowBase {
    FName ModuleName; // 0x0008(0x0008)
    TArray<FString> ModuleList; // 0x0010(0x0010)
};

// ScriptStruct /Script/PakSelectorRuntime.PakSelectorTable (Size=0x58, Align=0x8)
struct FPakSelectorTable : public FTableRowBase {
    FName Id; // 0x0008(0x0008)
    FName PakSelectorCategoryName; // 0x0010(0x0008)
    TArray<FString> ModuleList; // 0x0018(0x0010)
    TArray<FString> ModuleListOutside; // 0x0028(0x0010)
    TArray<FString> ModuleListInside; // 0x0038(0x0010)
    FName MultiModuleName; // 0x0048(0x0008)
    FName CategoryName; // 0x0050(0x0008)
};

} // namespace SDK
