#pragma once
// Package: /Script/DFHeightFogManager
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UObject;
class UWorldSubsystem;

// Class /Script/DFHeightFogManager.DFHeightFogActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12934ED4)
class ADFHeightFogActor : public AActor {
public:
    FName HeightFogName; // 0x0370(0x0008)
    FMulticastInlineDelegate OnToggleActiveHeightFog; // 0x0378(0x0010)
};

// Class /Script/DFHeightFogManager.DFHeightFogSubsystem (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12724748)
class UDFHeightFogSubsystem : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnHeightFogReadyEvent; // 0x0030(0x0010)
    TMap<FName, ADFHeightFogActor*> ManagedHeightFogs; // 0x0040(0x0050)

    void ActivateHeightFog(const FName& InFogName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F41DFC
    void DeactivateHeightFog(const FName& InFogName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F41E3C
    UDFHeightFogSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F41E7C
};

} // namespace SDK
