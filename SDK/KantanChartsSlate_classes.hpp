#pragma once
// Package: /Script/KantanChartsSlate
#include "BasicTypes.hpp"
#include "KantanChartsSlate_structs.hpp"

namespace SDK {

class UDataAsset;
class USlateWidgetStyleContainerBase;
class UTexture2D;
struct FIntPoint;
struct FKantanBarChartStyle;
struct FKantanCartesianChartStyle;
struct FKantanCategoryStyle;
struct FKantanSeriesStyle;

// Class /Script/KantanChartsSlate.KantanBarChartWidgetStyle (Size=0x160, Align=0x8, Flags=0x000800A0, StaticClass=0x12BB5BF4)
class UKantanBarChartWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FKantanBarChartStyle ChartStyle; // 0x0030(0x0130)
};

// Class /Script/KantanChartsSlate.KantanCartesianChartWidgetStyle (Size=0x160, Align=0x8, Flags=0x000800A0, StaticClass=0x12BB5CA4)
class UKantanCartesianChartWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FKantanCartesianChartStyle ChartStyle; // 0x0030(0x0130)
};

// Class /Script/KantanChartsSlate.KantanCategoryStyleSet (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x11E06F30)
class UKantanCategoryStyleSet : public UDataAsset {
public:
    TArray<FKantanCategoryStyle> Styles; // 0x0030(0x0010)
};

// Class /Script/KantanChartsSlate.KantanPointStyle (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3C3A8)
class UKantanPointStyle : public UDataAsset {
public:
    UTexture2D* DataPointTexture; // 0x0030(0x0008)
    FIntPoint PointSizeTextureOffsets[3]; // 0x0038(0x0018)
};

// Class /Script/KantanChartsSlate.KantanSeriesStyleSet (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x11E04E78)
class UKantanSeriesStyleSet : public UDataAsset {
public:
    TArray<FKantanSeriesStyle> Styles; // 0x0030(0x0010)
};

} // namespace SDK
