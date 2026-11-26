#pragma once
// Package: /Script/KantanChartsSlate
#include "BasicTypes.hpp"

namespace SDK {

class UKantanPointStyle;
struct FLinearColor;
struct FSlateBrush;
struct FSlateFontInfo;
struct FSlateWidgetStyle;
struct FVector2D;

// Enum /Script/KantanChartsSlate.ECartesianRangeBoundType (Form=2)
enum class ECartesianRangeBoundType : uint8_t {
    FixedValue = 0,
    FitToData = 1,
    FitToDataRounded = 2,
};

// Enum /Script/KantanChartsSlate.ECartesianScalingType (Form=2)
enum class ECartesianScalingType : uint8_t {
    FixedScale = 0,
    FixedRange = 1,
};

// Enum /Script/KantanChartsSlate.EChartAxisPosition (Form=2)
enum class EChartAxisPosition : uint8_t {
    LeftBottom = 0,
    RightTop = 1,
    Floating = 2,
};

// Enum /Script/KantanChartsSlate.EKantanBarChartOrientation (Form=2)
enum class EKantanBarChartOrientation : uint8_t {
    Vertical = 0,
    Horizontal = 1,
};

// Enum /Script/KantanChartsSlate.EKantanBarLabelPosition (Form=2)
enum class EKantanBarLabelPosition : uint8_t {
    NoLabels = 0,
    Standard = 1,
    Overlaid = 2,
};

// Enum /Script/KantanChartsSlate.EKantanBarValueExtents (Form=2)
enum class EKantanBarValueExtents : uint8_t {
    NoValueLines = 0,
    ZeroLineOnly = 1,
    ZeroAndMaxLines = 2,
};

// Enum /Script/KantanChartsSlate.EKantanDataPointSize (Form=1)
enum class EKantanDataPointSize : uint8_t {
    Small = 0,
    Medium = 1,
    Large = 2,
};

// ScriptStruct /Script/KantanChartsSlate.CartesianAxisInstanceConfig (Size=0x4, Align=0x1)
struct FCartesianAxisInstanceConfig {
    bool bEnabled; // 0x0000(0x0001)
    bool bShowTitle; // 0x0001(0x0001)
    bool bShowMarkers; // 0x0002(0x0001)
    bool bShowLabels; // 0x0003(0x0001)
};

// ScriptStruct /Script/KantanChartsSlate.CartesianAxisConfig (Size=0x48, Align=0x8)
struct FCartesianAxisConfig {
    FText Title; // 0x0000(0x0018)
    FText Unit; // 0x0018(0x0018)
    float MarkerSpacing; // 0x0030(0x0004)
    int32_t MaxValueDigits; // 0x0034(0x0004)
    FCartesianAxisInstanceConfig LeftBottomAxis; // 0x0038(0x0004)
    FCartesianAxisInstanceConfig RightTopAxis; // 0x003C(0x0004)
    FCartesianAxisInstanceConfig FloatingAxis; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.CartesianAxisRange (Size=0x8, Align=0x4)
struct FCartesianAxisRange {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.CartesianRangeBound (Size=0x8, Align=0x4)
struct FCartesianRangeBound {
    ECartesianRangeBoundType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FixedBoundValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.KantanChartStyle (Size=0x128, Align=0x8)
struct FKantanChartStyle : public FSlateWidgetStyle {
    FSlateBrush Background; // 0x0008(0x0090)
    FLinearColor ChartLineColor; // 0x0098(0x0010)
    float ChartLineThickness; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    FSlateFontInfo BaseFont; // 0x00B0(0x0058)
    int32_t TitleFontSize; // 0x0108(0x0004)
    int32_t AxisDescriptionFontSize; // 0x010C(0x0004)
    int32_t AxisValueFontSize; // 0x0110(0x0004)
    FLinearColor FontColor; // 0x0114(0x0010)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.KantanBarChartStyle (Size=0x130, Align=0x8)
struct FKantanBarChartStyle : public FKantanChartStyle {
    float BarOutlineOpacity; // 0x0128(0x0004)
    float BarOutlineThickness; // 0x012C(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.KantanCartesianChartStyle (Size=0x130, Align=0x8)
struct FKantanCartesianChartStyle : public FKantanChartStyle {
    float DataLineThickness; // 0x0128(0x0004)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
};

// ScriptStruct /Script/KantanChartsSlate.KantanCartesianPlotScale (Size=0x24, Align=0x4)
struct FKantanCartesianPlotScale {
    ECartesianScalingType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector2D Scale; // 0x0004(0x0008)
    FVector2D FocalCoordinates; // 0x000C(0x0008)
    FCartesianAxisRange RangeX; // 0x0014(0x0008)
    FCartesianAxisRange RangeY; // 0x001C(0x0008)
};

// ScriptStruct /Script/KantanChartsSlate.KantanCategoryStyle (Size=0x18, Align=0x4)
struct FKantanCategoryStyle {
    FName CategoryStyleId; // 0x0000(0x0008)
    FLinearColor Color; // 0x0008(0x0010)
};

// ScriptStruct /Script/KantanChartsSlate.KantanSeriesStyle (Size=0x20, Align=0x8)
struct FKantanSeriesStyle {
    FName StyleId; // 0x0000(0x0008)
    UKantanPointStyle* PointStyle; // 0x0008(0x0008)
    FLinearColor Color; // 0x0010(0x0010)
};

} // namespace SDK
