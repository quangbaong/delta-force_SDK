#pragma once
// Package: /Script/GPEncryption
#include "BasicTypes.hpp"
#include "GPEncryption_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintFunctionLibrary;
class UCapsuleComponent;
class UInterface;
class UPrimitiveComponent;
class USceneComponent;
class UStaticMeshComponent;
class UWorldSubsystem;
struct FGPEncryptionInfo;
struct FGPEncryptionKey;

// Class /Script/GPEncryption.GPEncryptionActiveInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C99F0C)
class UGPEncryptionActiveInterface : public UInterface {
public:
};

// Class /Script/GPEncryption.GPEncryptionCapsuleComponent (Size=0x5D0, Align=0x10, Flags=0x00B010A4, StaticClass=0x136BD718)
class UGPEncryptionCapsuleComponent : public UCapsuleComponent {
public:
};

// Class /Script/GPEncryption.GPEncryptionInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C99E54)
class UGPEncryptionInterface : public UInterface {
public:
};

// Class /Script/GPEncryption.GPEncryptionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F7A4)
class UGPEncryptionLibrary : public UBlueprintFunctionLibrary {
public:

    void SetEnableEncryptionBits(int64_t Bits); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E967FC
};

// Class /Script/GPEncryption.GPEncryptionStaticMeshComponent (Size=0x8A0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C99D9C)
// Interfaces: GPEncryptionActiveInterface(+0x890)
class UGPEncryptionStaticMeshComponent : public UStaticMeshComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0890(0x0010)
};

// Class /Script/GPEncryption.GPEncryptionSubsystem (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x128BB1A0)
class UGPEncryptionSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x38]; // 0x0030(0x0038)
    TMap<FGPEncryptionKey, FGPEncryptionInfo> EncryptionInfos; // 0x0068(0x0050)
    TSet<AActor*> Actors; // 0x00B8(0x0050)
    TSet<UPrimitiveComponent*> PendingClearComponents; // 0x0108(0x0050)
    TSet<UPrimitiveComponent*> PrimitiveComponents; // 0x0158(0x0050)
    TSet<USceneComponent*> PendingAddComponents; // 0x01A8(0x0050)
};

} // namespace SDK
