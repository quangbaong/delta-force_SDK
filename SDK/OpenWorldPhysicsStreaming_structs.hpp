#pragma once
// Package: /Script/OpenWorldPhysicsStreaming
#include "BasicTypes.hpp"

namespace SDK {

class UPhysXSerialBlendMask;
class UPhysXSerialBodySetup;
class UPhysicalMaterial;
struct FQuat;
struct FVector;

// ScriptStruct /Script/OpenWorldPhysicsStreaming.PhysXSerialBodyInstance (Size=0xA0, Align=0x10)
struct FPhysXSerialBodyInstance {
    uint32_t Flag; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FQuat Rotation; // 0x0010(0x0010)
    FVector Scaling; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    UPhysicalMaterial* PhysMaterialOverride; // 0x0030(0x0008)
    UPhysXSerialBodySetup* BodySetup; // 0x0038(0x0008)
    TArray<UPhysXSerialBlendMask*> OverrideBlendMasks; // 0x0040(0x0010)
    TArray<int32_t> DisabledBlendMasks; // 0x0050(0x0010)
    TArray<uint8_t> OverrideFilterDataBytes; // 0x0060(0x0010)
    FName SourceInfo; // 0x0070(0x0008)
    uint8_t Pad_01[0x28]; // 0x0078(0x0028)
};

// ScriptStruct /Script/OpenWorldPhysicsStreaming.PhysXSerialActor (Size=0x30, Align=0x10)
struct FPhysXSerialActor {
    uint32_t Flag; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FQuat Rotation; // 0x0010(0x0010)
    TArray<FPhysXSerialBodyInstance> Instances; // 0x0020(0x0010)
};

} // namespace SDK
