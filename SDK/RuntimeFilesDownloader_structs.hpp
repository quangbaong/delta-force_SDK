#pragma once
// Package: /Script/RuntimeFilesDownloader
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/RuntimeFilesDownloader.CdnDownResult (Form=2)
enum class CdnDownResult : uint8_t {
    None = 0,
    DownloadFailed = 1,
    SaveFileFailed = 2,
    SuccessCompare = 3,
    CreateTextureSuccess = 4,
    DownloadSuccess = 5,
};

// Enum /Script/RuntimeFilesDownloader.CdnDownStage (Form=2)
enum class CdnDownStage : uint8_t {
    Wait = 0,
    Start = 1,
    Progress = 2,
    End = 3,
};

// Enum /Script/RuntimeFilesDownloader.DownloadResult (Form=0)
enum class DownloadResult : uint8_t {
    SuccessDownloading = 0,
    DownloadFailed = 1,
    SaveFailed = 2,
    DirectoryCreationFailed = 3,
    SuccessCompare = 4,
};

// Enum /Script/RuntimeFilesDownloader.ECdnDownPriority (Form=2)
enum class ECdnDownPriority : uint8_t {
    Low = 0,
    Default = 1,
    Hight = 2,
};

// ScriptStruct /Script/RuntimeFilesDownloader.CdnCompareItem (Size=0x70, Align=0x8)
struct FCdnCompareItem {
    uint32_t HashCode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString CDN_Url; // 0x0008(0x0010)
    FString OrigCDNUrl; // 0x0018(0x0010)
    FString FileSavePath; // 0x0028(0x0010)
    FString LastModified; // 0x0038(0x0010)
    ECdnDownPriority Priority; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    FString Tag; // 0x0050(0x0010)
    uint8_t Pad_02[0x10]; // 0x0060(0x0010)
};

// ScriptStruct /Script/RuntimeFilesDownloader.CdnDownItem (Size=0x68, Align=0x8)
struct FCdnDownItem {
    uint32_t HashCode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString CDN_Url; // 0x0008(0x0010)
    FString OrigCDNUrl; // 0x0018(0x0010)
    FString FileSavePath; // 0x0028(0x0010)
    CdnDownStage Stage; // 0x0038(0x0001)
    CdnDownResult Result; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    int32_t CdnDownReconnectCount; // 0x003C(0x0004)
    ECdnDownPriority Priority; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
    FString Tag; // 0x0048(0x0010)
    uint8_t Pad_03[0x10]; // 0x0058(0x0010)
};

// ScriptStruct /Script/RuntimeFilesDownloader.CdnLoadDiskItem (Size=0x38, Align=0x8)
struct FCdnLoadDiskItem {
    FString FileSavePath; // 0x0000(0x0010)
    FString ETag; // 0x0010(0x0010)
    uint8_t Pad_00[0x18]; // 0x0020(0x0018)
};

} // namespace SDK
