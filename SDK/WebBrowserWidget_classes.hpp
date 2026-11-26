#pragma once
// Package: /Script/WebBrowserWidget
#include "BasicTypes.hpp"

namespace SDK {

class UMaterial;
class UObject;
class UWidget;

// Class /Script/WebBrowserWidget.WebBrowser (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x13697BF4)
class UWebBrowser : public UWidget {
public:
    FMulticastInlineDelegate OnUrlChanged; // 0x0158(0x0010)
    FMulticastInlineDelegate OnBeforePopup; // 0x0168(0x0010)
    FString InitialURL; // 0x0178(0x0010)
    bool bSupportsTransparency; // 0x0188(0x0001)
    uint8_t Pad_00[0x17]; // 0x0189(0x0017)

    void ExecuteJavascript(FString ScriptText); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2B0FC
    FText GetTitleText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E2B13C
    FString GetUrl(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E2B17C
    void LoadString(FString Contents, FString DummyURL); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2B1BC
    void LoadURL(FString NewURL); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2B1FC
    void OnBeforePopup__DelegateSignature(FString URL, FString Frame); // Flags=0x00130000, ParamsSize=0x20, Z_Construct=0x132C33CC
    void OnUrlChanged__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1132538C
};

// Class /Script/WebBrowserWidget.WebBrowserAssetManager (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x127FE90C)
class UWebBrowserAssetManager : public UObject {
public:
    TSoftObjectPtr<UMaterial> DefaultMaterial; // 0x0028(0x0028)
    uint8_t Pad_00[0x28]; // 0x0050(0x0028)
};

} // namespace SDK
