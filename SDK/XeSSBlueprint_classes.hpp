#pragma once
// Package: /Script/XeSSBlueprint
#include "BasicTypes.hpp"
#include "XeSSBlueprint_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FIntPoint;
enum class EXeSSQualityMode : uint8_t;

// Class /Script/XeSSBlueprint.XeSSBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284EB38)
class UXeSSBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    EXeSSQualityMode GetDefaultXeSSQualityMode(FIntPoint ScreenResolution); // Flags=0x14822403, ParamsSize=0xC, Z_Construct=0x12E85F3C
    TArray<EXeSSQualityMode> GetSupportedXeSSQualityModes(); // Flags=0x14022403, ParamsSize=0x10, Z_Construct=0x12E85F7C
    EXeSSQualityMode GetXeSSQualityMode(); // Flags=0x14022403, ParamsSize=0x1, Z_Construct=0x12E85FBC
    bool GetXeSSQualityModeInformation(EXeSSQualityMode QualityMode, float& ScreenPercentage); // Flags=0x04422403, ParamsSize=0xC, Z_Construct=0x12E85FFC
    bool IsXeSSOptimalDriver(); // Flags=0x14022403, ParamsSize=0x1, Z_Construct=0x12E8603C
    bool IsXeSSSupported(); // Flags=0x14022403, ParamsSize=0x1, Z_Construct=0x12E8607C
    void SetXeSSQualityMode(EXeSSQualityMode QualityMode); // Flags=0x04022403, ParamsSize=0x1, Z_Construct=0x12E860BC
};

} // namespace SDK
