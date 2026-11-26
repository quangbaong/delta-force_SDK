#pragma once
// Package: /Script/RichTextPlugin
#include "BasicTypes.hpp"
#include "RichTextPlugin_structs.hpp"

namespace SDK {

class UDataTable;
class URichTextBlockDecorator;
struct FRichTextMetadata;

// Class /Script/RichTextPlugin.RichTextBlockExtenderDecorator (Size=0x8E8, Align=0x8, Flags=0x008000A0, StaticClass=0x12BBEC80)
class URichTextBlockExtenderDecorator : public URichTextBlockDecorator {
public:
    FMulticastInlineDelegate OnClicked; // 0x0028(0x0010)
    TSoftObjectPtr<UDataTable> RichTextHyperlinkStyleSet; // 0x0038(0x0028)
    TSoftObjectPtr<UDataTable> RichTextImageSet; // 0x0060(0x0028)
    TSoftObjectPtr<UDataTable> RichTextImageColorSet; // 0x0088(0x0028)
    TSoftObjectPtr<UDataTable> RichTextImageSet_PlayStation; // 0x00B0(0x0028)
    TSoftObjectPtr<UDataTable> RichTextAnimationSet; // 0x00D8(0x0028)
    float AnimationDefaultUpdateRate; // 0x0100(0x0004)
    uint8_t Pad_00[0x7E4]; // 0x0104(0x07E4)

    FText OnGetTips(const TMap<FString, FString>& InMetadata); // Flags=0x08480800, ParamsSize=0x68, Z_Construct=0x12E7EE7C
    void OnRichTextClicked(const TMap<FString, FString>& InMetadata); // Flags=0x08480800, ParamsSize=0x50, Z_Construct=0x12E7EEBC
    void OnRichTextClickedEvent__DelegateSignature(const FRichTextMetadata& InMetadata); // Flags=0x00530000, ParamsSize=0x50, Z_Construct=0x113250CC
};

// Class /Script/RichTextPlugin.TextExtenderDecorator (Size=0x2F8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBED30)
class UTextExtenderDecorator : public URichTextBlockDecorator {
public:
    TSoftObjectPtr<UDataTable> ExtendTextStyleSet; // 0x0028(0x0028)
    UDataTable* ExtendTextStyleSetCache; // 0x0050(0x0008)
    uint8_t Pad_00[0x2A0]; // 0x0058(0x02A0)
};

} // namespace SDK
