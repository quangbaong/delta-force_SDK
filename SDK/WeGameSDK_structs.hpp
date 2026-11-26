#pragma once
// Package: /Script/WeGameSDK
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/WeGameSDK.EWeGameDLCContentType (Form=0)
enum class EWeGameDLCContentType : uint8_t {
    kDlcContentTypeFile = 1,
    kDlcContentTypeBuiltIn = 2,
};

// Enum /Script/WeGameSDK.EWeGameDLCResultType (Form=2)
enum class EWeGameDLCResultType : uint8_t {
    DlcBegin = 0,
    DlcCheckAllDlcsStateReadyResult = 1,
    DlcInstallStart = 2,
    DlcInstallProgress = 3,
    DlcInstallFinished = 4,
    DlcUninstallProgress = 5,
    DlcUninstallFinished = 6,
    DlcPauseInstall = 7,
    DlcResumeInstall = 8,
    DlcNeedUpdate = 9,
    DlcShowDlcManageWindowResult = 10,
    DlcVerifyDlcIntegrityResult = 11,
};

// Enum /Script/WeGameSDK.EWeGameLoginErrType (Form=2)
enum class EWeGameLoginErrType : uint8_t {
    PlatformExit = 0,
    SDKInitErr = 1,
    InValidLoginChannel = 2,
    MSDKErr = 3,
};

// Enum /Script/WeGameSDK.EWeGameLoginState (Form=0)
enum class EWeGameLoginState : uint8_t {
    InValidState = 0,
    QQ = 1,
    WeChat = 2,
    Email = 3,
};

// Enum /Script/WeGameSDK.EWeGamePackInstallState (Form=2)
enum class EWeGamePackInstallState : uint8_t {
    PackInstallStateNotInstalled = 0,
    PackInstallStateWaitForInstallation = 1,
    PackInstallStateInstalling = 2,
    PackInstallStatePauseInstallation = 3,
    PackInstallStateInstalled = 4,
    PackInstallStateInstallationFailed = 5,
    PackInstallStateUninstalling = 6,
};

// Enum /Script/WeGameSDK.EWeGamePackResultType (Form=2)
enum class EWeGamePackResultType : uint8_t {
    PackBegin = 0,
    PackQueryExpansionPackListResult = 1,
    PackInstallExpansionPackStart = 2,
    PackInstallExpansionPackProgress = 3,
    PackPauseInstallExpansionPack = 4,
    PackResumeInstallExpansionPack = 5,
    PackInstallExpansionPackResult = 6,
    PackUninstallExpansionPackResult = 7,
};

// Enum /Script/WeGameSDK.EWeGamePlatformType (Form=2)
enum class EWeGamePlatformType : uint8_t {
    PlatformTypeUnknow = 0,
    PlatformTypeLauncher = 1,
    PlatformTypeSteam = 2,
    PlatformTypeEpic = 3,
};

// ScriptStruct /Script/WeGameSDK.WeGameAbroadLoginAccountInfo (Size=0x28, Align=0x8)
struct FWeGameAbroadLoginAccountInfo {
    FString OpenID; // 0x0000(0x0010)
    FString Token; // 0x0010(0x0010)
    uint32_t ChannelID; // 0x0020(0x0004)
    uint32_t ZoneID; // 0x0024(0x0004)
};

// ScriptStruct /Script/WeGameSDK.WeGameAcccountInfo (Size=0xA8, Align=0x8)
struct FWeGameAcccountInfo {
    int32_t ErrorCode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString ErrorMsg; // 0x0008(0x0010)
    FString OpenId; // 0x0018(0x0010)
    FString Token; // 0x0028(0x0010)
    int32_t TokenExpireTime; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString Channel; // 0x0040(0x0010)
    FString Pf; // 0x0050(0x0010)
    FString UserName; // 0x0060(0x0010)
    bool RealNameAuth; // 0x0070(0x0001)
    uint8_t Pad_02[0x7]; // 0x0071(0x0007)
    FString PfKey; // 0x0078(0x0010)
    FString PictureUrl; // 0x0088(0x0010)
    FString ExtStr; // 0x0098(0x0010)
};

