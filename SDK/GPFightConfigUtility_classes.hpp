#pragma once
// Package: /Script/GPFightConfigUtility
#include "BasicTypes.hpp"
#include "GPFightConfigUtility_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataAsset;
class UDataTableSystemManagerBase;
class UObject;
struct FGPFightConfigRow;
enum class EGPFightConfigResult : uint8_t;

// Class /Script/GPFightConfigUtility.GPFightConfigUtilityLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F878)
class UGPFightConfigUtilityLibrary : public UBlueprintFunctionLibrary {
public:

    EGPFightConfigResult FindFightStateConfig(FName FSMStateName, FGPFightConfigRow& OutRow); // Flags=0x04422401, ParamsSize=0x70, Z_Construct=0x12E969BC
    EGPFightConfigResult GetLoadedFightStateDataAsset(FName FSMStateName, UDataAsset*& OutAsset, TSubclassOf<UObject>& OutClass); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E969FC
    EGPFightConfigResult LoadAndGetFightStateDataAsset(FName FSMStateName, UDataAsset*& OutAsset, TSubclassOf<UObject>& OutClass); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E96A3C
};

// Class /Script/GPFightConfigUtility.GPFightStateConfigManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC040C)
class UGPFightStateConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

} // namespace SDK
