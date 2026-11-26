#pragma once
// Package: /Script/OnlineSubsystem
#include "BasicTypes.hpp"
#include "OnlineSubsystem_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
struct FNamedInterface;
struct FNamedInterfaceDef;

// Class /Script/OnlineSubsystem.NamedInterfaces (Size=0x60, Align=0x8, Flags=0x000000AC, StaticClass=0x12B990CC)
class UNamedInterfaces : public UObject {
public:
    TArray<FNamedInterface> NamedInterfaces; // 0x0028(0x0010)
    TArray<FNamedInterfaceDef> NamedInterfaceDefs; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)
};

// Class /Script/OnlineSubsystem.TurnBasedMatchInterface (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x12C997DC)
class UTurnBasedMatchInterface : public UInterface {
public:

    void OnMatchEnded(FString Match); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x12E7EABC
    void OnMatchReceivedTurn(FString Match, bool bDidBecomeActive); // Flags=0x08020800, ParamsSize=0x18, Z_Construct=0x12E7EAFC
};

} // namespace SDK
