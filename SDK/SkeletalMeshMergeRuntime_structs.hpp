#pragma once
// Package: /Script/SkeletalMeshMergeRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UMaterialInterface;
class USkeletalMesh;
class UTexture2D;
struct FSoftObjectPath;
struct FTextureMergingInfo;
struct FVector2D;

// Enum /Script/SkeletalMeshMergeRuntime.EMeshMergeResultType (Form=2)
enum class EMeshMergeResultType : uint8_t {
    None = 0,
    Success = 1,
    ExceptionInterrupt = 2,
    MergeMeshEmpty = 3,
    MergeSkeletonEmpty = 4,
    RequestTimeOut = 5,
    SourceMeshListEmpty = 6,
    FailToFindBoneOnSkeleton = 7,
    MissSourceSkeleton = 8,
    MergeableAnalysisFailed = 9,
    LodNumNotEqual = 10,
    BoneNumsMismatch = 11,
    VertexNumsMismatch = 12,
    IndexBufferInvalid = 13,
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.MergeSkeletalMeshDescriptor (Size=0x128, Align=0x8)
struct FMergeSkeletalMeshDescriptor {
    uint8_t Pad_00[0x128]; // 0x0000(0x0128)
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.MergeSkeletalMesh_MaterialOverride (Size=0x38, Align=0x8)
struct FMergeSkeletalMesh_MaterialOverride {
    int32_t MeshIndex; // 0x0000(0x0004)
    int32_t Lod; // 0x0004(0x0004)
    int32_t SectionIndex; // 0x0008(0x0004)
    FName MaterialSlotName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath OverrideMaterialPath; // 0x0018(0x0018)
    UMaterialInterface* OverrideMaterial; // 0x0030(0x0008)
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.MergeSkeletalMesh_MaterialOverrideKey (Size=0x18, Align=0x8)
struct FMergeSkeletalMesh_MaterialOverrideKey {
    uint64_t ItemId; // 0x0000(0x0008)
    int32_t SectionIndex; // 0x0008(0x0004)
    FName MaterialSlotName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.MergeSkeletalMesh_TextureMergeRule (Size=0x10, Align=0x4)
struct FMergeSkeletalMesh_TextureMergeRule {
    FVector2D LeftTop; // 0x0000(0x0008)
    FVector2D ScaleXY; // 0x0008(0x0008)
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.SkeletalMeshes (Size=0x10, Align=0x8)
struct FSkeletalMeshes {
    TArray<USkeletalMesh*> SkeletalMeshes; // 0x0000(0x0010)
};

// ScriptStruct /Script/SkeletalMeshMergeRuntime.TextureMergeStructInfo (Size=0x20, Align=0x8)
struct FTextureMergeStructInfo {
    TArray<FTextureMergingInfo> TextureMergingInfos; // 0x0000(0x0010)
    TArray<UTexture2D*> MergedTextureInfo; // 0x0010(0x0010)
};

} // namespace SDK
