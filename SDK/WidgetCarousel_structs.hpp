#pragma once
// Package: /Script/WidgetCarousel
#include "BasicTypes.hpp"

namespace SDK {

struct FButtonStyle;
struct FSlateBrush;
struct FSlateWidgetStyle;

// ScriptStruct /Script/WidgetCarousel.WidgetCarouselNavigationBarStyle (Size=0x860, Align=0x8)
struct FWidgetCarouselNavigationBarStyle : public FSlateWidgetStyle {
    FSlateBrush HighlightBrush; // 0x0008(0x0090)
    FButtonStyle LeftButtonStyle; // 0x0098(0x0298)
    FButtonStyle CenterButtonStyle; // 0x0330(0x0298)
    FButtonStyle RightButtonStyle; // 0x05C8(0x0298)
};

// ScriptStruct /Script/WidgetCarousel.WidgetCarouselNavigationButtonStyle (Size=0x3C0, Align=0x8)
struct FWidgetCarouselNavigationButtonStyle : public FSlateWidgetStyle {
    FButtonStyle InnerButtonStyle; // 0x0008(0x0298)
    FSlateBrush NavigationButtonLeftImage; // 0x02A0(0x0090)
    FSlateBrush NavigationButtonRightImage; // 0x0330(0x0090)
};

} // namespace SDK
