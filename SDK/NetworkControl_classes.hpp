#pragma once
// Package: /Script/NetworkControl
#include "BasicTypes.hpp"
#include "NetworkControl_structs.hpp"

namespace SDK {

class UObject;
struct FTimerHandle;
enum class ENetworkControlType : uint8_t;

// Class /Script/NetworkControl.NetworkControl (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x12709E64)
class UNetworkControl : public UObject {
public:
    FMulticastInlineDelegate OnNetworkControlEvent; // 0x0028(0x0010)
    ENetworkControlType NetworkControlType; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FTimerHandle TimerHandle; // 0x0040(0x0008)

    void DealWithTimerHandle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E72D7C
    UNetworkControl* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E72DBC
    ENetworkControlType GetCurrentNetworkControlType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E72DFC
    void InitNetworkControl(UObject* Outer); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E72E3C
    void OnNetworkControlDelegate__DelegateSignature(const ENetworkControlType& NetworkControlType, bool ControlNetworkOrNot); // Flags=0x00530000, ParamsSize=0x2, Z_Construct=0x1132514C
    void ReleaseNetworkControl(ENetworkControlType InNetworkControlType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E72E7C
    void RequestNetworkControl(ENetworkControlType InNetworkControlType, float InSeconds); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E72EBC
    bool ShouldControlNetworkOrNot(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E72EFC
    void UnInitNetworkControl(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E72F3C
};

} // namespace SDK
