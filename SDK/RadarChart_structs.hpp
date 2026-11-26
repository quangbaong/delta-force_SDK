#pragma once
// Package: /Script/RadarChart
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
class UTexture;
struct FButtonStyle;
struct FIntPoint;
struct FLinearColor;
struct FMargin;
struct FSlateBrush;
struct FSlateFontInfo;
struct FVector2D;
enum class EButtonClickMethod : uint8_t;
enum class EButtonPressMethod : uint8_t;
enum class EButtonTouchMethod : uint8_t;
enum class EHorizontalAlignment : uint8_t;
enum class EOrientation : uint8_t;

// Enum /Script/RadarChart.ERadarChartBlendMode (Form=2)
enum class ERadarChartBlendMode : uint8_t {
    Opaque = 0,
    Translucent = 1,
    Additive = 2,
};

// Enum /Script/RadarChart.ERadarChartColorOverride (Form=2)
enum class ERadarChartColorOverride : uint8_t {
    None = 0,
    Multiply = 1,
    Override = 2,
    OverrideAlphaOnly = 3,
    OverrideHue = 4,
    OverrideHueAndAlpha = 5,
    Desaturate = 6,
    DesaturateAndAlpha = 7,
};

// Enum /Script/RadarChart.ERadarChartEventSource (Form=2)
enum class ERadarChartEventSource : uint8_t {
    BaseLabel = 0,
    BasePin = 1,
    ValueLabel = 2,
    ValuePin = 3,
};

// Enum /Script/RadarChart.ERadarChartValueDisplay (Form=2)
enum class ERadarChartValueDisplay : uint8_t {
    Disabled = 0,
    Normal = 1,
    Snap = 2,
};

// ScriptStruct /Script/RadarChart.RadarChartButtonInteraction (Size=0x4, Align=0x1)
struct FRadarChartButtonInteraction {
    uint8_t bHoverable : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bPressable : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bClickable : 1; // 0x0000 (bit 2, mask 0x04)
    TEnumAsByte<EButtonClickMethod> ClickMethod; // 0x0001(0x0001)
    TEnumAsByte<EButtonTouchMethod> TouchMethod; // 0x0002(0x0001)
    TEnumAsByte<EButtonPressMethod> PressMethod; // 0x0003(0x0001)
};

// ScriptStruct /Script/RadarChart.RadarChartColorOverride (Size=0x14, Align=0x4)
struct FRadarChartColorOverride {
    ERadarChartColorOverride Method; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FLinearColor Color; // 0x0004(0x0010)
};

// ScriptStruct /Script/RadarChart.RadarChartButtonStyle (Size=0x2C0, Align=0x8)
struct FRadarChartButtonStyle : public FButtonStyle {
    FRadarChartColorOverride Color; // 0x0298(0x0014)
    float Distance; // 0x02AC(0x0004)
    float Angle; // 0x02B0(0x0004)
    uint8_t bAlign : 1; // 0x02B4 (bit 0, mask 0x01)
    FRadarChartButtonInteraction Interaction; // 0x02B5(0x0004)
    uint8_t Pad_00[0x3]; // 0x02B9(0x0003)
    int32_t ZOrderOffset; // 0x02BC(0x0004)
};

// ScriptStruct /Script/RadarChart.RadarChartAppearance (Size=0x3C0, Align=0x8)
struct FRadarChartAppearance {
    uint8_t Pad_00[0xB8]; // 0x0000(0x00B8)
    uint8_t bShowShape : 1; // 0x00B8 (bit 0, mask 0x01)
    uint8_t bConcentricUVs : 1; // 0x00B8 (bit 1, mask 0x02)
    uint8_t bShowOutline : 1; // 0x00B8 (bit 2, mask 0x04)
    uint8_t bShowPins : 1; // 0x00B8 (bit 3, mask 0x08)
    uint8_t bMultiplyTextureAlpha : 1; // 0x00B8 (bit 4, mask 0x10)
    ERadarChartBlendMode BlendMode; // 0x00B9(0x0001)
    uint8_t Pad_01[0x2]; // 0x00BA(0x0002)
    FRadarChartColorOverride ShapeColor; // 0x00BC(0x0014)
    UTexture* ShapeTexture; // 0x00D0(0x0008)
    FVector2D TextureScale; // 0x00D8(0x0008)
    float Angle; // 0x00E0(0x0004)
    FVector2D Panner; // 0x00E4(0x0008)
    FLinearColor OutlineColor; // 0x00EC(0x0010)
    float OutlineThickness; // 0x00FC(0x0004)
    FRadarChartButtonStyle Pin; // 0x0100(0x02C0)
};

// ScriptStruct /Script/RadarChart.RadarChartEvent (Size=0xC, Align=0x4)
struct FRadarChartEvent {
    ERadarChartEventSource Source; // 0x0000(0x0001)
    uint8_t ValueLayerIndex; // 0x0001(0x0001)
    uint8_t ValueIndex; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    FVector2D ScreenSpacePosition; // 0x0004(0x0008)
};

// ScriptStruct /Script/RadarChart.RadarChartSegmentLayout (Size=0x18, Align=0x4)
struct FRadarChartSegmentLayout {
    FIntPoint IconColumnRow; // 0x0000(0x0008)
    FIntPoint NameLabelColumnRow; // 0x0008(0x0008)
    FIntPoint ValueLabelColumnRow; // 0x0010(0x0008)
};

// ScriptStruct /Script/RadarChart.RadarChartSegment (Size=0xE8, Align=0x8)
struct FRadarChartSegment {
    FLinearColor SegmentColor; // 0x0000(0x0010)
    UObject* Icon; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FVector2D Offset; // 0x0030(0x0008)
    uint8_t bUseCustomLayout : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    FRadarChartSegmentLayout CustomLayout; // 0x003C(0x0018)
    uint8_t Pad_01[0x94]; // 0x0054(0x0094)
};

