#pragma once
// Package: /Script/GPUserInterface
#include "BasicTypes.hpp"

namespace SDK {

class UDataTable;
class UPaperSprite;
class UWidget;
struct FAnchorData;
struct FDescRowBase;
struct FLinearColor;
struct FMargin;
struct FScrollBarStyle;
struct FSlateBrush;
struct FSlateWidgetStyle;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTextBlockStyle;
struct FVector2D;
enum class EGPInputType : uint8_t;
enum class EGPScreenAdaptType : uint8_t;
enum class ELuaUILayer : uint8_t;
enum class ESlateVisibility : uint8_t;

// Enum /Script/GPUserInterface.EBackgroundStretchType (Form=2)
enum class EBackgroundStretchType : uint8_t {
    None = 0,
    ScaleToFill = 1,
    ScaleToFit = 2,
};

// Enum /Script/GPUserInterface.EButtonHoverAnimType (Form=2)
enum class EButtonHoverAnimType : uint8_t {
    Parallel = 0,
    Sequential = 1,
};

// Enum /Script/GPUserInterface.EButtonState (Form=2)
enum class EButtonState : uint8_t {
    Activated = 0,
    FocusReceived = 1,
    Hovered = 2,
    Pressed = 3,
    Deactivated = 4,
    DeFocusReceived = 5,
    DeHovered = 6,
    DePressed = 7,
    Disabled = 8,
};

// Enum /Script/GPUserInterface.ECarouselV2Curve (Form=1)
enum class ECarouselV2Curve : uint8_t {
    Const = 0,
    Linear = 1,
    Quad = 2,
    EaseInOutQuad = 3,
    Cubic = 4,
};

// Enum /Script/GPUserInterface.ECarouselV2ScrollDirection (Form=1)
enum class ECarouselV2ScrollDirection : uint8_t {
    Carousel_Left = 0,
    Carousel_Right = 1,
};

// Enum /Script/GPUserInterface.ECheckButtonHoverAnimType (Form=2)
enum class ECheckButtonHoverAnimType : uint8_t {
    Parallel = 0,
    Sequential = 1,
};

// Enum /Script/GPUserInterface.ECheckButtonState (Form=2)
enum class ECheckButtonState : uint8_t {
    Checked = 0,
    CheckedFocusReceived = 1,
    CheckedHovered = 2,
    CheckedPressed = 3,
    Unchecked = 4,
    UncheckedFocusReceived = 5,
    UncheckedHovered = 6,
    UncheckedPressed = 7,
    Disabled = 8,
};

// Enum /Script/GPUserInterface.EDFButtonPresetStyleType (Form=2)
enum class EDFButtonPresetStyleType : uint8_t {
    Custom = 0,
    ThemeV1 = 1,
    ThemeV2 = 2,
    ThemeV3 = 3,
    ThemeV4 = 4,
    DynamicTheme = 5,
};

// Enum /Script/GPUserInterface.EDFChartAxisBoundsAvoidanceFlags (Form=2)
enum class EDFChartAxisBoundsAvoidanceFlags : uint8_t {
    None = 0,
    Min = 1,
    Max = 2,
    All = 3,
};

// Enum /Script/GPUserInterface.EDFChartAxisOrientation (Form=2)
enum class EDFChartAxisOrientation : uint8_t {
    Horizontal = 0,
    Vertical = 1,
};

// Enum /Script/GPUserInterface.EDFChartDirtyFlags (Form=2)
enum class EDFChartDirtyFlags : uint8_t {
    None = 0,
    Layout = 1,
    Data = 2,
    All = 3,
};

// Enum /Script/GPUserInterface.EDFChartGridBoundsAvoidanceFlags (Form=2)
enum class EDFChartGridBoundsAvoidanceFlags : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
    Bottom = 4,
    Top = 8,
    All = 15,
};

// Enum /Script/GPUserInterface.EDFCheckButtonPresetStyleType (Form=2)
enum class EDFCheckButtonPresetStyleType : uint8_t {
    Custom = 0,
    ThemeV1 = 1,
    ThemeV2 = 2,
    ThemeV3 = 3,
    ThemeV4 = 4,
    DynamicTheme = 5,
};

