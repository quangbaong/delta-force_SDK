#pragma once
// Package: /Script/VisibilityCache
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/VisibilityCache.GridID (Size=0x10, Align=0x8)
struct FGridID {
    TArray<int16_t> GridID; // 0x0000(0x0010)
};

// ScriptStruct /Script/VisibilityCache.GridVisibilityData (Size=0x50, Align=0x8)
struct FGridVisibilityData {
    TMap<uint16_t, uint16_t> Data; // 0x0000(0x0050)
};

// ScriptStruct /Script/VisibilityCache.GridXYBitMask (Size=0x10, Align=0x8)
struct FGridXYBitMask {
    TArray<uint8_t> GridXYBitMask; // 0x0000(0x0010)
};

// ScriptStruct /Script/VisibilityCache.GridXYResult (Size=0x10, Align=0x8)
struct FGridXYResult {
    TArray<uint64_t> GridXYResult; // 0x0000(0x0010)
};

// ScriptStruct /Script/VisibilityCache.GridZList (Size=0x10, Align=0x8)
struct FGridZList {
    TArray<int32_t> GridZList; // 0x0000(0x0010)
};

} // namespace SDK
