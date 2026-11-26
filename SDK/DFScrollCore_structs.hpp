#pragma once
// Package: /Script/DFScrollCore
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/DFScrollCore.DFScrollInertialGlideConfig (Size=0x8, Align=0x4)
struct FDFScrollInertialGlideConfig {
    bool bEnableCustomGlide; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Glide; // 0x0004(0x0004)
};

} // namespace SDK
