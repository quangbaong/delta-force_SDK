#pragma once
// Package: /Script/ProceduralMeshComponent
#include "BasicTypes.hpp"

namespace SDK {

struct FBox;
struct FColor;
struct FVector;
struct FVector2D;

// Enum /Script/ProceduralMeshComponent.EProcMeshSliceCapOption (Form=2)
enum class EProcMeshSliceCapOption : uint8_t {
    NoCap = 0,
    CreateNewSectionForCap = 1,
    UseLastSectionForCap = 2,
};

// ScriptStruct /Script/ProceduralMeshComponent.ProcMeshTangent (Size=0x10, Align=0x4)
struct FProcMeshTangent {
    FVector TangentX; // 0x0000(0x000C)
    bool bFlipTangentY; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/ProceduralMeshComponent.ProcMeshVertex (Size=0x4C, Align=0x4)
struct FProcMeshVertex {
    FVector Position; // 0x0000(0x000C)
    FVector Normal; // 0x000C(0x000C)
    FProcMeshTangent Tangent; // 0x0018(0x0010)
    FColor Color; // 0x0028(0x0004)
    FVector2D UV0; // 0x002C(0x0008)
    FVector2D UV1; // 0x0034(0x0008)
    FVector2D UV2; // 0x003C(0x0008)
    FVector2D UV3; // 0x0044(0x0008)
};

// ScriptStruct /Script/ProceduralMeshComponent.ProcMeshSection (Size=0x40, Align=0x8)
struct FProcMeshSection {
    TArray<FProcMeshVertex> ProcVertexBuffer; // 0x0000(0x0010)
    TArray<uint32_t> ProcIndexBuffer; // 0x0010(0x0010)
    FBox SectionLocalBox; // 0x0020(0x001C)
    bool bEnableCollision; // 0x003C(0x0001)
    bool bSectionVisible; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
};

} // namespace SDK
