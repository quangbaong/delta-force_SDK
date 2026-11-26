#pragma once
// Package: /Script/StaticMeshDescription
#include "BasicTypes.hpp"

namespace SDK {

class UMeshDescriptionBase;
struct FPolygonGroupID;
struct FPolygonID;
struct FVector;
struct FVector2D;
struct FVertexInstanceID;

// Class /Script/StaticMeshDescription.StaticMeshDescription (Size=0x3A0, Align=0x8, Flags=0x001000A0, StaticClass=0x128B3444)
class UStaticMeshDescription : public UMeshDescriptionBase {
public:

    void CreateCube(FVector Center, FVector HalfExtents, FPolygonGroupID PolygonGroup, FPolygonID& PolygonID_PlusX, FPolygonID& PolygonID_MinusX, FPolygonID& PolygonID_PlusY, FPolygonID& PolygonID_MinusY, FPolygonID& PolygonID_PlusZ, FPolygonID& PolygonID_MinusZ); // Flags=0x04C20401, ParamsSize=0x34, Z_Construct=0x13239CBC
    FVector2D GetVertexInstanceUV(FVertexInstanceID VertexInstanceID, int32_t UVIndex); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x13239CFC
    void SetPolygonGroupMaterialSlotName(FPolygonGroupID PolygonGroupID, const FName& SlotName); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x13239D3C
    void SetVertexInstanceUV(FVertexInstanceID VertexInstanceID, FVector2D UV, int32_t UVIndex); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13239D7C
};

} // namespace SDK
