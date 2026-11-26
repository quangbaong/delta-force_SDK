#pragma once
// Package: /Script/OpenWorldHISM
#include "BasicTypes.hpp"
#include "OpenWorldHISM_structs.hpp"

namespace SDK {

class UDataAsset;
class UStaticMesh;
class UStaticMeshComponent;
struct FBillboardMIParamRuntime;
struct FBillboardTransformParamRuntime;
struct FBoxSphereBounds;
struct FSceneFoliageTypeNames;
struct FSoftObjectPath;
struct FTransform;
struct FVector;

// Class /Script/OpenWorldHISM.BillboardBatchConfigRuntime (Size=0xF0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BB976C)
class UBillboardBatchConfigRuntime : public UDataAsset {
public:
    TMap<FString, int32_t> NameToParamID; // 0x0030(0x0050)
    TMap<FString, int32_t> NameToTypeID; // 0x0080(0x0050)
    TArray<FBillboardMIParamRuntime> ParamList; // 0x00D0(0x0010)
    TArray<FBillboardTransformParamRuntime> TransformList; // 0x00E0(0x0010)
};

// Class /Script/OpenWorldHISM.BillboardBatchInfoConfigRuntime (Size=0x120, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB981C)
class UBillboardBatchInfoConfigRuntime : public UDataAsset {
public:
    TMap<TSoftObjectPtr<UStaticMesh>, FBillboardMIParamRuntime> MeshToParam; // 0x0030(0x0050)
    TMap<TSoftObjectPtr<UStaticMesh>, FBillboardTransformParamRuntime> MeshToTransform; // 0x0080(0x0050)
    TMap<FString, FSceneFoliageTypeNames> SceneFoliageNames; // 0x00D0(0x0050)
};

// Class /Script/OpenWorldHISM.OpenWorldBillboardBatchComponent (Size=0x5990, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C970B0)
class UOpenWorldBillboardBatchComponent : public UStaticMeshComponent {
public:
    uint8_t Pad_00[0x50C0]; // 0x0890(0x50C0)
    FSoftObjectPath BillboardBatchMeshSoftPath; // 0x5950(0x0018)
    FSoftObjectPath BillboardBatchConfigSoftPath; // 0x5968(0x0018)
    uint8_t Pad_01[0x10]; // 0x5980(0x0010)
};

// Class /Script/OpenWorldHISM.OpenWorldHierarchicalInstancedMeshComponent (Size=0xB90, Align=0x10, Flags=0x00B010A4, StaticClass=0x128D15C4)
class UOpenWorldHierarchicalInstancedMeshComponent : public UStaticMeshComponent {
public:
    int32_t PerInstanceSMDataNum; // 0x0890(0x0004)
    uint8_t Pad_00[0xC4]; // 0x0894(0x00C4)
    int32_t PerInstanceBillboardDataNum; // 0x0958(0x0004)
    uint8_t Pad_01[0x164]; // 0x095C(0x0164)
    bool bUseFixedBounds; // 0x0AC0(0x0001)
    uint8_t Pad_02[0x3]; // 0x0AC1(0x0003)
    FBoxSphereBounds FixedBounds; // 0x0AC4(0x001C)
    int32_t InstancingRandomSeed; // 0x0AE0(0x0004)
    int32_t DesiredInstancesPerLeaf; // 0x0AE4(0x0004)
    int32_t DesiredBillboardInstancesPerLeaf; // 0x0AE8(0x0004)
    int32_t MinVertsToSplitNode; // 0x0AEC(0x0004)
    int32_t MinInstancesPerOcclusion; // 0x0AF0(0x0004)
    bool bAutoRebuildTreeOnInstanceChanges; // 0x0AF4(0x0001)
    uint8_t Pad_03[0x3]; // 0x0AF5(0x0003)
    float DensityScalingFactor; // 0x0AF8(0x0004)
    float DensityScalingStart; // 0x0AFC(0x0004)
    float CullDistanceScale; // 0x0B00(0x0004)
    bool bEnableDitherLODPreCompute; // 0x0B04(0x0001)
    uint8_t Pad_04[0x8B]; // 0x0B05(0x008B)

    int32_t AddBillboard(const FTransform& InstanceTransform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12E40F7C
    int32_t AddBillboardWorldSpace(const FTransform& BillboardWorldTransform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12E40FBC
    int32_t AddInstance(const FTransform& InstanceTransform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12E40FFC
    int32_t AddInstanceWorldSpace(const FTransform& InstanceWorldTransform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12E4103C
    void ClearInstances(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E4107C
    int32_t GetInstanceCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E410BC
    bool GetInstanceTransform(int32_t InstanceIndex, FTransform& OutInstanceTransform, bool bWorldSpace); // Flags=0x54C20401, ParamsSize=0x50, Z_Construct=0x12E410FC
    int32_t QueryInstance(const FVector& Origin); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x12E4113C
    TArray<int32_t> QueryInstances(const FVector& Origin, const float Radius); // Flags=0x54C20401, ParamsSize=0x20, Z_Construct=0x12E4117C
    bool RemoveBillboard(int32_t InstanceIndex, bool bAllowSlack); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E411BC
    int32_t RemoveBillboards(const TArray<int32_t>& BillboardsToRemove, bool bAllowSlack); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E411FC
    bool RemoveInstance(int32_t InstanceIndex, bool bAllowSlack); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4123C
    int32_t RemoveInstances(const TArray<int32_t>& InstancesToRemove, bool bAllowSlack); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E4127C
    bool SetBillboardVisible(int32_t InstanceIndex, bool bInstanceVisible); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E412BC
    bool SetCustomDataValue(int32_t InstanceIndex, int32_t CustomDataIndex, float CustomDataValue, bool bMarkRenderStateDirty); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E412FC
    bool SetInstanceUsedAsOccluder(int32_t InstanceIndex, bool bUsedAsOccluder, bool bUpdateRenderDynamicData); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4133C
    bool SetInstanceVisible(int32_t InstanceIndex, bool bInstanceVisible, bool bUpdateRenderDynamicData); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4137C
    bool SetNumCustomDataFloats(int32_t InNumCustomDataFloats, bool bMarkRenderStateDirty); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E413BC
    void TestAddInstance(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E413FC
};

} // namespace SDK
