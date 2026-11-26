#pragma once
// Package: /Script/SlateCore
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FBox2D;
struct FInt32Range;
struct FLinearColor;
struct FVector2D;

// Enum /Script/SlateCore.EButtonClickMethod (Form=1)
enum class EButtonClickMethod : uint8_t {
    DownAndUp = 0,
    MouseDown = 1,
    MouseUp = 2,
    PreciseClick = 3,
};

// Enum /Script/SlateCore.EButtonPressMethod (Form=1)
enum class EButtonPressMethod : uint8_t {
    DownAndUp = 0,
    ButtonPress = 1,
    ButtonRelease = 2,
};

// Enum /Script/SlateCore.EButtonTouchMethod (Form=1)
enum class EButtonTouchMethod : uint8_t {
    DownAndUp = 0,
    Down = 1,
    PreciseTap = 2,
};

// Enum /Script/SlateCore.ECheckBoxState (Form=2)
enum class ECheckBoxState : uint8_t {
    Unchecked = 0,
    Checked = 1,
    Undetermined = 2,
};

// Enum /Script/SlateCore.EColorVisionDeficiency (Form=2)
enum class EColorVisionDeficiency : uint8_t {
    NormalVision = 0,
    Deuteranope = 1,
    Protanope = 2,
    Tritanope = 3,
};

// Enum /Script/SlateCore.EConsumeMouseWheel (Form=2)
enum class EConsumeMouseWheel : uint8_t {
    WhenScrollingPossible = 0,
    Always = 1,
    Never = 2,
};

// Enum /Script/SlateCore.EDynamicAdaptType (Form=2)
enum class EDynamicAdaptType : uint8_t {
    Close = 0,
    AutoResizeHorizontal = 1,
    AutoResizeAndWrap = 2,
};

// Enum /Script/SlateCore.EFake3DBlurType (Form=2)
enum class EFake3DBlurType : uint8_t {
    M_Fake3DHUDDistortion = 0,
    M_Simulate3DUI = 1,
};

// Enum /Script/SlateCore.EFlowDirectionPreference (Form=2)
enum class EFlowDirectionPreference : uint8_t {
    Inherit = 0,
    Culture = 1,
    LeftToRight = 2,
    RightToLeft = 3,
};

// Enum /Script/SlateCore.EFocusCause (Form=2)
enum class EFocusCause : uint8_t {
    Mouse = 0,
    Navigation = 1,
    SetDirectly = 2,
    Cleared = 3,
    OtherWidgetLostFocus = 4,
    WindowActivate = 5,
};

// Enum /Script/SlateCore.EFontHinting (Form=2)
enum class EFontHinting : uint8_t {
    Default = 0,
    Auto = 1,
    AutoLight = 2,
    Monochrome = 3,
    None = 4,
};

// Enum /Script/SlateCore.EFontLayoutMethod (Form=2)
enum class EFontLayoutMethod : uint8_t {
    Metrics = 0,
    BoundingBox = 1,
};

// Enum /Script/SlateCore.EFontLoadingPolicy (Form=2)
enum class EFontLoadingPolicy : uint8_t {
    LazyLoad = 0,
    Stream = 1,
    Inline = 2,
};

// Enum /Script/SlateCore.EHorizontalAlignment (Form=0)
enum class EHorizontalAlignment : uint8_t {
    HAlign_Fill = 0,
    HAlign_Left = 1,
    HAlign_Center = 2,
    HAlign_Right = 3,
};

// Enum /Script/SlateCore.ELineWidgetOrientation (Form=1)
enum class ELineWidgetOrientation : uint8_t {
    Horizontal = 0,
    Vertical = 1,
};

// Enum /Script/SlateCore.EMaterialStrategy (Form=2)
enum class EMaterialStrategy : uint8_t {
    None = 0,
    Inherite = 1,
};

// Enum /Script/SlateCore.EMenuPlacement (Form=0)
enum class EMenuPlacement : uint8_t {
    MenuPlacement_BelowAnchor = 0,
    MenuPlacement_CenteredBelowAnchor = 1,
    MenuPlacement_BelowRightAnchor = 2,
    MenuPlacement_ComboBox = 3,
    MenuPlacement_ComboBoxRight = 4,
    MenuPlacement_MenuRight = 5,
    MenuPlacement_AboveAnchor = 6,
    MenuPlacement_CenteredAboveAnchor = 7,
    MenuPlacement_AboveRightAnchor = 8,
    MenuPlacement_MenuLeft = 9,
    MenuPlacement_Center = 10,
    MenuPlacement_RightLeftCenter = 11,
    MenuPlacement_MatchBottomLeft = 12,
};

