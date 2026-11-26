#pragma once
// Package: /Script/OpenWorldInstancedStaticMeshProxy
#include "BasicTypes.hpp"

namespace SDK {

class AReflectionCapture;
class UInstancedStaticMeshComponent;
class UMaterialInterface;
class UStaticMesh;
struct FTransform;

// ScriptStruct /Script/OpenWorldInstancedStaticMeshProxy.ComponentProperties (Size=0x28, Align=0x8)
struct FComponentProperties {
    UStaticMesh* StaticMesh; // 0x0000(0x0008)
    bool bForceSkylightReflection; // 0x0008(0x0001)
    bool bCastShadow; // 0x0009(0x0001)
    bool bReceiveShadow; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    AReflectionCapture* ManuallySpecifyReflectionCapture; // 0x0010(0x0008)
    TArray<UMaterialInterface*> OverrideMaterials; // 0x0018(0x0010)
};

// ScriptStruct /Script/OpenWorldInstancedStaticMeshProxy.InstancedStaticMeshComponentData (Size=0x40, Align=0x8)
struct FInstancedStaticMeshComponentData {
    TSubclassOf<UInstancedStaticMeshComponent> ComponentClass; // 0x0000(0x0008)
    UStaticMesh* StaticMesh; // 0x0008(0x0008)
    bool bHiddenInGame; // 0x0010(0x0001)
    bool bCustomPhysicsCreating; // 0x0011(0x0001)
    bool bOverrideCullScreenSize; // 0x0012(0x0001)
    bool bForceSkylightReflection; // 0x0013(0x0001)
    bool bCastShadow; // 0x0014(0x0001)
    bool bReceiveShadow; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float CullingScreenSize; // 0x0018(0x0004)
    FName CollisionProfile; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    AReflectionCapture* ManuallySpecifyReflectionCapture; // 0x0028(0x0008)
    TArray<UMaterialInterface*> OverrideMaterials; // 0x0030(0x0010)
};

// ScriptStruct /Script/OpenWorldInstancedStaticMeshProxy.InstancedStaticMeshInstancedData (Size=0x30, Align=0x10)
struct FInstancedStaticMeshInstancedData {
    FTransform Transform; // 0x0000(0x0030)
};

// ScriptStruct /Script/OpenWorldInstancedStaticMeshProxy.InstancedStaticMeshProxy (Size=0x50, Align=0x8)
struct FInstancedStaticMeshProxy {
    FInstancedStaticMeshComponentData ComponentData; // 0x0000(0x0040)
    TArray<FInstancedStaticMeshInstancedData> InstancedData; // 0x0040(0x0010)
};

// ScriptStruct /Script/OpenWorldInstancedStaticMeshProxy.StreamingCommand (Size=0xC, Align=0x4)
struct FStreamingCommand {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

} // namespace SDK
