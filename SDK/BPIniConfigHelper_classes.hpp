#pragma once
// Package: /Script/BPIniConfigHelper
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;

// Class /Script/BPIniConfigHelper.BPIniConfigFunctions (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A9CC)
class UBPIniConfigFunctions : public UBlueprintFunctionLibrary {
public:

    bool GetBoolConfigValue(FString ConfigKey, FString SectionName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E35EBC
    FString GetStringConfigValue(FString ConfigKey, FString SectionName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E35EFC
    void SetBoolConfigValue(FString ConfigKey, FString SectionName, bool ConfigValue); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E35F3C
    void SetStringConfigValue(FString ConfigKey, FString SectionName, FString ConfigValue); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E35F7C
};

} // namespace SDK