// Enum /Script/SlateCore.ENavigationGenesis (Form=2)
enum class ENavigationGenesis : uint8_t {
    Keyboard = 0,
    Controller = 1,
    User = 2,
};

// Enum /Script/SlateCore.ENavigationSource (Form=2)
enum class ENavigationSource : uint8_t {
    FocusedWidget = 0,
    WidgetUnderCursor = 1,
};

// Enum /Script/SlateCore.EOrientation (Form=0)
enum class EOrientation : uint8_t {
    Orient_Horizontal = 0,
    Orient_Vertical = 1,
};

// Enum /Script/SlateCore.ERadialImageFillType (Form=1)
enum class ERadialImageFillType : uint8_t {
    Radial360 = 0,
    Horizontal = 1,
    Vertical = 2,
};

// Enum /Script/SlateCore.EScrollDirection (Form=0)
enum class EScrollDirection : uint8_t {
    Scroll_Down = 0,
    Scroll_Up = 1,
};

// Enum /Script/SlateCore.ESelectInfo (Form=1)
enum class ESelectInfo : uint8_t {
    OnKeyPress = 0,
    OnNavigation = 1,
    OnMouseClick = 2,
    Direct = 3,
};

// Enum /Script/SlateCore.ESlateBrushDrawType (Form=1)
enum class ESlateBrushDrawType : uint8_t {
    NoDrawType = 0,
    Box = 1,
    Border = 2,
    Image = 3,
};

// Enum /Script/SlateCore.ESlateBrushImageType (Form=1)
enum class ESlateBrushImageType : uint8_t {
    NoImage = 0,
    FullColor = 1,
    Linear = 2,
};

// Enum /Script/SlateCore.ESlateBrushMirrorType (Form=1)
enum class ESlateBrushMirrorType : uint8_t {
    NoMirror = 0,
    Horizontal = 1,
    Vertical = 2,
    Both = 3,
};

// Enum /Script/SlateCore.ESlateBrushTileType (Form=1)
enum class ESlateBrushTileType : uint8_t {
    NoTile = 0,
    Horizontal = 1,
    Vertical = 2,
    Both = 3,
};

// Enum /Script/SlateCore.ESlateCheckBoxType (Form=1)
enum class ESlateCheckBoxType : uint8_t {
    CheckBox = 0,
    ToggleButton = 1,
};

// Enum /Script/SlateCore.ESlateColorStylingMode (Form=1)
enum class ESlateColorStylingMode : uint8_t {
    UseColor_Specified = 0,
    UseColor_Specified_Link = 1,
    UseColor_Foreground = 2,
    UseColor_Foreground_Subdued = 3,
};

// Enum /Script/SlateCore.ESlateDebuggingFocusEvent (Form=2)
enum class ESlateDebuggingFocusEvent : uint8_t {
    FocusChanging = 0,
    FocusLost = 1,
    FocusReceived = 2,
    MAX = 3,
};

// Enum /Script/SlateCore.ESlateDebuggingInputEvent (Form=2)
enum class ESlateDebuggingInputEvent : uint8_t {
    MouseMove = 0,
    MouseEnter = 1,
    MouseLeave = 2,
    PreviewMouseButtonDown = 3,
    MouseButtonDown = 4,
    MouseButtonUp = 5,
    MouseButtonDoubleClick = 6,
    MouseWheel = 7,
    TouchStart = 8,
    TouchEnd = 9,
    TouchForceChanged = 10,
    TouchFirstMove = 11,
    TouchMoved = 12,
    DragDetected = 13,
    DragEnter = 14,
    DragLeave = 15,
    DragOver = 16,
    DragDrop = 17,
    DropMessage = 18,
    PreviewKeyDown = 19,
    KeyDown = 20,
    KeyUp = 21,
    KeyChar = 22,
    AnalogInput = 23,
    TouchGesture = 24,
    MotionDetected = 25,
    MAX = 26,
};

// Enum /Script/SlateCore.ESlateDebuggingNavigationMethod (Form=2)
enum class ESlateDebuggingNavigationMethod : uint8_t {
    Unknown = 0,
    Explicit = 1,
    CustomDelegateBound = 2,
    CustomDelegateUnbound = 3,
    NextOrPrevious = 4,
    HitTestGrid = 5,
};

// Enum /Script/SlateCore.ESlateDebuggingStateChangeEvent (Form=2)
enum class ESlateDebuggingStateChangeEvent : uint8_t {
    MouseCaptureGained = 0,
    MouseCaptureLost = 1,
};

// Enum /Script/SlateCore.ESlateGeometryMaskType (Form=2)
enum class ESlateGeometryMaskType : uint8_t {
    None = 0,
    Rectangle = 1,
    Circle = 2,
};

