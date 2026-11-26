#pragma once
// Package: /Script/CoreUObject
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/CoreUObject.EAutomationEventType (Form=2)
enum class EAutomationEventType : uint8_t {
    Info = 0,
    Warning = 1,
    Error = 2,
};

// Enum /Script/CoreUObject.EAxis (Form=1)
enum class EAxis : uint8_t {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
};

// Enum /Script/CoreUObject.EDataValidationResult (Form=2)
enum class EDataValidationResult : uint8_t {
    Invalid = 0,
    Valid = 1,
    NotValidated = 2,
};

// Enum /Script/CoreUObject.EInterpCurveMode (Form=0)
enum class EInterpCurveMode : uint8_t {
    CIM_Linear = 0,
    CIM_CurveAuto = 1,
    CIM_Constant = 2,
    CIM_CurveUser = 3,
    CIM_CurveBreak = 4,
    CIM_CurveAutoClamped = 5,
};

// Enum /Script/CoreUObject.ELifetimeCondition (Form=0)
enum class ELifetimeCondition : uint8_t {
    COND_None = 0,
    COND_InitialOnly = 1,
    COND_OwnerOnly = 2,
    COND_SkipOwner = 3,
    COND_SimulatedOnly = 4,
    COND_AutonomousOnly = 5,
    COND_SimulatedOrPhysics = 6,
    COND_InitialOrOwner = 7,
    COND_Custom = 8,
    COND_ReplayOrOwner = 9,
    COND_ReplayOnly = 10,
    COND_SimulatedOnlyNoReplay = 11,
    COND_SimulatedOrPhysicsNoReplay = 12,
    COND_SkipReplay = 13,
    COND_InitialOrSkipOwner = 14,
    COND_OwnerOrFocusTarget = 15,
    COND_FocusTargetSkipOwner = 16,
    COND_VisibleOnly = 17,
    COND_Never = 31,
    COND_Max = 32,
};

// Enum /Script/CoreUObject.ELocalizedTextSourceCategory (Form=2)
enum class ELocalizedTextSourceCategory : uint8_t {
    Game = 0,
    Engine = 1,
    Editor = 2,
};

// Enum /Script/CoreUObject.ELogTimes (Form=1)
enum class ELogTimes : uint8_t {
    None = 0,
    UTC = 1,
    SinceGStartTime = 2,
    Local = 3,
};

// Enum /Script/CoreUObject.EMouseCursor (Form=1)
enum class EMouseCursor : uint8_t {
    None = 0,
    Default = 1,
    TextEditBeam = 2,
    ResizeLeftRight = 3,
    ResizeUpDown = 4,
    ResizeSouthEast = 5,
    ResizeSouthWest = 6,
    CardinalCross = 7,
    Crosshairs = 8,
    Hand = 9,
    GrabHand = 10,
    GrabHandClosed = 11,
    SlashedCircle = 12,
    EyeDropper = 13,
    Menu = 14,
    Custom1 = 15,
    Custom2 = 16,
    Custom3 = 17,
    Custom4 = 18,
    Custom5 = 19,
    Custom6 = 20,
    Custom7 = 21,
    Custom8 = 22,
    Custom9 = 23,
    Custom10 = 24,
};

