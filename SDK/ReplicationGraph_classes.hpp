#pragma once
// Package: /Script/ReplicationGraph
#include "BasicTypes.hpp"
#include "ReplicationGraph_structs.hpp"

namespace SDK {

class AActor;
class UNetConnection;
class UNetDriver;
class UObject;
class UReplicationConnectionDriver;
class UReplicationDriver;
struct FAlwaysRelevantActorInfo;
struct FConnectionAlwaysRelevantNodePair;
struct FLastLocationGatherInfo;
struct FTearOffActorInfo;
struct FVector;

// Class /Script/ReplicationGraph.ReplicationGraph (Size=0x4E0, Align=0x10, Flags=0x001000AC, StaticClass=0x136BA0C8)
class UReplicationGraph : public UReplicationDriver {
public:
    TSubclassOf<UNetReplicationGraphConnection> ReplicationConnectionManagerClass; // 0x0028(0x0008)
    bool bEnableNetDirtySystem; // 0x0030(0x0001)
    bool bEnableSubobjectDirtyOptimize; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
    UNetDriver* NetDriver; // 0x0038(0x0008)
    TArray<UNetReplicationGraphConnection*> Connections; // 0x0040(0x0010)
    TArray<UNetReplicationGraphConnection*> PendingConnections; // 0x0050(0x0010)
    uint8_t Pad_01[0x40]; // 0x0060(0x0040)
    TArray<UReplicationGraphNode*> GlobalGraphNodes; // 0x00A0(0x0010)
    TArray<UReplicationGraphNode*> PrepareForReplicationNodes; // 0x00B0(0x0010)
    uint8_t Pad_02[0x420]; // 0x00C0(0x0420)
};

// Class /Script/ReplicationGraph.BasicReplicationGraph (Size=0x510, Align=0x10, Flags=0x000000AC, StaticClass=0x12C3CAB0)
class UBasicReplicationGraph : public UReplicationGraph {
public:
    UReplicationGraphNode_ActorList* AlwaysRelevantNode; // 0x04E0(0x0008)
    TArray<FConnectionAlwaysRelevantNodePair> AlwaysRelevantForConnectionList; // 0x04E8(0x0010)
    TArray<AActor*> ActorsWithoutNetConnection; // 0x04F8(0x0010)
    uint8_t Pad_00[0x8]; // 0x0508(0x0008)
};

// Class /Script/ReplicationGraph.NetReplicationGraphConnection (Size=0x240, Align=0x8, Flags=0x001000A8, StaticClass=0x12C9658C)
class UNetReplicationGraphConnection : public UReplicationConnectionDriver {
public:
    UNetConnection* NetConnection; // 0x0028(0x0008)
    uint8_t Pad_00[0x140]; // 0x0030(0x0140)
    AReplicationGraphDebugActor* DebugActor; // 0x0170(0x0008)
    uint8_t Pad_01[0x18]; // 0x0178(0x0018)
    TArray<FLastLocationGatherInfo> LastGatherLocations; // 0x0190(0x0010)
    uint8_t Pad_02[0x8]; // 0x01A0(0x0008)
    TArray<UReplicationGraphNode*> ConnectionGraphNodes; // 0x01A8(0x0010)
    UReplicationGraphNode_TearOff_ForConnection* TearOffNode; // 0x01B8(0x0008)
    uint8_t Pad_03[0x80]; // 0x01C0(0x0080)
};

// Class /Script/ReplicationGraph.ReplicationGraphDebugActor (Size=0x380, Align=0x8, Flags=0x009002AC, StaticClass=0x127534F8)
class AReplicationGraphDebugActor : public AActor {
public:
    UReplicationGraph* ReplicationGraph; // 0x0370(0x0008)
    UNetReplicationGraphConnection* ConnectionManager; // 0x0378(0x0008)

