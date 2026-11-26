#pragma once
// Package: /Script/GPCamera
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/GPCamera.GPCameraModifyData (Size=0x1C, Align=0x4)
struct FGPCameraModifyData {
    uint8_t Pad_00[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct /Script/GPCamera.GPCameraPossessData (Size=0x48, Align=0x8)
struct FGPCameraPossessData {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

} // namespace SDK
