#pragma once
// Package: /Script/DFMLightCoordinate
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UObject;
class UWorldSubsystem;

// Class /Script/DFMLightCoordinate.DFMLightCoordinateSubsystem (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12730010)
class UDFMLightCoordinateSubsystem : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnLightGroupReadyEvent; // 0x0030(0x0010)
    TMap<FName, ADFMLightGroup*> ManageredLightGroup; // 0x0040(0x0050)

    void ActivateLightGroup(const FName& LightGroupName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130F9C7C
    void ActivateLightGroupOnly(const FName& LightGroupName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130F9CBC
    void DeactivateLightGroup(const FName& LightGroupName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130F9CFC
    UDFMLightCoordinateSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F9D3C
};

// Class /Script/DFMLightCoordinate.DFMLightGroup (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD3C4)
class ADFMLightGroup : public AActor {
public:
    FName LightGroupName; // 0x0370(0x0008)
    uint8_t Pad_00[0x20]; // 0x0378(0x0020)

    void ActivateLightGroup(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F9D7C
    void DeactivateLightGroup(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130F9DBC
};

} // namespace SDK
