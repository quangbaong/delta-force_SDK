#pragma once
// Package: /Script/RoadRuntime
#include "BasicTypes.hpp"
#include "RoadRuntime_structs.hpp"

namespace SDK {

class AActor;
class AStaticMeshActor;
class USplineComponent;
class USplineMeshComponent;
class UStaticMesh;
struct FCrossActorManager;
struct FCrossMeshManager;
struct FInterpCurveVector;
struct FRotator;
struct FSideActorManager;
struct FSideMeshManager;
struct FVector;
enum class ESplineMeshAxis : uint8_t;

// Class /Script/RoadRuntime.CrossActor (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D4A14)
class ACrossActor : public AStaticMeshActor {
public:
    FString UniqueKey; // 0x0380(0x0010)
    TArray<FCrossActorManager> SideActors; // 0x0390(0x0010)
    TArray<FCrossMeshManager> SideMeshes; // 0x03A0(0x0010)

    void DestroySideObjects(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7EFBC
    void PushSideActor(TSubclassOf<AActor> InPrototype, FVector ActorRelativeLocation, FRotator ActorRelativeRotation, int32_t SocketIndex, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x28, Z_Construct=0x12E7EFFC
    void PushSideMesh(UStaticMesh* InPrototype, FVector MeshRelativeLocation, FRotator MeshRelativeRotation, int32_t SocketIndex, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x28, Z_Construct=0x12E7F03C
    void UpdateSideActor(TSubclassOf<AActor> InPrototype, FVector ActorRelativeLocation, FRotator ActorRelativeRotation, int32_t SocketIndex, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x28, Z_Construct=0x12E7F07C
    void UpdateSideMesh(UStaticMesh* InPrototype, FVector MeshRelativeLocation, FRotator MeshRelativeRotation, int32_t SocketIndex, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x28, Z_Construct=0x12E7F0BC
};

// Class /Script/RoadRuntime.RoadActor (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12755914)
class ARoadActor : public AActor {
public:
    TEnumAsByte<ESplineMeshAxis> SplineMeshAxis; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    FVector LocalOffset; // 0x0374(0x000C)
    ARoadActor* Father; // 0x0380(0x0008)
    FString UniqueKey; // 0x0388(0x0010)
    USplineComponent* Spline; // 0x0398(0x0008)
    int32_t Index; // 0x03A0(0x0004)
    int32_t Segmentation; // 0x03A4(0x0004)
    int32_t StepGeneration; // 0x03A8(0x0004)
    float Size; // 0x03AC(0x0004)
    UStaticMesh* RoadMesh; // 0x03B0(0x0008)
    TArray<USplineMeshComponent*> RoadMeshesComp; // 0x03B8(0x0010)
    TArray<FSideActorManager> SideActors; // 0x03C8(0x0010)
    TArray<FSideMeshManager> SideMeshes; // 0x03D8(0x0010)

    void AddSplineMesh(int32_t MeshIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E7F1BC
    float ApproxLength(const FInterpCurveVector& SplineInfo, const float Start, const float End, const int32_t ApproxSections); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12E7F1FC
    void ClearSplineMeshes(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7F23C
    void DestroySideObjects(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7F27C
    void PushSideActor(TSubclassOf<AActor> InPrototype, FVector ActorRelativeLocation, FRotator ActorRelativeRotation, int32_t SocketIndex, int32_t InShift, int32_t InSpacing, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x30, Z_Construct=0x12E7F2BC
    void PushSideMesh(UStaticMesh* InPrototype, FVector MeshRelativeLocation, FRotator MeshRelativeRotation, int32_t SocketIndex, int32_t InShift, int32_t InSpacing, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x30, Z_Construct=0x12E7F2FC
    void UpdateSegment(int32_t SegmentIndex, USplineComponent* SplineComponent, UStaticMesh* StaticMesh, TEnumAsByte<ESplineMeshAxis> InAxis); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12E7F33C
    void UpdateSideActor(TSubclassOf<AActor> InPrototype, FVector ActorRelativeLocation, FRotator ActorRelativeRotation, int32_t SocketIndex, int32_t InShift, int32_t InSpacing, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x30, Z_Construct=0x12E7F37C
    void UpdateSideMeshes(UStaticMesh* InPrototype, FVector MeshRelativeLocation, FRotator MeshRelativeRotation, int32_t SocketIndex, int32_t InShift, int32_t InSpacing, bool IsEnable, bool IsNormalized); // Flags=0x00820401, ParamsSize=0x30, Z_Construct=0x12E7F3BC
    void UpdateSplineMesh(int32_t MeshIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E7F3FC
};

} // namespace SDK
