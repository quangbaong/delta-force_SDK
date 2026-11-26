#pragma once
// Package: /Script/TextStyleRuntime
#include "BasicTypes.hpp"
#include "TextStyleRuntime_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataTable;
class UEngineSubsystem;
class UObject;
class UTextLayoutWidget;
class UWidget;
struct FCustomTextStyle;
struct FSlateFontInfo;
struct FSoftObjectPath;

// Class /Script/TextStyleRuntime.FontStyleRuntimeManager (Size=0x170, Align=0x8, Flags=0x001000A0, StaticClass=0x12721100)
class UFontStyleRuntimeManager : public UEngineSubsystem {
public:
    uint8_t Pad_00[0xA0]; // 0x0030(0x00A0)
    FName CachedCulture; // 0x00D0(0x0008)
    uint8_t Pad_01[0x90]; // 0x00D8(0x0090)
    UDataTable* CachedCurFontConfig; // 0x0168(0x0008)

    UFontStyleRuntimeManager* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E81C3C
    bool GetFontConfigData(const FName& InName, FSlateFontInfo& OutSlateFontInfo); // Flags=0x04420401, ParamsSize=0x68, Z_Construct=0x12E81C7C
    void OnCultureChanged(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E81CBC
    void OnTextWidgetFontStyleCustomize(UWidget* InWidget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E81CFC
    void WarmupText(const FName& InStyleName, FString InContent); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E81D3C
};

// Class /Script/TextStyleRuntime.StyleTableConfigObj (Size=0xA8, Align=0x8, Flags=0x001000A6, StaticClass=0x118D15E4)
class UStyleTableConfigObj : public UObject {
public:
    FSoftObjectPath TextStyleTable; // 0x0028(0x0018)
    FSoftObjectPath DefaultFontConfig; // 0x0040(0x0018)
    TMap<FName, FSoftObjectPath> FontDataConfigs; // 0x0058(0x0050)
};

// Class /Script/TextStyleRuntime.TextStyleBlueprintLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E7E8)
class UTextStyleBlueprintLib : public UBlueprintFunctionLibrary {
public:

    void Blueprint_SetTextStyle(UTextLayoutWidget* InTextWidget, const FName InTextStyleIdx); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E81DFC
};

// Class /Script/TextStyleRuntime.TextStyleRuntimeManager (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x127211D8)
class UTextStyleRuntimeManager : public UEngineSubsystem {
public:
    uint8_t Pad_00[0x90]; // 0x0030(0x0090)
    UDataTable* CachedCurTxtStyleConfig; // 0x00C0(0x0008)

    UTextStyleRuntimeManager* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E81E3C
    bool GetTextStyleCfgData(const FName& InName, FCustomTextStyle& OutCustomTextStyle); // Flags=0x04420401, ParamsSize=0xC8, Z_Construct=0x12E81E7C
};

} // namespace SDK
