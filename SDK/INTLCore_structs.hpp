#pragma once
// Package: /Script/INTLCore
#include "BasicTypes.hpp"

namespace SDK {

struct FDateTime;

// Enum /Script/INTLCore.EComplianceAgeStatus (Form=2)
enum class EComplianceAgeStatus : uint8_t {
    kMinor = 0,
    kUnknown = 1,
    kAdult = 2,
    kBelowGrade = 3,
};

// Enum /Script/INTLCore.EComplianceAgreeStatus (Form=2)
enum class EComplianceAgreeStatus : uint8_t {
    kDeny = 0,
    kUnknown = 1,
    kAgree = 2,
};

// Enum /Script/INTLCore.EComplianceParentCertificateStatus (Form=2)
enum class EComplianceParentCertificateStatus : uint8_t {
    kDeny = 0,
    kUnknown = 1,
    kAgree = 2,
};

// Enum /Script/INTLCore.EINTLAccountType (Form=2)
enum class EINTLAccountType : uint8_t {
    kINTLAccountTypeNone = 0,
    kINTLAccountTypeEmail = 1,
    kINTLAccountTypeMobilePhone = 2,
};

// Enum /Script/INTLCore.EINTLCrashLevel (Form=2)
enum class EINTLCrashLevel : uint8_t {
    LogLevelZero = 0,
};

// Enum /Script/INTLCore.EINTLFriendReqType (Form=2)
enum class EINTLFriendReqType : uint8_t {
    kReqText = 0,
    kReqLink = 1,
    kReqImage = 2,
    kReqInvite = 3,
    kReqVideo = 4,
};

// Enum /Script/INTLCore.EINTLGameStatsPropertyType (Form=2)
enum class EINTLGameStatsPropertyType : uint8_t {
    INT64 = 0,
    DOUBLE = 1,
    STRING = 2,
    BOOLEAN = 3,
};

// Enum /Script/INTLCore.EINTLLoginChannel (Form=2)
enum class EINTLLoginChannel : uint8_t {
    kChannelDefault = 0,
    kChannelW = 1,
    kChannelQ = 2,
    kChannelGuest = 3,
    kChannelFacebook = 4,
    kChannelGameCenter = 5,
    kChannelGoogle = 6,
    kChannelIEGPassport = 7,
    kChannelFirebase = 8,
    kChannelTwitter = 9,
    kChannelGarena = 10,
    kChannelCustomAccount = 11,
    kChannelEGame = 12,
    kChannelSwitch = 13,
    kChannelLine = 14,
    kChannelApple = 15,
    kChannelVK = 19,
    kChannelXbox = 20,
    kChannelSteam = 21,
    kChannelPS4 = 22,
    kChannelEpic = 24,
    kChannelDiscord = 26,
    kChannelPS5 = 27,
    kChannelDmm = 30,
    kChannelSquareEnix = 32,
    kChannelSupercell = 33,
    kChannelAppsFlyer = 34,
    kChannelKaKao = 35,
    kChannelUbisoft = 37,
    kChannelVNG = 38,
    kChannelGooglePGS = 39,
    kChannelEA = 40,
    kChannelNintendo = 41,
    kChannelWhatsApp = 42,
    kChannelTikTok = 43,
    kChannelLevelInfinite = 131,
};

// Enum /Script/INTLCore.EINTLUpdateActionType (Form=2)
enum class EINTLUpdateActionType : uint8_t {
    kUnknown = 0,
    kAppUpdate = 1,
    kResourceUpdate = 2,
    kResourceRepair = 3,
};

// Enum /Script/INTLCore.EINTLUpdateNewVersionType (Form=2)
enum class EINTLUpdateNewVersionType : uint8_t {
    kUnknown = 0,
    kNoNeedUpdate = 1,
    kOptionalUpdate = 2,
    kForcibleUpdate = 3,
};

// Enum /Script/INTLCore.EINTLUpdateResourceCopyType (Form=2)
enum class EINTLUpdateResourceCopyType : uint8_t {
    kUnknown = 0,
    kCopyAll = 1,
    kCopyOnDemand = 2,
};

// Enum /Script/INTLCore.EINTLUpdateStep (Form=2)
enum class EINTLUpdateStep : uint8_t {
    kUnknown = 0,
    kFirstResourceAnalyze = 1,
    kCheckUpdate = 2,
    kDownload = 3,
};

// Enum /Script/INTLCore.EINTLWebViewOrientation (Form=2)
enum class EINTLWebViewOrientation : uint8_t {
    kInvalid = 0,
    kAuto = 1,
    kPortrait = 2,
    kLandscape = 3,
};

// Enum /Script/INTLCore.EPGNAModule (Form=2)
enum class EPGNAModule : uint8_t {
    kPGNAModuleUnknow = 0,
    kPGNAModuleDialTest = 1,
    kPGNAModuleAccelerator = 2,
    kPGNAModuleAll = 3,
};

// Enum /Script/INTLCore.EPermissionType (Form=2)
enum class EPermissionType : uint8_t {
    kPermissionTypeNone = 0,
    kPermissionTypeCamera = 1,
    kPermissionTypePhoto = 2,
    kPermissionTypeMicrophone = 3,
    kPermissionTypeLocation = 4,
    kPermissionTypeBluetooth = 5,
    kPermissionTypeCalendar = 6,
    kPermissionTypeRemind = 7,
    kPermissionTypeContacts = 8,
    kPermissionTypeTrack = 99,
    kPermissionTypeCameraAndroid = 101,
    kPermissionTypeReadPhoneState = 102,
    kPermissionTypeRecordAudio = 103,
    kPermissionTypeReadExternalStorage = 104,
    kPermissionTypeWriteExternalStorage = 105,
    kPermissionTypeAccessBackgroundLocation = 106,
    kPermissionTypeAccessCoarseLocation = 107,
    kPermissionTypeAccessFineLocation = 108,
    kPermissionTypeAccessMediaLoaction = 109,
    kPermissionTypeReadCalendar = 110,
    kPermissionTypeWriteCalendar = 111,
    kPermissionTypeBluetoothAdvertise = 112,
    kPermissionTypeBluetoothConnect = 113,
    kPermissionTypeBluetoothScan = 114,
    kPermissionTypeBodySensors = 115,
    kPermissionTypeBodySensorsBackground = 116,
    kPermissionTypeCallPhone = 117,
    kPermissionTypeReadCallLog = 118,
    kPermissionTypeReadContacts = 119,
    kPermissionTypeWriteContacts = 120,
    kPermissionTypeWriteCallLog = 121,
    kPermissionTypeAddVoicemail = 122,
    kPermissionTypeAnswerPhoneCalls = 123,
    kPermissionTypeGetAccounts = 124,
    kPermissionTypeNearbyWifyDevices = 125,
    kPermissionTypePostNotifications = 126,
    kPermissionTypeProcessOutgoingCalls = 127,
    kPermissionTypeReadMediaAudio = 128,
    kPermissionTypeReadMediaImages = 129,
    kPermissionTypeReadMediaVideo = 130,
    kPermissionTypeReadPhoneNumbers = 131,
    kPermissionTypeReadSMS = 132,
    kPermissionTypeReveiveMMS = 133,
    kPermissionTypeRceiveSMS = 134,
    kPermissionTypeReceiveWapPush = 135,
    kPermissionTypeSendSMS = 136,
    kPermissionTypeUseSIP = 137,
    kPermissionTypeUWBRanging = 138,
    kPermissionTypeActivityRecognition = 139,
    kPermissionTypeAcceptHandover = 140,
};

// Enum /Script/INTLCore.EVerifyCodeType (Form=2)
enum class EVerifyCodeType : uint8_t {
    kVerifyCodeTypeRegister = 0,
    kVerifyCodeTypeResetPassword = 1,
    kVerifyCodeTypeRegisterThenLogin = 2,
    kVerifyCodeTypeModifyAccount = 3,
    kVerifyCodeTypeUnBindLI = 4,
    kVerifyCodeTypeUnbindThirdChannel = 5,
};

// Enum /Script/INTLCore.FINTLConsentStatus (Form=2)
enum class FINTLConsentStatus : uint8_t {
    kConsentStatusDenied = 0,
    kConsentStatusGranted = 1,
};

// Enum /Script/INTLCore.FINTLFunnelStep (Form=0)
enum class FINTLFunnelStep : uint8_t {
    kStartAppLaunch = 0,
    kAgreementShowUserAgreement = 1,
    kAgreementFinishUserAgreement = 2,
    kUpdateCheckForUpdates = 3,
    kUpdateDownloadUpdates = 4,
    kUpdateUnzipFiles = 5,
    kUpdateCompleteUpdates = 6,
    kAuthConfirmLoginChannel = 7,
    kAuthChannelAuthSuccess = 8,
    kAuthLoginAuthSuccess = 9,
    kPolicyQueryCompliance = 10,
    kPolicySelectRegionAndAge = 11,
    kPolicyAgreePrivacyPolicy = 12,
    kPolicyPrivacyAuthSucess = 13,
    kNavigateShowServerList = 14,
    kNavigateSubmitArea = 15,
    kNavigateConfirmArea = 16,
    kNavigateConnectSvrSuccess = 17,
    kEnterGameShowEnterGame = 18,
    kEnterGameClickIntoGame = 19,
    kLobbyEnterLobbySuccess = 20,
    kPayAuthentication = 21,
    kPayPullUpTheListOfGoods = 22,
    kPayPullUpPriceList = 23,
    kPayStartOrder = 24,
    kPaySuccessfulOrder = 25,
    kPayStartPayment = 26,
    kPaySuccessfulPayment = 27,
    kPayStartDelivery = 28,
    kPaySuccessfulDelivery = 29,
    kAuthRegisterSuccess = 30,
};

// ScriptStruct /Script/INTLCore.INTLBaseResult (Size=0x48, Align=0x8)
struct FINTLBaseResult {
    int32_t MethodId; // 0x0000(0x0004)
    int32_t RetCode; // 0x0004(0x0004)
    int32_t SubRetCode; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString RetMsg; // 0x0010(0x0010)
    int32_t ThirdCode; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FString ThirdMsg; // 0x0028(0x0010)
    FString ExtraJson; // 0x0038(0x0010)
};

// ScriptStruct /Script/INTLCore.CutoutRect (Size=0x10, Align=0x4)
struct FCutoutRect {
    int32_t Top; // 0x0000(0x0004)
    int32_t Bottom; // 0x0004(0x0004)
    int32_t Left; // 0x0008(0x0004)
    int32_t Right; // 0x000C(0x0004)
};

// ScriptStruct /Script/INTLCore.CutoutInfoResult (Size=0x78, Align=0x8)
struct FCutoutInfoResult : public FINTLBaseResult {
    bool HasCutout; // 0x0048(0x0001)
    bool IsCutoutHidden; // 0x0049(0x0001)
    uint8_t Pad_00[0x2]; // 0x004A(0x0002)
    int32_t ScreenHeight; // 0x004C(0x0004)
    int32_t ScreenWidth; // 0x0050(0x0004)
    int32_t StatusBarHeight; // 0x0054(0x0004)
    TArray<FCutoutRect> CutoutRects; // 0x0058(0x0010)
    FCutoutRect SafeArea; // 0x0068(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLAccountProfile (Size=0xE8, Align=0x8)
struct FINTLAccountProfile {
    FString UserName; // 0x0000(0x0010)
    FString Birthday; // 0x0010(0x0010)
    int32_t BirthdayYear; // 0x0020(0x0004)
    int32_t BirthdayMonth; // 0x0024(0x0004)
    int32_t BirthdayDay; // 0x0028(0x0004)
    int32_t IsReceiveEmail; // 0x002C(0x0004)
    FString Region; // 0x0030(0x0010)
    FString LangType; // 0x0040(0x0010)
    FString AvatarName; // 0x0050(0x0010)
    FString ExtraJson; // 0x0060(0x0010)
    FString Email; // 0x0070(0x0010)
    FString Phone; // 0x0080(0x0010)
    FString PhoneAreaCode; // 0x0090(0x0010)
    int32_t AccountType; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
    FString NickName; // 0x00A8(0x0010)
    FString PrivacyPolicy; // 0x00B8(0x0010)
    FString TermsOfService; // 0x00C8(0x0010)
    int32_t PrivacyUpdateTime; // 0x00D8(0x0004)
    int32_t TermsUpdateTime; // 0x00DC(0x0004)
    int32_t UsernamePassVerify; // 0x00E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00E4(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLAccountResult (Size=0x300, Align=0x8)
struct FINTLAccountResult : public FINTLBaseResult {
    int32_t ChannelID; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString Channel; // 0x0050(0x0010)
    FString SeqID; // 0x0060(0x0010)
    FString UserName; // 0x0070(0x0010)
    FString Uid; // 0x0080(0x0010)
    FString Token; // 0x0090(0x0010)
    int32_t Expiretime; // 0x00A0(0x0004)
    int32_t IsRegister; // 0x00A4(0x0004)
    int32_t IsSetPassword; // 0x00A8(0x0004)
    int32_t IsReceiveEmail; // 0x00AC(0x0004)
    int32_t VerifyCodeExpireTime; // 0x00B0(0x0004)
    bool RequestIsLogin; // 0x00B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B5(0x0003)
    int32_t CanBind; // 0x00B8(0x0004)
    int32_t LoginDays; // 0x00BC(0x0004)
    FString PpAcceptanceVersion; // 0x00C0(0x0010)
    FString TosAcceptanceVersion; // 0x00D0(0x0010)
    FDateTime PpAcceptanceTime; // 0x00E0(0x0008)
    FDateTime TosAcceptanceTime; // 0x00E8(0x0008)
    FINTLAccountProfile Profile; // 0x00F0(0x00E8)
    int32_t IsUserNameAvailable; // 0x01D8(0x0004)
    bool HasGameSaccUid; // 0x01DC(0x0001)
    uint8_t Pad_02[0x3]; // 0x01DD(0x0003)
    FString GameSaccUid; // 0x01E0(0x0010)
    bool HasGameSaccOpenId; // 0x01F0(0x0001)
    uint8_t Pad_03[0x7]; // 0x01F1(0x0007)
    FString GameSaccOpenId; // 0x01F8(0x0010)
    bool HasLiUid; // 0x0208(0x0001)
    uint8_t Pad_04[0x7]; // 0x0209(0x0007)
    FString LiUid; // 0x0210(0x0010)
    bool HasLiOpenId; // 0x0220(0x0001)
    uint8_t Pad_05[0x7]; // 0x0221(0x0007)
    FString LiOpenId; // 0x0228(0x0010)
    bool NeedNotify; // 0x0238(0x0001)
    uint8_t Pad_06[0x7]; // 0x0239(0x0007)
    FString UserAgreedGameTos; // 0x0240(0x0010)
    FString UserAgreedGamePP; // 0x0250(0x0010)
    FString UserAgreedLiPP; // 0x0260(0x0010)
    FString UserAgreedLiDt; // 0x0270(0x0010)
    FString UserAgreedLiTos; // 0x0280(0x0010)
    FString UserAgreedGameDMA; // 0x0290(0x0010)
    FString UserAgreedReceiveEmailNight; // 0x02A0(0x0010)
    FString AvatarInfo; // 0x02B0(0x0010)
    FString AvatarUrl; // 0x02C0(0x0010)
    FString AvatarName; // 0x02D0(0x0010)
    FString ComplianceStatusInfo; // 0x02E0(0x0010)
    FString PointsInfo; // 0x02F0(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLAchievementResult (Size=0x68, Align=0x8)
struct FINTLAchievementResult : public FINTLBaseResult {
    FString SeqId; // 0x0048(0x0010)
    FString Platform; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLAdjustAttrsChangedResult (Size=0x58, Align=0x8)
struct FINTLAdjustAttrsChangedResult : public FINTLBaseResult {
    FString AdjustAttribution; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLPassKeyResultItem (Size=0x50, Align=0x8)
struct FINTLPassKeyResultItem {
    FString Brand; // 0x0000(0x0010)
    FString Model; // 0x0010(0x0010)
    FString CreateTime; // 0x0020(0x0010)
    FString CredentialId; // 0x0030(0x0010)
    FString LastUseTime; // 0x0040(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLAllPassKeyResult (Size=0x58, Align=0x8)
struct FINTLAllPassKeyResult : public FINTLBaseResult {
    TArray<FINTLPassKeyResultItem> PassKeys; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLAuthResult (Size=0x1B8, Align=0x8)
struct FINTLAuthResult : public FINTLBaseResult {
    FString OpenID; // 0x0048(0x0010)
    FString Token; // 0x0058(0x0010)
    FString LinkLIUid; // 0x0068(0x0010)
    FString LinkLIToken; // 0x0078(0x0010)
    int32_t TokenExpireTime; // 0x0088(0x0004)
    int32_t FirstLogin; // 0x008C(0x0004)
    FString RegChannelDis; // 0x0090(0x0010)
    FString UserName; // 0x00A0(0x0010)
    int32_t Gender; // 0x00B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
    FString Birthday; // 0x00B8(0x0010)
    FString PicUrl; // 0x00C8(0x0010)
    FString Pf; // 0x00D8(0x0010)
    FString PfKey; // 0x00E8(0x0010)
    bool NeedRealNameAuth; // 0x00F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00F9(0x0003)
    int32_t ChannelID; // 0x00FC(0x0004)
    EINTLLoginChannel ChannelName; // 0x0100(0x0001)
    uint8_t Pad_02[0x7]; // 0x0101(0x0007)
    FString ChannelInfo; // 0x0108(0x0010)
    FString ConfirmCode; // 0x0118(0x0010)
    int32_t ConfirmCodeExpireTime; // 0x0128(0x0004)
    uint8_t Pad_03[0x4]; // 0x012C(0x0004)
    FString BindList; // 0x0130(0x0010)
    FString LegalDocumentsAcceptedVersion; // 0x0140(0x0010)
    int32_t DeleteAccountStatus; // 0x0150(0x0004)
    uint8_t Pad_04[0x4]; // 0x0154(0x0004)
    FString DeleteAccountInfo; // 0x0158(0x0010)
    int32_t DeleteLIAccountStatus; // 0x0168(0x0004)
    uint8_t Pad_05[0x4]; // 0x016C(0x0004)
    FString TransferCode; // 0x0170(0x0010)
    int32_t TransferCodeExpireTime; // 0x0180(0x0004)
    uint8_t Pad_06[0x4]; // 0x0184(0x0004)
    FString Email; // 0x0188(0x0010)
    FString OauthCode; // 0x0198(0x0010)
    int32_t UserStatus; // 0x01A8(0x0004)
    int32_t HealthScore; // 0x01AC(0x0004)
    int32_t HealthScoreRet; // 0x01B0(0x0004)
    uint8_t Pad_07[0x4]; // 0x01B4(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLComplianceResult (Size=0x218, Align=0x8)
struct FINTLComplianceResult : public FINTLBaseResult {
    int32_t AdultStatus; // 0x0048(0x0004)
    int32_t ParentCertificateStatus; // 0x004C(0x0004)
    FString ParentCertificateStatusExpiration; // 0x0050(0x0010)
    int32_t EUUserAgreeStatus; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    FString CountryCode; // 0x0068(0x0010)
    int32_t AdultAge; // 0x0078(0x0004)
    int32_t GameGrade; // 0x007C(0x0004)
    int32_t CertificateType; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    FString AdultStatusExpiration; // 0x0088(0x0010)
    FString TS; // 0x0098(0x0010)
    bool IsEEA; // 0x00A8(0x0001)
    bool IsDMA; // 0x00A9(0x0001)
    uint8_t Pad_02[0x6]; // 0x00AA(0x0006)
    FString Region; // 0x00B0(0x0010)
    FString Email; // 0x00C0(0x0010)
    int32_t RealNameAuthStatus; // 0x00D0(0x0004)
    int32_t NeedRealNameAuth; // 0x00D4(0x0004)
    bool NeedLICertification; // 0x00D8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00D9(0x0007)
    FString AdultAgeMap; // 0x00E0(0x0010)
    FString GameGradeMap; // 0x00F0(0x0010)
    int32_t NeedVoiceControl; // 0x0100(0x0004)
    int32_t VoiceControlStatus; // 0x0104(0x0004)
    int32_t NeedVoiceControlIngame; // 0x0108(0x0004)
    int32_t NeedVoiceControlParentCert; // 0x010C(0x0004)
    int32_t UiType; // 0x0110(0x0004)
    uint8_t Pad_04[0x4]; // 0x0114(0x0004)
    TArray<int32_t> AgeRange; // 0x0118(0x0010)
    int32_t AgeMin; // 0x0128(0x0004)
    int32_t AgeMax; // 0x012C(0x0004)
    int32_t NeedRealNameVerification; // 0x0130(0x0004)
    int32_t RealNameAuthType; // 0x0134(0x0004)
    int32_t NeedAdultVerification; // 0x0138(0x0004)
    int32_t AdultVerificationStatus; // 0x013C(0x0004)
    int32_t AdultVerificationType; // 0x0140(0x0004)
    int32_t NeedParentAdultVerification; // 0x0144(0x0004)
    int32_t ParentAdultVerificationStatus; // 0x0148(0x0004)
    int32_t ParentAdultVerificationType; // 0x014C(0x0004)
    int32_t NeedLbsControl; // 0x0150(0x0004)
    int32_t NeedLbsControlIngame; // 0x0154(0x0004)
    int32_t NeedLbsControlParentCert; // 0x0158(0x0004)
    int32_t LbsControlStatus; // 0x015C(0x0004)
    int32_t NeedUserPayment; // 0x0160(0x0004)
    int32_t NeedPersonalReco; // 0x0164(0x0004)
    int32_t ShareUserDataStatus; // 0x0168(0x0004)
    int32_t UseSocialFunctionStatus; // 0x016C(0x0004)
    int32_t ParticipateSurveyStatus; // 0x0170(0x0004)
    int32_t UserDataUsedForAiStatus; // 0x0174(0x0004)
    int32_t ReceiveMarketingEmailStatus; // 0x0178(0x0004)
    int32_t UserPaymentStatus; // 0x017C(0x0004)
    int32_t PersonalRecoStatus; // 0x0180(0x0004)
    int32_t NeedTimeLimit; // 0x0184(0x0004)
    int32_t WeekendTimeLimit; // 0x0188(0x0004)
    uint8_t Pad_05[0x4]; // 0x018C(0x0004)
    FString WeekendTimeStart; // 0x0190(0x0010)
    FString WeekendTimeEnd; // 0x01A0(0x0010)
    int32_t WeekdayTimeLimit; // 0x01B0(0x0004)
    uint8_t Pad_06[0x4]; // 0x01B4(0x0004)
    FString WeekdayTimeStart; // 0x01B8(0x0010)
    FString WeekdayTimeEnd; // 0x01C8(0x0010)
    FString TimeLimitTimeZone; // 0x01D8(0x0010)
    bool TimeLimitEnable; // 0x01E8(0x0001)
    uint8_t Pad_07[0x7]; // 0x01E9(0x0007)
    FString UidStatus; // 0x01F0(0x0010)
    FString UidStatusMsg; // 0x0200(0x0010)
    int32_t UidStatusRet; // 0x0210(0x0004)
    uint8_t Pad_08[0x4]; // 0x0214(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLCustomerResult (Size=0x50, Align=0x8)
struct FINTLCustomerResult : public FINTLBaseResult {
    int32_t MsgType; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLCustomerUserProfile (Size=0x100, Align=0x8)
struct FINTLCustomerUserProfile {
    FString LangType; // 0x0000(0x0010)
    FString Sign; // 0x0010(0x0010)
    FString OpenID; // 0x0020(0x0010)
    FString GameLevel; // 0x0030(0x0010)
    FString NickName; // 0x0040(0x0010)
    FString RoleId; // 0x0050(0x0010)
    FString AreaId; // 0x0060(0x0010)
    FString ZoneId; // 0x0070(0x0010)
    FString GameSvrId; // 0x0080(0x0010)
    FString Region; // 0x0090(0x0010)
    FString PictureUrl; // 0x00A0(0x0010)
    FString CustomParam1; // 0x00B0(0x0010)
    FString CustomParam2; // 0x00C0(0x0010)
    FString CustomParam3; // 0x00D0(0x0010)
    FString CustomParam4; // 0x00E0(0x0010)
    FString CustomParam5; // 0x00F0(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDNSResult (Size=0x78, Align=0x8)
struct FINTLDNSResult : public FINTLBaseResult {
    FString V4; // 0x0048(0x0010)
    FString V6; // 0x0058(0x0010)
    FString Host; // 0x0068(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDeleteAccountParams (Size=0xC, Align=0x4)
struct FINTLDeleteAccountParams {
    int32_t AreaId; // 0x0000(0x0004)
    int32_t ZoneId; // 0x0004(0x0004)
    bool AllowDeletion; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/INTLCore.INTLDetectNetworkResult (Size=0x58, Align=0x8)
struct FINTLDetectNetworkResult : public FINTLBaseResult {
    float LocalRouterTime; // 0x0048(0x0004)
    float InternetRouterTime; // 0x004C(0x0004)
    int32_t InternetDelay; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLDeviceLevelResult (Size=0x50, Align=0x8)
struct FINTLDeviceLevelResult : public FINTLBaseResult {
    int32_t DeviceLevel; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLDirTreeNode (Size=0x60, Align=0x8)
struct FINTLDirTreeNode {
    int32_t NodeId; // 0x0000(0x0004)
    int32_t ParentId; // 0x0004(0x0004)
    bool IsLeaf; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FString Name; // 0x0010(0x0010)
    FString Url; // 0x0020(0x0010)
    int32_t Status; // 0x0030(0x0004)
    int32_t Tag; // 0x0034(0x0004)
    int32_t CustomInt1; // 0x0038(0x0004)
    int32_t CustomInt2; // 0x003C(0x0004)
    FString CustomStr; // 0x0040(0x0010)
    TArray<int32_t> ChildrenIdSet; // 0x0050(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDirTreeResult (Size=0x78, Align=0x8)
struct FINTLDirTreeResult : public FINTLBaseResult {
    int32_t TreeId; // 0x0048(0x0004)
    int32_t NodeId; // 0x004C(0x0004)
    FString TreeInfo; // 0x0050(0x0010)
    FString RoleInfo; // 0x0060(0x0010)
    int32_t ExpireTime; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLRichPresence (Size=0xA0, Align=0x8)
struct FINTLRichPresence {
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
    FString inviteCoverImage; // 0x0090(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDiscordUserInfo (Size=0x118, Align=0x8)
struct FINTLDiscordUserInfo {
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
    FINTLRichPresence presence; // 0x0068(0x00A0)
    FString extraJson; // 0x0108(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDiscordFriendResult (Size=0x58, Align=0x8)
struct FINTLDiscordFriendResult : public FINTLBaseResult {
    TArray<FINTLDiscordUserInfo> friendInfoList; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDiscordInviteResult (Size=0x178, Align=0x8)
struct FINTLDiscordInviteResult : public FINTLBaseResult {
    FINTLDiscordUserInfo sender; // 0x0048(0x0118)
    bool isValid; // 0x0160(0x0001)
    uint8_t Pad_00[0x3]; // 0x0161(0x0003)
    int32_t inviteType; // 0x0164(0x0004)
    FString messageId; // 0x0168(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLDiscordMessageResult (Size=0x2B0, Align=0x8)
struct FINTLDiscordMessageResult : public FINTLBaseResult {
    int32_t type; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FINTLDiscordUserInfo author; // 0x0050(0x0118)
    FINTLDiscordUserInfo receiver; // 0x0168(0x0118)
    FString content; // 0x0280(0x0010)
    FString messageId; // 0x0290(0x0010)
    int32_t editedTimestamp; // 0x02A0(0x0004)
    int32_t sentTimestamp; // 0x02A4(0x0004)
    bool isSentFromGame; // 0x02A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x02A9(0x0007)
};

// ScriptStruct /Script/INTLCore.INTLDiscordUserResult (Size=0x160, Align=0x8)
struct FINTLDiscordUserResult : public FINTLBaseResult {
    FINTLDiscordUserInfo user; // 0x0048(0x0118)
};

// ScriptStruct /Script/INTLCore.INTLRewardItem (Size=0x28, Align=0x8)
struct FINTLRewardItem {
    FString desc; // 0x0000(0x0010)
    FString icon; // 0x0010(0x0010)
    int32_t id; // 0x0020(0x0004)
    int32_t num; // 0x0024(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLEventsInfoItem (Size=0x40, Align=0x8)
struct FINTLEventsInfoItem {
    uint8_t CanSend; // 0x0000(0x0001)
    uint8_t IsSent; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString Image; // 0x0008(0x0010)
    FString Content; // 0x0018(0x0010)
    int32_t eventId; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<FINTLRewardItem> rewards; // 0x0030(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLExtendResult (Size=0x60, Align=0x8)
struct FINTLExtendResult : public FINTLBaseResult {
    EINTLLoginChannel Channel; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    FString ExtendMethodName; // 0x0050(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLFriendReqInfo (Size=0x88, Align=0x8)
struct FINTLFriendReqInfo {
    int32_t Type; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString User; // 0x0008(0x0010)
    FString Title; // 0x0018(0x0010)
    FString Description; // 0x0028(0x0010)
    FString ImagePath; // 0x0038(0x0010)
    FString ThumbPath; // 0x0048(0x0010)
    FString MediaPath; // 0x0058(0x0010)
    FString Link; // 0x0068(0x0010)
    FString ExtraJson; // 0x0078(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLPersonInfo (Size=0x88, Align=0x8)
struct FINTLPersonInfo {
    FString OpenID; // 0x0000(0x0010)
    FString UserName; // 0x0010(0x0010)
    int32_t Gender; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString PictureUrl; // 0x0028(0x0010)
    FString Country; // 0x0038(0x0010)
    FString Province; // 0x0048(0x0010)
    FString City; // 0x0058(0x0010)
    FString Language; // 0x0068(0x0010)
    FString ExtraJson; // 0x0078(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLFriendResult (Size=0x58, Align=0x8)
struct FINTLFriendResult : public FINTLBaseResult {
    TArray<FINTLPersonInfo> FriendInfoList; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLGameStatsEventProperty (Size=0x40, Align=0x8)
struct FINTLGameStatsEventProperty {
    FString Name; // 0x0000(0x0010)
    EINTLGameStatsPropertyType Type; // 0x0010(0x0001)
    uint8_t Pad_00[0x17]; // 0x0011(0x0017)
    FString StringValue; // 0x0028(0x0010)
    bool BooleanValue; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/INTLCore.INTLGameStatsPlayerEvent (Size=0x20, Align=0x8)
struct FINTLGameStatsPlayerEvent {
    FString EventName; // 0x0000(0x0010)
    TArray<FINTLGameStatsEventProperty> Properties; // 0x0010(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLGameStatsResult (Size=0x68, Align=0x8)
struct FINTLGameStatsResult : public FINTLBaseResult {
    FString SeqId; // 0x0048(0x0010)
    FString Platform; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLGroupReqInfo (Size=0x68, Align=0x8)
struct FINTLGroupReqInfo : public FINTLBaseResult {
    FString worldId; // 0x0048(0x0010)
    FString guildId; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLIDTokenResult (Size=0x58, Align=0x8)
struct FINTLIDTokenResult : public FINTLBaseResult {
    FString IdToken; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLLBSIPInfoResult (Size=0x70, Align=0x8)
struct FINTLLBSIPInfoResult : public FINTLBaseResult {
    FString Region; // 0x0048(0x0010)
    FString Alpha2; // 0x0058(0x0010)
    int32_t Timestamp; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLLIBindRewardResult (Size=0x88, Align=0x8)
struct FINTLLIBindRewardResult : public FINTLBaseResult {
    FString Image; // 0x0048(0x0010)
    FString Content; // 0x0058(0x0010)
    int32_t CanSend; // 0x0068(0x0004)
    int32_t IsSent; // 0x006C(0x0004)
    bool FromNetwork; // 0x0070(0x0001)
    uint8_t Pad_00[0x3]; // 0x0071(0x0003)
    int32_t EventId; // 0x0074(0x0004)
    TArray<FINTLEventsInfoItem> Events; // 0x0078(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLLeaderboardResult (Size=0x68, Align=0x8)
struct FINTLLeaderboardResult : public FINTLBaseResult {
    FString SeqId; // 0x0048(0x0010)
    FString Platform; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLLocalNotification (Size=0x78, Align=0x8)
struct FINTLLocalNotification {
    int32_t NotificationID; // 0x0000(0x0004)
    int32_t ActionType; // 0x0004(0x0004)
    int32_t SoundEnabled; // 0x0008(0x0004)
    int32_t Lights; // 0x000C(0x0004)
    int32_t Vibrate; // 0x0010(0x0004)
    int32_t FireTime; // 0x0014(0x0004)
    FString Title; // 0x0018(0x0010)
    FString Content; // 0x0028(0x0010)
    FString TickerText; // 0x0038(0x0010)
    FString ActionParameter; // 0x0048(0x0010)
    FString RingUri; // 0x0058(0x0010)
    FString SmallIcon; // 0x0068(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLLocalNotificationIOS (Size=0xA0, Align=0x8)
struct FINTLLocalNotificationIOS {
    int32_t RepeatType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString AlertTitle; // 0x0008(0x0010)
    int32_t FireTime; // 0x0018(0x0004)
    int32_t Badge; // 0x001C(0x0004)
    FString AlertBody; // 0x0020(0x0010)
    FString AlertAction; // 0x0030(0x0010)
    FString NotificationID; // 0x0040(0x0010)
    TMap<FString, FString> UserInfo; // 0x0050(0x0050)
};

// ScriptStruct /Script/INTLCore.INTLMessageResult (Size=0x78, Align=0x8)
struct FINTLMessageResult : public FINTLBaseResult {
    FString url; // 0x0048(0x0010)
    int32_t status; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FString msg; // 0x0060(0x0010)
    int32_t code; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLNoticePicture (Size=0x40, Align=0x8)
struct FINTLNoticePicture {
    FString Url; // 0x0000(0x0010)
    FString Hash; // 0x0010(0x0010)
    FString RedirectUrl; // 0x0020(0x0010)
    FString ExtraData; // 0x0030(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLNoticeContent (Size=0x70, Align=0x8)
struct FINTLNoticeContent {
    int32_t ContentId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString AppContentId; // 0x0008(0x0010)
    FString Title; // 0x0018(0x0010)
    FString Content; // 0x0028(0x0010)
    FString LangType; // 0x0038(0x0010)
    int32_t UpdateTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    FString ExtraData; // 0x0050(0x0010)
    TArray<FINTLNoticePicture> PictureList; // 0x0060(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLNoticeInfo (Size=0x78, Align=0x8)
struct FINTLNoticeInfo {
    int32_t NoticeId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString AppId; // 0x0008(0x0010)
    FString AppNoticeId; // 0x0018(0x0010)
    int32_t Status; // 0x0028(0x0004)
    int32_t StartTime; // 0x002C(0x0004)
    int32_t EndTime; // 0x0030(0x0004)
    int32_t UpdateTime; // 0x0034(0x0004)
    FString AreaList; // 0x0038(0x0010)
    TArray<FINTLNoticePicture> PictureList; // 0x0048(0x0010)
    FString ExtraData; // 0x0058(0x0010)
    TArray<FINTLNoticeContent> ContentList; // 0x0068(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLNoticeResult (Size=0x68, Align=0x8)
struct FINTLNoticeResult : public FINTLBaseResult {
    FString SeqId; // 0x0048(0x0010)
    TArray<FINTLNoticeInfo> NoticeInfoList; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLParentalGuidanceResult (Size=0x98, Align=0x8)
struct FINTLParentalGuidanceResult : public FINTLBaseResult {
    FString TimeLimitStart; // 0x0048(0x0010)
    FString TimeLimitEnd; // 0x0058(0x0010)
    int32_t DurationLimit; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FString TimeZone; // 0x0070(0x0010)
    FString Time; // 0x0080(0x0010)
    int32_t Duration; // 0x0090(0x0004)
    float LeftMins; // 0x0094(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLPermissionResult (Size=0x58, Align=0x8)
struct FINTLPermissionResult : public FINTLBaseResult {
    FString permission_json_; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLPushResult (Size=0x60, Align=0x8)
struct FINTLPushResult : public FINTLBaseResult {
    int32_t Type; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString Notification; // 0x0050(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLQRCodeResult (Size=0x58, Align=0x8)
struct FINTLQRCodeResult : public FINTLBaseResult {
    FString QRCodeJson; // 0x0048(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLStartUdpSocketResult (Size=0x60, Align=0x8)
struct FINTLStartUdpSocketResult : public FINTLBaseResult {
    FString Ip; // 0x0048(0x0010)
    int32_t Net_delay; // 0x0058(0x0004)
    int32_t Port; // 0x005C(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLTabExpEntity (Size=0x120, Align=0x8)
struct FINTLTabExpEntity {
    FString ExpName; // 0x0000(0x0010)
    FString Assignment; // 0x0010(0x0010)
    FString ExpGrayId; // 0x0020(0x0010)
    FString LayerName; // 0x0030(0x0010)
    TMap<FString, FString> ExpParams; // 0x0040(0x0050)
    int32_t ExpId; // 0x0090(0x0004)
    int32_t Bucket; // 0x0094(0x0004)
    int32_t ModuleBucketNum; // 0x0098(0x0004)
    float Percentage; // 0x009C(0x0004)
    FString ExpKey; // 0x00A0(0x0010)
    FString ExpGroupKey; // 0x00B0(0x0010)
    FString ModuleCode; // 0x00C0(0x0010)
    TMap<FString, FString> Params; // 0x00D0(0x0050)
};

// ScriptStruct /Script/INTLCore.INTLToolsResult (Size=0x68, Align=0x8)
struct FINTLToolsResult : public FINTLBaseResult {
    FString DeepLinkUrl; // 0x0048(0x0010)
    FString ShortLinkUrl; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLTranslatorLang (Size=0x8E0, Align=0x8)
struct FINTLTranslatorLang {
    FString auto_lang; // 0x0000(0x0010)
    FString zh; // 0x0010(0x0010)
    FString en; // 0x0020(0x0010)
    FString fr; // 0x0030(0x0010)
    FString ja; // 0x0040(0x0010)
    FString ko; // 0x0050(0x0010)
    FString zh_tw; // 0x0060(0x0010)
    FString zh_hk; // 0x0070(0x0010)
    FString de; // 0x0080(0x0010)
    FString es; // 0x0090(0x0010)
    FString id; // 0x00A0(0x0010)
    FString pt; // 0x00B0(0x0010)
    FString th; // 0x00C0(0x0010)
    FString tr; // 0x00D0(0x0010)
    FString it; // 0x00E0(0x0010)
    FString ar; // 0x00F0(0x0010)
    FString ru; // 0x0100(0x0010)
    FString ms; // 0x0110(0x0010)
    FString vi; // 0x0120(0x0010)
    FString pl; // 0x0130(0x0010)
    FString no; // 0x0140(0x0010)
    FString se; // 0x0150(0x0010)
    FString my; // 0x0160(0x0010)
    FString bn; // 0x0170(0x0010)
    FString lo; // 0x0180(0x0010)
    FString km; // 0x0190(0x0010)
    FString nl; // 0x01A0(0x0010)
    FString tl; // 0x01B0(0x0010)
    FString cz; // 0x01C0(0x0010)
    FString da; // 0x01D0(0x0010)
    FString fi; // 0x01E0(0x0010)
    FString fr_ca; // 0x01F0(0x0010)
    FString es_mx; // 0x0200(0x0010)
    FString ukr; // 0x0210(0x0010)
    FString bg; // 0x0220(0x0010)
    FString el; // 0x0230(0x0010)
    FString hu; // 0x0240(0x0010)
    FString ro; // 0x0250(0x0010)
    FString af; // 0x0260(0x0010)
    FString am; // 0x0270(0x0010)
    FString an; // 0x0280(0x0010)
    FString as_lang; // 0x0290(0x0010)
    FString az; // 0x02A0(0x0010)
    FString be; // 0x02B0(0x0010)
    FString bh; // 0x02C0(0x0010)
    FString br; // 0x02D0(0x0010)
    FString bs; // 0x02E0(0x0010)
    FString ca; // 0x02F0(0x0010)
    FString ceb; // 0x0300(0x0010)
    FString cy; // 0x0310(0x0010)
    FString dv; // 0x0320(0x0010)
    FString dz; // 0x0330(0x0010)
    FString eo; // 0x0340(0x0010)
    FString et; // 0x0350(0x0010)
    FString eu; // 0x0360(0x0010)
    FString fa; // 0x0370(0x0010)
    FString fo; // 0x0380(0x0010)
    FString fy; // 0x0390(0x0010)
    FString ga; // 0x03A0(0x0010)
    FString gd; // 0x03B0(0x0010)
    FString gl; // 0x03C0(0x0010)
    FString gn; // 0x03D0(0x0010)
    FString gom; // 0x03E0(0x0010)
    FString gu; // 0x03F0(0x0010)
    FString gv; // 0x0400(0x0010)
    FString he; // 0x0410(0x0010)
    FString hi; // 0x0420(0x0010)
    FString hr; // 0x0430(0x0010)
    FString ht; // 0x0440(0x0010)
    FString hy; // 0x0450(0x0010)
    FString ia; // 0x0460(0x0010)
    FString ie; // 0x0470(0x0010)
    FString ilo; // 0x0480(0x0010)
    FString io; // 0x0490(0x0010)
    FString is_lang; // 0x04A0(0x0010)
    FString jv; // 0x04B0(0x0010)
    FString ka; // 0x04C0(0x0010)
    FString kk; // 0x04D0(0x0010)
    FString kn; // 0x04E0(0x0010)
    FString ku; // 0x04F0(0x0010)
    FString kv; // 0x0500(0x0010)
    FString kw; // 0x0510(0x0010)
    FString ky; // 0x0520(0x0010)
    FString la; // 0x0530(0x0010)
    FString lb; // 0x0540(0x0010)
    FString li; // 0x0550(0x0010)
    FString lt; // 0x0560(0x0010)
    FString lv; // 0x0570(0x0010)
    FString mai; // 0x0580(0x0010)
    FString mg; // 0x0590(0x0010)
    FString mk; // 0x05A0(0x0010)
    FString ml; // 0x05B0(0x0010)
    FString mn; // 0x05C0(0x0010)
    FString mr; // 0x05D0(0x0010)
    FString mt; // 0x05E0(0x0010)
    FString nb; // 0x05F0(0x0010)
    FString ne; // 0x0600(0x0010)
    FString nn; // 0x0610(0x0010)
    FString oc; // 0x0620(0x0010)
    FString or_lang; // 0x0630(0x0010)
    FString os; // 0x0640(0x0010)
    FString pa; // 0x0650(0x0010)
    FString ps; // 0x0660(0x0010)
    FString qu; // 0x0670(0x0010)
    FString rm; // 0x0680(0x0010)
    FString rw; // 0x0690(0x0010)
    FString sc; // 0x06A0(0x0010)
    FString sd; // 0x06B0(0x0010)
    FString sh; // 0x06C0(0x0010)
    FString si; // 0x06D0(0x0010)
    FString sk; // 0x06E0(0x0010)
    FString sl; // 0x06F0(0x0010)
    FString so; // 0x0700(0x0010)
    FString sq; // 0x0710(0x0010)
    FString sr; // 0x0720(0x0010)
    FString su; // 0x0730(0x0010)
    FString sw; // 0x0740(0x0010)
    FString ta; // 0x0750(0x0010)
    FString te; // 0x0760(0x0010)
    FString tg; // 0x0770(0x0010)
    FString tk; // 0x0780(0x0010)
    FString tt; // 0x0790(0x0010)
    FString ug; // 0x07A0(0x0010)
    FString wa; // 0x07B0(0x0010)
    FString xh; // 0x07C0(0x0010)
    FString yi; // 0x07D0(0x0010)
    FString yo; // 0x07E0(0x0010)
    FString zu; // 0x07F0(0x0010)
    FString ar_Latn; // 0x0800(0x0010)
    FString zh_Latn; // 0x0810(0x0010)
    FString mi; // 0x0820(0x0010)
    FString ig; // 0x0830(0x0010)
    FString ja_Latn; // 0x0840(0x0010)
    FString hi_Latn; // 0x0850(0x0010)
    FString bg_Latn; // 0x0860(0x0010)
    FString ru_Latn; // 0x0870(0x0010)
    FString nap; // 0x0880(0x0010)
    FString ha; // 0x0890(0x0010)
    FString haw; // 0x08A0(0x0010)
    FString hmn; // 0x08B0(0x0010)
    FString el_Latn; // 0x08C0(0x0010)
    FString co; // 0x08D0(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLTranslatorReq (Size=0xD0, Align=0x8)
struct FINTLTranslatorReq : public FINTLBaseResult {
    FString srcLang; // 0x0048(0x0010)
    FString targetLang; // 0x0058(0x0010)
    FString translateTexts; // 0x0068(0x0010)
    FString topic; // 0x0078(0x0010)
    FString pastConversation; // 0x0088(0x0010)
    FString remark; // 0x0098(0x0010)
    bool noCache; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    FString gameCode; // 0x00B0(0x0010)
    FString extInfo; // 0x00C0(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLTranslatorResult (Size=0x68, Align=0x8)
struct FINTLTranslatorResult : public FINTLBaseResult {
    FString translatorResp; // 0x0048(0x0010)
    FString asrRsp; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLTranslatorVoiceReq (Size=0x88, Align=0x8)
struct FINTLTranslatorVoiceReq : public FINTLBaseResult {
    FString voicePath; // 0x0048(0x0010)
    FString gameCode; // 0x0058(0x0010)
    FString gameLanguage; // 0x0068(0x0010)
    FString extInfo; // 0x0078(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLUpdateInitInfo (Size=0x30, Align=0x8)
struct FINTLUpdateInitInfo {
    EINTLUpdateActionType ActionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t RepoID; // 0x0004(0x0004)
    int32_t ResourceCopyType; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FString ResourceSavePath; // 0x0010(0x0010)
    FString FirstResourceDirPath; // 0x0020(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLUpdateOptionalRepoFilesStatus (Size=0x28, Align=0x8)
struct FINTLUpdateOptionalRepoFilesStatus {
    FString FilePath; // 0x0000(0x0010)
    int32_t TotalFileNum; // 0x0010(0x0004)
    int32_t ValidFileNum; // 0x0014(0x0004)
    FString NeedDownloadSize; // 0x0018(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLUpdateOptionalRepoInitResult (Size=0x50, Align=0x8)
struct FINTLUpdateOptionalRepoInitResult : public FINTLBaseResult {
    EINTLUpdateActionType ActionType; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    int32_t RepoID; // 0x004C(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLUpdateProgress (Size=0x68, Align=0x8)
struct FINTLUpdateProgress {
    int32_t MethodID; // 0x0000(0x0004)
    EINTLUpdateActionType ActionType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t UpdateStep; // 0x0008(0x0004)
    int32_t RepoID; // 0x000C(0x0004)
    int32_t TaskId; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FString FinishedSize; // 0x0018(0x0010)
    FString TotalSize; // 0x0028(0x0010)
    FString Speed; // 0x0038(0x0010)
    int32_t RemainTime; // 0x0048(0x0004)
    float StepProgress; // 0x004C(0x0004)
    float TotalProgress; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    FString ErrorMsg; // 0x0058(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLUpdateResult (Size=0x58, Align=0x8)
struct FINTLUpdateResult : public FINTLBaseResult {
    EINTLUpdateActionType ActionType; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    int32_t RepoID; // 0x004C(0x0004)
    int32_t TaskID; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLUpdateStartRepoNewVersionInfo (Size=0x40, Align=0x8)
struct FINTLUpdateStartRepoNewVersionInfo {
    int32_t MethodID; // 0x0000(0x0004)
    EINTLUpdateActionType ActionType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t NewVersionType; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FString Version; // 0x0010(0x0010)
    FString NeedDownloadSize; // 0x0020(0x0010)
    FString GameDefinedStr; // 0x0030(0x0010)
};

// ScriptStruct /Script/INTLCore.INTLWebSocketResult (Size=0x88, Align=0x8)
struct FINTLWebSocketResult : public FINTLBaseResult {
    FString url; // 0x0048(0x0010)
    int32_t status; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FString headers; // 0x0060(0x0010)
    FString payload; // 0x0070(0x0010)
    int32_t code; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/INTLCore.INTLWebViewResult (Size=0x60, Align=0x8)
struct FINTLWebViewResult : public FINTLBaseResult {
    int32_t MsgType; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString MsgJsonData; // 0x0050(0x0010)
};

} // namespace SDK
