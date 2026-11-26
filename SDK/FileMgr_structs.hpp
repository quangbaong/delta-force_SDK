#pragma once
// Package: /Script/FileMgr
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/FileMgr.EDFMediaFileType (Form=2)
enum class EDFMediaFileType : uint8_t {
    Image = 0,
    Video = 1,
    ImageAndVideo = 2,
    All = 3,
};

// ScriptStruct /Script/FileMgr.DFFileInfo (Size=0x30, Align=0x8)
struct FDFFileInfo {
    FString AbsolutePath; // 0x0000(0x0010)
    FString FileName; // 0x0010(0x0010)
    int64_t FileSize; // 0x0020(0x0008)
    bool bIsVideo; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

} // namespace SDK
