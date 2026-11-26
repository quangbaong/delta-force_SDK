#pragma once
// Package: /Script/ReplicationGraph
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UNetConnection;
class UReplicationGraphNode_AlwaysRelevant_ForConnection;
struct FVector;

// ScriptStruct /Script/ReplicationGraph.AlwaysRelevantActorInfo (Size=0x18, Align=0x8)
struct FAlwaysRelevantActorInfo {
    UNetConnection* Connection; // 0x0000(0x0008)
    AActor* LastViewer; // 0x0008(0x0008)
    AActor* LastViewTarget; // 0x0010(0x0008)
};

// ScriptStruct /Script/ReplicationGraph.ConnectionAlwaysRelevantNodePair (Size=0x10, Align=0x8)
struct FConnectionAlwaysRelevantNodePair {
    UNetConnection* NetConnection; // 0x0000(0x0008)
    UReplicationGraphNode_AlwaysRelevant_ForConnection* Node; // 0x0008(0x0008)
};

// ScriptStruct /Script/ReplicationGraph.LastLocationGatherInfo (Size=0x18, Align=0x8)
struct FLastLocationGatherInfo {
    UNetConnection* Connection; // 0x0000(0x0008)
    FVector LastLocation; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/ReplicationGraph.TearOffActorInfo (Size=0x18, Align=0x8)
struct FTearOffActorInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    AActor* Actor; // 0x0008(0x0008)
    uint8_t Pad_01[0x8]; // 0x0010(0x0008)
};

} // namespace SDK
