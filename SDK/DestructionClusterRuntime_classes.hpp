#pragma once
// Package: /Script/DestructionClusterRuntime
#include "BasicTypes.hpp"
#include "DestructionClusterRuntime_structs.hpp"

namespace SDK {

class AActor;
class UDestructibleStaticMeshComponent;
class UDeveloperSettings;
class UHierarchicalInstancedStaticMeshComponent;
class UInstancedStaticMeshComponent;
class UInterface;
class UStaticMesh;
class UWorldSubsystem;
struct FMatrix;

// Class /Script/DestructionClusterRuntime.DesClusterInstancedRenderActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12930A88)
class ADesClusterInstancedRenderActor : public AActor {
public:
    UDesClusterInstancedStaticMeshComponent* ClusterInstacnedComppnent; // 0x0370(0x0008)
};

// Class /Script/DestructionClusterRuntime.DesClusterInstancedStaticMeshComponent (Size=0xCF0, Align=0x10, Flags=0x00B010A4, StaticClass=0x90C848C)
class UDesClusterInstancedStaticMeshComponent : public UInstancedStaticMeshComponent {
public:
    uint8_t Pad_00[0xD0]; // 0x0C20(0x00D0)

    void SetInstanceBrokenState(int32_t InstanceId, int64_t BrokenState, bool bMarkDirty); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3783C
    void SetInstancePartTransformArray(int32_t InstanceId, const TArray<FMatrix>& PartTransforms, bool bStatic); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E3787C
};

// Class /Script/DestructionClusterRuntime.DesClusterInstancedWorldSubsystem (Size=0x3D0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8CC4)
class UDesClusterInstancedWorldSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    ADesClusterPoolActor* DesStaticPool; // 0x0040(0x0008)
    uint8_t Pad_01[0xA0]; // 0x0048(0x00A0)
    TMap<TSoftObjectPtr<UStaticMesh>, ADesClusterInstancedRenderActor*> DynamicClusterActors; // 0x00E8(0x0050)
    uint8_t Pad_02[0x298]; // 0x0138(0x0298)
};

// Class /Script/DestructionClusterRuntime.DesClusterPhysicsSimComponent (Size=0x960, Align=0x10, Flags=0x00B010A4, StaticClass=0x90C87CC)
class UDesClusterPhysicsSimComponent : public UDestructibleStaticMeshComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0910(0x0008)
    int32_t ActiveBodyInsNum; // 0x0918(0x0004)
    uint8_t Pad_01[0x44]; // 0x091C(0x0044)
};

// Class /Script/DestructionClusterRuntime.DesClusterPhysicsSimulationActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x90C8938)
// Interfaces: DestructionClientElementInterface(+0x370)
class ADesClusterPhysicsSimulationActor : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    UDesClusterPhysicsSimComponent* DesClusterPhysicsSimComponent; // 0x0380(0x0008)
};

// Class /Script/DestructionClusterRuntime.DesClusterPoolActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12930B44)
class ADesClusterPoolActor : public AActor {
public:
};

// Class /Script/DestructionClusterRuntime.DesClusterTestActor (Size=0x420, Align=0x8, Flags=0x009000A4, StaticClass=0x136BAD28)
class ADesClusterTestActor : public AActor {
public:
    UDesClusterInstancedStaticMeshComponent* ClusterInstacnedComppnent; // 0x0370(0x0008)
    TMap<int32_t, ADesClusterPhysicsSimulationActor*> ClusterSimActors; // 0x0378(0x0050)
    uint8_t Pad_00[0x58]; // 0x03C8(0x0058)

    void EnableSimulation(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E379FC
};

// Class /Script/DestructionClusterRuntime.DesHierarchicalInstancedStaticMeshComponent (Size=0xD40, Align=0x10, Flags=0x00B010A4, StaticClass=0x128D0D54)
class UDesHierarchicalInstancedStaticMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0D30(0x0010)

    void SetInstanceBrokenState(int32_t InstanceId, int64_t BrokenState); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E37A7C
};

// Class /Script/DestructionClusterRuntime.DestructionClientElementInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C96B4C)
class UDestructionClientElementInterface : public UInterface {
public:
};

// Class /Script/DestructionClusterRuntime.DestructionClusterSettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12C3DCF8)
class UDestructionClusterSettings : public UDeveloperSettings {
public:
    TSubclassOf<ADesClusterPhysicsSimulationActor> ClusterSimActorTemplate; // 0x0038(0x0008)
};

// Class /Script/DestructionClusterRuntime.DestructionPreviewComponent (Size=0xD20, Align=0x10, Flags=0x00B010A4, StaticClass=0x128D0E2C)
class UDestructionPreviewComponent : public UDesClusterInstancedStaticMeshComponent {
public:
    int32_t BreakSinglePartIndex; // 0x0CF0(0x0004)
    int32_t BreakFirstNCount; // 0x0CF4(0x0004)
    bool bAccumulateSingleAndRange; // 0x0CF8(0x0001)
    uint8_t Pad_00[0x17]; // 0x0CF9(0x0017)
    TWeakObjectPtr<UStaticMesh> LastInitializedMesh; // 0x0D10(0x0008)
    uint8_t Pad_01[0x8]; // 0x0D18(0x0008)

    void ClearExternalBrokenMask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E37B3C
    bool IsExternallyDriven(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E37B7C
    void RebuildPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E37BBC
    void RefreshPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E37BFC
    void SetExternalBrokenMask(int64_t InMask); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E37C3C
};

} // namespace SDK
