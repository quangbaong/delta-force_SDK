#pragma once
// Package: /Script/GPInterface
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// ScriptStruct /Script/GPInterface.ConvexVolumeData (Size=0x20, Align=0x8)
struct FConvexVolumeData {
    TArray<FVector> PlaneNormals; // 0x0000(0x0010)
    TArray<float> PlaneDistances; // 0x0010(0x0010)
};

} // namespace SDK
