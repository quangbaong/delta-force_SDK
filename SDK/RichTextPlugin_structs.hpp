#pragma once
// Package: /Script/RichTextPlugin
#include "BasicTypes.hpp"

namespace SDK {

struct FHyperlinkStyle;
struct FLinearColor;
struct FMargin;
struct FSlateBrush;
struct FSlateFontInfo;
struct FSlateWidgetStyle;
struct FTableRowBase;

// ScriptStruct /Script/RichTextPlugin.RichImageColorRow (Size=0x18, Align=0x8)
struct FRichImageColorRow : public FTableRowBase {
    FLinearColor ColorAndOpacity; // 0x0008(0x0010)
};

// ScriptStruct /Script/RichTextPlugin.RichTextAnimationRow (Size=0x18, Align=0x8)
struct FRichTextAnimationRow : public FTableRowBase {
    TArray<FSlateBrush> AnimationBrush; // 0x0008(0x0010)
};

// ScriptStruct /Script/RichTextPlugin.RichTextHyperlinkRow (Size=0x548, Align=0x8)
struct FRichTextHyperlinkRow : public FTableRowBase {
    FHyperlinkStyle HyperlinkStyle; // 0x0008(0x0540)
};

// ScriptStruct /Script/RichTextPlugin.RichTextMetadata (Size=0x50, Align=0x8)
struct FRichTextMetadata {
    TMap<FString, FString> Metadata; // 0x0000(0x0050)
};

// ScriptStruct /Script/RichTextPlugin.ToolTipStyle (Size=0x100, Align=0x8)
struct FToolTipStyle : public FSlateWidgetStyle {
    FSlateFontInfo Font; // 0x0008(0x0058)
    FMargin TextMargin; // 0x0060(0x0010)
    FSlateBrush BorderImage; // 0x0070(0x0090)
};

} // namespace SDK
