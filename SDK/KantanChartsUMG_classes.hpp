#pragma once
// Package: /Script/KantanChartsUMG
#include "BasicTypes.hpp"
#include "KantanChartsUMG_structs.hpp"

namespace SDK {

class UKantanCategoryStyleSet;
class UKantanPointStyle;
class UKantanSeriesStyleSet;
class UObject;
class UWidget;
struct FCartesianAxisConfig;
struct FCartesianAxisRange;
struct FCartesianRangeBound;
struct FCategoryStyleManualMapping;
struct FKantanBarChartStyle;
struct FKantanCartesianChartStyle;
struct FKantanCartesianPlotScale;
struct FLinearColor;
struct FMargin;
struct FSeriesStyleManualMapping;
struct FSlateBrush;
struct FVector2D;
enum class EKantanBarChartOrientation : uint8_t;
enum class EKantanBarLabelPosition : uint8_t;
enum class EKantanBarValueExtents : uint8_t;
enum class EKantanDataPointSize : uint8_t;

// Class /Script/KantanChartsUMG.KantanChart (Size=0x1A8, Align=0x8, Flags=0x00B000A1, StaticClass=0x136B9938)
class UKantanChart : public UWidget {
public:
    FMargin Margins; // 0x0158(0x0010)
    FText ChartTitle; // 0x0168(0x0018)
    FMargin TitlePadding; // 0x0180(0x0010)
    float UpdateTickRate; // 0x0190(0x0004)
    uint8_t Pad_00[0x14]; // 0x0194(0x0014)

