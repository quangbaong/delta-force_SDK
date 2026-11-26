#pragma once
// Package: /Script/DFMGameSDK
#include "BasicTypes.hpp"

namespace SDK {

class UWidget;
struct FDateTime;
struct FDescRowBase;

// Enum /Script/DFMGameSDK.DFMGameDataKeyForControlState (Form=2)
enum class DFMGameDataKeyForControlState : uint8_t {
    FiringStart = 900,
    FiringEnd = 901,
    BeginZoom3 = 301,
    EndZoom3 = 302,
    BeginZoom6 = 401,
    EndZoom6 = 402,
    BeginZoom7 = 501,
    EndZoom7 = 502,
    BeginHurt = 910,
    EndHurt = 911,
    BeginLooting = 921,
    EndLooting = 922,
    OpenBag = 931,
    CloseBag = 932,
    BeginBlueprintHolder = 721,
    EndBlueprintHolder = 722,
    BeginSeamLessEnterGame = 101,
    EndSeamLessEnterGame = 102,
    BeginRedeploy = 601,
    EndRedeploy = 602,
    BeginGetOnVehicle = 821,
    EndGetOnVehicle = 822,
};

// Enum /Script/DFMGameSDK.DFMGameDataKeyForStoryState (Form=2)
enum class DFMGameDataKeyForStoryState : uint8_t {
    Launch = 1,
    VersionUpdate = 2,
    Loading = 3,
    Lobby = 4,
    CommonEnterGame = 5,
    CommonGame = 7,
    POI = 106,
    BattleField = 7,
    SOLExit = 110,
    Settlement = 111,
};

// Enum /Script/DFMGameSDK.EConfigState (Form=0)
enum class EConfigState : uint8_t {
    SUCCESS = 0,
    DOWNLOAD_FAILED = 1,
    DECRYPT_FAILED = 2,
    LOAD_FILE_FAILED = 3,
};

// Enum /Script/DFMGameSDK.EDFESBroadcastType (Form=2)
enum class EDFESBroadcastType : uint8_t {
    Invalid = 0,
    Init = 1,
    Download = 2,
    Start = 3,
    Stop = 4,
    Release = 5,
    InstallOrUpdate = 6,
    DownloadProgress = 7,
    GetBroadcastingStatus = 8,
    RealBroadcastStart = 9,
    RealBroadcastEnd = 10,
};

// Enum /Script/DFMGameSDK.EDFESErrCode (Form=2)
enum class EDFESErrCode : uint8_t {
    ErrUnknown = 0,
    ErrSuccess = 1,
    ErrFailed = 2,
};

// Enum /Script/DFMGameSDK.EDnsResolveMode (Form=2)
enum class EDnsResolveMode : uint8_t {
    LocalOnly = 0,
    HttpFirstThenLocal = 1,
    LocalFirstThenHttp = 2,
};

// Enum /Script/DFMGameSDK.EDolphinVersionUpdateStep (Form=2)
enum class EDolphinVersionUpdateStep : uint8_t {
    None = 0,
    Begin = 1,
    CheckClearFiles = 2,
    App = 3,
    Extract = 4,
    Resource = 5,
    CheckResource = 6,
    Finish = 7,
};

// Enum /Script/DFMGameSDK.EGVoiceButtonType (Form=2)
enum class EGVoiceButtonType : uint8_t {
    GVoiceButtonType_Close = 0,
    GVoiceButtonType_ClosePress = 1,
    GVoiceButtonType_MossPress = 11,
    GVoiceButtonType_Team = 30,
    GVoiceButtonType_TeamPress = 31,
    GVoiceButtonType_All = 50,
    GVoiceButtonType_AllPress = 51,
    GVoiceButtonType_Camp = 70,
    GVoiceButtonType_CampPress = 71,
    GVoiceButtonType_CustomChannel1 = 80,
    GVoiceButtonType_CustomChannel1Press = 81,
    GVoiceButtonType_CustomChannel2 = 90,
    GVoiceButtonType_CustomChannel2Press = 91,
};

// Enum /Script/DFMGameSDK.EGVoiceRoomAction (Form=2)
enum class EGVoiceRoomAction : uint8_t {
    GVoiceRoomAction_None = 0,
    GVoiceRoomAction_Join = 1,
    GVoiceRoomAction_Quit = 2,
};

// Enum /Script/DFMGameSDK.EGVoiceRoomChannel (Form=2)
enum class EGVoiceRoomChannel : uint8_t {
    GVoiceRoomChannel_None = 0,
    GVoiceRoomChannel_Moss = 1,
    GVoiceRoomChannel_Team = 3,
    GVoiceRoomChannel_All = 5,
    GVoiceRoomChannel_Camp = 7,
    GVoiceRoomChannel_CustomChannel1 = 8,
    GVoiceRoomChannel_CustomChannel2 = 9,
};

// Enum /Script/DFMGameSDK.EGVoiceRoomState (Form=2)
enum class EGVoiceRoomState : uint8_t {
    GVoiceRoomState_None = 0,
    GVoiceRoomState_Joining = 1,
    GVoiceRoomState_RetryJoining = 2,
    GVoiceRoomState_InTheRoom = 3,
    GVoiceRoomState_Quitting = 4,
};

// Enum /Script/DFMGameSDK.EGameSDKInitRuleType (Form=2)
enum class EGameSDKInitRuleType : uint8_t {
    All = 0,
    Disable = 1,
    RegionList = 2,
    XIDSuffixRange = 3,
};

// Enum /Script/DFMGameSDK.EGameSDKType (Form=2)
enum class EGameSDKType : uint8_t {
    None = 0,
    Perfsight = 1,
    Crashsight = 2,
};

// Enum /Script/DFMGameSDK.EHapticEffectivePlayer (Form=2)
enum class EHapticEffectivePlayer : uint8_t {
    None = 0,
    Standard = 1,
    HighQuality = 2,
};

// Enum /Script/DFMGameSDK.EHapticPlayerPolicy (Form=2)
enum class EHapticPlayerPolicy : uint8_t {
    Auto = 0,
    ForceHigh = 1,
    ForceStandard = 2,
};

// Enum /Script/DFMGameSDK.EMapleError (Form=2)
enum class EMapleError : uint8_t {
    InnerError = 1,
    NetworkException = 2,
    Timeout = 3,
    InvalidArgument = 4,
    LengthError = 5,
    Unknown = 6,
    Empty = 7,
    NotInitialized = 9,
    NotSupported = 10,
    NotInstalled = 11,
    SystemError = 12,
    NoPermission = 13,
    InvalidGameId = 14,
    InvalidToken = 100,
    NoToken = 101,
    AccessTokenExpired = 102,
    RefreshTokenExpired = 103,
    PayTokenExpired = 104,
    LoginFailed = 105,
    UserCancel = 106,
    UserDenied = 107,
    Checking = 108,
    NeedRealNameAuth = 109,
    NetworkError = 200,
    SendError = 207,
    RecvError = 208,
    LeafNotFound = 500,
    PlatformNotFound = 501,
    InvalidErrorCode = 404,
    Success = 600,
    MapleNotInit = 601,
    FetchDataOutOfTime = 602,
    HandleDataFailed = 603,
};

// Enum /Script/DFMGameSDK.EMatchFlowStep (Form=0)
enum class EMatchFlowStep : uint8_t {
    Start = 10001,
    PrepareJoinMatch = 10002,
    MatchVerify = 10003,
    PlayerJoinMatch = 10004,
    DsLink = 10005,
    Success = 10006,
    DSCore = 99999,
};

// Enum /Script/DFMGameSDK.EMetaError (Form=0)
enum class EMetaError : uint8_t {
    NOT_FOUND = 0,
    DOWNLOAD_FAIL = 1,
    DECRYPT_FAIL = 2,
    RETRY_FAIL = 3,
};

// Enum /Script/DFMGameSDK.EQRecLevel (Form=2)
enum class EQRecLevel : uint8_t {
    QR_ECLEVEL_L = 0,
    QR_ECLEVEL_M = 1,
    QR_ECLEVEL_Q = 2,
    QR_ECLEVEL_H = 3,
};

// Enum /Script/DFMGameSDK.EQRencodeMode (Form=2)
enum class EQRencodeMode : uint8_t {
    QR_MODE_NUL = 0,
    QR_MODE_NUM = 1,
    QR_MODE_AN = 2,
    QR_MODE_8 = 3,
    QR_MODE_KANJI = 4,
    QR_MODE_STRUCTURE = 5,
    QR_MODE_ECI = 6,
    QR_MODE_FNC1FIRST = 7,
    QR_MODE_FNC1SECOND = 8,
};

// ScriptStruct /Script/DFMGameSDK.APPUpdateInfo (Size=0x28, Align=0x8)
struct FAPPUpdateInfo {
    FString Url; // 0x0000(0x0010)
    FString Notice; // 0x0010(0x0010)
    bool bIsUsable; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameSDK.CDNNoticeInfo (Size=0x38, Align=0x8)
struct FCDNNoticeInfo {
    FString Title; // 0x0000(0x0010)
    FString Content; // 0x0010(0x0010)
    bool bIsUsable; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    int32_t NoticeType; // 0x0024(0x0004)
    FString Version; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.ConnectServerInfo (Size=0xA0, Align=0x8)
struct FConnectServerInfo {
    FString Ip; // 0x0000(0x0010)
    int32_t Port; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString DebugName; // 0x0018(0x0010)
    FName SocketType; // 0x0028(0x0008)
    uint32_t AuthType; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString Appid; // 0x0038(0x0010)
    int32_t Channel; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    FString OpenId; // 0x0050(0x0010)
    FString Token; // 0x0060(0x0010)
    FString ExtInfo; // 0x0070(0x0010)
    int64_t Expire; // 0x0080(0x0008)
    TArray<FString> Urls; // 0x0088(0x0010)
    bool bClear; // 0x0098(0x0001)
    uint8_t Pad_03[0x7]; // 0x0099(0x0007)
};

// ScriptStruct /Script/DFMGameSDK.ConnectorResultInfo (Size=0x50, Align=0x8)
struct FConnectorResultInfo {
    int32_t State; // 0x0000(0x0004)
    int32_t ErrorCode; // 0x0004(0x0004)
    FString Reason; // 0x0008(0x0010)
    bool IsSuccess; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FString RealIP; // 0x0020(0x0010)
    FString Url; // 0x0030(0x0010)
    int32_t WaitingQueuePosition; // 0x0040(0x0004)
    int32_t WaitingQueueLen; // 0x0044(0x0004)
    int32_t WaitingEstimateTime; // 0x0048(0x0004)
    bool IsConnected; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/DFMGameSDK.DfmBaseRet (Size=0x40, Align=0x8)
struct FDfmBaseRet {
    int32_t methodNameID; // 0x0000(0x0004)
    int32_t retCode; // 0x0004(0x0004)
    FString retMsg; // 0x0008(0x0010)
    int32_t thirdCode; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString thirdMsg; // 0x0020(0x0010)
    FString extraJson; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFRichPresence (Size=0x90, Align=0x8)
struct FDFRichPresence {
    FString gameName; // 0x0000(0x0010)
    FString state; // 0x0010(0x0010)
    FString details; // 0x0020(0x0010)
    FString largeText; // 0x0030(0x0010)
    FString largeImage; // 0x0040(0x0010)
    FString smallText; // 0x0050(0x0010)
    FString smallImage; // 0x0060(0x0010)
    int32_t startTime; // 0x0070(0x0004)
    int32_t endTime; // 0x0074(0x0004)
    int32_t partyMaxSize; // 0x0078(0x0004)
    int32_t supportedPlatforms; // 0x007C(0x0004)
    FString extraJson; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFDiscordUserInfo (Size=0x108, Align=0x8)
struct FDFDiscordUserInfo {
    FString uid; // 0x0000(0x0010)
    FString avatarUrl; // 0x0010(0x0010)
    FString userName; // 0x0020(0x0010)
    FString displayName; // 0x0030(0x0010)
    int32_t status; // 0x0040(0x0004)
    int32_t relationshipType; // 0x0044(0x0004)
    int32_t isInGame; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString gid; // 0x0050(0x0010)
    int32_t lastLoginTimestamp; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    FDFRichPresence presence; // 0x0068(0x0090)
    FString extraJson; // 0x00F8(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFDiscordFriendResult (Size=0x50, Align=0x8)
struct FDFDiscordFriendResult : public FDfmBaseRet {
    TArray<FDFDiscordUserInfo> friendInfoList; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFINTLComplianceRet (Size=0x108, Align=0x8)
struct FDFINTLComplianceRet : public FDfmBaseRet {
    int32_t adultStatus; // 0x0040(0x0004)
    int32_t parentCertificateStatus; // 0x0044(0x0004)
    FString parentCertificateStatusExpiration; // 0x0048(0x0010)
    int32_t eUUserAgreeStatus; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FString countryCode; // 0x0060(0x0010)
    int32_t adultAge; // 0x0070(0x0004)
    int32_t gameGrade; // 0x0074(0x0004)
    int32_t certificateType; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
    FString adultStatusExpiration; // 0x0080(0x0010)
    FString tS; // 0x0090(0x0010)
    bool isEEA; // 0x00A0(0x0001)
    bool isDMA; // 0x00A1(0x0001)
    uint8_t Pad_02[0x6]; // 0x00A2(0x0006)
    FString region; // 0x00A8(0x0010)
    FString email; // 0x00B8(0x0010)
    int32_t realNameAuthStatus; // 0x00C8(0x0004)
    int32_t needRealNameAuth; // 0x00CC(0x0004)
    bool needLICertification; // 0x00D0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00D1(0x0007)
    FString adultAgeMap; // 0x00D8(0x0010)
    FString gameGradeMap; // 0x00E8(0x0010)
    int32_t needVoiceControl; // 0x00F8(0x0004)
    int32_t voiceControlStatus; // 0x00FC(0x0004)
    int32_t needVoiceControlIngame; // 0x0100(0x0004)
    int32_t needVoiceControlParentCert; // 0x0104(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.DFMCrashSightExtraDataStruct (Size=0x1E0, Align=0x8)
struct FDFMCrashSightExtraDataStruct {
    uint8_t Pad_00[0x1E0]; // 0x0000(0x01E0)
};

// ScriptStruct /Script/DFMGameSDK.DFMLocalNotification_Android (Size=0x108, Align=0x8)
struct FDFMLocalNotification_Android {
    int32_t Type; // 0x0000(0x0004)
    int32_t ActionType; // 0x0004(0x0004)
    int32_t IconType; // 0x0008(0x0004)
    int32_t Lights; // 0x000C(0x0004)
    int32_t Ring; // 0x0010(0x0004)
    int32_t Vibrate; // 0x0014(0x0004)
    int32_t StyleID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t BuilderID; // 0x0020(0x0008)
    FString Content; // 0x0028(0x0010)
    FString CustomContent; // 0x0038(0x0010)
    FString Activity; // 0x0048(0x0010)
    FString PackageDownloadUrl; // 0x0058(0x0010)
    FString PackageName; // 0x0068(0x0010)
    FString IconRes; // 0x0078(0x0010)
    FString Date; // 0x0088(0x0010)
    FString Hour; // 0x0098(0x0010)
    FString Min; // 0x00A8(0x0010)
    FString Title; // 0x00B8(0x0010)
    FString Intent; // 0x00C8(0x0010)
    FString Url; // 0x00D8(0x0010)
    FString RingRaw; // 0x00E8(0x0010)
    FString SmallIcon; // 0x00F8(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFMLocalNotification_IOS (Size=0x88, Align=0x8)
struct FDFMLocalNotification_IOS {
    int32_t RepeatType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t FireTime; // 0x0008(0x0008)
    int32_t Badge; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FString AlertBody; // 0x0018(0x0010)
    FString AlertAction; // 0x0028(0x0010)
    TMap<FString, FString> UserInfo; // 0x0038(0x0050)
};

// ScriptStruct /Script/DFMGameSDK.DFMLocalNotification_OpenHarmony (Size=0x48, Align=0x8)
struct FDFMLocalNotification_OpenHarmony {
    int32_t Type; // 0x0000(0x0004)
    int32_t ActionType; // 0x0004(0x0004)
    FString Title; // 0x0008(0x0010)
    FString Content; // 0x0018(0x0010)
    int32_t Date; // 0x0028(0x0004)
    int32_t Hour; // 0x002C(0x0004)
    int32_t Min; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FString Uri; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFMPixUILayerUsage (Size=0x20, Align=0x8)
struct FDFMPixUILayerUsage {
    FString WidgetName; // 0x0000(0x0010)
    UWidget* Widget; // 0x0010(0x0008)
    int32_t StartLayerId; // 0x0018(0x0004)
    int32_t UsedLayerId; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.DFNoticePictureInfo (Size=0xA8, Align=0x8)
struct FDFNoticePictureInfo {
    FString NoticePicUrl; // 0x0000(0x0010)
    FString NoticePicHashcode; // 0x0010(0x0010)
    FString NoticePicTitle; // 0x0020(0x0010)
    FString NoticePicSize; // 0x0030(0x0010)
    int32_t ScreenDir; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString PicRedirectUrl; // 0x0048(0x0010)
    TMap<FString, FString> ExtraData; // 0x0058(0x0050)
};

// ScriptStruct /Script/DFMGameSDK.DFNoticeTextInfo (Size=0xC0, Align=0x8)
struct FDFNoticeTextInfo {
    FString NoticeTitle; // 0x0000(0x0010)
    FString NoticeContent; // 0x0010(0x0010)
    FString NoticeRedirectUrl; // 0x0020(0x0010)
    int32_t ContentId; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FString AppContentId; // 0x0038(0x0010)
    FString LanguageType; // 0x0048(0x0010)
    int32_t UpdateTime; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    TMap<FString, FString> ExtraData; // 0x0060(0x0050)
    TArray<FDFNoticePictureInfo> ContentPictureList; // 0x00B0(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DFNoticeInfo (Size=0x1C0, Align=0x8)
struct FDFNoticeInfo {
    int32_t NoticeID; // 0x0000(0x0004)
    int32_t BeginTime; // 0x0004(0x0004)
    int32_t EndTime; // 0x0008(0x0004)
    int32_t UpdateTime; // 0x000C(0x0004)
    TArray<FDFNoticePictureInfo> PicUrlList; // 0x0010(0x0010)
    int32_t NoticeType; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString NoticeGroup; // 0x0028(0x0010)
    int32_t Order; // 0x0038(0x0004)
    int32_t ContentType; // 0x003C(0x0004)
    FString Language; // 0x0040(0x0010)
    FString WebUrl; // 0x0050(0x0010)
    FDFNoticeTextInfo TextInfo; // 0x0060(0x00C0)
    FString AppID; // 0x0120(0x0010)
    FString AppNoticeId; // 0x0130(0x0010)
    int32_t Status; // 0x0140(0x0004)
    uint8_t Pad_01[0x4]; // 0x0144(0x0004)
    FString AreaList; // 0x0148(0x0010)
    TArray<FDFNoticeTextInfo> TextInfoList; // 0x0158(0x0010)
    TMap<FString, FString> ExtraData; // 0x0168(0x0050)
    bool IsUsable; // 0x01B8(0x0001)
    uint8_t Pad_02[0x7]; // 0x01B9(0x0007)
};

// ScriptStruct /Script/DFMGameSDK.DFNoticeRet (Size=0x20, Align=0x8)
struct FDFNoticeRet {
    FString ReqId; // 0x0000(0x0010)
    TArray<FDFNoticeInfo> NoticeInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DfVoiceControlRet (Size=0x50, Align=0x8)
struct FDfVoiceControlRet : public FDfmBaseRet {
    int32_t NeedVoiceControl; // 0x0040(0x0004)
    int32_t VoiceControlStatus; // 0x0044(0x0004)
    int32_t NeedVoiceControlIngame; // 0x0048(0x0004)
    int32_t NeedVoiceControlParentCert; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.DfmExtendRet (Size=0x58, Align=0x8)
struct FDfmExtendRet : public FDfmBaseRet {
    int32_t ExtendChannelID; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString ExtendMethodName; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DfmFriendReqInfo (Size=0x88, Align=0x8)
struct FDfmFriendReqInfo {
    int32_t type; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString user; // 0x0008(0x0010)
    FString title; // 0x0018(0x0010)
    FString desc; // 0x0028(0x0010)
    FString imagePath; // 0x0038(0x0010)
    FString thumbPath; // 0x0048(0x0010)
    FString mediaPath; // 0x0058(0x0010)
    FString link; // 0x0068(0x0010)
    FString extraJson; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DfmLoginRet (Size=0x150, Align=0x8)
struct FDfmLoginRet : public FDfmBaseRet {
    FString openID; // 0x0040(0x0010)
    FString token; // 0x0050(0x0010)
    int64_t tokenExpire; // 0x0060(0x0008)
    int32_t firstLogin; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FString regChannelDis; // 0x0070(0x0010)
    FString userName; // 0x0080(0x0010)
    int32_t gender; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    FString birthdate; // 0x0098(0x0010)
    FString pictureUrl; // 0x00A8(0x0010)
    FString pf; // 0x00B8(0x0010)
    FString pfKey; // 0x00C8(0x0010)
    bool realNameAuth; // 0x00D8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00D9(0x0003)
    int32_t channelID; // 0x00DC(0x0004)
    FString channel; // 0x00E0(0x0010)
    FString channelInfo; // 0x00F0(0x0010)
    FString confirmCode; // 0x0100(0x0010)
    int64_t confirmCodeExpireTime; // 0x0110(0x0008)
    FString bindList; // 0x0118(0x0010)
    FString regionCode; // 0x0128(0x0010)
    int32_t playerAdultState; // 0x0138(0x0004)
    uint8_t Pad_03[0x4]; // 0x013C(0x0004)
    FString wg_login_info; // 0x0140(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.DfmQrCodeRet (Size=0x68, Align=0x8)
struct FDfmQrCodeRet : public FDfmBaseRet {
    int32_t loginChanelId; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString loginChanel; // 0x0048(0x0010)
    FString qrCodeUrl; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.GVoiceRoomMember (Size=0x20, Align=0x8)
struct FGVoiceRoomMember {
    int32_t MemberId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString OpenId; // 0x0008(0x0010)
    bool IsSpeaking; // 0x0018(0x0001)
    bool IsMicrophoneOpen; // 0x0019(0x0001)
    bool IsForbidden; // 0x001A(0x0001)
    uint8_t Pad_01[0x1]; // 0x001B(0x0001)
    uint32_t Volume; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.GVoiceRoom (Size=0x98, Align=0x8)
struct FGVoiceRoom {
    int32_t RoomChannel; // 0x0000(0x0004)
    int32_t RoomType; // 0x0004(0x0004)
    int32_t RetryJoinTimes; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString RoomName; // 0x0010(0x0010)
    EGVoiceRoomState RoomState; // 0x0020(0x0001)
    EGVoiceRoomAction CacheRoomAction; // 0x0021(0x0001)
    bool IsMicrophoneEnable; // 0x0022(0x0001)
    bool IsSpeakerEnable; // 0x0023(0x0001)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FGVoiceRoomMember SelfMember; // 0x0028(0x0020)
    TMap<FString, FGVoiceRoomMember> RoomMembers; // 0x0048(0x0050)
};

// ScriptStruct /Script/DFMGameSDK.GameSDKInitRuleRow (Size=0x38, Align=0x8)
struct FGameSDKInitRuleRow : public FDescRowBase {
    EGameSDKType TargetSDK; // 0x0010(0x0001)
    EGameSDKInitRuleType RuleType; // 0x0011(0x0001)
    bool bRuleReverse; // 0x0012(0x0001)
    uint8_t Pad_00[0x1]; // 0x0013(0x0001)
    int32_t PriorOrder; // 0x0014(0x0004)
    TArray<FString> RuleData; // 0x0018(0x0010)
    FDateTime EffectiveBeginTime; // 0x0028(0x0008)
    FDateTime EffectiveEndTime; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameSDK.HttpBatch (Size=0x30, Align=0x8)
struct FHttpBatch {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/DFMGameSDK.LBSRelationRet (Size=0x88, Align=0x8)
struct FLBSRelationRet {
    FString openid; // 0x0000(0x0010)
    FString userName; // 0x0010(0x0010)
    int32_t gender; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString pictureUrl; // 0x0028(0x0010)
    FString country; // 0x0038(0x0010)
    FString province; // 0x0048(0x0010)
    FString city; // 0x0058(0x0010)
    FString language; // 0x0068(0x0010)
    double distance; // 0x0078(0x0008)
    int32_t isFriend; // 0x0080(0x0004)
    int32_t timestamp; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.LuaRecvBufferInfo (Size=0x18, Align=0x8)
struct FLuaRecvBufferInfo {
    FString buf; // 0x0000(0x0010)
    int32_t len; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameSDK.MapleData (Size=0x90, Align=0x8)
struct FMapleData {
    int32_t Id; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString NodeName; // 0x0008(0x0010)
    int32_t ParentId; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FString ServerUrl; // 0x0020(0x0010)
    int32_t CustomNum_1; // 0x0030(0x0004)
    int32_t CustomNum_2; // 0x0034(0x0004)
    TMap<FString, FString> CustomData; // 0x0038(0x0050)
    bool bIsInReview; // 0x0088(0x0001)
    bool bIsVersionUsable; // 0x0089(0x0001)
    uint8_t Pad_02[0x6]; // 0x008A(0x0006)
};

// ScriptStruct /Script/DFMGameSDK.MetaInfo (Size=0x10, Align=0x8)
struct FMetaInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.OnlineConnectResult (Size=0x2, Align=0x1)
struct FOnlineConnectResult {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
};

// ScriptStruct /Script/DFMGameSDK.QueryPS5PlatformBlockListInfo (Size=0x70, Align=0x8)
struct FQueryPS5PlatformBlockListInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    FString HeaderKey; // 0x0020(0x0010)
    FString HeaderValue; // 0x0030(0x0010)
    FString RequestBody; // 0x0040(0x0010)
    FString Url; // 0x0050(0x0010)
    FString Verb; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.QueryPS5PlatformBlockListInfoRes (Size=0x28, Align=0x8)
struct FQueryPS5PlatformBlockListInfoRes {
    int32_t Ret; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString Msg; // 0x0008(0x0010)
    TArray<FString> BlockOpenIdList; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.QueryUIDInfo (Size=0x80, Align=0x8)
struct FQueryUIDInfo {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
    FString HeaderKey; // 0x0030(0x0010)
    FString HeaderValue; // 0x0040(0x0010)
    FString RequestBody; // 0x0050(0x0010)
    FString Url; // 0x0060(0x0010)
    FString Verb; // 0x0070(0x0010)
};

// ScriptStruct /Script/DFMGameSDK.QueryUIDRes (Size=0x40, Align=0x8)
struct FQueryUIDRes {
    int32_t Ret; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString Msg; // 0x0008(0x0010)
    FString OpenId; // 0x0018(0x0010)
    FString UID; // 0x0028(0x0010)
    bool bHasUID; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGameSDK.RecvBufferInfo (Size=0x10, Align=0x8)
struct FRecvBufferInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

} // namespace SDK
