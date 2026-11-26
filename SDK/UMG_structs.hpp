#pragma once
// Package: /Script/UMG
#include "BasicTypes.hpp"

namespace SDK {

class UPanelSlot;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWidgetOverlayBakedData;
struct FAnchors;
struct FCachedPropertyPath;
struct FColor;
struct FFrameNumber;
struct FFrameRate;
struct FGuid;
struct FMargin;
struct FMaterialParameterNameAndIns;
struct FMovieSceneChannel;
struct FMovieSceneEventPtrs;
struct FMovieSceneFloatChannel;
struct FMovieSceneFloatValue;
struct FMovieSceneFrameRange;
struct FMovieSceneKeyHandleMap;
struct FMovieSceneParameterSectionTemplate;
struct FMovieScenePropertySectionTemplate;
struct FMovieSceneSequenceID;
struct FMovieSceneSequenceInstanceData;
struct FSceneComponentInstanceData;
struct FSlateBrush;
struct FTableRowBase;
struct FTextBlockStyle;
struct FVector2D;
enum class EMovieSceneBlendType : uint8_t;
enum class ERichCurveExtrapolation : uint8_t;
enum class ETextFlowDirection : uint8_t;
enum class ETextShapingMethod : uint8_t;
enum class EUINavigationRule : uint8_t;

// Enum /Script/UMG.EBindingKind (Form=2)
enum class EBindingKind : uint8_t {
    Function = 0,
    Property = 1,
};

// Enum /Script/UMG.EDragPivot (Form=2)
enum class EDragPivot : uint8_t {
    MouseDown = 0,
    TopLeft = 1,
    TopCenter = 2,
    TopRight = 3,
    CenterLeft = 4,
    CenterCenter = 5,
    CenterRight = 6,
    BottomLeft = 7,
    BottomCenter = 8,
    BottomRight = 9,
};

// Enum /Script/UMG.EDynamicBoxType (Form=2)
enum class EDynamicBoxType : uint8_t {
    Horizontal = 0,
    Vertical = 1,
    Wrap = 2,
    Overlay = 3,
};

// Enum /Script/UMG.ELiteAnimationPlayerStatus (Form=2)
enum class ELiteAnimationPlayerStatus : uint8_t {
    Stopped = 0,
    Playing = 1,
    Paused = 2,
    MAX = 3,
};

// Enum /Script/UMG.ELitePlayerType (Form=2)
enum class ELitePlayerType : uint8_t {
    RenderTransform = 0,
    RenderOpacity = 1,
    BrushMaterial = 2,
    ColorAndOpacity = 3,
    OverrideMaterial = 4,
    EventTrigger = 5,
    SubAnimation = 6,
    RenderTransformPivot = 7,
    CanvasSlotProperty = 8,
    Visibility = 9,
    Progress = 10,
    Count = 11,
};

// Enum /Script/UMG.ESlateAccessibleBehavior (Form=2)
enum class ESlateAccessibleBehavior : uint8_t {
    NotAccessible = 0,
    Auto = 1,
    Summary = 2,
    Custom = 3,
    ToolTip = 4,
};

// Enum /Script/UMG.ESlateSizeRule (Form=1)
enum class ESlateSizeRule : uint8_t {
    Automatic = 0,
    Fill = 1,
};

// Enum /Script/UMG.ESlateVisibility (Form=2)
enum class ESlateVisibility : uint8_t {
    Visible = 0,
    Collapsed = 1,
    Hidden = 2,
    HitTestInvisible = 3,
    HitTestSelfOnly = 4,
    SelfHitTestInvisible = 5,
};

// Enum /Script/UMG.EUMGSequencePlayMode (Form=1)
enum class EUMGSequencePlayMode : uint8_t {
    Forward = 0,
    Reverse = 1,
    PingPong = 2,
};

// Enum /Script/UMG.EVirtualKeyboardType (Form=1)
enum class EVirtualKeyboardType : uint8_t {
    Default = 0,
    Number = 1,
    Web = 2,
    Email = 3,
    Password = 4,
    AlphaNumeric = 5,
};

// Enum /Script/UMG.EWidgetAnimationEvent (Form=2)
enum class EWidgetAnimationEvent : uint8_t {
    Started = 0,
    Finished = 1,
};

// Enum /Script/UMG.EWidgetBlendMode (Form=2)
enum class EWidgetBlendMode : uint8_t {
    Opaque = 0,
    Masked = 1,
    Transparent = 2,
};

// Enum /Script/UMG.EWidgetDesignFlags (Form=2)
enum class EWidgetDesignFlags : uint8_t {
    None = 0,
    Designing = 1,
    ShowOutline = 2,
    ExecutePreConstruct = 4,
};

// Enum /Script/UMG.EWidgetEnablePlatformFlags (Form=2)
enum class EWidgetEnablePlatformFlags : uint8_t {
    None = 0,
    Mobile = 1,
    Window = 2,
    XBox = 4,
    PS = 8,
    Consoles = 12,
    ConsolesAndPC = 14,
    All = 3,
};

// Enum /Script/UMG.EWidgetEnableQualityFlags (Form=2)
enum class EWidgetEnableQualityFlags : uint8_t {
    None = 0,
    High = 8,
    Mid = 12,
    Low = 14,
    VeryLow = 15,
};

// Enum /Script/UMG.EWidgetGeometryMode (Form=2)
enum class EWidgetGeometryMode : uint8_t {
    Plane = 0,
    Cylinder = 1,
};

// Enum /Script/UMG.EWidgetInteractionSource (Form=2)
enum class EWidgetInteractionSource : uint8_t {
    World = 0,
    Mouse = 1,
    CenterScreen = 2,
    Custom = 3,
};

// Enum /Script/UMG.EWidgetSpace (Form=2)
enum class EWidgetSpace : uint8_t {
    World = 0,
    Screen = 1,
};

// Enum /Script/UMG.EWidgetTickFrequency (Form=2)
enum class EWidgetTickFrequency : uint8_t {
    Never = 0,
    Auto = 1,
};

// Enum /Script/UMG.EWidgetTimingPolicy (Form=2)
enum class EWidgetTimingPolicy : uint8_t {
    RealTime = 0,
    GameTime = 1,
};

// Enum /Script/UMG.EWidgetType3DUI (Form=2)
enum class EWidgetType3DUI : uint8_t {
    TypeBRHud = 0,
    TypeBRNonHud = 1,
    TypeFrontend = 2,
};

// Enum /Script/UMG.EWindowVisibility (Form=2)
enum class EWindowVisibility : uint8_t {
    Visible = 0,
    SelfHitTestInvisible = 1,
};

// ScriptStruct /Script/UMG.AnchorData (Size=0x28, Align=0x4)
struct FAnchorData {
    FMargin Offsets; // 0x0000(0x0010)
    FAnchors Anchors; // 0x0010(0x0010)
    FVector2D Alignment; // 0x0020(0x0008)
};

// ScriptStruct /Script/UMG.AnimationEventBinding (Size=0x28, Align=0x8)
struct FAnimationEventBinding {
    UWidgetAnimation* Animation; // 0x0000(0x0008)
    FScriptDelegate Delegate; // 0x0008(0x0010)
    EWidgetAnimationEvent AnimationEvent; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName UserTag; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/UMG.BlueprintWidgetAnimationDelegateBinding (Size=0x1C, Align=0x4)
struct FBlueprintWidgetAnimationDelegateBinding {
    EWidgetAnimationEvent Action; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName AnimationToBind; // 0x0004(0x0008)
    FName FunctionNameToBind; // 0x000C(0x0008)
    FName UserTag; // 0x0014(0x0008)
};

// ScriptStruct /Script/UMG.DynamicPropertyPath (Size=0x28, Align=0x8)
struct FDynamicPropertyPath : public FCachedPropertyPath {
};

// ScriptStruct /Script/UMG.DelegateRuntimeBinding (Size=0x50, Align=0x8)
struct FDelegateRuntimeBinding {
    FString ObjectName; // 0x0000(0x0010)
    FName PropertyName; // 0x0010(0x0008)
    FName FunctionName; // 0x0018(0x0008)
    FDynamicPropertyPath SourcePath; // 0x0020(0x0028)
    EBindingKind Kind; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/UMG.EventReply (Size=0xD0, Align=0x8)
struct FEventReply {
    uint8_t Pad_00[0xD0]; // 0x0000(0x00D0)
};

// ScriptStruct /Script/UMG.LiteSubAnimationData (Size=0x18, Align=0x4)
struct FLiteSubAnimationData {
    FName AnimationName; // 0x0000(0x0008)
    FMovieSceneFrameRange FrameRange; // 0x0008(0x0010)
};

// ScriptStruct /Script/UMG.LiteAnimationEventTrigger (Size=0x30, Align=0x8)
struct FLiteAnimationEventTrigger {
    FFrameNumber EventTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FMovieSceneEventPtrs Event; // 0x0008(0x0028)
};

// ScriptStruct /Script/UMG.LiteAnimationCurve (Size=0xA0, Align=0x8)
struct FLiteAnimationCurve : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FMovieSceneFloatValue> Values; // 0x0020(0x0010)
    float DefaultValue; // 0x0030(0x0004)
    bool bHasDefaultValue; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    FMovieSceneKeyHandleMap KeyHandles; // 0x0038(0x0060)
    FFrameRate TickResolution; // 0x0098(0x0008)
};

// ScriptStruct /Script/UMG.MovieSceneChannelPair (Size=0xB8, Align=0x8)
struct FMovieSceneChannelPair {
    FName ParameterName; // 0x0000(0x0008)
    FLiteAnimationCurve Curve; // 0x0008(0x00A0)
    TArray<FLiteAnimationCurve> VectorParaCurves; // 0x00A8(0x0010)
};

// ScriptStruct /Script/UMG.LiteAnimationTrack (Size=0x58, Align=0x8)
struct FLiteAnimationTrack {
    FName WidgetName; // 0x0000(0x0008)
    FName ParamName; // 0x0008(0x0008)
    ELitePlayerType TrackType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FName> BrushPropertyNamePath; // 0x0018(0x0010)
    TArray<FMovieSceneChannelPair> Curves; // 0x0028(0x0010)
    TArray<FLiteAnimationEventTrigger> Events; // 0x0038(0x0010)
    TArray<FLiteSubAnimationData> SubAnimationDatas; // 0x0048(0x0010)
};

// ScriptStruct /Script/UMG.LiteAnimation (Size=0x38, Align=0x8)
struct FLiteAnimation {
    FMovieSceneFrameRange PlaybackRange; // 0x0000(0x0010)
    TArray<FLiteAnimationTrack> AnimationTracks; // 0x0010(0x0010)
    FName AnimationName; // 0x0020(0x0008)
    float StartTime; // 0x0028(0x0004)
    float EndTime; // 0x002C(0x0004)
    bool bLimitFrameRate; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/UMG.LiteAnimationController (Size=0x70, Align=0x8)
struct FLiteAnimationController {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

// ScriptStruct /Script/UMG.MovieScene2DTransformMask (Size=0x4, Align=0x4)
struct FMovieScene2DTransformMask {
    uint32_t Mask; // 0x0000(0x0004)
};

// ScriptStruct /Script/UMG.MovieScene2DTransformSectionTemplate (Size=0x4A8, Align=0x8)
struct FMovieScene2DTransformSectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneFloatChannel Translation[2]; // 0x0040(0x0140)
    FMovieSceneFloatChannel Rotation; // 0x0180(0x00A0)
    FMovieSceneFloatChannel Scale[2]; // 0x0220(0x0140)
    FMovieSceneFloatChannel Shear[2]; // 0x0360(0x0140)
    EMovieSceneBlendType BlendType; // 0x04A0(0x0001)
    uint8_t Pad_00[0x3]; // 0x04A1(0x0003)
    FMovieScene2DTransformMask Mask; // 0x04A4(0x0004)
};

// ScriptStruct /Script/UMG.MovieSceneMarginSectionTemplate (Size=0x2C8, Align=0x8)
struct FMovieSceneMarginSectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneFloatChannel TopCurve; // 0x0040(0x00A0)
    FMovieSceneFloatChannel LeftCurve; // 0x00E0(0x00A0)
    FMovieSceneFloatChannel RightCurve; // 0x0180(0x00A0)
    FMovieSceneFloatChannel BottomCurve; // 0x0220(0x00A0)
    EMovieSceneBlendType BlendType; // 0x02C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x02C1(0x0007)
};

// ScriptStruct /Script/UMG.MovieSceneWidgetAnimationInstanceData (Size=0x38, Align=0x8)
struct FMovieSceneWidgetAnimationInstanceData : public FMovieSceneSequenceInstanceData {
    TSoftObjectPtr<UWidget> WidgetTemplate; // 0x0008(0x0028)
    FMovieSceneSequenceID ParentSequenceID; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/UMG.MovieSceneWidgetMaterialSectionTemplate (Size=0x68, Align=0x8)
struct FMovieSceneWidgetMaterialSectionTemplate : public FMovieSceneParameterSectionTemplate {
    TArray<FName> BrushPropertyNamePath; // 0x0058(0x0010)
};

// ScriptStruct /Script/UMG.MovieSceneWidgetOverrideMaterialSectionTemplate (Size=0xF8, Align=0x8)
struct FMovieSceneWidgetOverrideMaterialSectionTemplate : public FMovieSceneParameterSectionTemplate {
    FMaterialParameterNameAndIns MaterialNameAndIns; // 0x0058(0x00A0)
};

// ScriptStruct /Script/UMG.MovieSceneWidgetOverrideMaterialSectionWithInsTemplate (Size=0xF8, Align=0x8)
struct FMovieSceneWidgetOverrideMaterialSectionWithInsTemplate : public FMovieSceneParameterSectionTemplate {
    FMaterialParameterNameAndIns MaterialNameAndIns; // 0x0058(0x00A0)
};

// ScriptStruct /Script/UMG.NamedSlotBinding (Size=0x10, Align=0x8)
struct FNamedSlotBinding {
    FName Name; // 0x0000(0x0008)
    UWidget* Content; // 0x0008(0x0008)
};

// ScriptStruct /Script/UMG.PaintContext (Size=0x30, Align=0x8)
struct FPaintContext {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/UMG.RTScaleDistanceFactorPair (Size=0x8, Align=0x4)
struct FRTScaleDistanceFactorPair {
    float Distance; // 0x0000(0x0004)
    float ScaleFactor; // 0x0004(0x0004)
};

// ScriptStruct /Script/UMG.RichImageRow (Size=0x98, Align=0x8)
struct FRichImageRow : public FTableRowBase {
    FSlateBrush Brush; // 0x0008(0x0090)
};

// ScriptStruct /Script/UMG.RichTextStyleRow (Size=0x298, Align=0x8)
struct FRichTextStyleRow : public FTableRowBase {
    FTextBlockStyle TextStyle; // 0x0008(0x0290)
};

// ScriptStruct /Script/UMG.ShapedTextOptions (Size=0x3, Align=0x1)
struct FShapedTextOptions {
    uint8_t bOverride_TextShapingMethod : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_TextFlowDirection : 1; // 0x0000 (bit 1, mask 0x02)
    ETextShapingMethod TextShapingMethod; // 0x0001(0x0001)
    ETextFlowDirection TextFlowDirection; // 0x0002(0x0001)
};

// ScriptStruct /Script/UMG.SlateChildSize (Size=0x8, Align=0x4)
struct FSlateChildSize {
    float Value; // 0x0000(0x0004)
    TEnumAsByte<ESlateSizeRule> SizeRule; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/UMG.SlateMeshVertex (Size=0x3C, Align=0x4)
struct FSlateMeshVertex {
    FVector2D Position; // 0x0000(0x0008)
    FColor Color; // 0x0008(0x0004)
    FVector2D UV0; // 0x000C(0x0008)
    FVector2D UV1; // 0x0014(0x0008)
    FVector2D UV2; // 0x001C(0x0008)
    FVector2D UV3; // 0x0024(0x0008)
    FVector2D UV4; // 0x002C(0x0008)
    FVector2D UV5; // 0x0034(0x0008)
};

// ScriptStruct /Script/UMG.UserWidgetPool (Size=0x80, Align=0x8)
struct FUserWidgetPool {
    TArray<UUserWidget*> ActiveWidgets; // 0x0000(0x0010)
    TArray<UUserWidget*> InactiveWidgets; // 0x0010(0x0010)
    uint8_t Pad_00[0x60]; // 0x0020(0x0060)
};

// ScriptStruct /Script/UMG.WidgetAddedNode (Size=0x18, Align=0x8)
struct FWidgetAddedNode {
    UWidget* AddedWidget; // 0x0000(0x0008)
    UPanelSlot* SlotTemplate; // 0x0008(0x0008)
    FName ParentName; // 0x0010(0x0008)
};

// ScriptStruct /Script/UMG.WidgetAnimationBinding (Size=0x24, Align=0x4)
struct FWidgetAnimationBinding {
    FName WidgetName; // 0x0000(0x0008)
    FName SlotWidgetName; // 0x0008(0x0008)
    FGuid AnimationGuid; // 0x0010(0x0010)
    bool bIsRootWidget; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/UMG.WidgetComponentInstanceData (Size=0xB8, Align=0x8)
struct FWidgetComponentInstanceData : public FSceneComponentInstanceData {
    uint8_t Pad_00[0x10]; // 0x00A8(0x0010)
};

// ScriptStruct /Script/UMG.WidgetNavigationData (Size=0x24, Align=0x4)
struct FWidgetNavigationData {
    EUINavigationRule Rule; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName WidgetToFocus; // 0x0004(0x0008)
    TWeakObjectPtr<UWidget> Widget; // 0x000C(0x0008)
    FScriptDelegate CustomDelegate; // 0x0014(0x0010)
};

// ScriptStruct /Script/UMG.WidgetOverlayBakedTreeNode (Size=0x58, Align=0x8)
struct FWidgetOverlayBakedTreeNode {
    FString WidgetPath; // 0x0000(0x0010)
    FName WidgetName; // 0x0010(0x0008)
    TSoftClassPtr<UWidget> WidgetClass; // 0x0018(0x0028)
    FString ParentPath; // 0x0040(0x0010)
    int32_t SlotIndex; // 0x0050(0x0004)
    int32_t Depth; // 0x0054(0x0004)
};

// ScriptStruct /Script/UMG.WidgetOverlayCDOVariableOverride (Size=0x20, Align=0x8)
struct FWidgetOverlayCDOVariableOverride {
    FString PropertyPath; // 0x0000(0x0010)
    TArray<uint8_t> TaggedValueBytes; // 0x0010(0x0010)
};

// ScriptStruct /Script/UMG.WidgetOverlayChildrenOrderEntry (Size=0x10, Align=0x8)
struct FWidgetOverlayChildrenOrderEntry {
    TArray<FName> Order; // 0x0000(0x0010)
};

// ScriptStruct /Script/UMG.WidgetOverlayMappingEntry (Size=0x60, Align=0x8)
struct FWidgetOverlayMappingEntry : public FTableRowBase {
    bool bEnable; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSoftClassPtr<UUserWidget> OverlayBase; // 0x0010(0x0028)
    TSoftObjectPtr<UWidgetOverlayBakedData> OverlayResult; // 0x0038(0x0028)
};

// ScriptStruct /Script/UMG.WidgetOverlayReparentEntry (Size=0x18, Align=0x4)
struct FWidgetOverlayReparentEntry {
    FName NodeName; // 0x0000(0x0008)
    FName OriginalParentName; // 0x0008(0x0008)
    FName NewParentName; // 0x0010(0x0008)
};

// ScriptStruct /Script/UMG.WidgetOverlayPropertyOverrideEntry (Size=0x30, Align=0x8)
struct FWidgetOverlayPropertyOverrideEntry {
    FName TargetNodeName; // 0x0000(0x0008)
    FString PropertyPath; // 0x0008(0x0010)
    TArray<uint8_t> TaggedValueBytes; // 0x0018(0x0010)
    bool bIsSlotProperty; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/UMG.WidgetOverlayModifierData (Size=0x90, Align=0x8)
struct FWidgetOverlayModifierData {
    TArray<FWidgetAddedNode> AddedNodes; // 0x0000(0x0010)
    TArray<FName> RemovedNodeNames; // 0x0010(0x0010)
    TArray<FWidgetOverlayPropertyOverrideEntry> PropertyOverrides; // 0x0020(0x0010)
    TMap<FName, FWidgetOverlayChildrenOrderEntry> ChildrenOrderOverrides; // 0x0030(0x0050)
    TArray<FWidgetOverlayReparentEntry> ReparentOverrides; // 0x0080(0x0010)
};

// ScriptStruct /Script/UMG.WidgetOverlayNodeOverrides (Size=0xB0, Align=0x8)
struct FWidgetOverlayNodeOverrides {
    TMap<FString, FWidgetOverlayPropertyOverride> Properties; // 0x0000(0x0050)
    TMap<FString, FWidgetOverlayPropertyOverride> SlotProperties; // 0x0050(0x0050)
    TArray<FName> ChildrenOrder; // 0x00A0(0x0010)
};

// ScriptStruct /Script/UMG.WidgetOverlayPropertyOverride (Size=0x10, Align=0x8)
struct FWidgetOverlayPropertyOverride {
    TArray<uint8_t> TaggedValueBytes; // 0x0000(0x0010)
};

// ScriptStruct /Script/UMG.WidgetTransform (Size=0x1C, Align=0x4)
struct FWidgetTransform {
    FVector2D Translation; // 0x0000(0x0008)
    FVector2D Scale; // 0x0008(0x0008)
    FVector2D Shear; // 0x0010(0x0008)
    float Angle; // 0x0018(0x0004)
};

} // namespace SDK
