#pragma once
// Package: /Script/LandscapeDecal
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UStaticMeshComponent;

// Class /Script/LandscapeDecal.AutoFitHeightComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C42FF0)
class UAutoFitHeightComponent : public UActorComponent {
public:
    UStaticMeshComponent* PlanarMeshComponent; // 0x00F8(0x0008)
    UStaticMeshComponent* StereoMeshComponent; // 0x0100(0x0008)
};

// Class /Script/LandscapeDecal.LandscapeDecalActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x136BC8A8)
class ALandscapeDecalActor : public AActor {
public:
    UStaticMeshComponent* PlanarMeshComponent; // 0x0370(0x0008)
};

// Class /Script/LandscapeDecal.LandscapeDecalComponent (Size=0x890, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C98EE0)
class ULandscapeDecalComponent : public UStaticMeshComponent {
public:
};

// Class /Script/LandscapeDecal.StereoDecalActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C430A4)
class AStereoDecalActor : public ALandscapeDecalActor {
public:
    UStaticMeshComponent* SteroMeshComponent; // 0x0378(0x0008)
};

} // namespace SDK
