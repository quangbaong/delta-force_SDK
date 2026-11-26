#pragma once
// Package: /Script/MeshDescription
#include "BasicTypes.hpp"
#include "MeshDescription_structs.hpp"

namespace SDK {

class UObject;
struct FEdgeID;
struct FPolygonGroupID;
struct FPolygonID;
struct FTriangleID;
struct FVector;
struct FVertexID;
struct FVertexInstanceID;

// Class /Script/MeshDescription.MeshDescription (Size=0x28, Align=0x8, Flags=0x021002A0, StaticClass=0x12A67C08)
class UMeshDescription : public UObject {
public:
};

// Class /Script/MeshDescription.MeshDescriptionBase (Size=0x3A0, Align=0x8, Flags=0x001000A0, StaticClass=0x1367EE58)
class UMeshDescriptionBase : public UObject {
public:
    uint8_t Pad_00[0x378]; // 0x0028(0x0378)

    void ComputePolygonTriangulation(FPolygonID PolygonID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323873C
    FEdgeID CreateEdge(FVertexID VertexID0, FVertexID VertexID1); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1323877C
    void CreateEdgeWithID(FEdgeID EdgeID, FVertexID VertexID0, FVertexID VertexID1); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x132387BC
    FPolygonID CreatePolygon(FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x132387FC
    FPolygonGroupID CreatePolygonGroup(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323883C
    void CreatePolygonGroupWithID(FPolygonGroupID PolygonGroupID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323887C
    void CreatePolygonWithID(FPolygonID PolygonID, FPolygonGroupID PolygonGroupID, TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x132388BC
    FTriangleID CreateTriangle(FPolygonGroupID PolygonGroupID, const TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x132388FC
    void CreateTriangleWithID(FTriangleID TriangleID, FPolygonGroupID PolygonGroupID, const TArray<FVertexInstanceID>& VertexInstanceIDs, TArray<FEdgeID>& NewEdgeIDs); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1323893C
    FVertexID CreateVertex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323897C
    FVertexInstanceID CreateVertexInstance(FVertexID VertexID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132389BC
    void CreateVertexInstanceWithID(FVertexInstanceID VertexInstanceID, FVertexID VertexID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132389FC
    void CreateVertexWithID(FVertexID VertexID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13238A3C
    void DeleteEdge(FEdgeID EdgeID, TArray<FVertexID>& OrphanedVertices); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13238A7C
    void DeletePolygon(FPolygonID PolygonID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroups); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x13238ABC
    void DeletePolygonGroup(FPolygonGroupID PolygonGroupID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13238AFC
    void DeleteTriangle(FTriangleID TriangleID, TArray<FEdgeID>& OrphanedEdges, TArray<FVertexInstanceID>& OrphanedVertexInstances, TArray<FPolygonGroupID>& OrphanedPolygonGroupsPtr); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x13238B3C
    void DeleteVertex(FVertexID VertexID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13238B7C
    void DeleteVertexInstance(FVertexInstanceID VertexInstanceID, TArray<FVertexID>& OrphanedVertices); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13238BBC
    void Empty(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13238BFC
    void GetEdgeConnectedPolygons(FEdgeID EdgeID, TArray<FPolygonID>& OutConnectedPolygonIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x13238C3C
    void GetEdgeConnectedTriangles(FEdgeID EdgeID, TArray<FTriangleID>& OutConnectedTriangleIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x13238C7C
    FVertexID GetEdgeVertex(FEdgeID EdgeID, int32_t VertexNumber); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x13238CBC
    void GetEdgeVertices(const FEdgeID EdgeID, TArray<FVertexID>& OutVertexIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x13238CFC
    int32_t GetNumEdgeConnectedPolygons(FEdgeID EdgeID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238D3C
    int32_t GetNumEdgeConnectedTriangles(FEdgeID EdgeID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238D7C
    int32_t GetNumPolygonGroupPolygons(FPolygonGroupID PolygonGroupID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238DBC
    int32_t GetNumPolygonInternalEdges(FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238DFC
    int32_t GetNumPolygonTriangles(FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238E3C
    int32_t GetNumPolygonVertices(FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238E7C
    int32_t GetNumVertexConnectedEdges(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238EBC
    int32_t GetNumVertexConnectedPolygons(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238EFC
    int32_t GetNumVertexConnectedTriangles(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238F3C
    int32_t GetNumVertexInstanceConnectedPolygons(FVertexInstanceID VertexInstanceID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238F7C
    int32_t GetNumVertexInstanceConnectedTriangles(FVertexInstanceID VertexInstanceID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238FBC
    int32_t GetNumVertexVertexInstances(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13238FFC
    void GetPolygonAdjacentPolygons(FPolygonID PolygonID, TArray<FPolygonID>& OutPolygonIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323903C
    void GetPolygonGroupPolygons(FPolygonGroupID PolygonGroupID, TArray<FPolygonID>& OutPolygonIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323907C
    void GetPolygonInternalEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132390BC
    void GetPolygonPerimeterEdges(FPolygonID PolygonID, TArray<FEdgeID>& OutEdgeIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132390FC
    FPolygonGroupID GetPolygonPolygonGroup(FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323913C
    void GetPolygonTriangles(FPolygonID PolygonID, TArray<FTriangleID>& OutTriangleIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323917C
    void GetPolygonVertexInstances(FPolygonID PolygonID, TArray<FVertexInstanceID>& OutVertexInstanceIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132391BC
    void GetPolygonVertices(FPolygonID PolygonID, TArray<FVertexID>& OutVertexIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132391FC
    void GetTriangleAdjacentTriangles(FTriangleID TriangleID, TArray<FTriangleID>& OutTriangleIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323923C
    void GetTriangleEdges(FTriangleID TriangleID, TArray<FEdgeID>& OutEdgeIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323927C
    FPolygonID GetTrianglePolygon(FTriangleID TriangleID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132392BC
    FPolygonGroupID GetTrianglePolygonGroup(FTriangleID TriangleID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132392FC
    FVertexInstanceID GetTriangleVertexInstance(FTriangleID TriangleID, int32_t Index); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1323933C
    void GetTriangleVertexInstances(FTriangleID TriangleID, TArray<FVertexInstanceID>& OutVertexInstanceIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323937C
    void GetTriangleVertices(FTriangleID TriangleID, TArray<FVertexID>& OutVertexIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132393BC
    void GetVertexAdjacentVertices(FVertexID VertexID, TArray<FVertexID>& OutAdjacentVertexIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132393FC
    void GetVertexConnectedEdges(FVertexID VertexID, TArray<FEdgeID>& OutEdgeIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323943C
    void GetVertexConnectedPolygons(FVertexID VertexID, TArray<FPolygonID>& OutConnectedPolygonIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323947C
    void GetVertexConnectedTriangles(FVertexID VertexID, TArray<FTriangleID>& OutConnectedTriangleIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132394BC
    void GetVertexInstanceConnectedPolygons(FVertexInstanceID VertexInstanceID, TArray<FPolygonID>& OutConnectedPolygonIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132394FC
    void GetVertexInstanceConnectedTriangles(FVertexInstanceID VertexInstanceID, TArray<FTriangleID>& OutConnectedTriangleIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1323953C
    FVertexInstanceID GetVertexInstanceForPolygonVertex(FPolygonID PolygonID, FVertexID VertexID); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1323957C
    FVertexInstanceID GetVertexInstanceForTriangleVertex(FTriangleID TriangleID, FVertexID VertexID); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x132395BC
    FEdgeID GetVertexInstancePairEdge(FVertexInstanceID VertexInstanceID0, FVertexInstanceID VertexInstanceID1); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x132395FC
    FVertexID GetVertexInstanceVertex(FVertexInstanceID VertexInstanceID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323963C
    FEdgeID GetVertexPairEdge(FVertexID VertexID0, FVertexID VertexID1); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1323967C
    FVector GetVertexPosition(FVertexID VertexID); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x132396BC
    void GetVertexVertexInstances(FVertexID VertexID, TArray<FVertexInstanceID>& OutVertexInstanceIDs); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x132396FC
    bool IsEdgeInternal(FEdgeID EdgeID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323973C
    bool IsEdgeInternalToPolygon(FEdgeID EdgeID, FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1323977C
    bool IsEdgeValid(FEdgeID EdgeID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132397BC
    bool IsEmpty(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132397FC
    bool IsPolygonGroupValid(FPolygonGroupID PolygonGroupID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323983C
    bool IsPolygonValid(FPolygonID PolygonID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323987C
    bool IsTrianglePartOfNgon(FTriangleID TriangleID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132398BC
    bool IsTriangleValid(const FTriangleID TriangleID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132398FC
    bool IsVertexInstanceValid(FVertexInstanceID VertexInstanceID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323993C
    bool IsVertexOrphaned(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323997C
    bool IsVertexValid(FVertexID VertexID); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132399BC
    void ReserveNewEdges(int32_t NumberOfNewEdges); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132399FC
    void ReserveNewPolygonGroups(int32_t NumberOfNewPolygonGroups); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239A3C
    void ReserveNewPolygons(const int32_t NumberOfNewPolygons); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239A7C
    void ReserveNewTriangles(int32_t NumberOfNewTriangles); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239ABC
    void ReserveNewVertexInstances(int32_t NumberOfNewVertexInstances); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239AFC
    void ReserveNewVertices(int32_t NumberOfNewVertices); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239B3C
    void ReversePolygonFacing(FPolygonID PolygonID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13239B7C
    void SetPolygonPolygonGroup(FPolygonID PolygonID, FPolygonGroupID PolygonGroupID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13239BBC
    void SetPolygonVertexInstance(FPolygonID PolygonID, int32_t PerimeterIndex, FVertexInstanceID VertexInstanceID); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x13239BFC
    void SetVertexPosition(FVertexID VertexID, const FVector& Position); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x13239C3C
};

// Class /Script/MeshDescription.MeshDescriptionBaseBulkData (Size=0x28, Align=0x8, Flags=0x009000A0, StaticClass=0x1367EEFC)
class UMeshDescriptionBaseBulkData : public UObject {
public:
};

} // namespace SDK