// Enum /Script/GPUserInterface.EDFCommonPopWindowStyleType (Form=2)
enum class EDFCommonPopWindowStyleType : uint8_t {
    Custom = 0,
    ThemeV1 = 1,
    ThemeV2 = 2,
    DynamicTheme = 3,
};

// Enum /Script/GPUserInterface.EDFDefaultScrollBarType (Form=2)
enum class EDFDefaultScrollBarType : uint8_t {
    None = 0,
    Shared = 1,
    Shared2 = 2,
    Shared3 = 3,
    Shared4 = 4,
};

// Enum /Script/GPUserInterface.EDFDefaultScrollBoxType (Form=2)
enum class EDFDefaultScrollBoxType : uint8_t {
    None = 0,
    Shared = 1,
};

// Enum /Script/GPUserInterface.EDFMarkerAdaptDirectionType (Form=2)
enum class EDFMarkerAdaptDirectionType : uint8_t {
    None = 0,
    Horizontal_TowardMin = 1,
    Horizontal_TowardMax = 2,
    Vertical_TowardMin = 3,
    Vertical_TowardMax = 4,
};

// Enum /Script/GPUserInterface.EDFTextPlatformType (Form=2)
enum class EDFTextPlatformType : uint8_t {
    ETP_None = 0,
    ETP_Mobile = 1,
    ETP_PC = 2,
    ETP_XBox = 3,
    ETP_PS = 4,
    ETP_Switch = 5,
};

// Enum /Script/GPUserInterface.EDFWidgetStyleType (Form=2)
enum class EDFWidgetStyleType : uint8_t {
    None = 0,
    CommonButton = 1,
    CommonCheckButton = 2,
    CommonPopWindow = 3,
};

// Enum /Script/GPUserInterface.EDropDownSelection (Form=2)
enum class EDropDownSelection : uint8_t {
    Single = 0,
    Multiple = 1,
};

// Enum /Script/GPUserInterface.EFilterStateType (Form=2)
enum class EFilterStateType : uint8_t {
    NoOrder = 0,
    InOrder = 1,
    DeOrder = 2,
};

// Enum /Script/GPUserInterface.EFlowAnimType (Form=2)
enum class EFlowAnimType : uint8_t {
    Normal = 0,
    Weak = 1,
    Custom = 2,
};

// Enum /Script/GPUserInterface.EScrollDirectionMode (Form=2)
enum class EScrollDirectionMode : uint8_t {
    Normal = 0,
    Horizontal = 1,
    Vertical = 2,
};

// Enum /Script/GPUserInterface.ESizeMode (Form=2)
enum class ESizeMode : uint8_t {
    TabSize = 0,
    OptionSize = 1,
};

// Enum /Script/GPUserInterface.ESizeSetting (Form=2)
enum class ESizeSetting : uint8_t {
    TabWidth = 0,
    TabHeight = 1,
    OptionWidth = 2,
    OptionHeight = 3,
    Other = 4,
};

// Enum /Script/GPUserInterface.ESliderCyclePosition (Form=2)
enum class ESliderCyclePosition : uint8_t {
    ZeroPercent = 0,
    FiftyPercent = 1,
    HundredPercent = 2,
    Num = 3,
    Invalid = 4,
};

// Enum /Script/GPUserInterface.ETabLevel (Form=2)
enum class ETabLevel : uint8_t {
    PrimaryTab = 0,
    SecondaryTab = 1,
};

// Enum /Script/GPUserInterface.ETabType (Form=2)
enum class ETabType : uint8_t {
    HorizontalTab = 0,
    VerticalTab = 1,
    Other = 2,
};

// Enum /Script/GPUserInterface.ETextChecked (Form=2)
enum class ETextChecked : uint8_t {
    Unchecked = 0,
    Checked = 1,
};

// Enum /Script/GPUserInterface.ETipsAnchorSpace (Form=2)
enum class ETipsAnchorSpace : uint8_t {
    Relative = 0,
    SurroundingParent = 1,
    SurroundingByPath = 2,
};

