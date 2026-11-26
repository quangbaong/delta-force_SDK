#pragma once
// Package: /Script/DFMTOD
#include "BasicTypes.hpp"
#include "DFMTOD_structs.hpp"

namespace SDK {

class AActor;
class USceneComponent;
struct FBlueprintAndOffset;
struct FMeshAndOffset;

// Class /Script/DFMTOD.LightingDebuggerActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6FC6C)
class ALightingDebuggerActor : public AActor {
public:
    ULightingDebuggerComponent* Component; // 0x0370(0x0008)
};

// Class /Script/DFMTOD.LightingDebuggerComponent (Size=0x270, Align=0x10, Flags=0x00B000A4, StaticClass=0x129436EC)
class ULightingDebuggerComponent : public USceneComponent {
public:
    TArray<FBlueprintAndOffset> BlueprintAndOffset; // 0x0240(0x0010)
    TArray<FMeshAndOffset> MeshAndOffset; // 0x0250(0x0010)
    bool bEnableTick; // 0x0260(0x0001)
    bool bNeedRebuild; // 0x0261(0x0001)
    uint8_t Pad_00[0xE]; // 0x0262(0x000E)
};

} // namespace SDK
