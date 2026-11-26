#pragma once
// Package: /Script/FileMgr
#include "BasicTypes.hpp"
#include "FileMgr_structs.hpp"

namespace SDK {

class UObject;
enum class EDFMediaFileType : uint8_t;

// Class /Script/FileMgr.IFileMgr (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x136780CC)
class UIFileMgr : public UObject {
public:
    FMulticastInlineDelegate OnSaveToAlbum; // 0x0028(0x0010)
    FMulticastInlineDelegate OnPickFiles; // 0x0038(0x0010)
    FMulticastInlineDelegate OnCopyFilesToDirectory; // 0x0048(0x0010)

    bool CopyFilesToDirectory(const TArray<FString>& AbsolutePaths, FString DestDirectory, bool bOverwrite); // Flags=0x04420400, ParamsSize=0x28, Z_Construct=0x12E3E6FC
    UIFileMgr* GetFileMgr(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E3E73C
    bool IsImageFile(FString AbsolutePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3E77C
    bool IsVideoFile(FString AbsolutePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3E7BC
    bool PickFiles(EDFMediaFileType FileType, bool bAllowMultiple, FString DialogTitle); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12E3E7FC
    bool SaveToAlbum(FString AbsolutePath); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x12E3E83C
};

// Class /Script/FileMgr.AndroidFileMgr (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x11BDF6D4)
class UAndroidFileMgr : public UIFileMgr {
public:
};

// Class /Script/FileMgr.IOSFileMgr (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB94AC)
class UIOSFileMgr : public UIFileMgr {
public:
};

// Class /Script/FileMgr.OpenHarmonyFileMgr (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB955C)
class UOpenHarmonyFileMgr : public UIFileMgr {
public:
};

// Class /Script/FileMgr.WindowsFileMgr (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12BB960C)
class UWindowsFileMgr : public UIFileMgr {
public:
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

} // namespace SDK
