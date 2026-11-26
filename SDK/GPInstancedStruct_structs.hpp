#pragma once
// Package: /Script/GPInstancedStruct
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FVector;

// ScriptStruct /Script/GPInstancedStruct.GPRepIS_TestFoot (Size=0x8, Align=0x4)
struct FGPRepIS_TestFoot {
    int32_t RequiredPlayers; // 0x0000(0x0004)
    float HoldSeconds; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPInstancedStruct.GPRepIS_TestHeli (Size=0x30, Align=0x8)
struct FGPRepIS_TestHeli {
    FVector LandingLocation; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> AllowedFactionIds; // 0x0010(0x0010)
    FString CallsignTag; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPInstancedStruct.GPRepIS_TestVehicle (Size=0x10, Align=0x8)
struct FGPRepIS_TestVehicle {
    TSubclassOf<UObject> VehicleClass; // 0x0000(0x0008)
    UObject* SpawnTemplate; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPInstancedStruct.GPRepInstancedStruct (Size=0x10, Align=0x8)
struct FGPRepInstancedStruct {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPInstancedStruct.GPRepInstancedStructArray (Size=0x10, Align=0x8)
struct FGPRepInstancedStructArray {
    TArray<FGPRepInstancedStruct> Items; // 0x0000(0x0010)
};

} // namespace SDK