// Enum /Script/GPUserInterface.ETipsAttachMode (Form=2)
enum class ETipsAttachMode : uint8_t {
    Static = 0,
    Mouse = 1,
};

// Enum /Script/GPUserInterface.ETipsConstrainAxis (Form=2)
enum class ETipsConstrainAxis : uint8_t {
    ConstrainX = 0,
    ConstrainY = 1,
    Both = 2,
};

// Enum /Script/GPUserInterface.ETipsConstrainMode (Form=2)
enum class ETipsConstrainMode : uint8_t {
    Free = 0,
    ConstrainInViewport = 1,
    ConstrainInTipsRoot = 2,
    ConstrainInWidgetByPath = 3,
    ConstrainInGivenWidget = 4,
};

// Enum /Script/GPUserInterface.ETipsDirection (Form=2)
enum class ETipsDirection : uint8_t {
    Left = 0,
    Top = 1,
    Right = 2,
    Bottom = 3,
};

// Enum /Script/GPUserInterface.ETipsTriggerEventMode (Form=2)
enum class ETipsTriggerEventMode : uint8_t {
    BindNearestParent = 0,
    BindWidgetByPath = 1,
    Custom = 3,
};

// Enum /Script/GPUserInterface.ETipsTriggerReason (Form=2)
enum class ETipsTriggerReason : uint8_t {
    Hover = 0,
    Click = 1,
    ClickBlankSpace = 2,
    Manually = 3,
    OnClose = 4,
    ParentHidden = 5,
};

// Enum /Script/GPUserInterface.EWorkingState (Form=2)
enum class EWorkingState : uint8_t {
    Terminal = 0,
    Initing = 1,
    Idle = 2,
    Working = 3,
};

