#pragma once
// Package: /Script/DFMDeviceLevel
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FQualityFpsSetting;
enum class EPerfGearQualityLevel : uint8_t;

// Class /Script/DFMDeviceLevel.DFMDeviceLevelFunctionLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284AEC4)
class UDFMDeviceLevelFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    EPerfGearQualityLevel GetMaxQualityLevel(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E39FBC
    EPerfGearQualityLevel GetMaxQualityLevelByPlatformAndDeviceLevel(FString Platform, int32_t DeviceLevel); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E39FFC
    bool GetQualityFpsSetting(FString Platform, int32_t DeviceLevel, FQualityFpsSetting& OutSetting); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E3A03C
};

} // namespace SDK