    void ClientCellInfo(FVector CellLocation, FVector CellExtent, const TArray<AActor*>& Actors); // Flags=0x01820CC0, ParamsSize=0x28, Z_Construct=0x12E261BC
    void ServerCellInfo(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12E261FC
    void ServerPrintAllActorInfo(FString Str); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12E2623C
    void ServerPrintCullDistances(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12E2627C
    void ServerSetConditionalActorBreakpoint(AActor* Actor); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x12E262BC
    void ServerSetCullDistanceForClass(TSubclassOf<UObject> Class, float CullDistance); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12E262FC
    void ServerSetPeriodFrameForClass(TSubclassOf<UObject> Class, int32_t PeriodFrame); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12E2633C
    void ServerStartDebugging(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12E2637C
    void ServerStopDebugging(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12E263BC
};

// Class /Script/ReplicationGraph.ReplicationGraphNode (Size=0x50, Align=0x8, Flags=0x001000A8, StaticClass=0x8C41F10)
class UReplicationGraphNode : public UObject {
public:
    TArray<UReplicationGraphNode*> AllChildNodes; // 0x0028(0x0010)
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_ActorList (Size=0xF8, Align=0x8, Flags=0x001000A8, StaticClass=0x136BA178)
class UReplicationGraphNode_ActorList : public UReplicationGraphNode {
public:
    uint8_t Pad_00[0xA8]; // 0x0050(0x00A8)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_ActorListFrequencyBuckets (Size=0x138, Align=0x8, Flags=0x001000A8, StaticClass=0x12C3CB64)
class UReplicationGraphNode_ActorListFrequencyBuckets : public UReplicationGraphNode {
public:
    uint8_t Pad_00[0xE8]; // 0x0050(0x00E8)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_AlwaysRelevant (Size=0x68, Align=0x8, Flags=0x001000A8, StaticClass=0x12C3CE34)
class UReplicationGraphNode_AlwaysRelevant : public UReplicationGraphNode {
public:
    UReplicationGraphNode* ChildNode; // 0x0050(0x0008)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_AlwaysRelevant_ForConnection (Size=0x130, Align=0x8, Flags=0x001000A8, StaticClass=0x12930854)
class UReplicationGraphNode_AlwaysRelevant_ForConnection : public UReplicationGraphNode_ActorList {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    TArray<FAlwaysRelevantActorInfo> PastRelevantActors; // 0x0110(0x0010)
    AActor* LastViewer; // 0x0120(0x0008)
    AActor* LastViewTarget; // 0x0128(0x0008)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_ConnectionDormancyNode (Size=0x190, Align=0x8, Flags=0x001000A8, StaticClass=0x12C3CCCC)
class UReplicationGraphNode_ConnectionDormancyNode : public UReplicationGraphNode_ActorList {
public:
    uint8_t Pad_00[0x98]; // 0x00F8(0x0098)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_DormancyNode (Size=0x148, Align=0x8, Flags=0x001000A8, StaticClass=0x129306DC)
class UReplicationGraphNode_DormancyNode : public UReplicationGraphNode_ActorList {
public:
    uint8_t Pad_00[0x50]; // 0x00F8(0x0050)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_DynamicSpatialFrequency (Size=0x128, Align=0x8, Flags=0x001000A8, StaticClass=0x12C3CC18)
class UReplicationGraphNode_DynamicSpatialFrequency : public UReplicationGraphNode_ActorList {
public:
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_GridCell (Size=0x150, Align=0x10, Flags=0x001000A8, StaticClass=0x12C3CD80)
class UReplicationGraphNode_GridCell : public UReplicationGraphNode_ActorList {
public:
    uint8_t Pad_00[0x48]; // 0x00F8(0x0048)
    UReplicationGraphNode* DynamicNode; // 0x0140(0x0008)
    UReplicationGraphNode_DormancyNode* DormancyNode; // 0x0148(0x0008)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_GridSpatialization2D (Size=0x230, Align=0x10, Flags=0x001000A8, StaticClass=0x12930798)
class UReplicationGraphNode_GridSpatialization2D : public UReplicationGraphNode {
public:
    uint8_t Pad_00[0x1E0]; // 0x0050(0x01E0)
};

// Class /Script/ReplicationGraph.ReplicationGraphNode_TearOff_ForConnection (Size=0x78, Align=0x8, Flags=0x001000A8, StaticClass=0x12930910)
class UReplicationGraphNode_TearOff_ForConnection : public UReplicationGraphNode {
public:
    TArray<FTearOffActorInfo> TearOffActors; // 0x0050(0x0010)
    uint8_t Pad_00[0x18]; // 0x0060(0x0018)
};

} // namespace SDK
