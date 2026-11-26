#pragma once
// Package: /Script/OpenWorldInstancedStaticMeshProxy
#include "BasicTypes.hpp"
#include "OpenWorldInstancedStaticMeshProxy_structs.hpp"

namespace SDK {

class AActor;
class UOpenWorldHierarchicalInstancedMeshComponent;
class USceneComponent;
struct FComponentProperties;
struct FInstancedStaticMeshProxy;
struct FTransform;

// Class /Script/OpenWorldInstancedStaticMeshProxy.InstancedStaticMeshProxyCollector (Size=0x460, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3FE04)
class AInstancedStaticMeshProxyCollector : public AActor {
public:
    uint8_t Pad_00[0xF0]; // 0x0370(0x00F0)
};

// Class /Script/OpenWorldInstancedStaticMeshProxy.InstancedStaticMeshProxyComponent (Size=0x2A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C3FEB8)
class UInstancedStaticMeshProxyComponent : public USceneComponent {
public:
    FInstancedStaticMeshProxy Proxy; // 0x0240(0x0050)
    uint8_t Pad_00[0x10]; // 0x0290(0x0010)
};

// Class /Script/OpenWorldInstancedStaticMeshProxy.MergedStaticMeshProxyComponent (Size=0x2B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C3FF6C)
class UMergedStaticMeshProxyComponent : public USceneComponent {
public:
    FComponentProperties CompProperties; // 0x0240(0x0028)
    TArray<FTransform> InstancesData; // 0x0268(0x0010)
    TArray<bool> InstancesUseAsOccluder; // 0x0278(0x0010)
    FName DebugLayerName; // 0x0288(0x0008)
    uint8_t Pad_00[0x8]; // 0x0290(0x0008)
    TArray<AActor*> StaticMeshActors; // 0x0298(0x0010)
    uint8_t Pad_01[0x8]; // 0x02A8(0x0008)
};

// Class /Script/OpenWorldInstancedStaticMeshProxy.MergedStaticMeshStreamer (Size=0x470, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40020)
class AMergedStaticMeshStreamer : public AActor {
public:
    TMap<FComponentProperties, UOpenWorldHierarchicalInstancedMeshComponent*> Components; // 0x0370(0x0050)
    TSet<UOpenWorldHierarchicalInstancedMeshComponent*> ComponentsNeedRebuildTree; // 0x03C0(0x0050)
    uint8_t Pad_00[0x60]; // 0x0410(0x0060)
};

} // namespace SDK
