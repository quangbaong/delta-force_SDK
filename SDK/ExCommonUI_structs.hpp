#pragma once
// Package: /Script/ExCommonUI
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FTableRowBase;
struct FVector2D;
enum class ERoundingMode : uint8_t;

// Enum /Script/ExCommonUI.EExCommonNumericType (Form=2)
enum class EExCommonNumericType : uint8_t {
    Number = 0,
    Percentage = 1,
    Seconds = 2,
    Distance = 3,
};

// Enum /Script/ExCommonUI.EExCommonSwitcherTransition (Form=2)
enum class EExCommonSwitcherTransition : uint8_t {
    FadeOnly = 0,
    Horizontal = 1,
    Vertical = 2,
    Zoom = 3,
};

// Enum /Script/ExCommonUI.ERichTextInlineIconDisplayMode (Form=2)
enum class ERichTextInlineIconDisplayMode : uint8_t {
    IconOnly = 0,
    TextOnly = 1,
    IconAndText = 2,
    MAX = 3,
};

// Enum /Script/ExCommonUI.ETransitionCurve (Form=2)
enum class ETransitionCurve : uint8_t {
    Linear = 0,
    QuadIn = 1,
    QuadOut = 2,
    QuadInOut = 3,
    CubicIn = 4,
    CubicOut = 5,
    CubicInOut = 6,
};

// Enum /Script/ExCommonUI.EWidgetCarouselCurve (Form=1)
enum class EWidgetCarouselCurve : uint8_t {
    Const = 0,
    Linear = 1,
    Quad = 2,
    EaseInOutQuad = 3,
    Cubic = 4,
};

// Enum /Script/ExCommonUI.EWidgetCarouselMode (Form=1)
enum class EWidgetCarouselMode : uint8_t {
    Normal = 0,
    ScrollBox = 1,
};

// ScriptStruct /Script/ExCommonUI.ExCommonNumberFormattingOptions (Size=0x14, Align=0x4)
struct FExCommonNumberFormattingOptions {
    TEnumAsByte<ERoundingMode> RoundingMode; // 0x0000(0x0001)
    bool UseGrouping; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t MinimumIntegralDigits; // 0x0004(0x0004)
    int32_t MaximumIntegralDigits; // 0x0008(0x0004)
    int32_t MinimumFractionalDigits; // 0x000C(0x0004)
    int32_t MaximumFractionalDigits; // 0x0010(0x0004)
};

// ScriptStruct /Script/ExCommonUI.ExRichTextIconData (Size=0x50, Align=0x8)
struct FExRichTextIconData : public FTableRowBase {
    FText DisplayName; // 0x0008(0x0018)
    TSoftObjectPtr<UObject> ResourceObject; // 0x0020(0x0028)
    FVector2D ImageSize; // 0x0048(0x0008)
};

} // namespace SDK
