#pragma once
// Package: /Script/UMGSplineArea
#include "BasicTypes.hpp"
#include "UMGSplineArea_structs.hpp"

namespace SDK {

class UMaterialInstanceDynamic;
class UMaterialInterface;
class UWidget;
struct FUMGSplineAreaInfo;

// Class /Script/UMGSplineArea.SplineAreaWidget (Size=0x1C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C44670)
class USplineAreaWidget : public UWidget {
public:
    FUMGSplineAreaInfo SplineAreaInfo; // 0x0158(0x0050)
    UMaterialInterface* Material; // 0x01A8(0x0008)
    UMaterialInstanceDynamic* DynamicMaterial; // 0x01B0(0x0008)
    uint8_t Pad_00[0x10]; // 0x01B8(0x0010)
};

} // namespace SDK