    void SetChartTitle(const FText& InTitle); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E1D1BC
    void SetChartTitlePadding(const FMargin& InPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D1FC
    void SetMargins(const FMargin& InMargins); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D23C
    void SetUpdateTickRate(float InRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1D27C
};

// Class /Script/KantanChartsUMG.KantanCategoryChart (Size=0x1C8, Align=0x8, Flags=0x00B000A1, StaticClass=0x136B9888)
class UKantanCategoryChart : public UKantanChart {
public:
    bool bAutoPerCategoryStyles; // 0x01A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x01A9(0x0007)
    UKantanCategoryStyleSet* CategoryStyleSet; // 0x01B0(0x0008)
    TArray<FCategoryStyleManualMapping> ManualStyleMappings; // 0x01B8(0x0010)

    void AddCategoryStyleOverride(FName CategoryId, FLinearColor Color); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12E1D17C
};

// Class /Script/KantanChartsUMG.KantanBarChartBase (Size=0x358, Align=0x8, Flags=0x00B000A1, StaticClass=0x136B9728)
class UKantanBarChartBase : public UKantanCategoryChart {
public:
    FKantanBarChartStyle WidgetStyle; // 0x01C8(0x0130)
    EKantanBarChartOrientation Orientation; // 0x02F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x02F9(0x0003)
    float MaxBarValue; // 0x02FC(0x0004)
    EKantanBarLabelPosition LabelPosition; // 0x0300(0x0001)
    uint8_t Pad_01[0x3]; // 0x0301(0x0003)
    float BarToGapRatio; // 0x0304(0x0004)
    EKantanBarValueExtents ValueExtentsDisplay; // 0x0308(0x0001)
    uint8_t Pad_02[0x7]; // 0x0309(0x0007)
    FCartesianAxisConfig ValueAxisCfg; // 0x0310(0x0048)

    void SetBarToGapRatio(float InRatio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1CCFC
    void SetExtentsDisplay(EKantanBarValueExtents InExtents); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1CD3C
    void SetLabelPosition(EKantanBarLabelPosition InPosition); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1CD7C
    void SetMaxBarValue(float InMaxValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1CDBC
    void SetOrientation(EKantanBarChartOrientation InOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1CDFC
    void SetValueAxisConfig(const FCartesianAxisConfig& InCfg); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E1CE3C
};

// Class /Script/KantanChartsUMG.BarChart (Size=0x360, Align=0x8, Flags=0x00B000A0, StaticClass=0x12848630)
class UBarChart : public UKantanBarChartBase {
public:
    UObject* Datasource; // 0x0358(0x0008)

    bool SetDatasource(UObject* InDatasource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1CC3C
};

// Class /Script/KantanChartsUMG.KantanCartesianChartBase (Size=0x3C0, Align=0x8, Flags=0x00B000A1, StaticClass=0x8B1616C)
class UKantanCartesianChartBase : public UKantanChart {
public:
    FKantanCartesianChartStyle WidgetStyle; // 0x01A8(0x0130)
    FKantanCartesianPlotScale PlotScale; // 0x02D8(0x0024)
    TEnumAsByte<EKantanDataPointSize> DataPointSize; // 0x02FC(0x0001)
    uint8_t Pad_00[0x3]; // 0x02FD(0x0003)
    FCartesianAxisConfig XAxisCfg; // 0x0300(0x0048)
    FCartesianAxisConfig YAxisCfg; // 0x0348(0x0048)
    FMargin AxisTitlePadding; // 0x0390(0x0010)
    UKantanSeriesStyleSet* SeriesStyleSet; // 0x03A0(0x0008)
    TArray<FSeriesStyleManualMapping> ManualStyleMappings; // 0x03A8(0x0010)
    bool bAntialias; // 0x03B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03B9(0x0007)

    void AddSeriesStyleOverride(FName SeriesId, UKantanPointStyle* PointStyle, FLinearColor Color); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12E1CEBC
    void ConfigureSeries(FName Id, bool bDrawPoints, bool bDrawLines); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E1CEFC
    void EnableSeries(FName Id, bool bEnable); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E1CF3C
    void SetAxisTitlePadding(const FMargin& InPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1CF7C
    void SetDataPointSize(TEnumAsByte<EKantanDataPointSize> InSize); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E1CFBC
    void SetPlotScale(const FVector2D& InScale, const FVector2D& InFocalCoords); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E1CFFC
    void SetPlotScaleByRange(const FCartesianAxisRange& InRangeX, const FCartesianAxisRange& InRangeY); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D03C
    void SetSeriesStyle(FName Id, FName StyleId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1D07C
    void SetXAxisConfig(const FCartesianAxisConfig& InCfg); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E1D0BC
    void SetYAxisConfig(const FCartesianAxisConfig& InCfg); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E1D0FC
};

// Class /Script/KantanChartsUMG.KantanCartesianPlotBase (Size=0x3C0, Align=0x8, Flags=0x00B000A1, StaticClass=0x136B97D8)
class UKantanCartesianPlotBase : public UKantanCartesianChartBase {
public:
};

// Class /Script/KantanChartsUMG.CartesianPlot (Size=0x3C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12848704)
class UCartesianPlot : public UKantanCartesianPlotBase {
public:
    UObject* Datasource; // 0x03C0(0x0008)

    bool SetDatasource(UObject* InDatasource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1CCBC
};

// Class /Script/KantanChartsUMG.KantanChartLegend (Size=0x228, Align=0x8, Flags=0x00B000A0, StaticClass=0x128487D8)
class UKantanChartLegend : public UWidget {
public:
    FMargin Margins; // 0x0158(0x0010)
    FMargin SeriesPadding; // 0x0168(0x0010)
    FSlateBrush Background; // 0x0178(0x0090)
    int32_t FontSize; // 0x0208(0x0004)
    TWeakObjectPtr<UKantanCartesianChartBase> Chart; // 0x020C(0x0008)
    uint8_t Pad_00[0x14]; // 0x0214(0x0014)

    void SetBackground(const FSlateBrush& InBrush); // Flags=0x04420401, ParamsSize=0x90, Z_Construct=0x12E1D2BC
    void SetChart(UKantanCartesianChartBase* InChart); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1D2FC
    void SetFontSize(int32_t InFontSize); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1D33C
    void SetMargins(const FMargin& InMargins); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D37C
    void SetSeriesPadding(const FMargin& InPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D3BC
};

// Class /Script/KantanChartsUMG.KantanTimeSeriesPlotBase (Size=0x3E8, Align=0x8, Flags=0x00B000A1, StaticClass=0x136B99E8)
class UKantanTimeSeriesPlotBase : public UKantanCartesianChartBase {
public:
    FCartesianRangeBound LowerTimeBound; // 0x03C0(0x0008)
    FCartesianRangeBound UpperTimeBound; // 0x03C8(0x0008)
    FCartesianRangeBound LowerValueBound; // 0x03D0(0x0008)
    FCartesianRangeBound UpperValueBound; // 0x03D8(0x0008)
    bool bExtendValueRangeToZero; // 0x03E0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03E1(0x0007)

    void SetLowerTimeBound(FCartesianRangeBound InLowerBound); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1D3FC
    void SetLowerValueBound(FCartesianRangeBound InLowerBound); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1D43C
    void SetUpperTimeBound(FCartesianRangeBound InUpperBound); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1D47C
    void SetUpperValueBound(FCartesianRangeBound InUpperBound); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1D4BC
};

// Class /Script/KantanChartsUMG.SimpleBarChart (Size=0x370, Align=0x8, Flags=0x00B000A0, StaticClass=0x128488AC)
// Interfaces: KantanCategoryDatasourceInterface(+0x368)
class USimpleBarChart : public UKantanBarChartBase {
public:
    uint8_t Pad_00[0x18]; // 0x0358(0x0018)

    void BP_AddCategory(FText Name, FName& CatId); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E1D4FC
    void BP_AddCategoryWithId(FName Id, FText Name, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E1D53C
    void BP_RemoveAllCategories(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1D57C
    void BP_RemoveCategory(FName Id, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1D5BC
    void BP_UpdateCategoryValue(FName Id, float Value, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D5FC
};

// Class /Script/KantanChartsUMG.SimpleCartesianPlot (Size=0x3E0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12848980)
// Interfaces: KantanCartesianDatasourceInterface(+0x3D8)
class USimpleCartesianPlot : public UKantanCartesianPlotBase {
public:
    uint8_t Pad_00[0x20]; // 0x03C0(0x0020)

    void BP_AddDatapoint(FName SeriesId, const FVector2D& Point, bool& bSuccess); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E1D63C
    void BP_AddSeries(FName& SeriesId, FText Name, bool bEnabled, bool bShowPoints, bool bShowLines); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E1D67C
    void BP_AddSeriesWithId(bool& bSuccess, FName Id, FText Name, bool bEnabled, bool bShowPoints, bool bShowLines); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E1D6BC
    void BP_RemoveAllSeries(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1D6FC
    void BP_RemoveSeries(FName Id, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1D73C
};

// Class /Script/KantanChartsUMG.SimpleTimeSeriesPlot (Size=0x408, Align=0x8, Flags=0x00B000A0, StaticClass=0x12848A54)
// Interfaces: KantanCartesianDatasourceInterface(+0x400)
class USimpleTimeSeriesPlot : public UKantanTimeSeriesPlotBase {
public:
    uint8_t Pad_00[0x20]; // 0x03E8(0x0020)

    void BP_AddDatapoint(FName SeriesId, const FVector2D& Point, bool& bSuccess); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E1D77C
    void BP_AddDatapointNow(FName SeriesId, float Value, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1D7BC
    void BP_AddSeries(FName& SeriesId, FText Name, bool bEnabled, bool bShowPoints, bool bShowLines); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E1D7FC
    void BP_AddSeriesWithId(bool& bSuccess, FName Id, FText Name, bool bEnabled, bool bShowPoints, bool bShowLines); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E1D83C
    void BP_ClearAllData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1D87C
    void BP_ClearSeriesData(FName SeriesId, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1D8BC
    void BP_RemoveAllSeries(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1D8FC
    void BP_RemoveSeries(FName Id, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1D93C
};

// Class /Script/KantanChartsUMG.TimeSeriesPlot (Size=0x3F0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12848B28)
class UTimeSeriesPlot : public UKantanTimeSeriesPlotBase {
public:
    UObject* Datasource; // 0x03E8(0x0008)

    bool SetDatasource(UObject* InDatasource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1D9BC
};

} // namespace SDK
