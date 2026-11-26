#pragma once
// Package: /Script/GPInterface
#include "BasicTypes.hpp"
#include "GPInterface_structs.hpp"

namespace SDK {

class APawn;
class UInterface;
class UPhysicsCapsuleComponent;
struct FConvexVolumeData;

// Class /Script/GPInterface.DFMPlayerCharacterInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x127555A4)
class UDFMPlayerCharacterInterface : public UInterface {
public:

    UPhysicsCapsuleComponent* GetCharacterPhysicsCapsuleComponent(); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E6C5FC
};

// Class /Script/GPInterface.GPCharacterIGetVehiclenterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12755680)
class UGPCharacterIGetVehiclenterface : public UInterface {
public:

    APawn* GetCharacterVehicle(); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E6C67C
};

// Class /Script/GPInterface.GPPlayerCameraManagerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1275575C)
class UGPPlayerCameraManagerInterface : public UInterface {
public:

    FConvexVolumeData GetFrustumVolume(); // Flags=0x0C020C00, ParamsSize=0x20, Z_Construct=0x12E6C73C
};

} // namespace SDK
