#pragma once
// Package: /Script/ResourcesMemoryAnaly
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/ResourcesMemoryAnaly.MemoryStatistInfo (Size=0x20, Align=0x8)
struct FMemoryStatistInfo {
    FString Name; // 0x0000(0x0010)
    TArray<FName> StatNames; // 0x0010(0x0010)
};

// ScriptStruct /Script/ResourcesMemoryAnaly.StatisticalInfo (Size=0x40, Align=0x8)
struct FStatisticalInfo {
    FString Name; // 0x0000(0x0010)
    TArray<FString> FunctionFilterName; // 0x0010(0x0010)
    TArray<FString> ResPathFilterName; // 0x0020(0x0010)
    TArray<FString> ResTypeFilter; // 0x0030(0x0010)
};

} // namespace SDK
