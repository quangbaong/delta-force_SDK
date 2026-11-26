#pragma once
// Package: /Script/LitePackage
#include "BasicTypes.hpp"

namespace SDK {

struct FTableRowBase;

// ScriptStruct /Script/LitePackage.ModulePakInfo (Size=0x28, Align=0x8)
struct FModulePakInfo : public FTableRowBase {
    FString ModuleName; // 0x0008(0x0010)
    TArray<FString> PakList; // 0x0018(0x0010)
};

// ScriptStruct /Script/LitePackage.MultiModuleInfo (Size=0x28, Align=0x8)
struct FMultiModuleInfo : public FTableRowBase {
    FString MultiModuleName; // 0x0008(0x0010)
    TArray<FString> ChildModules; // 0x0018(0x0010)
};

} // namespace SDK
