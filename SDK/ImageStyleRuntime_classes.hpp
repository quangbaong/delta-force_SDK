#pragma once
// Package: /Script/ImageStyleRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataTable;
class UEngineSubsystem;
class UImage;
struct FImageStyle;

// Class /Script/ImageStyleRuntime.ImageStyleBlueprintFuncLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D334)
class UImageStyleBlueprintFuncLib : public UBlueprintFunctionLibrary {
public:

    void SetImageStyle(UImage* InImage, FName InStyleName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6F77C
};

// Class /Script/ImageStyleRuntime.ImageStyleRuntimeManager (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x12720578)
class UImageStyleRuntimeManager : public UEngineSubsystem {
public:
    uint8_t Pad_00[0x90]; // 0x0030(0x0090)
    UDataTable* CachedCurImageStyleConfig; // 0x00C0(0x0008)

    UImageStyleRuntimeManager* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E6F7FC
    bool GetImageStyleCfgData(const FName& InName, FImageStyle& OutCustomImageStyle); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x12E6F83C
};

} // namespace SDK