// Enum /Script/SlateCore.ESlateParentWindowSearchMethod (Form=2)
enum class ESlateParentWindowSearchMethod : uint8_t {
    ActiveWindow = 0,
    MainWindow = 1,
};

// Enum /Script/SlateCore.ETextCommit (Form=1)
enum class ETextCommit : uint8_t {
    Default = 0,
    OnEnter = 1,
    OnUserMovedFocus = 2,
    OnCleared = 3,
};

// Enum /Script/SlateCore.ETextOverflowPolicy (Form=2)
enum class ETextOverflowPolicy : uint8_t {
    Default = 0,
    Ellipsis = 1,
    MultilineEllipsis = 2,
    SingleWordsEllipsis = 3,
};

// Enum /Script/SlateCore.ETextShapingMethod (Form=2)
enum class ETextShapingMethod : uint8_t {
    Auto = 0,
    KerningOnly = 1,
    FullShaping = 2,
};

// Enum /Script/SlateCore.ETextUpperPolicy (Form=2)
enum class ETextUpperPolicy : uint8_t {
    Default = 0,
    Upper = 1,
};

// Enum /Script/SlateCore.EUINavigation (Form=2)
enum class EUINavigation : uint8_t {
    Left = 0,
    Right = 1,
    Up = 2,
    Down = 3,
    Next = 4,
    Previous = 5,
    Num = 6,
    Invalid = 7,
};

// Enum /Script/SlateCore.EUINavigationAction (Form=2)
enum class EUINavigationAction : uint8_t {
    Accept = 0,
    Back = 1,
    Num = 2,
    Invalid = 3,
};

// Enum /Script/SlateCore.EUINavigationRule (Form=2)
enum class EUINavigationRule : uint8_t {
    Escape = 0,
    Explicit = 1,
    Wrap = 2,
    Stop = 3,
    Custom = 4,
    CustomBoundary = 5,
    Invalid = 6,
};

// Enum /Script/SlateCore.EVerticalAlignment (Form=0)
enum class EVerticalAlignment : uint8_t {
    VAlign_Fill = 0,
    VAlign_Top = 1,
    VAlign_Center = 2,
    VAlign_Bottom = 3,
};

// Enum /Script/SlateCore.EWidgetClipping (Form=2)
enum class EWidgetClipping : uint8_t {
    Inherit = 0,
    ClipToBounds = 1,
    ClipToBoundsWithoutIntersecting = 2,
    ClipToBoundsAlways = 3,
    OnDemand = 4,
};

// Enum /Script/SlateCore.EWidgetPixelSnapping (Form=2)
enum class EWidgetPixelSnapping : uint8_t {
    Inherit = 0,
    Disabled = 1,
    SnapToPixel = 2,
};

