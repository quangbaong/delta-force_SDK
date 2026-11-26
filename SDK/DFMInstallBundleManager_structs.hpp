#pragma once
// Package: /Script/DFMInstallBundleManager
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/DFMInstallBundleManager.PakMountShaderCodeLibraryRule (Size=0x18, Align=0x8)
struct FPakMountShaderCodeLibraryRule {
    int32_t PakChunkIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString LibraryName; // 0x0008(0x0010)
};

} // namespace SDK
