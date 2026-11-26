#pragma once
// Package: /Script/GPLineRenderer
#include "BasicTypes.hpp"

namespace SDK {

class UMaterialInterface;
struct FLinearColor;
struct FMatrix;
struct FVector;

// ScriptStruct /Script/GPLineRenderer.GPBatchedLine (Size=0x100, Align=0x10)
struct FGPBatchedLine {
    FVector Start; // 0x0000(0x000C)
    FVector StartNormal; // 0x000C(0x000C)
    FVector StartForward; // 0x0018(0x000C)
    uint8_t Pad_00[0xC]; // 0x0024(0x000C)
    FMatrix StartMatrix; // 0x0030(0x0040)
    FVector End; // 0x0070(0x000C)
    FVector EndNormal; // 0x007C(0x000C)
    FVector EndForward; // 0x0088(0x000C)
    uint8_t Pad_01[0xC]; // 0x0094(0x000C)
    FMatrix EndMatrix; // 0x00A0(0x0040)
    FLinearColor Color; // 0x00E0(0x0010)
    float Thickness; // 0x00F0(0x0004)
    float RemainingLifeTime; // 0x00F4(0x0004)
    uint8_t DepthPriority; // 0x00F8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00F9(0x0007)
};

// ScriptStruct /Script/GPLineRenderer.LineSection (Size=0x30, Align=0x8)
struct FLineSection {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
    UMaterialInterface* Material; // 0x0028(0x0008)
};

} // namespace SDK
