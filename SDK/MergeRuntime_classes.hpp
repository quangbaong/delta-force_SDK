#pragma once
// Package: /Script/MergeRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class USkeletalMesh;
class USkeletalMeshComponent;

// Class /Script/MergeRuntime.CompositeSkeletalMeshComponent (Size=0xFB0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12755838)
class UCompositeSkeletalMeshComponent : public USkeletalMeshComponent {
public:
    uint8_t Pad_00[0x18]; // 0x0F80(0x0018)
    USkeletalMesh* MergedMesh; // 0x0F98(0x0008)
    uint8_t Pad_01[0x10]; // 0x0FA0(0x0010)

    void AddSubSkeletalMesh(USkeletalMesh* SubMesh); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E725BC
    void Merge(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E725FC
};

// Class /Script/MergeRuntime.MergeLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D5B0)
class UMergeLibrary : public UBlueprintFunctionLibrary {
public:

    USkeletalMesh* MergeSkeletalMeshs(TArray<USkeletalMesh*> SrcMeshList, UCompositeSkeletalMeshComponent* Outer); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E726BC
};

} // namespace SDK
