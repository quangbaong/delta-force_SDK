#pragma once
// Package: /Script/ProceduralMeshComponent
#include "BasicTypes.hpp"
#include "ProceduralMeshComponent_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UBodySetup;
class UMaterialInterface;
class UMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;
struct FBoxSphereBounds;
struct FColor;
struct FKConvexElem;
struct FLinearColor;
struct FProcMeshSection;
struct FProcMeshTangent;
struct FVector;
struct FVector2D;
enum class EProcMeshSliceCapOption : uint8_t;

// Class /Script/ProceduralMeshComponent.KismetProceduralMeshLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A400)
class UKismetProceduralMeshLibrary : public UBlueprintFunctionLibrary {
public:

    void CalculateTangentsForMesh(const TArray<FVector>& Vertices, const TArray<int32_t>& Triangles, const TArray<FVector2D>& UVs, TArray<FVector>& Normals, TArray<FProcMeshTangent>& Tangents); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E30DBC
    void ConvertQuadToTriangles(TArray<int32_t>& Triangles, int32_t Vert0, int32_t Vert1, int32_t Vert2, int32_t Vert3); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E30DFC
    void CopyProceduralMeshFromStaticMeshComponent(UStaticMeshComponent* StaticMeshComponent, int32_t LODIndex, UProceduralMeshComponent* ProcMeshComponent, bool bCreateCollision); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E30E3C
    void CreateGridMeshSplit(int32_t NumX, int32_t NumY, TArray<int32_t>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, TArray<FVector2D>& UV1s, float GridSpacing); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E30E7C
    void CreateGridMeshTriangles(int32_t NumX, int32_t NumY, bool bWinding, TArray<int32_t>& Triangles); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E30EBC
    void CreateGridMeshWelded(int32_t NumX, int32_t NumY, TArray<int32_t>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, float GridSpacing); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E30EFC
    void GenerateBoxMesh(FVector BoxRadius, TArray<FVector>& Vertices, TArray<int32_t>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x12E30F3C
    void GetSectionFromProceduralMesh(UProceduralMeshComponent* InProcMesh, int32_t SectionIndex, TArray<FVector>& Vertices, TArray<int32_t>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x12E30F7C
    void GetSectionFromStaticMesh(UStaticMesh* InMesh, int32_t LODIndex, int32_t SectionIndex, TArray<FVector>& Vertices, TArray<int32_t>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FVector2D>& UVs1, TArray<FVector2D>& UVs2, TArray<FVector2D>& UVs3, TArray<FProcMeshTangent>& Tangents); // Flags=0x04422401, ParamsSize=0x90, Z_Construct=0x12E30FBC
    void SliceProceduralMesh(UProceduralMeshComponent* InProcMesh, FVector PlanePosition, FVector PlaneNormal, bool bCreateOtherHalf, UProceduralMeshComponent*& OutOtherHalfProcMesh, EProcMeshSliceCapOption CapOption, UMaterialInterface* CapMaterial); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E30FFC
};

// Class /Script/ProceduralMeshComponent.ProceduralMeshComponent (Size=0x780, Align=0x10, Flags=0x00B000A4, StaticClass=0x8D83B84)
// Interfaces: Interface_CollisionDataProvider(+0x718)
class UProceduralMeshComponent : public UMeshComponent {
public:
    bool bUseComplexAsSimpleCollision; // 0x0720(0x0001)
    bool bUseAsyncCooking; // 0x0721(0x0001)
    uint8_t Pad_00[0x6]; // 0x0722(0x0006)
    UBodySetup* ProcMeshBodySetup; // 0x0728(0x0008)
    TArray<FProcMeshSection> ProcMeshSections; // 0x0730(0x0010)
    TArray<FKConvexElem> CollisionConvexElems; // 0x0740(0x0010)
    FBoxSphereBounds LocalBounds; // 0x0750(0x001C)
    uint8_t Pad_01[0x4]; // 0x076C(0x0004)
    TArray<UBodySetup*> AsyncBodySetupQueue; // 0x0770(0x0010)

    void AddCollisionConvexMesh(TArray<FVector> ConvexVerts); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E310BC
    void ClearAllMeshSections(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E310FC
    void ClearCollisionConvexMeshes(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3113C
    void ClearMeshSection(int32_t SectionIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3117C
    void CreateMeshSection(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<int32_t>& Triangles, const TArray<FVector>& Normals, const TArray<FVector2D>& UV0, const TArray<FColor>& VertexColors, const TArray<FProcMeshTangent>& Tangents, bool bCreateCollision); // Flags=0x04420401, ParamsSize=0x70, Z_Construct=0x12E311BC
    void CreateMeshSection_LinearColor(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<int32_t>& Triangles, const TArray<FVector>& Normals, const TArray<FVector2D>& UV0, const TArray<FVector2D>& UV1, const TArray<FVector2D>& UV2, const TArray<FVector2D>& UV3, const TArray<FLinearColor>& VertexColors, const TArray<FProcMeshTangent>& Tangents, bool bCreateCollision); // Flags=0x04420401, ParamsSize=0xA0, Z_Construct=0x12E311FC
    int32_t GetNumSections(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3123C
    bool IsMeshSectionVisible(int32_t SectionIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E3127C
    void SetMeshSectionVisible(int32_t SectionIndex, bool bNewVisibility); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E312BC
    void UpdateMeshSection(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<FVector>& Normals, const TArray<FVector2D>& UV0, const TArray<FColor>& VertexColors, const TArray<FProcMeshTangent>& Tangents); // Flags=0x04420401, ParamsSize=0x58, Z_Construct=0x12E312FC
    void UpdateMeshSection_LinearColor(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<FVector>& Normals, const TArray<FVector2D>& UV0, const TArray<FVector2D>& UV1, const TArray<FVector2D>& UV2, const TArray<FVector2D>& UV3, const TArray<FLinearColor>& VertexColors, const TArray<FProcMeshTangent>& Tangents); // Flags=0x04420401, ParamsSize=0x88, Z_Construct=0x12E3133C
};

} // namespace SDK
