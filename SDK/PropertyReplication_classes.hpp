#pragma once
// Package: /Script/PropertyReplication
#include "BasicTypes.hpp"
#include "PropertyReplication_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UDeveloperSettings;
class UInterface;
class UIpConnection;
class UObject;
class UPackageMapClient;
class UStaticMeshComponent;
class UWorldSubsystem;
struct FPropertyReplicationContainer;
enum class EPropertyReplicationCullingMethod : uint8_t;

// Class /Script/PropertyReplication.PropertyReplicationActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C994A0)
class APropertyReplicationActor : public AActor {
public:
    uint8_t Pad_00[0xC]; // 0x0370(0x000C)
    bool bEnableFastNetFrame; // 0x037C(0x0001)
    uint8_t Pad_01[0x3]; // 0x037D(0x0003)
};

// Class /Script/PropertyReplication.PropertyReplicationComponent (Size=0x2D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D4864)
class UPropertyReplicationComponent : public UActorComponent {
public:
    FPropertyReplicationContainer Container; // 0x00F8(0x00E0)
    FPropertyReplicationContainer ContainerReplay; // 0x01D8(0x00E0)
    uint8_t Pad_00[0x8]; // 0x02B8(0x0008)
    TSubclassOf<UObject> InterfaceClass; // 0x02C0(0x0008)
    int32_t ReplicationPeriod; // 0x02C8(0x0004)
    EPropertyReplicationCullingMethod CullingMethod; // 0x02CC(0x0001)
    uint8_t Pad_01[0x3]; // 0x02CD(0x0003)
    float CullingDistance; // 0x02D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x02D4(0x0004)

    void MulticastReliable(UObject* Object, const TArray<uint8_t>& Data, int32_t NumBits); // Flags=0x00024CC0, ParamsSize=0x20, Z_Construct=0x12E7D23C
    void MulticastUnreliable(UObject* Object, const TArray<uint8_t>& Data, int32_t NumBits); // Flags=0x00024C40, ParamsSize=0x20, Z_Construct=0x12E7D27C
    void OnRep_Container(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7D2BC
    void OnRep_ContainerReplay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7D2FC
};

// Class /Script/PropertyReplication.PropertyReplicationConnection (Size=0x1DE0, Align=0x8, Flags=0x001000AC, StaticClass=0x136BCAB8)
class UPropertyReplicationConnection : public UIpConnection {
public:
};

// Class /Script/PropertyReplication.PropertyReplicationInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C99558)
class UPropertyReplicationInterface : public UInterface {
public:
};

// Class /Script/PropertyReplication.PropertyReplicationPackageMapClient (Size=0x470, Align=0x8, Flags=0x001000A8, StaticClass=0x136BCB68)
class UPropertyReplicationPackageMapClient : public UPackageMapClient {
public:
    uint8_t Pad_00[0x78]; // 0x03F8(0x0078)
};

// Class /Script/PropertyReplication.PropertyReplicationSettings (Size=0x50, Align=0x8, Flags=0x001000A4, StaticClass=0x12C993E8)
class UPropertyReplicationSettings : public UDeveloperSettings {
public:
    TArray<TSoftClassPtr<APropertyReplicationActor>> ReplicationActorClasses; // 0x0038(0x0010)
    float AOICellSize; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// Class /Script/PropertyReplication.PropertyReplicationSubsystem (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128BAEC0)
class UPropertyReplicationSubsystem : public UWorldSubsystem {
public:
    TArray<APropertyReplicationActor*> ReplicationActors; // 0x0030(0x0010)
    uint8_t Pad_00[0x18]; // 0x0040(0x0018)
};

// Class /Script/PropertyReplication.PropertyReplicationTestActor (Size=0xF90, Align=0x8, Flags=0x008000A4, StaticClass=0x12C44184)
class APropertyReplicationTestActor : public AActor {
public:
    UPropertyReplicationTestObject* Objects[128]; // 0x0370(0x0400)
    UPropertyReplicationComponent* PropertyReplicationComponent; // 0x0770(0x0008)
    uint8_t Pad_00[0x800]; // 0x0778(0x0800)
    UStaticMeshComponent* StaticMesh; // 0x0F78(0x0008)
    uint8_t Pad_01[0x10]; // 0x0F80(0x0010)
};

// Class /Script/PropertyReplication.PropertyReplicationTestObject (Size=0x88, Align=0x8, Flags=0x002000A0, StaticClass=0x126FCF88)
// Interfaces: PropertyReplicationInterface(+0x28)
class UPropertyReplicationTestObject : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)
    int32_t DummyInt; // 0x0070(0x0004)
    uint8_t Pad_01[0x14]; // 0x0074(0x0014)

    void MulticasReliable(int32_t I); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12E7D43C
    void MulticasUnreliable(int32_t I); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12E7D47C
};

} // namespace SDK
