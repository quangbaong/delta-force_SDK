#pragma once
// Package: /Script/DFMTOD
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UBlueprint;
class UStaticMesh;
class UStaticMeshComponent;
struct FRotator;
struct FVector;

// ScriptStruct /Script/DFMTOD.BlueprintAndOffset (Size=0x58, Align=0x8)
struct FBlueprintAndOffset {
    TSoftObjectPtr<UBlueprint> Blueprint; // 0x0000(0x0028)
    FVector Offset; // 0x0028(0x000C)
    FVector Scale; // 0x0034(0x000C)
    FRotator Rotator; // 0x0040(0x000C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    AActor* BlueprintActor; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMTOD.MeshAndOffset (Size=0x58, Align=0x8)
struct FMeshAndOffset {
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0000(0x0028)
    FVector Offset; // 0x0028(0x000C)
    FVector Scale; // 0x0034(0x000C)
    FRotator Rotator; // 0x0040(0x000C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    UStaticMeshComponent* MeshComponent; // 0x0050(0x0008)
};

} // namespace SDK