// ScriptStruct /Script/RadarChart.RadarChartStyle (Size=0x930, Align=0x8)
struct FRadarChartStyle {
    float NormalizationScale; // 0x0000(0x0004)
    uint8_t bShowIcons : 1; // 0x0004 (bit 0, mask 0x01)
    uint8_t bShowNameLabel : 1; // 0x0004 (bit 1, mask 0x02)
    uint8_t bShowCuts : 1; // 0x0004 (bit 2, mask 0x04)
    uint8_t bPositionUnitsBetweenCuts : 1; // 0x0004 (bit 3, mask 0x08)
    uint8_t bHideZeroUnit : 1; // 0x0004 (bit 4, mask 0x10)
    uint8_t bHideLastUnit : 1; // 0x0004 (bit 5, mask 0x20)
    uint8_t bAlwaysUprightIcon : 1; // 0x0004 (bit 6, mask 0x40)
    uint8_t bAlwaysUprightName : 1; // 0x0004 (bit 7, mask 0x80)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float ChartRadius; // 0x0008(0x0004)
    float StartAngle; // 0x000C(0x0004)
    FRadarChartAppearance Appearance; // 0x0010(0x03C0)
    TArray<FRadarChartSegment> Segments; // 0x03D0(0x0010)
    FLinearColor CutsColor; // 0x03E0(0x0010)
    float CutsThickness; // 0x03F0(0x0004)
    int32_t CutsZOrderOffset; // 0x03F4(0x0004)
    uint8_t DividersCount; // 0x03F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x03F9(0x0003)
    FLinearColor DividersColor; // 0x03FC(0x0010)
    float DividersThickness; // 0x040C(0x0004)
    int32_t DividerZOrderOffset; // 0x0410(0x0004)
    uint8_t Units; // 0x0414(0x0001)
    uint8_t ShowEveryNUnit; // 0x0415(0x0001)
    uint8_t UnitsSourceSegment; // 0x0416(0x0001)
    uint8_t Pad_02[0x1]; // 0x0417(0x0001)
    FSlateFontInfo UnitsFont; // 0x0418(0x0058)
    FLinearColor UnitsColor; // 0x0470(0x0010)
    uint8_t UnitsDecimalPlaces; // 0x0480(0x0001)
    TEnumAsByte<EHorizontalAlignment> UnitsAlignment; // 0x0481(0x0001)
    uint8_t Pad_03[0x2]; // 0x0482(0x0002)
    FVector2D UnitsOffset; // 0x0484(0x0008)
    int32_t UnitsZOrderOffset; // 0x048C(0x0004)
    FRadarChartButtonStyle LabelButton; // 0x0490(0x02C0)
    FRadarChartColorOverride IconColor; // 0x0750(0x0014)
    FVector2D IconSize; // 0x0764(0x0008)
    FRadarChartColorOverride NameColor; // 0x076C(0x0014)
    FSlateFontInfo NameFont; // 0x0780(0x0058)
    FSlateFontInfo ValuesFont; // 0x07D8(0x0058)
    FSlateBrush ValueSeparator; // 0x0830(0x0090)
    TEnumAsByte<EOrientation> ValueLabelOrientation; // 0x08C0(0x0001)
    uint8_t Pad_04[0x3]; // 0x08C1(0x0003)
    FRadarChartSegmentLayout DefaultLayout; // 0x08C4(0x0018)
    FMargin IconPadding; // 0x08DC(0x0010)
    FMargin NamePadding; // 0x08EC(0x0010)
    FMargin ValueLabelContainerPadding; // 0x08FC(0x0010)
    FMargin SeparatorPadding; // 0x090C(0x0010)
    float AutoFlipAligned; // 0x091C(0x0004)
    float MinNameWidth; // 0x0920(0x0004)
    float MinValuesWidth; // 0x0924(0x0004)
    uint8_t ValueLabelDecimalPlaces; // 0x0928(0x0001)
    uint8_t bUseSimpleTextMode : 1; // 0x0929 (bit 0, mask 0x01)
    uint8_t bNestedLabelHoverFix : 1; // 0x0929 (bit 1, mask 0x02)
    uint8_t Pad_05[0x6]; // 0x092A(0x0006)
};

// ScriptStruct /Script/RadarChart.RadarChartValueText (Size=0x2E8, Align=0x8)
struct FRadarChartValueText {
    ERadarChartValueDisplay DisplayMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FRadarChartColorOverride Color; // 0x0004(0x0014)
    FVector2D Offset; // 0x0018(0x0008)
    FRadarChartButtonStyle Button; // 0x0020(0x02C0)
    uint8_t bAlwaysUprightValue : 1; // 0x02E0 (bit 0, mask 0x01)
    uint8_t bFlipTextWhenAligned : 1; // 0x02E0 (bit 1, mask 0x02)
    uint8_t Pad_01[0x7]; // 0x02E1(0x0007)
};

// ScriptStruct /Script/RadarChart.RadarChartValueLayer (Size=0x738, Align=0x8)
struct FRadarChartValueLayer {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
    TArray<float> RawValues; // 0x0068(0x0010)
    TArray<float> NormalizedValues; // 0x0078(0x0010)
    FRadarChartAppearance Appearance; // 0x0088(0x03C0)
    FRadarChartValueText TextSettings; // 0x0448(0x02E8)
    uint8_t bEnablePinSliding : 1; // 0x0730 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0731(0x0003)
    float PinSlidingSteps; // 0x0734(0x0004)
};

} // namespace SDK
