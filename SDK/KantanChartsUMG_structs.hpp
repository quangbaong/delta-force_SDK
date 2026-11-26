#pragma once
// Package: /Script/KantanChartsUMG
#include "BasicTypes.hpp"

namespace SDK {

struct FKantanCategoryStyle;
struct FKantanSeriesStyle;

// ScriptStruct /Script/KantanChartsUMG.CategoryStyleManualMapping (Size=0x20, Align=0x4)
struct FCategoryStyleManualMapping {
    FName CategoryId; // 0x0000(0x0008)
    FKantanCategoryStyle Style; // 0x0008(0x0018)
};

// ScriptStruct /Script/KantanChartsUMG.SeriesStyleManualMapping (Size=0x28, Align=0x8)
struct FSeriesStyleManualMapping {
    FName SeriesId; // 0x0000(0x0008)
    FKantanSeriesStyle Style; // 0x0008(0x0020)
};

} // namespace SDK
