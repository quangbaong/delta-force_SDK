#pragma once
// Package: /Script/UMGSplineArea
#include "BasicTypes.hpp"

namespace SDK {

struct FLinearColor;
struct FVector2D;

// Enum /Script/UMGSplineArea.EUMGSplineAreaType (Form=2)
enum class EUMGSplineAreaType : uint8_t {
    Linear = 0,
    Curve = 1,
};

// ScriptStruct /Script/UMGSplineArea.UMGSplineAreaPoint (Size=0x18, Align=0x4)
struct FUMGSplineAreaPoint {
    FVector2D Location; // 0x0000(0x0008)
    FVector2D Direction; // 0x0008(0x0008)
    FVector2D UV; // 0x0010(0x0008)
};

// ScriptStruct /Script/UMGSplineArea.UMGSplineAreaInfo (Size=0x50, Align=0x8)
struct FUMGSplineAreaInfo {
    EUMGSplineAreaType SplineType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Thickness; // 0x0004(0x0004)
    TArray<FUMGSplineAreaPoint> Points; // 0x0008(0x0010)
    TArray<FUMGSplineAreaPoint> TrianglePoints; // 0x0018(0x0010)
    bool bClosedLoop; // 0x0028(0x0001)
    bool bSplitLine; // 0x0029(0x0001)
    uint8_t Pad_01[0x2]; // 0x002A(0x0002)
    FLinearColor TintColor; // 0x002C(0x0010)
    FLinearColor AreaTintColor; // 0x003C(0x0010)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

} // namespace SDK
