#pragma once
// Package: /Script/AntiCheatExpertSDK
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;

// Class /Script/AntiCheatExpertSDK.AntiCheatExpertSDKManager (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1273D510)
class UAntiCheatExpertSDKManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x40]; // 0x0030(0x0040)

    UAntiCheatExpertSDKManager* Get(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A17C
    void OnDisConnect(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329A1BC
    void OnGetConnectResult(bool isSuccess, FString id, int32_t channel, bool forceAddWaterMark); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1329A1FC
};

} // namespace SDK
