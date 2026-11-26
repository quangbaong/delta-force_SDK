#pragma once
// Package: /Script/TextStyleRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FFontOutlineSettings;
struct FLinearColor;
struct FMargin;
struct FSlateColor;
struct FSlateFontInfo;
struct FTableRowBase;
struct FVector2D;
enum class ETextUpperPolicy : uint8_t;

// ScriptStruct /Script/TextStyleRuntime.CustomTextStyle (Size=0xB8, Align=0x8)
struct FCustomTextStyle : public FTableRowBase {
    FSlateColor ColorAndOpacity; // 0x0008(0x0028)
    FSlateColor ColorAndOpacity_Console; // 0x0030(0x0028)
    bool bUseConsoleColor; // 0x0058(0x0001)
    uint8_t Pad_00[0x7]; // 0x0059(0x0007)
    FFontOutlineSettings OutlineSettings; // 0x0060(0x0020)
    FVector2D ShadowOffset; // 0x0080(0x0008)
    FLinearColor ShadowColorAndOpacity; // 0x0088(0x0010)
    FMargin Margin; // 0x0098(0x0010)
    float LineHeightPercentage; // 0x00A8(0x0004)
    FName ColorKey; // 0x00AC(0x0008)
    uint8_t Pad_01[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct /Script/TextStyleRuntime.FontConfigData (Size=0x68, Align=0x8)
struct FFontConfigData : public FTableRowBase {
    FSlateFontInfo TextFontData; // 0x0008(0x0058)
    ETextUpperPolicy TextUpperPolicy; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
};

} // namespace SDK