// Enum /Script/CoreUObject.EPixelFormat (Form=0)
enum class EPixelFormat : uint8_t {
    PF_Unknown = 0,
    PF_A32B32G32R32F = 1,
    PF_B8G8R8A8 = 2,
    PF_G8 = 3,
    PF_G16 = 4,
    PF_DXT1 = 5,
    PF_DXT3 = 6,
    PF_DXT5 = 7,
    PF_UYVY = 8,
    PF_FloatRGB = 9,
    PF_FloatRGBA = 10,
    PF_DepthStencil = 11,
    PF_ShadowDepth = 12,
    PF_R32_FLOAT = 13,
    PF_G16R16 = 14,
    PF_G16R16F = 15,
    PF_G16R16F_FILTER = 16,
    PF_G32R32F = 17,
    PF_A2B10G10R10 = 18,
    PF_A16B16G16R16 = 19,
    PF_D24 = 20,
    PF_R16F = 21,
    PF_R16F_FILTER = 22,
    PF_BC5 = 23,
    PF_V8U8 = 24,
    PF_A1 = 25,
    PF_FloatR11G11B10 = 26,
    PF_A8 = 27,
    PF_R32_UINT = 28,
    PF_R32_SINT = 29,
    PF_PVRTC2 = 30,
    PF_PVRTC4 = 31,
    PF_R16_UINT = 32,
    PF_R16_SINT = 33,
    PF_R16G16B16A16_UINT = 34,
    PF_R16G16B16A16_SINT = 35,
    PF_R5G6B5_UNORM = 36,
    PF_R8G8B8A8 = 37,
    PF_A8R8G8B8 = 38,
    PF_BC4 = 39,
    PF_R8G8 = 40,
    PF_ATC_RGB = 41,
    PF_ATC_RGBA_E = 42,
    PF_ATC_RGBA_I = 43,
    PF_X24_G8 = 44,
    PF_ETC1 = 45,
    PF_ETC2_RGB = 46,
    PF_ETC2_RGBA = 47,
    PF_R32G32B32A32_UINT = 48,
    PF_R16G16_UINT = 49,
    PF_ASTC_4x4 = 50,
    PF_ASTC_5x5 = 70,
    PF_ASTC_6x6 = 51,
    PF_ASTC_8x8 = 52,
    PF_ASTC_10x10 = 53,
    PF_ASTC_12x12 = 54,
    PF_BC6H = 55,
    PF_BC7 = 56,
    PF_R8_UINT = 57,
    PF_L8 = 58,
    PF_XGXR8 = 59,
    PF_R8G8B8A8_UINT = 60,
    PF_R8G8B8A8_SNORM = 61,
    PF_R16G16B16A16_UNORM = 62,
    PF_R16G16B16A16_SNORM = 63,
    PF_PLATFORM_HDR_0 = 64,
    PF_PLATFORM_HDR_1 = 65,
    PF_PLATFORM_HDR_2 = 66,
    PF_NV12 = 67,
    PF_R32G32_UINT = 68,
    PF_ASTC_5x4 = 69,
    PF_ASTC_5x5_70 = 70,
    PF_ASTC_6x5 = 71,
    PF_ASTC_8x5 = 72,
    PF_ASTC_8x6 = 73,
    PF_ASTC_10x5 = 74,
    PF_ASTC_10x6 = 75,
    PF_ASTC_10x8 = 76,
    PF_ASTC_12x10 = 77,
    PF_MAX = 79,
};

// Enum /Script/CoreUObject.EPropertyAccessChangeNotifyMode (Form=2)
enum class EPropertyAccessChangeNotifyMode : uint8_t {
    Default = 0,
    Never = 1,
    Always = 2,
};

// Enum /Script/CoreUObject.ERangeBoundTypes (Form=1)
enum class ERangeBoundTypes : uint8_t {
    Exclusive = 0,
    Inclusive = 1,
    Open = 2,
};

// Enum /Script/CoreUObject.ESearchCase (Form=1)
enum class ESearchCase : uint8_t {
    CaseSensitive = 0,
    IgnoreCase = 1,
};

// Enum /Script/CoreUObject.ESearchDir (Form=1)
enum class ESearchDir : uint8_t {
    FromStart = 0,
    FromEnd = 1,
};

// Enum /Script/CoreUObject.EUnit (Form=2)
enum class EUnit : uint8_t {
    Micrometers = 0,
    Millimeters = 1,
    Centimeters = 2,
    Meters = 3,
    Kilometers = 4,
    Inches = 5,
    Feet = 6,
    Yards = 7,
    Miles = 8,
    Lightyears = 9,
    Degrees = 10,
    Radians = 11,
    MetersPerSecond = 12,
    KilometersPerHour = 13,
    MilesPerHour = 14,
    Celsius = 15,
    Farenheit = 16,
    Kelvin = 17,
    Micrograms = 18,
    Milligrams = 19,
    Grams = 20,
    Kilograms = 21,
    MetricTons = 22,
    Ounces = 23,
    Pounds = 24,
    Stones = 25,
    Newtons = 26,
    PoundsForce = 27,
    KilogramsForce = 28,
    Hertz = 29,
    Kilohertz = 30,
    Megahertz = 31,
    Gigahertz = 32,
    RevolutionsPerMinute = 33,
    Bytes = 34,
    Kilobytes = 35,
    Megabytes = 36,
    Gigabytes = 37,
    Terabytes = 38,
    Lumens = 39,
    Milliseconds = 43,
    Seconds = 44,
    Minutes = 45,
    Hours = 46,
    Days = 47,
    Months = 48,
    Years = 49,
    Multiplier = 52,
    Percentage = 51,
    Unspecified = 53,
};

