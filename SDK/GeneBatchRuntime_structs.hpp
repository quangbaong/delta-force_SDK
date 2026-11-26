#pragma once
// Package: /Script/GeneBatchRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UDataTable;
class UGeneBatchRuntimeComponent;
class UGeneBatchSettingsObject;
class UStaticMesh;

// ScriptStruct /Script/GeneBatchRuntime.DrawSectionInfo (Size=0x10, Align=0x8)
struct FDrawSectionInfo {
    UStaticMesh* StaticMesh; // 0x0000(0x0008)
    uint32_t LodIndex; // 0x0008(0x0004)
    uint32_t DrawSectionIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchMergeMeshTypeLOD (Size=0x18, Align=0x8)
struct FGeneBatchMergeMeshTypeLOD {
    int32_t TargetLODIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> Sections; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchMeshProxyLOD (Size=0x10, Align=0x8)
struct FGeneBatchMeshProxyLOD {
    TArray<uint32_t> Sections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchRuntimePOIConfiguration (Size=0x80, Align=0x8)
struct FGeneBatchRuntimePOIConfiguration {
    UGeneBatchRuntimeComponent* RuntimeComponent; // 0x0000(0x0008)
    UGeneBatchSettingsObject* SettingsObject; // 0x0008(0x0008)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
    UDataTable* GeneBatchMeshComponentDataTablePtr; // 0x0018(0x0008)
    uint8_t Pad_01[0x10]; // 0x0020(0x0010)
    UDataTable* GeneBatchTextureAtlasDataTablePtr; // 0x0030(0x0008)
    uint8_t Pad_02[0x10]; // 0x0038(0x0010)
    UDataTable* GeneBatchStaticMeshProxyInputDataTablePtr; // 0x0048(0x0008)
    uint8_t Pad_03[0x10]; // 0x0050(0x0010)
    UDataTable* GeneBatchStaticMeshDataTablePtr; // 0x0060(0x0008)
    uint8_t Pad_04[0x10]; // 0x0068(0x0010)
    UDataTable* GeneBatchPrimitiveHLODParentDataTablePtr; // 0x0078(0x0008)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchSubBoundsVisibilitiesItem (Size=0x18, Align=0x8)
struct FGeneBatchSubBoundsVisibilitiesItem {
    int32_t LODIndex; // 0x0000(0x0004)
    int32_t SectionIndex; // 0x0004(0x0004)
    TArray<int32_t> SubBoundsRelevance; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchSubVisibilityId (Size=0x18, Align=0x8)
struct FGeneBatchSubVisibilityId {
    int32_t VisibilityId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> OriginalVisibilityIds; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatchRuntime.GeneBatchSubVisibilityIdRelevanceItem (Size=0xC, Align=0x4)
struct FGeneBatchSubVisibilityIdRelevanceItem {
    int32_t LODIndex; // 0x0000(0x0004)
    int32_t SectionIndex; // 0x0004(0x0004)
    int32_t SubVisibilityIdIndex; // 0x0008(0x0004)
};

} // namespace SDK
