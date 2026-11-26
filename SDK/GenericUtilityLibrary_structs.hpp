#pragma once
// Package: /Script/GenericUtilityLibrary
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/GenericUtilityLibrary.GenericDataSingle (Size=0x20, Align=0x8)
struct FGenericDataSingle {
    TArray<uint8_t> Buffer; // 0x0000(0x0010)
    FName DataName; // 0x0010(0x0008)
    uint8_t InvalidFlag; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/GenericUtilityLibrary.GenericNameDataMap (Size=0x50, Align=0x8)
struct FGenericNameDataMap {
    TMap<FName, FGenericDataSingle> CommonData; // 0x0000(0x0050)
};

} // namespace SDK
