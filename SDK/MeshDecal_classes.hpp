#pragma once
// Package: /Script/MeshDecal
#include "BasicTypes.hpp"
#include "MeshDecal_structs.hpp"

namespace SDK {

class AActor;
class UCommandlet;
class UDeveloperSettings;
class UMaterialInterface;
class USceneComponent;

// Class /Script/MeshDecal.DecalUpdateCommandlet (Size=0x88, Align=0x8, Flags=0x000000A8, StaticClass=0x12C434DC)
class UDecalUpdateCommandlet : public UCommandlet {
public:
};

// Class /Script/MeshDecal.MeshDecalActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43428)
class AMeshDecalActor : public AActor {
public:
    UMeshDecalComponent* MeshDecalComponent; // 0x0370(0x0008)
};

// Class /Script/MeshDecal.MeshDecalComponent (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x12843584)
class UMeshDecalComponent : public USceneComponent {
public:
};

// Class /Script/MeshDecal.MeshDecalSettings (Size=0x68, Align=0x8, Flags=0x001000A6, StaticClass=0x12C43590)
class UMeshDecalSettings : public UDeveloperSettings {
public:
    bool bBuildDeferredMeshDecalForPC; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TSoftObjectPtr<UMaterialInterface> DeferredMeshDecalMaterialTemplate; // 0x0040(0x0028)
};

} // namespace SDK
