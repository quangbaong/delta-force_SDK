#pragma once
// Package: /Script/SkeletalMeshMergeRuntime
#include "BasicTypes.hpp"
#include "SkeletalMeshMergeRuntime_structs.hpp"

namespace SDK {

class URuntimeSkeletalMesh;
class UWorldSubsystem;
struct FSkeletalMeshes;
struct FTextureMergeStructInfo;

// Class /Script/SkeletalMeshMergeRuntime.SkeletalMeshMergeRuntimeSubsystem (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3CEE8)
class USkeletalMeshMergeRuntimeSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xE0]; // 0x0030(0x00E0)
    TMap<URuntimeSkeletalMesh*, FSkeletalMeshes> RuntimeSkeletalMeshes; // 0x0110(0x0050)
    TMap<URuntimeSkeletalMesh*, FTextureMergeStructInfo> RuntimeSkeMeshTextureMergeInfos; // 0x0160(0x0050)
};

} // namespace SDK
