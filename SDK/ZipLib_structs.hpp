#pragma once
// Package: /Script/ZipLib
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/ZipLib.EZipCompressLevel (Form=2)
enum class EZipCompressLevel : uint8_t {
    Level0 = 0,
    Level1 = 1,
    Level2 = 2,
    Level3 = 3,
    Level4 = 4,
    Level5 = 5,
    Level6 = 6,
    Level7 = 7,
    Level8 = 8,
    Level9 = 9,
};

// Enum /Script/ZipLib.EZipCreationFlag (Form=2)
enum class EZipCreationFlag : uint8_t {
    CancelIfExists = 0,
    Overwrite = 1,
    Append = 2,
};

// Enum /Script/ZipLib.EZipErrType (Form=2)
enum class EZipErrType : uint8_t {
    NoError = 0,
    ExceedSizeLimit = 1,
    OverwriteExistingArchiveFailed = 2,
    TargetArchiveExists = 3,
    CreateOrOpenFileFailed = 4,
    CloseFileFailed = 5,
};

// ScriptStruct /Script/ZipLib.FileToZip (Size=0x20, Align=0x8)
struct FFileToZip {
    FString FileSource; // 0x0000(0x0010)
    FString ArchiveFullPath; // 0x0010(0x0010)
};

// ScriptStruct /Script/ZipLib.UnzipFileInfo (Size=0x30, Align=0x8)
struct FUnzipFileInfo {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

} // namespace SDK
