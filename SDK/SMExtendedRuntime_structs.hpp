#pragma once
// Package: /Script/SMExtendedRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FInlineEditableTextBlockStyle;
struct FSMGraphProperty_Base;
struct FSMTextDisplayWidgetInfo;

// ScriptStruct /Script/SMExtendedRuntime.SMTextSerializer (Size=0x10, Align=0x8)
struct FSMTextSerializer {
    TArray<FName> ToTextFunctionNames; // 0x0000(0x0010)
};

// ScriptStruct /Script/SMExtendedRuntime.SMTextNodeWidgetInfo (Size=0xB00, Align=0x8)
struct FSMTextNodeWidgetInfo : public FSMTextDisplayWidgetInfo {
    uint8_t Pad_00[0xAF7]; // 0x0001(0x0AF7)
    float WrapTextAt; // 0x0AF8(0x0004)
    uint8_t Pad_01[0x4]; // 0x0AFC(0x0004)
};

// ScriptStruct /Script/SMExtendedRuntime.SMTextGraphProperty (Size=0xC38, Align=0x8)
struct FSMTextGraphProperty : public FSMGraphProperty_Base {
    FText Result; // 0x0110(0x0018)
    FSMTextNodeWidgetInfo WidgetInfo; // 0x0128(0x0B00)
    FSMTextSerializer TextSerializer; // 0x0C28(0x0010)
};

} // namespace SDK
