#pragma once
// Package: /Script/DWorldTools
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/DWorldTools.MapEconomyReportItem (Size=0x40, Align=0x8)
struct FMapEconomyReportItem {
    int32_t map_id; // 0x0000(0x0004)
    int32_t battle_level; // 0x0004(0x0004)
    int32_t loc_id; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString loc_xyz; // 0x0010(0x0010)
    FString item_name; // 0x0020(0x0010)
    uint64_t item_id; // 0x0030(0x0008)
    uint32_t item_num; // 0x0038(0x0004)
    uint32_t item_value; // 0x003C(0x0004)
};

// ScriptStruct /Script/DWorldTools.MapEconomyReportData (Size=0x30, Align=0x8)
struct FMapEconomyReportData {
    FString platform; // 0x0000(0x0010)
    FString version; // 0x0010(0x0010)
    TArray<FMapEconomyReportItem> resource; // 0x0020(0x0010)
};

} // namespace SDK
