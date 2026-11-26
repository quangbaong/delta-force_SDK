#pragma once
// Package: /Script/ScreenCapture
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/ScreenCapture.IScreenCapture (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x136795F0)
class UIScreenCapture : public UObject {
public:
    FMulticastInlineDelegate OnScreenCaptureDelegate; // 0x0028(0x0010)

    UIScreenCapture* GetScreenCapture(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7F87C
    void OnScreenCaptureDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1132504C
};

// Class /Script/ScreenCapture.AndroidScreenCapture (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x11BDE800)
class UAndroidScreenCapture : public UIScreenCapture {
public:
};

// Class /Script/ScreenCapture.HarmonyScreenCapture (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x12BBEE0C)
class UHarmonyScreenCapture : public UIScreenCapture {
public:
};

// Class /Script/ScreenCapture.IOSScreenCapture (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x12BBEEBC)
class UIOSScreenCapture : public UIScreenCapture {
public:
};

} // namespace SDK
