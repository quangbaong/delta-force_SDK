#pragma once
// Package: /Script/StandinActor
#include "BasicTypes.hpp"
#include "StandinActor_structs.hpp"

namespace SDK {

class AActor;
class UObject;
class UStaticMeshComponent;
struct FStandinProxyEntry;

// Class /Script/StandinActor.StandInMeshActor (Size=0x378, Align=0x8, Flags=0x008800A4, StaticClass=0x129309CC)
class AStandInMeshActor : public AActor {
public:
    UStaticMeshComponent* StaticMeshComponent; // 0x0370(0x0008)
};

// Class /Script/StandinActor.StandinProxyContainer (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6078C)
class UStandinProxyContainer : public UObject {
public:
    TArray<FStandinProxyEntry> Standins; // 0x0028(0x0010)
};

} // namespace SDK
