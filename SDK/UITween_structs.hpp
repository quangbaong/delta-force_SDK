#pragma once
// Package: /Script/UITween
#include "BasicTypes.hpp"

namespace SDK {

struct FRuntimeCurveLinearColor;
struct FRuntimeFloatCurve;
struct FRuntimeVectorCurve;

// Enum /Script/UITween.ETweenerPropType (Form=2)
enum class ETweenerPropType : uint8_t {
    Default = 0,
    RenderTranslation = 1,
    RenderScale = 2,
    RenderShear = 3,
    RenderTransformAngle = 4,
    RenderOpacity = 5,
    BrushMaterial = 6,
    ColorAndOpacity = 7,
    OverrideMaterial = 8,
    CanvasSlotPosition = 9,
};

// Enum /Script/UITween.EUITweenEaseType (Form=2)
enum class EUITweenEaseType : uint8_t {
    Custom = 0,
    Linear = 1,
    EaseInQuad = 2,
    EaseOutQuad = 3,
    EaseInOutQuad = 4,
    EaseOutInQuad = 5,
    EaseInCubic = 6,
    EaseOutCubic = 7,
    EaseInOutCubic = 8,
    EaseOutInCubic = 9,
    EaseInQuart = 10,
    EaseOutQuart = 11,
    EaseInOutQuart = 12,
    EaseOutInQuart = 13,
    EaseInQuint = 14,
    EaseOutQuint = 15,
    EaseInOutQuint = 16,
    EaseOutInQuint = 17,
    EaseInSine = 18,
    EaseOutSine = 19,
    EaseInOutSine = 20,
    EaseOutInSine = 21,
    EaseInExpo = 22,
    EaseOutExpo = 23,
    EaseInOutExpo = 24,
    EaseOutInExpo = 25,
    EaseInCirc = 26,
    EaseOutCirc = 27,
    EaseInOutCirc = 28,
    EaseOutInCirc = 29,
    EaseInElastic = 30,
    EaseOutElastic = 31,
    EaseInOutElastic = 32,
    EaseOutInElastic = 33,
    EaseInBack = 34,
    EaseOutBack = 35,
    EaseInOutBack = 36,
    EaseOutInBack = 37,
    EaseInBounce = 38,
    EaseOutBounce = 39,
    EaseInOutBounce = 40,
    EaseOutInBounce = 41,
};

// ScriptStruct /Script/UITween.UIAnimationTrack (Size=0x558, Align=0x8)
struct FUIAnimationTrack {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FName WidgetName; // 0x0008(0x0008)
    ETweenerPropType AnimationType; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    FName ParamKey; // 0x0014(0x0008)
    float Delay; // 0x001C(0x0004)
    EUITweenEaseType Ease; // 0x0020(0x0001)
    uint8_t Pad_02[0x7]; // 0x0021(0x0007)
    TArray<uint8_t> EaseTargetVal; // 0x0028(0x0010)
    FRuntimeFloatCurve FloatCurve; // 0x0038(0x00A0)
    FRuntimeVectorCurve VectorCurve; // 0x00D8(0x01D0)
    FRuntimeCurveLinearColor ColorCurve; // 0x02A8(0x0268)
    float Duration; // 0x0510(0x0004)
    bool IsFrom; // 0x0514(0x0001)
    uint8_t Pad_03[0x43]; // 0x0515(0x0043)
};

// ScriptStruct /Script/UITween.UIAnimation (Size=0x48, Align=0x8)
struct FUIAnimation {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FName AnimationName; // 0x0008(0x0008)
    bool IsLoop; // 0x0010(0x0001)
    bool IsAutoPlay; // 0x0011(0x0001)
    uint8_t Pad_01[0x6]; // 0x0012(0x0006)
    TArray<FUIAnimationTrack> AnimationTracks; // 0x0018(0x0010)
    uint8_t Pad_02[0x20]; // 0x0028(0x0020)
};

// ScriptStruct /Script/UITween.UIAnimationController (Size=0x20, Align=0x8)
struct FUIAnimationController {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FUIAnimation> Animations; // 0x0008(0x0010)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

} // namespace SDK
