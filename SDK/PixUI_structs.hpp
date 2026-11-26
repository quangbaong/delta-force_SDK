#pragma once
// Package: /Script/PixUI
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/PixUI.EPxDebugInfo (Form=2)
enum class EPxDebugInfo : uint8_t {
    ShowMouse = 0,
    Count = 1,
};

// Enum /Script/PixUI.EPxDynamicTextureUpdateMode (Form=2)
enum class EPxDynamicTextureUpdateMode : uint8_t {
    UpdateRegion = 0,
    UpdateBulkData = 1,
};

// Enum /Script/PixUI.EPxFontFaceType (Form=2)
enum class EPxFontFaceType : uint8_t {
    FaceType100 = 0,
    FaceType200 = 1,
    FaceType300 = 2,
    FaceType350 = 3,
    FaceType400 = 4,
    FaceType500 = 5,
    FaceType600 = 6,
    FaceType700 = 7,
    FaceType800 = 8,
    FaceType900 = 9,
    FaceType950 = 10,
};

// Enum /Script/PixUI.EPxKeyEventType (Form=2)
enum class EPxKeyEventType : uint8_t {
    KeyDown = 0,
    KeyUp = 1,
};

// Enum /Script/PixUI.EPxKeyboardTypes (Form=2)
enum class EPxKeyboardTypes : uint8_t {
    Default = 0,
    Number = 1,
    Password = 2,
    MultiLine = 3,
};

// Enum /Script/PixUI.EPxMouseType (Form=2)
enum class EPxMouseType : uint8_t {
    MouseLeft = 0,
    MouseRight = 1,
    MouseMiddle = 2,
    MouseThumb = 3,
    MouseThumb2 = 4,
    MouseUnknown = 5,
};

// Enum /Script/PixUI.EPxPublicCapability (Form=2)
enum class EPxPublicCapability : uint8_t {
    HookCoreLibProfiler = 0,
    AsyncModeUseSemaphore = 1,
    DelayFreePxImgBrush = 2,
    AllowBigFontSize = 3,
    ImageBlendsInLinearSpace = 4,
    ForceShapeMeasureText = 5,
    Count = 6,
};

// Enum /Script/PixUI.EPxTickMode (Form=2)
enum class EPxTickMode : uint8_t {
    JS = 0,
    Layout = 1,
    All = 2,
};

// Enum /Script/PixUI.EPxTouchType (Form=2)
enum class EPxTouchType : uint8_t {
    TouchStart = 0,
    TouchMoved = 1,
    TouchEnd = 2,
    TouchCanceled = 3,
};

// Enum /Script/PixUI.EPxWidgetBatchType (Form=2)
enum class EPxWidgetBatchType : uint8_t {
    Default = 0,
    Auto = 1,
    NoBatch = 2,
};

// Enum /Script/PixUI.EPxWidgetTransformType (Form=2)
enum class EPxWidgetTransformType : uint8_t {
    MoveBy = 0,
    MoveTo = 1,
    ResizeBy = 2,
    ResizeTo = 3,
    ScrollBy = 4,
    ScrollTo = 5,
    Count = 6,
};

} // namespace SDK
