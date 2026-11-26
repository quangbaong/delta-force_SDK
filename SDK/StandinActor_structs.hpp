#pragma once
// Package: /Script/StandinActor
#include "BasicTypes.hpp"

namespace SDK {

class AStandInMeshActor;
class UMaterialInterface;
class UStaticMesh;
class UTexture2D;

// ScriptStruct /Script/StandinActor.StandinProxyEntry (Size=0x48, Align=0x8)
struct FStandinProxyEntry {
    TLazyObjectPtr<AStandInMeshActor> StandinActor; // 0x0000(0x001C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    UStaticMesh* StaticMesh; // 0x0020(0x0008)
    UMaterialInterface* Material; // 0x0028(0x0008)
    TArray<UTexture2D*> Textures; // 0x0030(0x0010)
    FName Key; // 0x0040(0x0008)
};

} // namespace SDK