// ScriptStruct /Script/WeGameSDK.WeGameConnectSvrInfo (Size=0x58, Align=0x8)
struct FWeGameConnectSvrInfo {
    int64_t ZoneID; // 0x0000(0x0008)
    FString ZoneName_en; // 0x0008(0x0010)
    FString ZoneName_zh; // 0x0018(0x0010)
    FString Address; // 0x0028(0x0010)
    FString Description; // 0x0038(0x0010)
    FString MetaData; // 0x0048(0x0010)
};

// ScriptStruct /Script/WeGameSDK.WeGameDLCInfo (Size=0x68, Align=0x8)
struct FWeGameDLCInfo {
    FString DLCID; // 0x0000(0x0010)
    FString GameID; // 0x0010(0x0010)
    FString Version; // 0x0020(0x0010)
    FString Name; // 0x0030(0x0010)
    FString Description; // 0x0040(0x0010)
    double OriginalPrice; // 0x0050(0x0008)
    double DiscountPrice; // 0x0058(0x0008)
    int32_t ContentType; // 0x0060(0x0004)
    bool IsNeedUpdate; // 0x0064(0x0001)
    uint8_t Pad_00[0x3]; // 0x0065(0x0003)
};

// ScriptStruct /Script/WeGameSDK.WeGameDLCUniversalResult (Size=0x78, Align=0x8)
struct FWeGameDLCUniversalResult {
    int32_t ErrorCode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString DLCID; // 0x0008(0x0010)
    FString NewVersion; // 0x0018(0x0010)
    bool IsActive; // 0x0028(0x0001)
    bool IsShow; // 0x0029(0x0001)
    uint8_t Pad_01[0x2]; // 0x002A(0x0002)
    int32_t Progress; // 0x002C(0x0004)
    FString FinishedBytes; // 0x0030(0x0010)
    FString TotalBytes; // 0x0040(0x0010)
    int32_t Speed; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    FString FinishedFiles; // 0x0058(0x0010)
    FString TotalFiles; // 0x0068(0x0010)
};

// ScriptStruct /Script/WeGameSDK.WeGameExpansionPackInfo (Size=0x68, Align=0x8)
struct FWeGameExpansionPackInfo {
    FString PackID; // 0x0000(0x0010)
    FString PackName; // 0x0010(0x0010)
    FString PackDes; // 0x0020(0x0010)
    FString PackInstallSize; // 0x0030(0x0010)
    FString DownloadSize; // 0x0040(0x0010)
    FString DownloadedSize; // 0x0050(0x0010)
    EWeGamePackInstallState InstallState; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    int32_t Index; // 0x0064(0x0004)
};

// ScriptStruct /Script/WeGameSDK.WeGameExpansionPackList (Size=0x10, Align=0x8)
struct FWeGameExpansionPackList {
    TArray<FWeGameExpansionPackInfo> ExpansionPackList; // 0x0000(0x0010)
};

// ScriptStruct /Script/WeGameSDK.WeGameLoginRet (Size=0xB0, Align=0x8)
struct FWeGameLoginRet {
    int32_t error_code; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString error_msg; // 0x0008(0x0010)
    FString openID; // 0x0018(0x0010)
    FString token; // 0x0028(0x0010)
    int32_t token_expire_time; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString channel; // 0x0040(0x0010)
    int32_t channel_id; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    FString pf; // 0x0058(0x0010)
    FString user_name; // 0x0068(0x0010)
    bool real_name_auth; // 0x0078(0x0001)
    uint8_t Pad_03[0x7]; // 0x0079(0x0007)
    FString pf_key; // 0x0080(0x0010)
    FString picture_url; // 0x0090(0x0010)
    FString wg_login_info; // 0x00A0(0x0010)
};

// ScriptStruct /Script/WeGameSDK.WeGamePackUniversalResult (Size=0x58, Align=0x8)
struct FWeGamePackUniversalResult {
    int32_t ErrorCode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString ErrorMsg; // 0x0008(0x0010)
    FString PackID; // 0x0018(0x0010)
    int32_t Progress; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FString FinishedBytes; // 0x0030(0x0010)
    FString TotalBytes; // 0x0040(0x0010)
    int32_t Speed; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
};

} // namespace SDK
