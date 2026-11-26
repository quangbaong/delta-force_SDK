#pragma once
// Package: /Script/GeneBatchRuntime
#include "BasicTypes.hpp"
#include "GeneBatchRuntime_structs.hpp"

namespace SDK {

class UActorComponent;
class UAsyncStaticMeshComponent;
class UGeneBatchSettingsObject;
class UInstancedStaticMeshComponent;
class UObject;
class UPrimitiveComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UWorldSubsystem;
struct FBoxSphereBounds;
struct FGeneBatchMergeMeshTypeLOD;
struct FGeneBatchMeshProxyLOD;
struct FGeneBatchRuntimePOIConfiguration;
struct FGeneBatchSubBoundsVisibilitiesItem;
struct FGeneBatchSubVisibilityId;
struct FGeneBatchSubVisibilityIdRelevanceItem;
struct FMeshUVChannelInfo;

// Class /Script/GeneBatchRuntime.AsyncStaticMeshComponentProxy (Size=0x8C0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3C510)
class UAsyncStaticMeshComponentProxy : public UAsyncStaticMeshComponent {
public:
};

// Class /Script/GeneBatchRuntime.BatchStaticMesh (Size=0x38, Align=0x8, Flags=0x008000A0, StaticClass=0x126FC428)
class UBatchStaticMesh : public UObject {
public:
    FMulticastInlineDelegate BatchCompleted; // 0x0028(0x0010)

    void Execute(UStaticMesh* StaticMesh); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1FAFC
    void OnBatchCompleted__DelegateSignature(UStaticMesh* StaticMesh); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1132540C
    UBatchStaticMesh* RequestBatch(UGeneBatchRuntimeSubsystem* GBRuntime, int32_t BatchType, int32_t MeshID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1FB3C
};

// Class /Script/GeneBatchRuntime.GeneBatchHLODInstancedStaticMeshComponent (Size=0xC30, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3C5C4)
class UGeneBatchHLODInstancedStaticMeshComponent : public UInstancedStaticMeshComponent {
public:
    bool bBatched; // 0x0C20(0x0001)
    uint8_t Pad_00[0xF]; // 0x0C21(0x000F)
};

// Class /Script/GeneBatchRuntime.GeneBatchHLODStaticMeshComponent (Size=0x960, Align=0x10, Flags=0x00B010A4, StaticClass=0x136B9A98)
class UGeneBatchHLODStaticMeshComponent : public UStaticMeshComponent {
public:
    bool bBatched; // 0x0890(0x0001)
    uint8_t Pad_00[0x7]; // 0x0891(0x0007)
    TArray<FBoxSphereBounds> SubBounds; // 0x0898(0x0010)
    TArray<float> CullingScreenSizes; // 0x08A8(0x0010)
    TArray<FGeneBatchSubBoundsVisibilitiesItem> Visibilities; // 0x08B8(0x0010)
    TArray<FGeneBatchSubVisibilityIdRelevanceItem> SubVisibilityIdRelevance; // 0x08C8(0x0010)
    TArray<FMeshUVChannelInfo> OverrideUVChannelData; // 0x08D8(0x0010)
    bool bUseOriginOC; // 0x08E8(0x0001)
    uint8_t Pad_01[0x17]; // 0x08E9(0x0017)
    bool bUseOriginOCWithOriginComponentIndex; // 0x0900(0x0001)
    uint8_t Pad_02[0x17]; // 0x0901(0x0017)
    TArray<FGeneBatchSubVisibilityId> SubVisibilityIds; // 0x0918(0x0010)
    uint8_t Pad_03[0x38]; // 0x0928(0x0038)
};

// Class /Script/GeneBatchRuntime.GeneBatchMergeMeshTypeComponent (Size=0x9B0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3C678)
class UGeneBatchMergeMeshTypeComponent : public UGeneBatchHLODStaticMeshComponent {
public:
    TArray<FGeneBatchMergeMeshTypeLOD> LODs; // 0x0960(0x0010)
    TArray<float> LODScreenSizes; // 0x0970(0x0010)
    FBoxSphereBounds StaticMeshBounds; // 0x0980(0x001C)
    uint8_t Pad_00[0x14]; // 0x099C(0x0014)
};

// Class /Script/GeneBatchRuntime.GeneBatchMeshComponent (Size=0x900, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3C72C)
class UGeneBatchMeshComponent : public UStaticMeshComponent {
public:
    int32_t GeneBatchMeshComponentDataIndex; // 0x0890(0x0004)
    uint8_t Pad_00[0x4]; // 0x0894(0x0004)
    TArray<FBoxSphereBounds> SubBounds; // 0x0898(0x0010)
    TArray<float> CullingScreenSizes; // 0x08A8(0x0010)
    uint8_t Pad_01[0x38]; // 0x08B8(0x0038)
    float SphereRadius; // 0x08F0(0x0004)
    uint8_t Pad_02[0xC]; // 0x08F4(0x000C)
};

// Class /Script/GeneBatchRuntime.GeneBatchMeshProxyComponent (Size=0x8D0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3C7E0)
class UGeneBatchMeshProxyComponent : public UStaticMeshComponent {
public:
    int32_t GeneBatchMeshComponentDataIndex; // 0x0890(0x0004)
    uint8_t Pad_00[0x4]; // 0x0894(0x0004)
    TArray<FGeneBatchMeshProxyLOD> LODs; // 0x0898(0x0010)
    FBoxSphereBounds RenderDataBounds; // 0x08A8(0x001C)
    uint8_t Pad_01[0xC]; // 0x08C4(0x000C)
};

// Class /Script/GeneBatchRuntime.GeneBatchRuntimeComponent (Size=0x110, Align=0x8, Flags=0x00B010A4, StaticClass=0x12753340)
class UGeneBatchRuntimeComponent : public UActorComponent {
public:
    UGeneBatchSettingsObject* SettingsObjectHigh; // 0x00F8(0x0008)
    UGeneBatchSettingsObject* SettingsObjectLow; // 0x0100(0x0008)
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)

    int32_t GetPOIIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E1FA3C
    int32_t GetQuality(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E1FA7C
    void SetQuality(int32_t InQuality); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1FABC
};

// Class /Script/GeneBatchRuntime.GeneBatchRuntimeSubsystem (Size=0x350, Align=0x10, Flags=0x009000A0, StaticClass=0x1271E69C)
class UGeneBatchRuntimeSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
    TArray<FGeneBatchRuntimePOIConfiguration> POIs; // 0x0058(0x0010)
    uint8_t Pad_01[0x2E8]; // 0x0068(0x02E8)

    void FindAndLoadAllRuntimeComponent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1FB7C
    TArray<UPrimitiveComponent*> FindLeafHLODChildrenCurrent(UPrimitiveComponent* PrimitiveComponent); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E1FBBC
};

} // namespace SDK
