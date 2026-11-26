#pragma once
// Package: /Script/ModularRuntime
#include "BasicTypes.hpp"
#include "ModularRuntime_structs.hpp"

namespace SDK {

class AActor;
struct FModularGridSize;

// Class /Script/ModularRuntime.ModularLevelActor (Size=0x3C0, Align=0x8, Flags=0x009002A4, StaticClass=0x12C4023C)
class AModularLevelActor : public AActor {
public:
    TMap<FString, FModularGridSize> GridSizes; // 0x0370(0x0050)
};

} // namespace SDK
