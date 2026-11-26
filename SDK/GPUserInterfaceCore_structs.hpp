#pragma once
// Package: /Script/GPUserInterfaceCore
#include "BasicTypes.hpp"

namespace SDK {

class UCurveFloat;
class UWidget;
struct FDescRowBase;
struct FKey;
struct FMargin;
struct FResourceBaseRow;

// Enum /Script/GPUserInterfaceCore.EBackRootType (Form=2)
enum class EBackRootType : uint8_t {
    None = 0,
    Image = 1,
    Media = 2,
    CustomBP = 3,
};

// Enum /Script/GPUserInterfaceCore.EClockwiseDirection (Form=2)
enum class EClockwiseDirection : uint8_t {
    Clockwise = 0,
    Counterclockwise = 1,
    Invalid = 2,
};

// Enum /Script/GPUserInterfaceCore.EDynamicNavConfigPriority (Form=2)
enum class EDynamicNavConfigPriority : uint8_t {
    UI_Stack = 0,
    UI_Pop = 1,
};

// Enum /Script/GPUserInterfaceCore.EGPAnalogCursorAccelerationType (Form=2)
enum class EGPAnalogCursorAccelerationType : uint8_t {
    SlowToFast = 0,
    Linear = 1,
    FastToSlow = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPAnalogCursorBlockOption (Form=2)
enum class EGPAnalogCursorBlockOption : uint8_t {
    None = 0,
    UnlockCursorPos = 1,
};

// Enum /Script/GPUserInterfaceCore.EGPAnalogCursorInputMappingType (Form=2)
enum class EGPAnalogCursorInputMappingType : uint8_t {
    SlowToFast = 0,
    Linear = 1,
    FastToSlow = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPFreeAnalogCursorKeyType (Form=2)
enum class EGPFreeAnalogCursorKeyType : uint8_t {
    Enable = 0,
    Disable = 1,
    Ignore = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPNavScrollDestination (Form=2)
enum class EGPNavScrollDestination : uint8_t {
    None = 0,
    IntoView = 1,
    TopOrLeft = 2,
    Center = 3,
};

// Enum /Script/GPUserInterfaceCore.EGPScreenAdaptType (Form=2)
enum class EGPScreenAdaptType : uint8_t {
    Monitor = 0,
    TV = 1,
    TVUltra = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUIAnalogStick (Form=2)
enum class EGPUIAnalogStick : uint8_t {
    Left = 0,
    Right = 1,
    Max = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUIFocusEffectType (Form=2)
enum class EGPUIFocusEffectType : uint8_t {
    None = 0,
    SeparatedFocusEffect = 1,
    ShareHoverEffect = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavDirection (Form=2)
enum class EGPUINavDirection : uint8_t {
    Invalid = 0,
    Next = 1,
    Previous = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavGroupBestDefaultType (Form=2)
enum class EGPUINavGroupBestDefaultType : uint8_t {
    Default = 0,
    TopLeft = 1,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavGroupTransSimpleStrategy (Form=2)
enum class EGPUINavGroupTransSimpleStrategy : uint8_t {
    Default = 0,
    Hittest = 1,
    Distance = 2,
    LastFocused = 4,
    HittestOrDistance = 3,
    LastFocusedOrHittestOrDistance = 7,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavHittestFallbackType (Form=2)
enum class EGPUINavHittestFallbackType : uint8_t {
    Horizental = 0,
    Vertical = 1,
    Max = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavScrollingCondition (Form=2)
enum class EGPUINavScrollingCondition : uint8_t {
    None = 0,
    Default = 1,
    Ignore = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavWidgetFocusedAction (Form=2)
enum class EGPUINavWidgetFocusedAction : uint8_t {
    Default = 0,
    Click = 1,
    OnlyDPadClick = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationDistanceType (Form=2)
enum class EGPUINavigationDistanceType : uint8_t {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
    Euclidean = 3,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationDynamicConfigType (Form=2)
enum class EGPUINavigationDynamicConfigType : uint8_t {
    Override = 0,
    Coexist = 1,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationEventType (Form=2)
enum class EGPUINavigationEventType : uint8_t {
    Left = 0,
    Right = 1,
    Up = 2,
    Down = 3,
    Next = 4,
    Previous = 5,
    AnalogVertical = 6,
    AnalogHorizontal = 7,
    Accept = 8,
    Back = 9,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationGroupType (Form=2)
enum class EGPUINavigationGroupType : uint8_t {
    None = 0,
    Stack = 1,
    DefaultFocus = 2,
    StackAndDefaultFocus = 3,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationSimulateMouseDragState (Form=2)
enum class EGPUINavigationSimulateMouseDragState : uint8_t {
    Stop = 0,
    Start = 1,
    OnDraging = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUINavigationSimulateMouseKeyType (Form=2)
enum class EGPUINavigationSimulateMouseKeyType : uint8_t {
    LMB = 0,
    CMB = 1,
    RMB = 2,
};

// Enum /Script/GPUserInterfaceCore.EGPUserOverrideAdaptType (Form=2)
enum class EGPUserOverrideAdaptType : uint8_t {
    Auto = 0,
    ForceMonitor = 1,
    ForceTV = 2,
};

// Enum /Script/GPUserInterfaceCore.ELuaUIBaseViewWantedInputMode (Form=2)
enum class ELuaUIBaseViewWantedInputMode : uint8_t {
    None = 0,
    GameOnly = 1,
    UIOnly = 2,
    GameAndUI = 3,
};

// Enum /Script/GPUserInterfaceCore.ELuaUILayer (Form=2)
enum class ELuaUILayer : uint8_t {
    Sub = 0,
    HUD = 10,
    HUD_ScreenEffect = 11,
    HUD_Mark = 12,
    HUD_Common = 13,
    HUD_Hint = 14,
    HUD_Feedback = 15,
    HUD_Touch = 16,
    HUD_Popup = 17,
    HUD_LargePopup = 18,
    BackRoot = 21,
    Scene = 22,
    Root = 23,
    Stack = 24,
    Top = 25,
    Loading = 26,
    Pop = 27,
    Tip = 28,
    Mask = 29,
    Admin = 30,
    Watermark = 31,
};

// Enum /Script/GPUserInterfaceCore.EQuadrantType (Form=2)
enum class EQuadrantType : uint8_t {
    FirstQuadrant = 0,
    SecondQuadrant = 1,
    ThirdQuadrant = 2,
    FourthQuadrant = 3,
    Invalid = 4,
};

// Enum /Script/GPUserInterfaceCore.ETriggerDragLogic (Form=2)
enum class ETriggerDragLogic : uint8_t {
    DistanceCheck = 0,
    DragPointSample = 1,
};

// Enum /Script/GPUserInterfaceCore.EUIState (Form=2)
enum class EUIState : uint8_t {
    Init = 0,
    Open = 1,
    ShowBegin = 2,
    Show = 3,
    HideBegin = 4,
    Hide = 5,
    CloseBegin = 6,
    Close = 7,
    Mute = 8,
    Release = 9,
};

// Enum /Script/GPUserInterfaceCore.EViewDragMode (Form=2)
enum class EViewDragMode : uint8_t {
    Normal = 0,
    ValidateAngle = 1,
    InverseValidateAngle = 2,
};

// ScriptStruct /Script/GPUserInterfaceCore.GPAnalogCursorAccelerationRow (Size=0x40, Align=0x8)
struct FGPAnalogCursorAccelerationRow : public FResourceBaseRow {
    EGPAnalogCursorAccelerationType CurveType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UCurveFloat> Curve; // 0x0018(0x0028)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPAnalogCursorInputMappingRow (Size=0x40, Align=0x8)
struct FGPAnalogCursorInputMappingRow : public FResourceBaseRow {
    EGPAnalogCursorInputMappingType CurveType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UCurveFloat> Curve; // 0x0018(0x0028)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavFocusProxy (Size=0x38, Align=0x8)
struct FGPUINavFocusProxy {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavGroupTransParameters (Size=0x20, Align=0x8)
struct FGPUINavGroupTransParameters {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavHittestFallbackConfig (Size=0x3, Align=0x1)
struct FGPUINavHittestFallbackConfig {
    bool bEnable; // 0x0000(0x0001)
    bool bEnableOtherSweptTest; // 0x0001(0x0001)
    EGPUINavigationDistanceType DistanceType; // 0x0002(0x0001)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavScrollInfo (Size=0xC, Align=0x4)
struct FGPUINavScrollInfo {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavSelectorInfo (Size=0x18, Align=0x8)
struct FGPUINavSelectorInfo {
    bool bShowNavSelectorWidget; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName NavSelectorStyle; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UWidget* NavSelectorTarget; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationKeyMapping (Size=0x18, Align=0x8)
struct FGPUINavigationKeyMapping {
    EGPUINavigationEventType EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FKey> Keys; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationConfigRowHD (Size=0x28, Align=0x8)
struct FGPUINavigationConfigRowHD : public FDescRowBase {
    FGPUINavigationKeyMapping Mapping; // 0x0010(0x0018)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationDynamicConfigRowHD (Size=0x28, Align=0x8)
struct FGPUINavigationDynamicConfigRowHD : public FDescRowBase {
    EGPUINavigationDynamicConfigType ConfigType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FGPUINavigationKeyMapping> Mappings; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationFocusResult (Size=0x18, Align=0x8)
struct FGPUINavigationFocusResult {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationGroupStackLogic (Size=0x10, Align=0x8)
struct FGPUINavigationGroupStackLogic {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationSimulateMouseKeyInfo (Size=0x20, Align=0x8)
struct FGPUINavigationSimulateMouseKeyInfo {
    EGPUINavigationSimulateMouseKeyType SimulatedMouseKey; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FKey Key; // 0x0008(0x0018)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationSimulateMouseKeyConfigRowHD (Size=0x20, Align=0x8)
struct FGPUINavigationSimulateMouseKeyConfigRowHD : public FDescRowBase {
    TArray<FGPUINavigationSimulateMouseKeyInfo> KeyInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationSortedWidgetList (Size=0x10, Align=0x8)
struct FGPUINavigationSortedWidgetList {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.GPUINavigationWidgetData (Size=0x18, Align=0x8)
struct FGPUINavigationWidgetData {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPUserInterfaceCore.NavGroupStackData (Size=0x10, Align=0x4)
struct FNavGroupStackData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPUserInterfaceCore.ScreenDetectionWeights (Size=0x1C, Align=0x4)
struct FScreenDetectionWeights {
    float SizeWeight; // 0x0000(0x0004)
    float PPIWeight; // 0x0004(0x0004)
    float ResolutionFamilyWeight; // 0x0008(0x0004)
    float SafeAreaWeight; // 0x000C(0x0004)
    float AmbiguousZoneMinSize; // 0x0010(0x0004)
    float AmbiguousZoneMaxSize; // 0x0014(0x0004)
    float MinConfidenceThreshold; // 0x0018(0x0004)
};

// ScriptStruct /Script/GPUserInterfaceCore.ScreenDeviceScore (Size=0x10, Align=0x4)
struct FScreenDeviceScore {
    float MonitorScore; // 0x0000(0x0004)
    float TVScore; // 0x0004(0x0004)
    float Confidence; // 0x0008(0x0004)
    bool bInAmbiguousZone; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/GPUserInterfaceCore.SimpleScreenParams (Size=0x30, Align=0x4)
struct FSimpleScreenParams {
    float PhysicalSize; // 0x0000(0x0004)
    float PhysicalWidth; // 0x0004(0x0004)
    float PhysicalHeight; // 0x0008(0x0004)
    int32_t ResolutionWidth; // 0x000C(0x0004)
    int32_t ResolutionHeight; // 0x0010(0x0004)
    FMargin SafeAreaMargin; // 0x0014(0x0010)
    float PixelDensity; // 0x0024(0x0004)
    float AspectRatio; // 0x0028(0x0004)
    EGPUserOverrideAdaptType UserOverride; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

} // namespace SDK