// ScriptStruct /Script/SlateCore.InputEvent (Size=0x18, Align=0x8)
struct FInputEvent {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/SlateCore.KeyEvent (Size=0x38, Align=0x8)
struct FKeyEvent : public FInputEvent {
    uint8_t Pad_00[0x20]; // 0x0018(0x0020)
};

// ScriptStruct /Script/SlateCore.AnalogInputEvent (Size=0x40, Align=0x8)
struct FAnalogInputEvent : public FKeyEvent {
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/SlateCore.SlateWidgetStyle (Size=0x8, Align=0x8)
struct FSlateWidgetStyle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/SlateCore.SlateSound (Size=0x18, Align=0x8)
struct FSlateSound {
    UObject* ResourceObject; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/SlateCore.Margin (Size=0x10, Align=0x4)
struct FMargin {
    float Left; // 0x0000(0x0004)
    float Top; // 0x0004(0x0004)
    float Right; // 0x0008(0x0004)
    float Bottom; // 0x000C(0x0004)
};

// ScriptStruct /Script/SlateCore.SlateColor (Size=0x28, Align=0x8)
struct FSlateColor {
    FLinearColor SpecifiedColor; // 0x0000(0x0010)
    TEnumAsByte<ESlateColorStylingMode> ColorUseRule; // 0x0010(0x0001)
    uint8_t Pad_00[0x17]; // 0x0011(0x0017)
};

// ScriptStruct /Script/SlateCore.SlateBrush (Size=0x90, Align=0x8)
struct FSlateBrush {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FVector2D ImageSize; // 0x0008(0x0008)
    FMargin Margin; // 0x0010(0x0010)
    FSlateColor TintColor; // 0x0020(0x0028)
    UObject* ResourceObject; // 0x0048(0x0008)
    FName ResourceName; // 0x0050(0x0008)
    FBox2D UVRegion; // 0x0058(0x0014)
    TEnumAsByte<ESlateBrushDrawType> DrawAs; // 0x006C(0x0001)
    TEnumAsByte<ESlateBrushTileType> Tiling; // 0x006D(0x0001)
    TEnumAsByte<ESlateBrushMirrorType> Mirroring; // 0x006E(0x0001)
    TEnumAsByte<ESlateBrushImageType> ImageType; // 0x006F(0x0001)
    uint8_t bAdaptiveTiling : 1; // 0x0070 (bit 0, mask 0x01)
    uint8_t Pad_01[0x17]; // 0x0071(0x0017)
    uint8_t bIsDynamicallyLoaded : 1; // 0x0088 (bit 0, mask 0x01)
    uint8_t bHasUObject : 1; // 0x0088 (bit 1, mask 0x02)
    uint8_t Pad_02[0x7]; // 0x0089(0x0007)
};

// ScriptStruct /Script/SlateCore.ButtonStyle (Size=0x298, Align=0x8)
struct FButtonStyle : public FSlateWidgetStyle {
    FSlateBrush Normal; // 0x0008(0x0090)
    FSlateBrush Hovered; // 0x0098(0x0090)
    FSlateBrush Pressed; // 0x0128(0x0090)
    FSlateBrush Disabled; // 0x01B8(0x0090)
    FMargin NormalPadding; // 0x0248(0x0010)
    FMargin PressedPadding; // 0x0258(0x0010)
    FSlateSound PressedSlateSound; // 0x0268(0x0018)
    FSlateSound HoveredSlateSound; // 0x0280(0x0018)
};

// ScriptStruct /Script/SlateCore.CaptureLostEvent (Size=0x8, Align=0x4)
struct FCaptureLostEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/SlateCore.CharacterEvent (Size=0x20, Align=0x8)
struct FCharacterEvent : public FInputEvent {
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/SlateCore.CheckBoxStyle (Size=0x5C8, Align=0x8)
struct FCheckBoxStyle : public FSlateWidgetStyle {
    TEnumAsByte<ESlateCheckBoxType> CheckBoxType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FSlateBrush UncheckedImage; // 0x0010(0x0090)
    FSlateBrush UncheckedHoveredImage; // 0x00A0(0x0090)
    FSlateBrush UncheckedPressedImage; // 0x0130(0x0090)
    FSlateBrush CheckedImage; // 0x01C0(0x0090)
    FSlateBrush CheckedHoveredImage; // 0x0250(0x0090)
    FSlateBrush CheckedPressedImage; // 0x02E0(0x0090)
    FSlateBrush UndeterminedImage; // 0x0370(0x0090)
    FSlateBrush UndeterminedHoveredImage; // 0x0400(0x0090)
    FSlateBrush UndeterminedPressedImage; // 0x0490(0x0090)
    FMargin Padding; // 0x0520(0x0010)
    FSlateColor ForegroundColor; // 0x0530(0x0028)
    FSlateColor BorderBackgroundColor; // 0x0558(0x0028)
    FSlateSound CheckedSlateSound; // 0x0580(0x0018)
    FSlateSound UncheckedSlateSound; // 0x0598(0x0018)
    FSlateSound HoveredSlateSound; // 0x05B0(0x0018)
};

// ScriptStruct /Script/SlateCore.ComboButtonStyle (Size=0x3D0, Align=0x8)
struct FComboButtonStyle : public FSlateWidgetStyle {
    FButtonStyle ButtonStyle; // 0x0008(0x0298)
    FSlateBrush DownArrowImage; // 0x02A0(0x0090)
    FSlateBrush MenuBorderBrush; // 0x0330(0x0090)
    FMargin MenuBorderPadding; // 0x03C0(0x0010)
};

// ScriptStruct /Script/SlateCore.ComboBoxStyle (Size=0x408, Align=0x8)
struct FComboBoxStyle : public FSlateWidgetStyle {
    FComboButtonStyle ComboButtonStyle; // 0x0008(0x03D0)
    FSlateSound PressedSlateSound; // 0x03D8(0x0018)
    FSlateSound SelectionChangeSlateSound; // 0x03F0(0x0018)
};

// ScriptStruct /Script/SlateCore.FontData (Size=0x20, Align=0x8)
struct FFontData {
    FString FontFilename; // 0x0000(0x0010)
    EFontHinting Hinting; // 0x0010(0x0001)
    EFontLoadingPolicy LoadingPolicy; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    int32_t SubFaceIndex; // 0x0014(0x0004)
    UObject* FontFaceAsset; // 0x0018(0x0008)
};

// ScriptStruct /Script/SlateCore.TypefaceEntry (Size=0x28, Align=0x8)
struct FTypefaceEntry {
    FName Name; // 0x0000(0x0008)
    FFontData Font; // 0x0008(0x0020)
};

// ScriptStruct /Script/SlateCore.Typeface (Size=0x10, Align=0x8)
struct FTypeface {
    TArray<FTypefaceEntry> Fonts; // 0x0000(0x0010)
};

// ScriptStruct /Script/SlateCore.CompositeFallbackFont (Size=0x18, Align=0x8)
struct FCompositeFallbackFont {
    FTypeface Typeface; // 0x0000(0x0010)
    float ScalingFactor; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SlateCore.CompositeSubFont (Size=0x38, Align=0x8)
struct FCompositeSubFont : public FCompositeFallbackFont {
    TArray<FInt32Range> CharacterRanges; // 0x0018(0x0010)
    FString Cultures; // 0x0028(0x0010)
};

// ScriptStruct /Script/SlateCore.CompositeFont (Size=0x38, Align=0x8)
struct FCompositeFont {
    FTypeface DefaultTypeface; // 0x0000(0x0010)
    FCompositeFallbackFont FallbackTypeface; // 0x0010(0x0018)
    TArray<FCompositeSubFont> SubTypefaces; // 0x0028(0x0010)
};

// ScriptStruct /Script/SlateCore.DockTabStyle (Size=0x760, Align=0x8)
struct FDockTabStyle : public FSlateWidgetStyle {
    FButtonStyle CloseButtonStyle; // 0x0008(0x0298)
    FSlateBrush NormalBrush; // 0x02A0(0x0090)
    FSlateBrush ActiveBrush; // 0x0330(0x0090)
    FSlateBrush ColorOverlayTabBrush; // 0x03C0(0x0090)
    FSlateBrush ColorOverlayIconBrush; // 0x0450(0x0090)
    FSlateBrush ForegroundBrush; // 0x04E0(0x0090)
    FSlateBrush HoveredBrush; // 0x0570(0x0090)
    FSlateBrush ContentAreaBrush; // 0x0600(0x0090)
    FSlateBrush TabWellBrush; // 0x0690(0x0090)
    FMargin TabPadding; // 0x0720(0x0010)
    float OverlapWidth; // 0x0730(0x0004)
    uint8_t Pad_00[0x4]; // 0x0734(0x0004)
    FSlateColor FlashColor; // 0x0738(0x0028)
};

// ScriptStruct /Script/SlateCore.ScrollBarStyle (Size=0x518, Align=0x8)
struct FScrollBarStyle : public FSlateWidgetStyle {
    FSlateBrush HorizontalBackgroundImage; // 0x0008(0x0090)
    FSlateBrush VerticalBackgroundImage; // 0x0098(0x0090)
    FSlateBrush VerticalTopSlotImage; // 0x0128(0x0090)
    FSlateBrush HorizontalTopSlotImage; // 0x01B8(0x0090)
    FSlateBrush VerticalBottomSlotImage; // 0x0248(0x0090)
    FSlateBrush HorizontalBottomSlotImage; // 0x02D8(0x0090)
    FSlateBrush NormalThumbImage; // 0x0368(0x0090)
    FSlateBrush HoveredThumbImage; // 0x03F8(0x0090)
    FSlateBrush DraggedThumbImage; // 0x0488(0x0090)
};

// ScriptStruct /Script/SlateCore.FontOutlineSettings (Size=0x20, Align=0x8)
struct FFontOutlineSettings {
    int32_t OutlineSize; // 0x0000(0x0004)
    bool bSeparateFillAlpha; // 0x0004(0x0001)
    bool bApplyOutlineToDropShadows; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    UObject* OutlineMaterial; // 0x0008(0x0008)
    FLinearColor OutlineColor; // 0x0010(0x0010)
};

// ScriptStruct /Script/SlateCore.SlateFontInfo (Size=0x58, Align=0x8)
struct FSlateFontInfo {
    UObject* FontObject; // 0x0000(0x0008)
    UObject* FontMaterial; // 0x0008(0x0008)
    FFontOutlineSettings OutlineSettings; // 0x0010(0x0020)
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    FName TypefaceFontName; // 0x0040(0x0008)
    int32_t Size; // 0x0048(0x0004)
    int32_t LetterSpacing; // 0x004C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0050(0x0008)
};

// ScriptStruct /Script/SlateCore.EditableTextBoxStyle (Size=0x860, Align=0x8)
struct FEditableTextBoxStyle : public FSlateWidgetStyle {
    FSlateBrush BackgroundImageNormal; // 0x0008(0x0090)
    FSlateBrush BackgroundImageHovered; // 0x0098(0x0090)
    FSlateBrush BackgroundImageFocused; // 0x0128(0x0090)
    FSlateBrush BackgroundImageReadOnly; // 0x01B8(0x0090)
    FMargin Padding; // 0x0248(0x0010)
    FSlateFontInfo Font; // 0x0258(0x0058)
    FSlateColor ForegroundColor; // 0x02B0(0x0028)
    FSlateColor BackgroundColor; // 0x02D8(0x0028)
    FSlateColor ReadOnlyForegroundColor; // 0x0300(0x0028)
    FMargin HScrollBarPadding; // 0x0328(0x0010)
    FMargin VScrollBarPadding; // 0x0338(0x0010)
    FScrollBarStyle ScrollBarStyle; // 0x0348(0x0518)
};

// ScriptStruct /Script/SlateCore.EditableTextStyle (Size=0x238, Align=0x8)
struct FEditableTextStyle : public FSlateWidgetStyle {
    FSlateFontInfo Font; // 0x0008(0x0058)
    FSlateColor ColorAndOpacity; // 0x0060(0x0028)
    FSlateBrush BackgroundImageSelected; // 0x0088(0x0090)
    FSlateBrush BackgroundImageComposing; // 0x0118(0x0090)
    FSlateBrush CaretImage; // 0x01A8(0x0090)
};

// ScriptStruct /Script/SlateCore.ExpandableAreaStyle (Size=0x130, Align=0x8)
struct FExpandableAreaStyle : public FSlateWidgetStyle {
    FSlateBrush CollapsedImage; // 0x0008(0x0090)
    FSlateBrush ExpandedImage; // 0x0098(0x0090)
    float RolloutAnimationSeconds; // 0x0128(0x0004)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
};

// ScriptStruct /Script/SlateCore.FocusEvent (Size=0x8, Align=0x4)
struct FFocusEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/SlateCore.Geometry (Size=0x48, Align=0x4)
struct FGeometry {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/SlateCore.SplitterStyle (Size=0x128, Align=0x8)
struct FSplitterStyle : public FSlateWidgetStyle {
    FSlateBrush HandleNormalBrush; // 0x0008(0x0090)
    FSlateBrush HandleHighlightBrush; // 0x0098(0x0090)
};

// ScriptStruct /Script/SlateCore.TableColumnHeaderStyle (Size=0x518, Align=0x8)
struct FTableColumnHeaderStyle : public FSlateWidgetStyle {
    FSlateBrush SortPrimaryAscendingImage; // 0x0008(0x0090)
    FSlateBrush SortPrimaryDescendingImage; // 0x0098(0x0090)
    FSlateBrush SortSecondaryAscendingImage; // 0x0128(0x0090)
    FSlateBrush SortSecondaryDescendingImage; // 0x01B8(0x0090)
    FSlateBrush NormalBrush; // 0x0248(0x0090)
    FSlateBrush HoveredBrush; // 0x02D8(0x0090)
    FSlateBrush MenuDropdownImage; // 0x0368(0x0090)
    FSlateBrush MenuDropdownNormalBorderBrush; // 0x03F8(0x0090)
    FSlateBrush MenuDropdownHoveredBorderBrush; // 0x0488(0x0090)
};

// ScriptStruct /Script/SlateCore.HeaderRowStyle (Size=0xC18, Align=0x8)
struct FHeaderRowStyle : public FSlateWidgetStyle {
    FTableColumnHeaderStyle ColumnStyle; // 0x0008(0x0518)
    FTableColumnHeaderStyle LastColumnStyle; // 0x0520(0x0518)
    FSplitterStyle ColumnSplitterStyle; // 0x0A38(0x0128)
    FSlateBrush BackgroundBrush; // 0x0B60(0x0090)
    FSlateColor ForegroundColor; // 0x0BF0(0x0028)
};

// ScriptStruct /Script/SlateCore.TextBlockStyle (Size=0x290, Align=0x8)
struct FTextBlockStyle : public FSlateWidgetStyle {
    FSlateFontInfo Font; // 0x0008(0x0058)
    FSlateColor ColorAndOpacity; // 0x0060(0x0028)
    FVector2D ShadowOffset; // 0x0088(0x0008)
    FLinearColor ShadowColorAndOpacity; // 0x0090(0x0010)
    FSlateColor SelectedBackgroundColor; // 0x00A0(0x0028)
    FLinearColor HighlightColor; // 0x00C8(0x0010)
    FSlateBrush HighlightShape; // 0x00D8(0x0090)
    FSlateBrush StrikeBrush; // 0x0168(0x0090)
    FSlateBrush UnderlineBrush; // 0x01F8(0x0090)
    ETextOverflowPolicy OverflowPolicy; // 0x0288(0x0001)
    uint8_t Pad_00[0x7]; // 0x0289(0x0007)
};

// ScriptStruct /Script/SlateCore.HyperlinkStyle (Size=0x540, Align=0x8)
struct FHyperlinkStyle : public FSlateWidgetStyle {
    FButtonStyle UnderlineStyle; // 0x0008(0x0298)
    FTextBlockStyle TextStyle; // 0x02A0(0x0290)
    FMargin Padding; // 0x0530(0x0010)
};

// ScriptStruct /Script/SlateCore.InlineEditableTextBlockStyle (Size=0xAF8, Align=0x8)
struct FInlineEditableTextBlockStyle : public FSlateWidgetStyle {
    FEditableTextBoxStyle EditableTextBoxStyle; // 0x0008(0x0860)
    FTextBlockStyle TextStyle; // 0x0868(0x0290)
};

// ScriptStruct /Script/SlateCore.InlineTextImageStyle (Size=0xA0, Align=0x8)
struct FInlineTextImageStyle : public FSlateWidgetStyle {
    FSlateBrush Image; // 0x0008(0x0090)
    int16_t Baseline; // 0x0098(0x0002)
    uint8_t Pad_00[0x6]; // 0x009A(0x0006)
};

// ScriptStruct /Script/SlateCore.InvalidateWidgetReason (Size=0x1, Align=0x1)
struct FInvalidateWidgetReason {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SlateCore.MotionEvent (Size=0x48, Align=0x8)
struct FMotionEvent : public FInputEvent {
    uint8_t Pad_00[0x30]; // 0x0018(0x0030)
};

// ScriptStruct /Script/SlateCore.NavigationEvent (Size=0x20, Align=0x8)
struct FNavigationEvent : public FInputEvent {
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/SlateCore.PointerEvent (Size=0x70, Align=0x8)
struct FPointerEvent : public FInputEvent {
    uint8_t Pad_00[0x58]; // 0x0018(0x0058)
};

// ScriptStruct /Script/SlateCore.ProgressBarStyle (Size=0x1B8, Align=0x8)
struct FProgressBarStyle : public FSlateWidgetStyle {
    FSlateBrush BackgroundImage; // 0x0008(0x0090)
    FSlateBrush FillImage; // 0x0098(0x0090)
    FSlateBrush MarqueeImage; // 0x0128(0x0090)
};

// ScriptStruct /Script/SlateCore.ReplyBase (Size=0x18, Align=0x8)
struct FReplyBase {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/SlateCore.Reply (Size=0xD0, Align=0x8)
struct FReply : public FReplyBase {
    uint8_t Pad_00[0xB8]; // 0x0018(0x00B8)
};

// ScriptStruct /Script/SlateCore.ScrollBorderStyle (Size=0x128, Align=0x8)
struct FScrollBorderStyle : public FSlateWidgetStyle {
    FSlateBrush TopShadowBrush; // 0x0008(0x0090)
    FSlateBrush BottomShadowBrush; // 0x0098(0x0090)
};

// ScriptStruct /Script/SlateCore.ScrollBoxStyle (Size=0x248, Align=0x8)
struct FScrollBoxStyle : public FSlateWidgetStyle {
    FSlateBrush TopShadowBrush; // 0x0008(0x0090)
    FSlateBrush BottomShadowBrush; // 0x0098(0x0090)
    FSlateBrush LeftShadowBrush; // 0x0128(0x0090)
    FSlateBrush RightShadowBrush; // 0x01B8(0x0090)
};

// ScriptStruct /Script/SlateCore.SearchBoxStyle (Size=0xB18, Align=0x8)
struct FSearchBoxStyle : public FSlateWidgetStyle {
    FEditableTextBoxStyle TextBoxStyle; // 0x0008(0x0860)
    FSlateFontInfo ActiveFontInfo; // 0x0868(0x0058)
    FSlateBrush UpArrowImage; // 0x08C0(0x0090)
    FSlateBrush DownArrowImage; // 0x0950(0x0090)
    FSlateBrush GlassImage; // 0x09E0(0x0090)
    FSlateBrush ClearImage; // 0x0A70(0x0090)
    FMargin ImagePadding; // 0x0B00(0x0010)
    bool bLeftAlignButtons; // 0x0B10(0x0001)
    uint8_t Pad_00[0x7]; // 0x0B11(0x0007)
};

// ScriptStruct /Script/SlateCore.SliderStyle (Size=0x370, Align=0x8)
struct FSliderStyle : public FSlateWidgetStyle {
    FSlateBrush NormalBarImage; // 0x0008(0x0090)
    FSlateBrush HoveredBarImage; // 0x0098(0x0090)
    FSlateBrush DisabledBarImage; // 0x0128(0x0090)
    FSlateBrush NormalThumbImage; // 0x01B8(0x0090)
    FSlateBrush HoveredThumbImage; // 0x0248(0x0090)
    FSlateBrush DisabledThumbImage; // 0x02D8(0x0090)
    float BarThickness; // 0x0368(0x0004)
    uint8_t Pad_00[0x4]; // 0x036C(0x0004)
};

// ScriptStruct /Script/SlateCore.SpinBoxStyle (Size=0x310, Align=0x8)
struct FSpinBoxStyle : public FSlateWidgetStyle {
    FSlateBrush BackgroundBrush; // 0x0008(0x0090)
    FSlateBrush HoveredBackgroundBrush; // 0x0098(0x0090)
    FSlateBrush ActiveFillBrush; // 0x0128(0x0090)
    FSlateBrush InactiveFillBrush; // 0x01B8(0x0090)
    FSlateBrush ArrowsImage; // 0x0248(0x0090)
    FSlateColor ForegroundColor; // 0x02D8(0x0028)
    FMargin TextPadding; // 0x0300(0x0010)
};

// ScriptStruct /Script/SlateCore.TableRowStyle (Size=0x838, Align=0x8)
struct FTableRowStyle : public FSlateWidgetStyle {
    FSlateBrush SelectorFocusedBrush; // 0x0008(0x0090)
    FSlateBrush ActiveHoveredBrush; // 0x0098(0x0090)
    FSlateBrush ActiveBrush; // 0x0128(0x0090)
    FSlateBrush InactiveHoveredBrush; // 0x01B8(0x0090)
    FSlateBrush InactiveBrush; // 0x0248(0x0090)
    FSlateBrush EvenRowBackgroundHoveredBrush; // 0x02D8(0x0090)
    FSlateBrush EvenRowBackgroundBrush; // 0x0368(0x0090)
    FSlateBrush OddRowBackgroundHoveredBrush; // 0x03F8(0x0090)
    FSlateBrush OddRowBackgroundBrush; // 0x0488(0x0090)
    FSlateColor TextColor; // 0x0518(0x0028)
    FSlateColor SelectedTextColor; // 0x0540(0x0028)
    FSlateBrush DropIndicator_Above; // 0x0568(0x0090)
    FSlateBrush DropIndicator_Onto; // 0x05F8(0x0090)
    FSlateBrush DropIndicator_Below; // 0x0688(0x0090)
    FSlateBrush ActiveHighlightedBrush; // 0x0718(0x0090)
    FSlateBrush InactiveHighlightedBrush; // 0x07A8(0x0090)
};

// ScriptStruct /Script/SlateCore.VolumeControlStyle (Size=0x648, Align=0x8)
struct FVolumeControlStyle : public FSlateWidgetStyle {
    FSliderStyle SliderStyle; // 0x0008(0x0370)
    FSlateBrush HighVolumeImage; // 0x0378(0x0090)
    FSlateBrush MidVolumeImage; // 0x0408(0x0090)
    FSlateBrush LowVolumeImage; // 0x0498(0x0090)
    FSlateBrush NoVolumeImage; // 0x0528(0x0090)
    FSlateBrush MutedImage; // 0x05B8(0x0090)
};

// ScriptStruct /Script/SlateCore.WindowStyle (Size=0x1138, Align=0x8)
struct FWindowStyle : public FSlateWidgetStyle {
    FButtonStyle MinimizeButtonStyle; // 0x0008(0x0298)
    FButtonStyle MaximizeButtonStyle; // 0x02A0(0x0298)
    FButtonStyle RestoreButtonStyle; // 0x0538(0x0298)
    FButtonStyle CloseButtonStyle; // 0x07D0(0x0298)
    FTextBlockStyle TitleTextStyle; // 0x0A68(0x0290)
    FSlateBrush ActiveTitleBrush; // 0x0CF8(0x0090)
    FSlateBrush InactiveTitleBrush; // 0x0D88(0x0090)
    FSlateBrush FlashTitleBrush; // 0x0E18(0x0090)
    FSlateColor BackgroundColor; // 0x0EA8(0x0028)
    FSlateBrush OutlineBrush; // 0x0ED0(0x0090)
    FSlateColor OutlineColor; // 0x0F60(0x0028)
    FSlateBrush BorderBrush; // 0x0F88(0x0090)
    FSlateBrush BackgroundBrush; // 0x1018(0x0090)
    FSlateBrush ChildBackgroundBrush; // 0x10A8(0x0090)
};

} // namespace SDK
