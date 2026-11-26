#pragma once
// Package: /Script/WebBrowser
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/WebBrowser.WebJSCallbackBase (Size=0x20, Align=0x8)
struct FWebJSCallbackBase {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/WebBrowser.WebJSFunction (Size=0x20, Align=0x8)
struct FWebJSFunction : public FWebJSCallbackBase {
};

// ScriptStruct /Script/WebBrowser.WebJSResponse (Size=0x20, Align=0x8)
struct FWebJSResponse : public FWebJSCallbackBase {
};

} // namespace SDK