// ScriptStruct /Script/CoreUObject.Guid (Size=0x10, Align=0x4)
struct FGuid {
    int32_t A; // 0x0000(0x0004)
    int32_t B; // 0x0004(0x0004)
    int32_t C; // 0x0008(0x0004)
    int32_t D; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.AutomationEvent (Size=0x38, Align=0x8)
struct FAutomationEvent {
    EAutomationEventType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString Message; // 0x0008(0x0010)
    FString Context; // 0x0018(0x0010)
    FGuid Artifact; // 0x0028(0x0010)
};

// ScriptStruct /Script/CoreUObject.DateTime (Size=0x8, Align=0x8)
struct FDateTime {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/CoreUObject.AutomationExecutionEntry (Size=0x58, Align=0x8)
struct FAutomationExecutionEntry {
    FAutomationEvent Event; // 0x0000(0x0038)
    FString Filename; // 0x0038(0x0010)
    int32_t LineNumber; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FDateTime Timestamp; // 0x0050(0x0008)
};

// ScriptStruct /Script/CoreUObject.Vector (Size=0xC, Align=0x4)
struct FVector {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float Z; // 0x0008(0x0004)
};

// ScriptStruct /Script/CoreUObject.Box (Size=0x1C, Align=0x4)
struct FBox {
    FVector Min; // 0x0000(0x000C)
    FVector Max; // 0x000C(0x000C)
    uint8_t IsValid; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/CoreUObject.Vector2D (Size=0x8, Align=0x4)
struct FVector2D {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Box2D (Size=0x14, Align=0x4)
struct FBox2D {
    FVector2D Min; // 0x0000(0x0008)
    FVector2D Max; // 0x0008(0x0008)
    uint8_t bIsValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/CoreUObject.BoxSphereBounds (Size=0x1C, Align=0x4)
struct FBoxSphereBounds {
    FVector Origin; // 0x0000(0x000C)
    FVector BoxExtent; // 0x000C(0x000C)
    float SphereRadius; // 0x0018(0x0004)
};

// ScriptStruct /Script/CoreUObject.CapsuleShape (Size=0x20, Align=0x4)
struct FCapsuleShape {
    FVector Center; // 0x0000(0x000C)
    float Radius; // 0x000C(0x0004)
    FVector Orientation; // 0x0010(0x000C)
    float Length; // 0x001C(0x0004)
};

// ScriptStruct /Script/CoreUObject.Color (Size=0x4, Align=0x4)
struct FColor {
    uint8_t B; // 0x0000(0x0001)
    uint8_t G; // 0x0001(0x0001)
    uint8_t R; // 0x0002(0x0001)
    uint8_t A; // 0x0003(0x0001)
};

// ScriptStruct /Script/CoreUObject.EncHandler (Size=0x4, Align=0x4)
struct FEncHandler {
    uint16_t Index; // 0x0000(0x0002)
    int8_t bEncrypted; // 0x0002(0x0001)
    uint8_t bDynamic : 1; // 0x0003 (bit 0, mask 0x01)
    uint8_t bShareKey : 1; // 0x0003 (bit 1, mask 0x02)
};

// ScriptStruct /Script/CoreUObject.EncVector (Size=0x10, Align=0x4)
struct FEncVector {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float Z; // 0x0008(0x0004)
    FEncHandler EncHandler; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.EncBoxSphereBounds (Size=0x20, Align=0x4)
struct FEncBoxSphereBounds {
    FEncVector Origin; // 0x0000(0x0010)
    FVector BoxExtent; // 0x0010(0x000C)
    float SphereRadius; // 0x001C(0x0004)
};

// ScriptStruct /Script/CoreUObject.Quat (Size=0x10, Align=0x10)
struct FQuat {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float Z; // 0x0008(0x0004)
    float W; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.EncTransform (Size=0x30, Align=0x10)
struct FEncTransform {
    FQuat Rotation; // 0x0000(0x0010)
    FVector Translation; // 0x0010(0x000C)
    FVector Scale3D; // 0x001C(0x000C)
    FEncHandler EncHandler; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/CoreUObject.FallbackStruct (Size=0x1, Align=0x1)
struct FFallbackStruct {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/CoreUObject.FloatInterval (Size=0x8, Align=0x4)
struct FFloatInterval {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.FloatRangeBound (Size=0x8, Align=0x4)
struct FFloatRangeBound {
    TEnumAsByte<ERangeBoundTypes> Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.FloatRange (Size=0x10, Align=0x4)
struct FFloatRange {
    FFloatRangeBound LowerBound; // 0x0000(0x0008)
    FFloatRangeBound UpperBound; // 0x0008(0x0008)
};

// ScriptStruct /Script/CoreUObject.FrameNumber (Size=0x4, Align=0x4)
struct FFrameNumber {
    int32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/CoreUObject.FrameRate (Size=0x8, Align=0x4)
struct FFrameRate {
    int32_t Numerator; // 0x0000(0x0004)
    int32_t Denominator; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.FrameTime (Size=0x8, Align=0x4)
struct FFrameTime {
    FFrameNumber FrameNumber; // 0x0000(0x0004)
    float SubFrame; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Int32Interval (Size=0x8, Align=0x4)
struct FInt32Interval {
    int32_t Min; // 0x0000(0x0004)
    int32_t Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Int32RangeBound (Size=0x8, Align=0x4)
struct FInt32RangeBound {
    TEnumAsByte<ERangeBoundTypes> Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Int32Range (Size=0x10, Align=0x4)
struct FInt32Range {
    FInt32RangeBound LowerBound; // 0x0000(0x0008)
    FInt32RangeBound UpperBound; // 0x0008(0x0008)
};

// ScriptStruct /Script/CoreUObject.Int32Vector2 (Size=0x8, Align=0x4)
struct FInt32Vector2 {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Int32Vector4 (Size=0x10, Align=0x4)
struct FInt32Vector4 {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    int32_t Z; // 0x0008(0x0004)
    int32_t W; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.Int64Vector2 (Size=0x10, Align=0x8)
struct FInt64Vector2 {
    int64_t X; // 0x0000(0x0008)
    int64_t Y; // 0x0008(0x0008)
};

// ScriptStruct /Script/CoreUObject.Int64Vector4 (Size=0x20, Align=0x8)
struct FInt64Vector4 {
    int64_t X; // 0x0000(0x0008)
    int64_t Y; // 0x0008(0x0008)
    int64_t Z; // 0x0010(0x0008)
    int64_t W; // 0x0018(0x0008)
};

// ScriptStruct /Script/CoreUObject.IntPoint (Size=0x8, Align=0x4)
struct FIntPoint {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.IntVector (Size=0xC, Align=0x4)
struct FIntVector {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    int32_t Z; // 0x0008(0x0004)
};

// ScriptStruct /Script/CoreUObject.IntVector2 (Size=0x8, Align=0x4)
struct FIntVector2 {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.IntVector4 (Size=0x10, Align=0x4)
struct FIntVector4 {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    int32_t Z; // 0x0008(0x0004)
    int32_t W; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointFloat (Size=0x14, Align=0x4)
struct FInterpCurvePointFloat {
    float InVal; // 0x0000(0x0004)
    float OutVal; // 0x0004(0x0004)
    float ArriveTangent; // 0x0008(0x0004)
    float LeaveTangent; // 0x000C(0x0004)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/CoreUObject.InterpCurveFloat (Size=0x18, Align=0x8)
struct FInterpCurveFloat {
    TArray<FInterpCurvePointFloat> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.LinearColor (Size=0x10, Align=0x4)
struct FLinearColor {
    float R; // 0x0000(0x0004)
    float G; // 0x0004(0x0004)
    float B; // 0x0008(0x0004)
    float A; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointLinearColor (Size=0x38, Align=0x4)
struct FInterpCurvePointLinearColor {
    float InVal; // 0x0000(0x0004)
    FLinearColor OutVal; // 0x0004(0x0010)
    FLinearColor ArriveTangent; // 0x0014(0x0010)
    FLinearColor LeaveTangent; // 0x0024(0x0010)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/CoreUObject.InterpCurveLinearColor (Size=0x18, Align=0x8)
struct FInterpCurveLinearColor {
    TArray<FInterpCurvePointLinearColor> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointQuat (Size=0x50, Align=0x10)
struct FInterpCurvePointQuat {
    float InVal; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FQuat OutVal; // 0x0010(0x0010)
    FQuat ArriveTangent; // 0x0020(0x0010)
    FQuat LeaveTangent; // 0x0030(0x0010)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/CoreUObject.TwoVectors (Size=0x18, Align=0x4)
struct FTwoVectors {
    FVector v1; // 0x0000(0x000C)
    FVector v2; // 0x000C(0x000C)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointTwoVectors (Size=0x50, Align=0x4)
struct FInterpCurvePointTwoVectors {
    float InVal; // 0x0000(0x0004)
    FTwoVectors OutVal; // 0x0004(0x0018)
    FTwoVectors ArriveTangent; // 0x001C(0x0018)
    FTwoVectors LeaveTangent; // 0x0034(0x0018)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x004C(0x0001)
    uint8_t Pad_00[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointVector (Size=0x2C, Align=0x4)
struct FInterpCurvePointVector {
    float InVal; // 0x0000(0x0004)
    FVector OutVal; // 0x0004(0x000C)
    FVector ArriveTangent; // 0x0010(0x000C)
    FVector LeaveTangent; // 0x001C(0x000C)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
};

// ScriptStruct /Script/CoreUObject.InterpCurvePointVector2D (Size=0x20, Align=0x4)
struct FInterpCurvePointVector2D {
    float InVal; // 0x0000(0x0004)
    FVector2D OutVal; // 0x0004(0x0008)
    FVector2D ArriveTangent; // 0x000C(0x0008)
    FVector2D LeaveTangent; // 0x0014(0x0008)
    TEnumAsByte<EInterpCurveMode> InterpMode; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/CoreUObject.InterpCurveQuat (Size=0x18, Align=0x8)
struct FInterpCurveQuat {
    TArray<FInterpCurvePointQuat> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurveTwoVectors (Size=0x18, Align=0x8)
struct FInterpCurveTwoVectors {
    TArray<FInterpCurvePointTwoVectors> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurveVector (Size=0x18, Align=0x8)
struct FInterpCurveVector {
    TArray<FInterpCurvePointVector> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.InterpCurveVector2D (Size=0x18, Align=0x8)
struct FInterpCurveVector2D {
    TArray<FInterpCurvePointVector2D> Points; // 0x0000(0x0010)
    bool bIsLooped; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float LoopKeyOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/CoreUObject.JoinabilitySettings (Size=0x14, Align=0x4)
struct FJoinabilitySettings {
    FName SessionName; // 0x0000(0x0008)
    bool bPublicSearchable; // 0x0008(0x0001)
    bool bAllowInvites; // 0x0009(0x0001)
    bool bJoinViaPresence; // 0x000A(0x0001)
    bool bJoinViaPresenceFriendsOnly; // 0x000B(0x0001)
    int32_t MaxPlayers; // 0x000C(0x0004)
    int32_t MaxPartySize; // 0x0010(0x0004)
};

// ScriptStruct /Script/CoreUObject.Plane (Size=0x10, Align=0x10)
struct FPlane : public FVector {
    float W; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.Matrix (Size=0x40, Align=0x10)
struct FMatrix {
    FPlane XPlane; // 0x0000(0x0010)
    FPlane YPlane; // 0x0010(0x0010)
    FPlane ZPlane; // 0x0020(0x0010)
    FPlane WPlane; // 0x0030(0x0010)
};

// ScriptStruct /Script/CoreUObject.OrientedBox (Size=0x3C, Align=0x4)
struct FOrientedBox {
    FVector Center; // 0x0000(0x000C)
    FVector AxisX; // 0x000C(0x000C)
    FVector AxisY; // 0x0018(0x000C)
    FVector AxisZ; // 0x0024(0x000C)
    float ExtentX; // 0x0030(0x0004)
    float ExtentY; // 0x0034(0x0004)
    float ExtentZ; // 0x0038(0x0004)
};

// ScriptStruct /Script/CoreUObject.PackedNormal (Size=0x4, Align=0x1)
struct FPackedNormal {
    uint8_t X; // 0x0000(0x0001)
    uint8_t Y; // 0x0001(0x0001)
    uint8_t Z; // 0x0002(0x0001)
    uint8_t W; // 0x0003(0x0001)
};

// ScriptStruct /Script/CoreUObject.PackedRGB10A2N (Size=0x4, Align=0x4)
struct FPackedRGB10A2N {
    int32_t Packed; // 0x0000(0x0004)
};

// ScriptStruct /Script/CoreUObject.PackedRGBA16N (Size=0x8, Align=0x4)
struct FPackedRGBA16N {
    int32_t XY; // 0x0000(0x0004)
    int32_t ZW; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.PolyglotTextData (Size=0xB8, Align=0x8)
struct FPolyglotTextData {
    ELocalizedTextSourceCategory Category; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString NativeCulture; // 0x0008(0x0010)
    FString Namespace; // 0x0018(0x0010)
    FString Key; // 0x0028(0x0010)
    FString NativeString; // 0x0038(0x0010)
    TMap<FString, FString> LocalizedStrings; // 0x0048(0x0050)
    bool bIsMinimalPatch; // 0x0098(0x0001)
    uint8_t Pad_01[0x7]; // 0x0099(0x0007)
    FText CachedText; // 0x00A0(0x0018)
};

// ScriptStruct /Script/CoreUObject.PrimaryAssetType (Size=0x8, Align=0x4)
struct FPrimaryAssetType {
    FName Name; // 0x0000(0x0008)
};

// ScriptStruct /Script/CoreUObject.PrimaryAssetId (Size=0x10, Align=0x4)
struct FPrimaryAssetId {
    FPrimaryAssetType PrimaryAssetType; // 0x0000(0x0008)
    FName PrimaryAssetName; // 0x0008(0x0008)
};

// ScriptStruct /Script/CoreUObject.QualifiedFrameTime (Size=0x10, Align=0x4)
struct FQualifiedFrameTime {
    FFrameTime Time; // 0x0000(0x0008)
    FFrameRate Rate; // 0x0008(0x0008)
};

// ScriptStruct /Script/CoreUObject.RandomStream (Size=0x8, Align=0x4)
struct FRandomStream {
    int32_t InitialSeed; // 0x0000(0x0004)
    int32_t Seed; // 0x0004(0x0004)
};

// ScriptStruct /Script/CoreUObject.Ray (Size=0x18, Align=0x4)
struct FRay {
    FVector Origin; // 0x0000(0x000C)
    FVector Direction; // 0x000C(0x000C)
};

// ScriptStruct /Script/CoreUObject.Rotator (Size=0xC, Align=0x4)
struct FRotator {
    float Pitch; // 0x0000(0x0004)
    float Yaw; // 0x0004(0x0004)
    float Roll; // 0x0008(0x0004)
};

// ScriptStruct /Script/CoreUObject.SoftObjectPath (Size=0x18, Align=0x8)
struct FSoftObjectPath {
    FName AssetPathName; // 0x0000(0x0008)
    FString SubPathString; // 0x0008(0x0010)
};

// ScriptStruct /Script/CoreUObject.SoftClassPath (Size=0x18, Align=0x8)
struct FSoftClassPath : public FSoftObjectPath {
};

// ScriptStruct /Script/CoreUObject.Sphere (Size=0x10, Align=0x4)
struct FSphere {
    FVector Center; // 0x0000(0x000C)
    float W; // 0x000C(0x0004)
};

// ScriptStruct /Script/CoreUObject.Timecode (Size=0x14, Align=0x4)
struct FTimecode {
    int32_t Hours; // 0x0000(0x0004)
    int32_t Minutes; // 0x0004(0x0004)
    int32_t Seconds; // 0x0008(0x0004)
    int32_t Frames; // 0x000C(0x0004)
    bool bDropFrameFormat; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/CoreUObject.Timespan (Size=0x8, Align=0x8)
struct FTimespan {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/CoreUObject.Transform (Size=0x30, Align=0x10)
struct FTransform {
    FQuat Rotation; // 0x0000(0x0010)
    FVector Translation; // 0x0010(0x000C)
    FVector Scale3D; // 0x001C(0x000C)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/CoreUObject.UniqueNetIdWrapper (Size=0x1, Align=0x1)
struct FUniqueNetIdWrapper {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/CoreUObject.Vector4 (Size=0x10, Align=0x10)
struct FVector4 {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float Z; // 0x0008(0x0004)
    float W; // 0x000C(0x0004)
};

} // namespace SDK
