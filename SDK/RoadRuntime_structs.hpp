#pragma once
// Package: /Script/RoadRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UHierarchicalInstancedStaticMeshComponent;
class USplineComponent;
class USplineMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;

// ScriptStruct /Script/RoadRuntime.CrossActorManager (Size=0x18, Align=0x8)
struct FCrossActorManager {
    TSubclassOf<AActor> Prototype; // 0x0000(0x0008)
    AActor* SideActor; // 0x0008(0x0008)
    int32_t SocketIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/RoadRuntime.CrossMeshManager (Size=0x20, Align=0x8)
struct FCrossMeshManager {
    UStaticMesh* Prototype; // 0x0000(0x0008)
    AActor* Owner; // 0x0008(0x0008)
    UStaticMeshComponent* SideMesh; // 0x0010(0x0008)
    int32_t SocketIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/RoadRuntime.CurbsManager (Size=0x38, Align=0x8)
struct FCurbsManager {
    AActor* Owner; // 0x0000(0x0008)
    UStaticMesh* Prototype; // 0x0008(0x0008)
    TArray<USplineMeshComponent*> CurbsComp; // 0x0010(0x0010)
    USplineComponent* Spline; // 0x0020(0x0008)
    int32_t SplineIndex; // 0x0028(0x0004)
    int32_t SocketIndex; // 0x002C(0x0004)
    int32_t Segmentation; // 0x0030(0x0004)
    int32_t StepGeneration; // 0x0034(0x0004)
};

// ScriptStruct /Script/RoadRuntime.SideActorManager (Size=0x20, Align=0x8)
struct FSideActorManager {
    TSubclassOf<AActor> Prototype; // 0x0000(0x0008)
    TArray<AActor*> SideActors; // 0x0008(0x0010)
    int32_t SocketIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/RoadRuntime.SideMeshManager (Size=0x20, Align=0x8)
struct FSideMeshManager {
    UStaticMesh* Prototype; // 0x0000(0x0008)
    AActor* Owner; // 0x0008(0x0008)
    UHierarchicalInstancedStaticMeshComponent* SideMeshes; // 0x0010(0x0008)
    int32_t SocketIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

} // namespace SDK