// ScriptStruct /Script/GPUserInterface.AdaptiveCurveSamplingResult (Size=0x20, Align=0x8)
struct FAdaptiveCurveSamplingResult {
    TArray<FVector2D> SamplePoints; // 0x0000(0x0010)
    TArray<float> SamplePositions; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPUserInterface.DFBrushButtonStateStyle (Size=0x518, Align=0x8)
struct FDFBrushButtonStateStyle : public FSlateWidgetStyle {
    FSlateBrush Activated; // 0x0008(0x0090)
    FSlateBrush Hovered; // 0x0098(0x0090)
    FSlateBrush FocusReceived; // 0x0128(0x0090)
    FSlateBrush Pressed; // 0x01B8(0x0090)
    FSlateBrush Deactivated; // 0x0248(0x0090)
    FSlateBrush DeHovered; // 0x02D8(0x0090)
    FSlateBrush DeFocusReceived; // 0x0368(0x0090)
    FSlateBrush DePressed; // 0x03F8(0x0090)
    FSlateBrush Disabled; // 0x0488(0x0090)
};

// ScriptStruct /Script/GPUserInterface.DFBrushCheckStateStyle (Size=0x518, Align=0x8)
struct FDFBrushCheckStateStyle : public FSlateWidgetStyle {
    FSlateBrush Checked; // 0x0008(0x0090)
    FSlateBrush CheckedFocusReceived; // 0x0098(0x0090)
    FSlateBrush CheckedHovered; // 0x0128(0x0090)
    FSlateBrush CheckedPressed; // 0x01B8(0x0090)
    FSlateBrush Unchecked; // 0x0248(0x0090)
    FSlateBrush UncheckedFocusReceived; // 0x02D8(0x0090)
    FSlateBrush UncheckedHovered; // 0x0368(0x0090)
    FSlateBrush UncheckedPressed; // 0x03F8(0x0090)
    FSlateBrush Disabled; // 0x0488(0x0090)
};

// ScriptStruct /Script/GPUserInterface.DFButtonStateStyle (Size=0x690, Align=0x8)
struct FDFButtonStateStyle : public FSlateWidgetStyle {
    uint8_t Pad_00[0x298]; // 0x0008(0x0298)
    FSlateBrush Activated; // 0x02A0(0x0090)
    FSlateBrush Hovered; // 0x0330(0x0090)
    FSlateBrush Pressed; // 0x03C0(0x0090)
    FSlateBrush Deactivated; // 0x0450(0x0090)
    FSlateBrush DeHovered; // 0x04E0(0x0090)
    FSlateBrush DePressed; // 0x0570(0x0090)
    FSlateBrush Disabled; // 0x0600(0x0090)
};

// ScriptStruct /Script/GPUserInterface.DFChartMarkerEntry (Size=0x18, Align=0x4)
struct FDFChartMarkerEntry {
    TWeakObjectPtr<UWidget> Widget; // 0x0000(0x0008)
    FVector2D AxisPos; // 0x0008(0x0008)
    FVector2D Alignment; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPUserInterface.DFRichTextStyle (Size=0x2D8, Align=0x8)
struct FDFRichTextStyle : public FSlateWidgetStyle {
    FText ShowText; // 0x0008(0x0018)
    float RichTextScale; // 0x0020(0x0004)
    bool bCustomizeStyle; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FName TableRowID; // 0x0028(0x0008)
    FName FontStyleID; // 0x0030(0x0008)
    FVector2D TextRenderTranslation; // 0x0038(0x0008)
    bool bOverrideDefaultStyle; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    FTextBlockStyle TextRawStyle; // 0x0048(0x0290)
};

// ScriptStruct /Script/GPUserInterface.DFRichTextBlockButtonStateStyle (Size=0x19A0, Align=0x8)
struct FDFRichTextBlockButtonStateStyle : public FSlateWidgetStyle {
    FDFRichTextStyle Activated; // 0x0008(0x02D8)
    FDFRichTextStyle FocusReceived; // 0x02E0(0x02D8)
    FDFRichTextStyle Pressed; // 0x05B8(0x02D8)
    FDFRichTextStyle Hovered; // 0x0890(0x02D8)
    FDFRichTextStyle Deactivated; // 0x0B68(0x02D8)
    FDFRichTextStyle DeFocusReceived; // 0x0E40(0x02D8)
    FDFRichTextStyle DePressed; // 0x1118(0x02D8)
    FDFRichTextStyle DeHovered; // 0x13F0(0x02D8)
    FDFRichTextStyle Disabled; // 0x16C8(0x02D8)
};

// ScriptStruct /Script/GPUserInterface.DFCommonButtonStyle (Size=0x23F0, Align=0x8)
struct FDFCommonButtonStyle : public FSlateWidgetStyle {
    FDFBrushButtonStateStyle BackGroundStateStyle; // 0x0008(0x0518)
    FDFBrushButtonStateStyle ImageIconStateStyle; // 0x0520(0x0518)
    FDFRichTextBlockButtonStateStyle MainTitleStateStyle; // 0x0A38(0x19A0)
    FName PressedSoundName; // 0x23D8(0x0008)
    FName HoveredSoundName; // 0x23E0(0x0008)
    bool IsIconRevert; // 0x23E8(0x0001)
    bool IsDefaultStyle; // 0x23E9(0x0001)
    uint8_t Pad_00[0x6]; // 0x23EA(0x0006)
};

// ScriptStruct /Script/GPUserInterface.DFRichTextBlockCheckStateStyle (Size=0x19A0, Align=0x8)
struct FDFRichTextBlockCheckStateStyle : public FSlateWidgetStyle {
    FDFRichTextStyle Checked; // 0x0008(0x02D8)
    FDFRichTextStyle CheckedFocusReceived; // 0x02E0(0x02D8)
    FDFRichTextStyle CheckedPressed; // 0x05B8(0x02D8)
    FDFRichTextStyle CheckedHovered; // 0x0890(0x02D8)
    FDFRichTextStyle Unchecked; // 0x0B68(0x02D8)
    FDFRichTextStyle UncheckedFocusReceived; // 0x0E40(0x02D8)
    FDFRichTextStyle UncheckedPressed; // 0x1118(0x02D8)
    FDFRichTextStyle UncheckedHovered; // 0x13F0(0x02D8)
    FDFRichTextStyle Disabled; // 0x16C8(0x02D8)
};

// ScriptStruct /Script/GPUserInterface.DFCommonCheckButtonStyle (Size=0x23F8, Align=0x8)
struct FDFCommonCheckButtonStyle : public FSlateWidgetStyle {
    FDFBrushCheckStateStyle BackGroundStateStyle; // 0x0008(0x0518)
    FDFBrushCheckStateStyle ImageIconStateStyle; // 0x0520(0x0518)
    FDFRichTextBlockCheckStateStyle MainTitleStateStyle; // 0x0A38(0x19A0)
    FName CheckedSoundName; // 0x23D8(0x0008)
    FName UncheckedSoundName; // 0x23E0(0x0008)
    FName HoveredSoundName; // 0x23E8(0x0008)
    bool IsIconRevert; // 0x23F0(0x0001)
    bool IsDefaultStyle; // 0x23F1(0x0001)
    uint8_t Pad_00[0x6]; // 0x23F2(0x0006)
};

// ScriptStruct /Script/GPUserInterface.DFComputeTextStyle (Size=0x2D8, Align=0x8)
struct FDFComputeTextStyle : public FSlateWidgetStyle {
    FText ShowText; // 0x0008(0x0018)
    float ComputeTextScale; // 0x0020(0x0004)
    bool bCustomizeStyle; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FName TableRowID; // 0x0028(0x0008)
    FName FontStyleID; // 0x0030(0x0008)
    FVector2D TextRenderTranslation; // 0x0038(0x0008)
    bool bApplyCustomStyle; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    FTextBlockStyle TextRawStyle; // 0x0048(0x0290)
};

// ScriptStruct /Script/GPUserInterface.DFCommonPopWindowStyle (Size=0x5C0, Align=0x8)
struct FDFCommonPopWindowStyle : public FSlateWidgetStyle {
    FSlateBrush BackgroundImage; // 0x0008(0x0090)
    FSlateBrush BackgroundContentImage; // 0x0098(0x0090)
    FSlateBrush CenterImage; // 0x0128(0x0090)
    FSlateBrush BottomImage; // 0x01B8(0x0090)
    FSlateBrush CloseImage; // 0x0248(0x0090)
    FDFComputeTextStyle TitleTextStyle; // 0x02D8(0x02D8)
    FName ThemePopColorKey; // 0x05B0(0x0008)
    bool IsDefaultStyle; // 0x05B8(0x0001)
    uint8_t Pad_00[0x7]; // 0x05B9(0x0007)
};

// ScriptStruct /Script/GPUserInterface.DFCommonTabContent (Size=0x40, Align=0x8)
struct FDFCommonTabContent {
    FText TextContent; // 0x0000(0x0018)
    UPaperSprite* ImageContent; // 0x0018(0x0008)
    FSoftObjectPath ImageContentSoftPath; // 0x0020(0x0018)
    bool bShowMainTitleText; // 0x0038(0x0001)
    bool bShowIcon; // 0x0039(0x0001)
    bool bLockState; // 0x003A(0x0001)
    ESlateVisibility NamedSlotVisibility; // 0x003B(0x0001)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPUserInterface.DFCommonTabGroupContent (Size=0x50, Align=0x8)
struct FDFCommonTabGroupContent {
    FDFCommonTabContent MainTabContent; // 0x0000(0x0040)
    TArray<FDFCommonTabContent> SubTabContents; // 0x0040(0x0010)
};

// ScriptStruct /Script/GPUserInterface.DFMarkerAdaptChildConfig (Size=0x1C, Align=0x4)
struct FDFMarkerAdaptChildConfig {
    FName ChildName; // 0x0000(0x0008)
    int32_t GroupId; // 0x0008(0x0004)
    int32_t OrderInGroup; // 0x000C(0x0004)
    EDFMarkerAdaptDirectionType Direction; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float OccupySize; // 0x0014(0x0004)
    float Spacing; // 0x0018(0x0004)
};

// ScriptStruct /Script/GPUserInterface.DFRichTextConfigStyle (Size=0x2A8, Align=0x8)
struct FDFRichTextConfigStyle : public FSlateWidgetStyle {
    UDataTable* TextStyleSet; // 0x0008(0x0008)
    bool bOverrideDefaultStyle; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FTextBlockStyle TextRawStyle; // 0x0018(0x0290)
};

// ScriptStruct /Script/GPUserInterface.DFScrollBarStyle (Size=0x6E8, Align=0x8)
struct FDFScrollBarStyle : public FSlateWidgetStyle {
    FScrollBarStyle RawStyle; // 0x0008(0x0518)
    FVector2D ScrollbarThickness; // 0x0520(0x0008)
    FMargin ScrollbarPadding; // 0x0528(0x0010)
    FSlateBrush NormalBackgroundImage; // 0x0538(0x0090)
    FSlateBrush HoveredBackgroundImage; // 0x05C8(0x0090)
    FSlateBrush DraggedBackgroundImage; // 0x0658(0x0090)
};

// ScriptStruct /Script/GPUserInterface.DFTextStyle (Size=0x2B0, Align=0x8)
struct FDFTextStyle : public FSlateWidgetStyle {
    FText ShowText; // 0x0008(0x0018)
    FTextBlockStyle TextRawStyle; // 0x0020(0x0290)
};

// ScriptStruct /Script/GPUserInterface.DFTextBlockButtonStateStyle (Size=0x12D8, Align=0x8)
struct FDFTextBlockButtonStateStyle : public FSlateWidgetStyle {
    FDFTextStyle Activated; // 0x0008(0x02B0)
    FDFTextStyle Pressed; // 0x02B8(0x02B0)
    FDFTextStyle Hovered; // 0x0568(0x02B0)
    FDFTextStyle Deactivated; // 0x0818(0x02B0)
    FDFTextStyle DePressed; // 0x0AC8(0x02B0)
    FDFTextStyle DeHovered; // 0x0D78(0x02B0)
    FDFTextStyle Disabled; // 0x1028(0x02B0)
};

// ScriptStruct /Script/GPUserInterface.DFTextBlockCheckStateStyle (Size=0x12D8, Align=0x8)
struct FDFTextBlockCheckStateStyle : public FSlateWidgetStyle {
    FDFTextStyle Checked; // 0x0008(0x02B0)
    FDFTextStyle CheckedPressed; // 0x02B8(0x02B0)
    FDFTextStyle CheckedHovered; // 0x0568(0x02B0)
    FDFTextStyle Unchecked; // 0x0818(0x02B0)
    FDFTextStyle UncheckedPressed; // 0x0AC8(0x02B0)
    FDFTextStyle UncheckedHovered; // 0x0D78(0x02B0)
    FDFTextStyle Disabled; // 0x1028(0x02B0)
};

// ScriptStruct /Script/GPUserInterface.DFThemeStyleData (Size=0x20, Align=0x8)
struct FDFThemeStyleData {
    FSoftObjectPath StylePath; // 0x0000(0x0018)
    EDFWidgetStyleType StyleType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/GPUserInterface.DropDownItemData (Size=0x38, Align=0x8)
struct FDropDownItemData {
    FText KeyText; // 0x0000(0x0018)
    FText RightText; // 0x0018(0x0018)
    bool bShowRightText; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/GPUserInterface.GPLoadedAssetRecord (Size=0x18, Align=0x8)
struct FGPLoadedAssetRecord {
    FString PackageName; // 0x0000(0x0010)
    int64_t FileSize; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPUserInterface.GPUICommomConfigRow (Size=0xD0, Align=0x8)
struct FGPUICommomConfigRow : public FDescRowBase {
    FSlateBrush LowQualityFallbackBrush; // 0x0010(0x0090)
    FSoftObjectPath Common_WhiteBlock; // 0x00A0(0x0018)
    FSoftObjectPath Common_transition; // 0x00B8(0x0018)
};

// ScriptStruct /Script/GPUserInterface.GPUIImageConfigRow (Size=0x30, Align=0x8)
struct FGPUIImageConfigRow : public FDescRowBase {
    FSoftObjectPath Path; // 0x0010(0x0018)
    FName LoadGroup; // 0x0028(0x0008)
};

// ScriptStruct /Script/GPUserInterface.PlatformCanvasPos (Size=0x2C, Align=0x4)
struct FPlatformCanvasPos {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FAnchorData AnchorData; // 0x0004(0x0028)
};

// ScriptStruct /Script/GPUserInterface.PlatformColor (Size=0x14, Align=0x4)
struct FPlatformColor {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FLinearColor LinearColor; // 0x0004(0x0010)
};

// ScriptStruct /Script/GPUserInterface.PlatformInputTypeVisibility (Size=0x3, Align=0x1)
struct FPlatformInputTypeVisibility {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    EGPInputType VisibilityInputType; // 0x0001(0x0001)
    bool bEnableInputTypeVisibility; // 0x0002(0x0001)
};

// ScriptStruct /Script/GPUserInterface.PlatformVisibility (Size=0x2, Align=0x1)
struct FPlatformVisibility {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    ESlateVisibility SlateVisibility; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPUserInterface.TextColorDefineRow (Size=0x20, Align=0x8)
struct FTextColorDefineRow : public FDescRowBase {
    FLinearColor LinearColor; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPUserInterface.ThemeBundleDataRow (Size=0x48, Align=0x8)
struct FThemeBundleDataRow : public FTableRowBase {
    FString BundleID; // 0x0008(0x0010)
    FString ThemeID; // 0x0018(0x0010)
    FString OnlineTime; // 0x0028(0x0010)
    FString OfflineTime; // 0x0038(0x0010)
};

// ScriptStruct /Script/GPUserInterface.ThemeItemDataRow (Size=0x68, Align=0x8)
struct FThemeItemDataRow : public FTableRowBase {
    FString Key; // 0x0008(0x0010)
    FString ThemeID; // 0x0018(0x0010)
    FString ItemID; // 0x0028(0x0010)
    FSoftObjectPath RewardBgImage; // 0x0038(0x0018)
    FSoftObjectPath RewardSubLevel; // 0x0050(0x0018)
};

// ScriptStruct /Script/GPUserInterface.ThemeItemMapDataRow (Size=0x28, Align=0x8)
struct FThemeItemMapDataRow : public FTableRowBase {
    FString ItemID; // 0x0008(0x0010)
    FString ThemeID; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPUserInterface.ThemeMainDataRow (Size=0x148, Align=0x8)
struct FThemeMainDataRow : public FTableRowBase {
    FString ThemeID; // 0x0008(0x0010)
    int32_t FinalThemeState; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText MainThemeTitle; // 0x0020(0x0018)
    FSoftObjectPath MainThemeIcon; // 0x0038(0x0018)
    FSoftObjectPath CommonButtonStyleV1; // 0x0050(0x0018)
    FSoftObjectPath CommonButtonStyleV2; // 0x0068(0x0018)
    FSoftObjectPath CommonButtonStyleV3; // 0x0080(0x0018)
    FSoftObjectPath CommonButtonStyleV4; // 0x0098(0x0018)
    FSoftObjectPath CommonCheckButtonStyleV1; // 0x00B0(0x0018)
    FSoftObjectPath CommonCheckButtonStyleV2; // 0x00C8(0x0018)
    FSoftObjectPath CommonCheckButtonStyleV3; // 0x00E0(0x0018)
    FSoftObjectPath CommonCheckButtonStyleV4; // 0x00F8(0x0018)
    FSoftObjectPath CommonPopWindowStyle; // 0x0110(0x0018)
    FSoftObjectPath ThemeShadowImage; // 0x0128(0x0018)
    FName ThemeColorKey; // 0x0140(0x0008)
};

// ScriptStruct /Script/GPUserInterface.WaitingInfo (Size=0x18, Align=0x8)
struct FWaitingInfo {
    UWidget* WaitingWidget; // 0x0000(0x0008)
    bool bIsInSafeZone; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t InZOrder; // 0x000C(0x0004)
    ELuaUILayer LayerType; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
};

} // namespace SDK
