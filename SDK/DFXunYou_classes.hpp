#pragma once
// Package: /Script/DFXunYou
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/DFXunYou.IXunYou (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x126FAF68)
class UIXunYou : public UObject {
public:
    uint8_t Pad_00[0x78]; // 0x0028(0x0078)

    void AddAccelAddress(FString IP, int32_t Port, FString Protocol); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3BEFC
    void BeginRound(FString OpenId, FString PvpId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3BF3C
    void ClearAccelerationAddresses(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3BF7C
    void GameBackground(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3BFBC
    void GameForeground(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3BFFC
    int32_t GetAccelState(int32_t id); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3C07C
    int32_t GetAccelerationStatus(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3C03C
    FString GetVipValidTime(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3C0BC
    FString GetWebUIUrl(int32_t Type); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3C0FC
    UIXunYou* GetXunYou(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E3C13C
    int32_t Initialize(int32_t HookType, FString Guid, FString NetLibName, int32_t EchoPort); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E3C17C
    bool IsAccelOpened(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3C1BC
    bool IsUDPProxy(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3C1FC
    bool IsXunyouInstalled(int32_t id); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3C23C
    void SetUdpEchoAddress(FString IP, int32_t Port); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3C27C
    void SetUserToken(FString UserId, FString Token, FString AppId); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E3C2BC
    int32_t StartXunYou(int32_t id, int32_t gameId, int32_t areId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3C2FC
    int32_t XunyouInstall(int32_t id, FString path); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3C33C
};

} // namespace SDK
