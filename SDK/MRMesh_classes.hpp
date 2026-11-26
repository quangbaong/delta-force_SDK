#pragma once
// Package: /Script/MRMesh
#include "BasicTypes.hpp"
#include "MRMesh_structs.hpp"

namespace SDK {

class UBodySetup;
class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
struct FColor;
struct FLinearColor;
struct FVector;
enum class EMeshTrackerVertexColorMode : uint8_t;

// Class /Script/MRMesh.MRMeshComponent (Size=0x620, Align=0x10, Flags=0x00B000A4, StaticClass=0x1291303C)
class UMRMeshComponent : public UPrimitiveComponent {
public:
    UMaterialInterface* Material; // 0x05B0(0x0008)
    bool bCreateMeshProxySections; // 0x05B8(0x0001)
    bool bUpdateNavMeshOnMeshUpdate; // 0x05B9(0x0001)
    bool bNeverCreateCollisionMesh; // 0x05BA(0x0001)
    uint8_t Pad_00[0x5]; // 0x05BB(0x0005)
    UBodySetup* CachedBodySetup; // 0x05C0(0x0008)
    TArray<UBodySetup*> BodySetups; // 0x05C8(0x0010)
    UMaterialInterface* WireframeMaterial; // 0x05D8(0x0008)
    uint8_t Pad_01[0x40]; // 0x05E0(0x0040)

    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1321AC3C
    void ForceNavMeshUpdate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1321AC7C
    bool IsConnected(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321ACBC
};

// Class /Script/MRMesh.MeshReconstructorBase (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128141F4)
class UMeshReconstructorBase : public UObject {
public:

    void ConnectMRMesh(UMRMeshComponent* Mesh); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1321A9BC
    void DisconnectMRMesh(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1321A9FC
    bool IsReconstructionPaused(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x1321AA3C
    bool IsReconstructionStarted(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x1321AA7C
    void PauseReconstruction(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1321AABC
    void StartReconstruction(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1321AAFC
    void StopReconstruction(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1321AB3C
};

// Class /Script/MRMesh.MockDataMeshTrackerComponent (Size=0x2B0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12912F64)
class UMockDataMeshTrackerComponent : public USceneComponent {
public:
    FMulticastInlineDelegate OnMeshTrackerUpdated; // 0x0240(0x0010)
    bool ScanWorld; // 0x0250(0x0001)
    bool RequestNormals; // 0x0251(0x0001)
    bool RequestVertexConfidence; // 0x0252(0x0001)
    EMeshTrackerVertexColorMode VertexColorMode; // 0x0253(0x0001)
    uint8_t Pad_00[0x4]; // 0x0254(0x0004)
    TArray<FColor> BlockVertexColors; // 0x0258(0x0010)
    FLinearColor VertexColorFromConfidenceZero; // 0x0268(0x0010)
    FLinearColor VertexColorFromConfidenceOne; // 0x0278(0x0010)
    float UpdateInterval; // 0x0288(0x0004)
    uint8_t Pad_01[0x4]; // 0x028C(0x0004)
    UMRMeshComponent* MRMesh; // 0x0290(0x0008)
    uint8_t Pad_02[0x18]; // 0x0298(0x0018)

    void ConnectMRMesh(UMRMeshComponent* InMRMeshPtr); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321ABBC
    void DisconnectMRMesh(UMRMeshComponent* InMRMeshPtr); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321ABFC
    void OnMockDataMeshTrackerUpdated__DelegateSignature(int32_t Index, const TArray<FVector>& Vertices, const TArray<int32_t>& Triangles, const TArray<FVector>& Normals, const TArray<float>& Confidence); // Flags=0x00530000, ParamsSize=0x48, Z_Construct=0x1294C1E0
};

} // namespace SDK
