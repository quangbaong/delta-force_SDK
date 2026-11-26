#pragma once
// Package: /Script/INTLCore
#include "BasicTypes.hpp"
#include "INTLCore_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UInterface;
class UUserWidget;
struct FCutoutInfoResult;
struct FINTLAccountProfile;
struct FINTLAccountResult;
struct FINTLAchievementResult;
struct FINTLAdjustAttrsChangedResult;
struct FINTLAllPassKeyResult;
struct FINTLAuthResult;
struct FINTLBaseResult;
struct FINTLComplianceResult;
struct FINTLCustomerResult;
struct FINTLCustomerUserProfile;
struct FINTLDNSResult;
struct FINTLDetectNetworkResult;
struct FINTLDeviceLevelResult;
struct FINTLDirTreeResult;
struct FINTLDiscordFriendResult;
struct FINTLDiscordInviteResult;
struct FINTLDiscordMessageResult;
struct FINTLDiscordUserResult;
struct FINTLExtendResult;
struct FINTLFriendReqInfo;
struct FINTLFriendResult;
struct FINTLGameStatsPlayerEvent;
struct FINTLGameStatsResult;
struct FINTLGroupReqInfo;
struct FINTLIDTokenResult;
struct FINTLLBSIPInfoResult;
struct FINTLLIBindRewardResult;
struct FINTLLeaderboardResult;
struct FINTLLocalNotification;
struct FINTLLocalNotificationIOS;
struct FINTLMessageResult;
struct FINTLNoticeResult;
struct FINTLParentalGuidanceResult;
struct FINTLPermissionResult;
struct FINTLPushResult;
struct FINTLQRCodeResult;
struct FINTLRichPresence;
struct FINTLStartUdpSocketResult;
struct FINTLTabExpEntity;
struct FINTLTranslatorReq;
struct FINTLTranslatorResult;
struct FINTLTranslatorVoiceReq;
struct FINTLUpdateInitInfo;
struct FINTLUpdateOptionalRepoFilesStatus;
struct FINTLUpdateOptionalRepoInitResult;
struct FINTLUpdateProgress;
struct FINTLUpdateResult;
struct FINTLUpdateStartRepoNewVersionInfo;
struct FINTLWebSocketResult;
struct FINTLWebViewResult;
enum class EComplianceAgeStatus : uint8_t;
enum class EComplianceAgreeStatus : uint8_t;
enum class EComplianceParentCertificateStatus : uint8_t;
enum class EINTLCrashLevel : uint8_t;
enum class EINTLLoginChannel : uint8_t;
enum class EINTLWebViewOrientation : uint8_t;
enum class EPermissionType : uint8_t;
enum class EVerifyCodeType : uint8_t;
enum class FINTLConsentStatus : uint8_t;
enum class FINTLFunnelStep : uint8_t;

// Class /Script/INTLCore.INTLBaseUserWidget (Size=0x308, Align=0x8, Flags=0x00A010A1, StaticClass=0x92A91FC)
// Interfaces: INTLPluginObserver(+0x300)
class UINTLBaseUserWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
};

// Class /Script/INTLCore.INTLOutputUtility (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x92A9434)
class UINTLOutputUtility : public UBlueprintFunctionLibrary {
public:

    void FormatAuthRet(const FINTLAuthResult Ret, bool& IsSuccess, FText& ErrorMsg); // Flags=0x04422401, ParamsSize=0x1D8, Z_Construct=0x92AA0C8
    void FormatBaseRet(const FINTLBaseResult Ret, bool& IsSuccess, FText& ErrorMsg); // Flags=0x04422409, ParamsSize=0x68, Z_Construct=0x92AA15C
    void FormatNoticeRet(const FINTLNoticeResult Ret, bool& IsSuccess, FText& ErrorMsg); // Flags=0x04422401, ParamsSize=0x88, Z_Construct=0x92AA1F0
};

// Class /Script/INTLCore.INTLPluginObserver (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x92C5F2C)
class UINTLPluginObserver : public UInterface {
public:

    void OnAccountResult(FINTLAccountResult ret); // Flags=0x0C020C00, ParamsSize=0x300, Z_Construct=0x92CB854
    void OnAchievementResult(FINTLAchievementResult ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CB898
    void OnAdjustAttrsChangedResult(FINTLAdjustAttrsChangedResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CB8DC
    void OnAuthBaseResult(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CB920
    void OnAuthResult(FINTLAuthResult ret); // Flags=0x0C020C00, ParamsSize=0x1B8, Z_Construct=0x92CB964
    void OnComplianceResult(FINTLComplianceResult ret); // Flags=0x0C020C00, ParamsSize=0x218, Z_Construct=0x92CB9A8
    void OnCreatePassKeyResult(FINTLAllPassKeyResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CB9EC
    void OnCustomerResult(FINTLCustomerResult ret); // Flags=0x0C020C00, ParamsSize=0x50, Z_Construct=0x92CBA30
    void OnCutoutResult(FCutoutInfoResult ret); // Flags=0x0C020C00, ParamsSize=0x78, Z_Construct=0x92CBA74
    void OnDNSResult(FINTLDNSResult ret); // Flags=0x0C020C00, ParamsSize=0x78, Z_Construct=0x92CBDB0
    void OnDeepLinkResult(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CBAB8
    void OnDeletePassKeyResult(FINTLAllPassKeyResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBAFC
    void OnDetectNetworkResult(FINTLDetectNetworkResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBB40
    void OnDeviceLevelResult(FINTLDeviceLevelResult ret); // Flags=0x0C020C00, ParamsSize=0x50, Z_Construct=0x92CBB84
    void OnDirTreeResult(FINTLDirTreeResult ret); // Flags=0x0C020C00, ParamsSize=0x78, Z_Construct=0x92CBBC8
    void OnDiscordAcceptInviteRet(FINTLDiscordInviteResult ret); // Flags=0x0C020C00, ParamsSize=0x178, Z_Construct=0x92CBC0C
    void OnDiscordBaseRet(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CBC50
    void OnDiscordGetConnectedUserRet(FINTLDiscordUserResult ret); // Flags=0x0C020C00, ParamsSize=0x160, Z_Construct=0x92CBC94
    void OnDiscordMessageUpdatedRet(FINTLDiscordMessageResult ret); // Flags=0x0C020C00, ParamsSize=0x2B0, Z_Construct=0x92CBCD8
    void OnDiscordQueryFriendRet(FINTLDiscordFriendResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBD1C
    void OnDismissLoginUI(bool Canceled); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x92CBD6C
    void OnExtendResult(FINTLExtendResult ret); // Flags=0x0C020C00, ParamsSize=0x60, Z_Construct=0x92CBDF4
    void OnFriendBaseResult(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CBE38
    void OnFriendResult(FINTLFriendResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBE7C
    void OnGameStatsResult(FINTLGameStatsResult ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CBEC0
    void OnGetAllPassKeyResult(FINTLAllPassKeyResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBF04
    void OnGroupReqInfoResult(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CBF48
    void OnIDTokenResult(FINTLIDTokenResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CBF8C
    void OnIPInfoResult(FINTLLBSIPInfoResult ret); // Flags=0x0C020C00, ParamsSize=0x70, Z_Construct=0x92CBFD0
    void OnLIBindRewardReult(FINTLLIBindRewardResult ret); // Flags=0x0C020C00, ParamsSize=0x88, Z_Construct=0x92CC058
    void OnLeaderboardResult(FINTLLeaderboardResult ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CC014
    void OnMessageResult(FINTLMessageResult ret); // Flags=0x0C020C00, ParamsSize=0x78, Z_Construct=0x92CC09C
    void OnNoticeRequestData(FINTLNoticeResult ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CC0E0
    void OnParentalGuidanceResult(FINTLParentalGuidanceResult ret); // Flags=0x0C020C00, ParamsSize=0x98, Z_Construct=0x92CC124
    void OnPermissionResult(FINTLPermissionResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CC168
    void OnPushBaseResult(FINTLBaseResult ret); // Flags=0x0C020C00, ParamsSize=0x48, Z_Construct=0x92CC1AC
    void OnPushResult(FINTLPushResult ret); // Flags=0x0C020C00, ParamsSize=0x60, Z_Construct=0x92CC1F0
    void OnQRCodeResult(FINTLQRCodeResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CC234
    void OnStartUdpSocketResult(FINTLStartUdpSocketResult ret); // Flags=0x0C020C00, ParamsSize=0x60, Z_Construct=0x92CC278
    void OnTranslatorReult(FINTLTranslatorResult ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CC2BC
    void OnUpdateOptionalRepoInitResult(FINTLUpdateOptionalRepoInitResult ret); // Flags=0x0C020C00, ParamsSize=0x50, Z_Construct=0x92CC300
    void OnUpdateProgressResult(FINTLUpdateProgress ret); // Flags=0x0C020C00, ParamsSize=0x68, Z_Construct=0x92CC344
    void OnUpdateResult(FINTLUpdateResult ret); // Flags=0x0C020C00, ParamsSize=0x58, Z_Construct=0x92CC388
    void OnUpdateStartRepoNewVersionInfoResult(FINTLUpdateStartRepoNewVersionInfo ret); // Flags=0x0C020C00, ParamsSize=0x40, Z_Construct=0x92CC3CC
    void OnWebSocketResult(FINTLWebSocketResult ret); // Flags=0x0C020C00, ParamsSize=0x88, Z_Construct=0x92CC410
    void OnWebViewResult(FINTLWebViewResult ret); // Flags=0x0C020C00, ParamsSize=0x60, Z_Construct=0x92CC454
};

// Class /Script/INTLCore.INTLSDKAPI (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x92D4704)
class UINTLSDKAPI : public UBlueprintFunctionLibrary {
public:

    void AccountLoginWithLIPASS(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92EF614
    void ActivatePGSService(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EF658
    void AddLocalNotification(const FString Channel, const FINTLLocalNotification LocalNotification); // Flags=0x04022401, ParamsSize=0x88, Z_Construct=0x92EF69C
    void AddLocalNotificationIOS(const FString Channel, const FINTLLocalNotificationIOS LocalNotification); // Flags=0x04022401, ParamsSize=0xB0, Z_Construct=0x92EF6E0
    void AddObserver(TScriptInterface<IINTLPluginObserver> Observer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EF724
    void AuthLoginWithThirdChannel(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EF768
    bool AutoLogin(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EF7B8
    bool AutoLoginForLI(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EF808
    bool Bind(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92EF858
    void BindUsePluginCache(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EF89C
    bool BindWithLoggedinChannel(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EF8EC
    void BindWithThirdChannel(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EF930
    bool BuildMapWithLoggedinChannel(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EF980
    void CallJS(const FString JsonJsParam); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EF9C4
    void CancelAccountDeletion(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EFA08
    void CancelLIAccountDeletion(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EFA4C
    void CancelLogin(FString channel, FString extra_json); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92EFA90
    bool ChangeIsReceiveEmail(int32_t recv_email); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92EFAE0
    bool CheckActiveUser(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EFB30
    TArray<FINTLUpdateOptionalRepoFilesStatus> CheckOptionalRepoFiles(int32_t RepoID, const TArray<FString>& FilesPath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x92EFB74
    void CheckPermissionStatus(const TArray<EPermissionType>& permissionTypeArray); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x92EFBB8
    void CheckTracking(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EFBFC
    void CheckTwoFALoginForLI(const FString two_fa_confirm_code, const FString two_fa_verify_code, const FString two_fa_li_email); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92EFC40
    void ClearLocalNotifications(const FString Channel); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EFC84
    bool ClearUserStorage(const FString sub_dir); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92EFCD4
    int32_t ClosePlayStationErrorDialog(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92EFD18
    void CloseWebSocket(const FString url); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EFD5C
    void CollectionResume(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EFDA0
    void CollectionStop(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92EFDE4
    void ComplianceCommitBirthday(const int32_t BirthdayYear, const int32_t BirthdayMonth, const int32_t BirthdayDay); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x92EFE28
    FString ComplianceGetConsoleCreditCardVerifyUrl(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EFE6C
    FString ComplianceGetConsoleRealNameVerifyUrl(FString Region); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92EFEB0
    FString ComplianceGetSocialFeatureVerifyUrl(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92EFEF4
    bool ComplianceInit(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92EFF44
    bool ComplianceInitWithParams(const FString GameId, const FString OpenId, const FString Token, const int32_t ChannelId, const FString LangType, const FString ExtraJson, const bool is_NoPB); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x92EFFA0
    void ComplianceMultiSetStatusWithAdultCheckStatus(const FString openid, const FString otoken, const FString region, const int32_t adultCheckStatus, const int32_t compareAge, const int32_t certificateType, const FString extraJson, const int32_t channelId, const bool isUid, const int32_t uiType); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x92EFFF0
    void ComplianceMultiSetStatusWithAge(const FString openid, const FString otoken, const FString region, const int32_t age, const int32_t certificateType, const FString extraJson, const int32_t channelId, const bool isUid, const int32_t uiType); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x92F0040
    void ComplianceMultiSetStatusWithBirthday(const FString openid, const FString otoken, const FString region, const FString birthday, const int32_t certificateType, const FString extraJson, const int32_t channelId, const bool isUid, const int32_t uiType); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x92F0090
    void ComplianceQueryCountryConfig(const FString region, const int32_t channelId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F00D4
    void ComplianceQueryStrategy(const FString Region); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0118
    void ComplianceQueryUserInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F015C
    void ComplianceQueryUserStatus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F01A0
    void ComplianceSendConsoleEmail(const FString Region, const FString Email, const int32_t Scene, const FString Url, const FString UserName); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x92F01E4
    void ComplianceSendEmail(const FString Region, const FString Email, const FString UserName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F0228
    void ComplianceSendEmailWithScene(const FString Region, const FString Email, const int32_t Scene, const FString UserName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F026C
    void ComplianceSetAdulthood(EComplianceAgeStatus Status); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F02B0
    void ComplianceSetEUAgreeStatus(EComplianceAgreeStatus Status); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F02F4
    void ComplianceSetLIUidAndLIUidToken(const FString LIUid, const FString LIUidToken); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0338
    void ComplianceSetParentCertificateStatus(EComplianceParentCertificateStatus Status); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F037C
    void ComplianceSetUserInfoWithAgeStatus(const FString Region, EComplianceAgeStatus Status); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F03C0
    void ComplianceSetUserInfoWithBirthAge(const FString Region, const int32_t BirthAge); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F0404
    void ComplianceSetUserInfoWithBirthday(const FString Region, const int32_t BirthdayYear, const int32_t BirthdayMonth, const int32_t BirthdayDay); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0448
    bool ComplianceSetUserProfile(const FString GameId, const FString OpenId, const FString Token, const int32_t ChannelId, const FString Region); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x92F0498
    void ComplianceVerifyAdult(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F04DC
    void ComplianceVerifyCreditCard(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0520
    void ComplianceVerifyParentAndCertificate(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0564
    void ComplianceVerifyRealName(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F05A8
    void CreateMessage(FString queryJson, FString headerJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F05EC
    void CreatePassKey(const FString Account); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0630
    void CreateWebSocket(const FString url, FString queryJson, FString headerJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F0674
    void DeleteLocalNotifications(const FString key); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F06B8
    void DeletePassKey(const FString credentialId, const FString verifyCode, const FString account, const int32_t codeType, const int32_t accountType); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F06FC
    void DeleteTag(const FString Channel, const FString Tag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0740
    void DestroyMessage(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0784
    void DiscordAcceptFriendRequest(const FString userId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F07C8
    void DiscordAcceptInviteFromFriend(const FString senderId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F080C
    void DiscordAddFriendByID(const FString userId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0850
    void DiscordAddFriendByName(const FString username); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0894
    void DiscordAuthorize(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F08D8
    void DiscordCreateLobby(const FString secret); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F091C
    void DiscordGetConnectedUser(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0960
    void DiscordLeaveLobby(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F09A4
    void DiscordQueryFriends(const int32_t page, const int32_t count); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92F09E8
    void DiscordRemoveFriend(const FString userId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0A2C
    void DiscordSendInviteToFriend(const FString userId, const FString content); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0A70
    void DiscordSendMessage(const FString recipientId, const FString content); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0AB4
    void DiscordSetRichPresence(FINTLRichPresence presence); // Flags=0x04022401, ParamsSize=0xA0, Z_Construct=0x92F0AF8
    void DismissLoginUI(const bool Canceled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F0B48
    int32_t DownloadOptionalRepoFiles(int32_t RepoID, int32_t DownloadPriority, const TArray<FString>& FilesPath, bool isbig); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x92F0B98
    void EnterGame(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0BDC
    void EnterGameFailed(FINTLAuthResult ret); // Flags=0x04022401, ParamsSize=0x1B8, Z_Construct=0x92F0C20
    FString ExtendInvoke(const EINTLLoginChannel Channel, const FString ExtendMethodName, const FString ParamsJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F0C64
    FString Fetch(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0CA8
    void FlushINTLEvents(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0CEC
    void GenerateTransferCode(FString password); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0D30
    void GetAllPassKey(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F0D74
    FString GetAuthDeviceInfo(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0DB8
    FString GetAuthEncryptData(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0DFC
    bool GetAuthResult(FINTLAuthResult& LoginRet); // Flags=0x04422401, ParamsSize=0x1C0, Z_Construct=0x92F0E4C
    FString GetChannelVersion(const FString channel); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0E90
    FString GetConfig(const FString Key, const FString DefaultVal, const FString Project); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x92F0ED4
    FString GetCurrentAppVersion(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0F18
    FString GetCurrentResourceVersion(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F0F5C
    FString GetDeviceInfo(const FString extra_json); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F0FA0
    int32_t GetDeviceLevel(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F0FE4
    FString GetEncryptUrl(const FString Url); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1028
    FINTLAuthResult GetFINTLAuthResult(); // Flags=0x04022401, ParamsSize=0x1B8, Z_Construct=0x92F106C
    bool GetIDTokenResult(FINTLIDTokenResult& jwtRet); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x92F10BC
    FString GetInstanceID(const FString Channel); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1100
    FString GetInstanceIDAsync(const FString Channel); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1144
    FString GetIpByHost(const FString host); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1188
    void GetLIAvatarInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F11CC
    void GetLICombineAccountInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1210
    void GetLIUidAndTokenForAdultCert(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1254
    FString GetRewardExtraJson(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F1298
    FString GetSDKVersion(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F12DC
    int32_t GetStoreChannel(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F1320
    FString GetUserStorage(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F1364
    void GetUserVerificationInfo(const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F13A8
    void GetXGPStatus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F13EC
    void GotoSystemSetting(const TArray<EPermissionType>& permissionTypeArray); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x92F1430
    void IncrementAchievement(FString Channel, FString AchievementId, int32_t Progress, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F1474
    void Init(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F14B8
    void InitAnalytics(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F14FC
    void InitCustomer(FINTLCustomerUserProfile& userProfile); // Flags=0x04422401, ParamsSize=0x100, Z_Construct=0x92F1540
    void InitFirebaseSDK(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1584
    bool IsAppInstalled(const FString Channel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F15D4
    bool IsAuthorized(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F1624
    bool IsNetworkAvailable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F1674
    bool IsPassKeyAvailable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F16C4
    bool IsPerformedTrackingAuthorization(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F1714
    bool LaunchAccountUI(const int32_t type, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1764
    void LaunchLoginUI(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F17A8
    void LinkModeAuthenticationLogin(const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F17EC
    void LinkModeChannelLogin(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F1830
    void LinkWithLIChannelsToken(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1874
    void LoadCutoutData(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F18B8
    void LogCrashInfo(EINTLCrashLevel Level, const FString Tag, const FString Log); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F18FC
    bool Login(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F194C
    void LoginChannelOnly(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F1990
    void LoginChannelWithLIPASS(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F19D4
    bool LoginForLI(const EINTLLoginChannel Channel, const FString Permissions, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F1A24
    void LoginPassKey(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1A68
    void LoginUsePluginCache(int32_t request_mode); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F1AAC
    bool LoginWithBoundChannel(const EINTLLoginChannel Channel, const FString LoginMode); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1AFC
    bool LoginWithChannel(const EINTLLoginChannel Channel, const FString LoginMode); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1B4C
    bool LoginWithConfirmCode(const int32_t actionType, const FString ConfirmCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F1B9C
    void LoginWithConfirmCodeForMail(const FString ChannelId, const FString ConfirmCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F1BE0
    bool LoginWithMappedChannel(const EINTLLoginChannel Channel, const FString LoginMode, const FString Permissions); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F1C30
    bool LoginWithPassword(const EINTLLoginChannel Channel, const FString Account, const FString PassWord, const FString PhoneAreaCode, const FString PermissionList, const int32_t SupportCaptcha, const int32_t MachineCheckType, const FString TencentResponse, const FString GoogleResponse); // Flags=0x04022401, ParamsSize=0x78, Z_Construct=0x92F1C80
    bool LoginWithVerifyCode(const EINTLLoginChannel Channel, const FString Account, const FString PassWord, const FString VerifyCode, const FString PhoneAreaCode, const FString PermissionList, const uint8_t OnlyLoginType); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x92F1CD0
    bool Logout(const EINTLLoginChannel Channel, const bool ChannelOnly); // Flags=0x04022401, ParamsSize=0x3, Z_Construct=0x92F1D2C
    void MarkSessionClosed(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F1D70
    void MarkSessionLoad(const FString SessionName, const FString extra_json); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1DB4
    bool ModifyAccountWithLoginState(const FString OldPhoneAreaCode, const FString NewAccount, const FString NewAccountVerifyCode, const FString NewPhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x92F1E04
    bool ModifyAccountWithPassword(const FString OldAccount, const FString OldPhoneAreaCode, const FString Password, const FString NewAccount, const FString NewAccountVerifyCode, const FString NewPhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x78, Z_Construct=0x92F1E54
    bool ModifyAccountWithVerifyCode(const FString OldAccount, const FString OldAccountVerifyCode, const FString OldPhoneAreaCode, const FString NewAccount, const FString NewAccountVerifyCode, const FString NewPhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x78, Z_Construct=0x92F1EA4
    void ModifyDataProtectionAcceptance(FString PPVersion, FString TOSVersion); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F1EE8
    bool ModifyDownloadPriority(int32_t RepoID, int32_t TaskID, int32_t DownloadPriority); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F1F38
    bool ModifyLegalDocumentsAcceptedVersion(FString acceptedVersionsJson); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F1F88
    bool ModifyProfile(const FINTLAccountProfile UserProfile); // Flags=0x04022401, ParamsSize=0xF0, Z_Construct=0x92F1FD8
    FString NoticeRequestData(const FString Region, const FString LangType, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x92F201C
    bool OnTickEvent(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F206C
    void OpenIdLinkChannelUid(const EINTLLoginChannel channel, const FString permissions, const FString extraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F20B0
    void OpenIdLinkLIChannelUid(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F20F4
    void OpenQRScanner(const FString qrCodeContent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2138
    void OpenUnreadMessage(FString uid, FString push_token); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F217C
    void OpenUrl(const FString Url, EINTLWebViewOrientation ScreenOrientation, bool FullScreenEnable, bool EncryptEnable, bool SystemBrowserEnable, const FString ExtraJson, const FString Anchor); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F21E4
    void PostFrameTimeInSession(float DeltaSeconds); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F2228
    void PostNetworkLatencyInSession(int32_t LatencyMs); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F226C
    bool QueryAccountProfile(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F22BC
    bool QueryAccountRegistrationInfo(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F230C
    void QueryAchievementList(FString Channel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F2350
    bool QueryActiveUser(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F23A0
    bool QueryBindInfo(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F23F0
    void QueryBindRewardStatus(const FString eventId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2434
    bool QueryCanBind(const int32_t ChannelId, const int32_t AccountPlatType, const FString Account, const FString PhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x92F2484
    void QueryDataProtectionAcceptance(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F24C8
    void QueryDeviceLevel(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F250C
    void QueryDirNode(int32_t TreeId, int32_t NodeId); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92F2550
    void QueryDirTree(int32_t TreeId); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F2594
    bool QueryFriends(const EINTLLoginChannel Channel, const int32_t Page, const int32_t Count, const bool IsInGame, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F25F0
    void QueryIDToken(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F2634
    void QueryIpByHost(const FString host); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2678
    void QueryIsEEA(const FString Region); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F26BC
    bool QueryIsReceiveEmail(const FString Account, const FString PhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F270C
    bool QueryLegalDocumentsAcceptedVersion(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F275C
    void QueryLoginRecord(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F27A0
    bool QueryNeedUpgradeAndProvisionInfo(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F27F0
    bool QueryRegisterStatus(const FString Account, const FString PhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F2840
    void QueryRewardListStatus(const FString eventIds, const FString extraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F2884
    void QueryTransferCode(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F28C8
    bool QueryUserInfo(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F2918
    void QueryUserInfoWithOpenId(const FString openid, const bool& is_openid, const int32_t& channel_id, const FString token); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x92F2968
    void QueryUserNameStatus(FString userName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F29AC
    bool QueryVerifyCodeStatus(const FString Account, const FString VerifyCode, const EVerifyCodeType CodeType, const FString PhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x92F29FC
    void RecordGameStatsEvent(FString Channel, const FINTLGameStatsPlayerEvent& PlayerEvent, const FString ExtraJson); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x92F2A40
    void RecordGameStatsEvents(FString Channel, const TArray<FINTLGameStatsPlayerEvent>& PlayerEvents, const FString ExtraJson); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x92F2A84
    bool Register(const FString Account, const FString PassWord, const FString VerifyCode, const FString PhoneAreaCode, const FINTLAccountProfile UserProfile); // Flags=0x04022401, ParamsSize=0x130, Z_Construct=0x92F2AD4
    void RegisterPush(const FString Channel, const FString Account); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F2B18
    bool RemoveAllCustomConfigKey(const FString Project); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F2B68
    bool RemoveCustomConfigKey(const FString Key, const FString Project); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F2BB8
    void RemoveHostCache(const FString host); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2BFC
    void RemoveObserver(TScriptInterface<IINTLPluginObserver> Observer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2C40
    void ReportBinary(const FString EventName, const FString Data, int32_t Length, const FString SpecificChannel); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F2C84
    void ReportCustomEventStep(const FString EventName, int32_t Step, const FString StepName, bool Result, int32_t ErrorCode, const TMap<FString, FString> ParamsMap); // Flags=0x04022401, ParamsSize=0x80, Z_Construct=0x92F2CD4
    void ReportEvent(const FString EventName, TMap<FString, FString> ParamsMap, const FString SpecificChannel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x80, Z_Construct=0x92F2D18
    void ReportException(int32_t Type, const FString ExceptionName, const FString ExceptionMsg, const FString ExceptionStack, TMap<FString, FString> ExtInfo); // Flags=0x04022401, ParamsSize=0x88, Z_Construct=0x92F2D5C
    void ReportFunnel(TEnumAsByte<FINTLFunnelStep> step_name, int32_t error_code); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92F2DA0
    void ReportFunnelCustomEvent(FString l1_event_name, FString l2_event_name, int32_t error_code); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F2DE4
    void ReportFunnelCustomEventWithCustomField(FString l1_event_name, FString l2_event_name, int32_t error_code, const TMap<FString, FString>& params_map); // Flags=0x04422401, ParamsSize=0x78, Z_Construct=0x92F2E28
    void ReportFunnelWithCustomField(TEnumAsByte<FINTLFunnelStep> step_name, int32_t error_code, const TMap<FString, FString>& params_map); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x92F2E6C
    void ReportLoginStep(int32_t Step, const FString StepName, bool Result, int32_t ErrorCode, const TMap<FString, FString> ParamsMap); // Flags=0x04022401, ParamsSize=0x70, Z_Construct=0x92F2EBC
    void ReportPayStep(int32_t Step, const FString StepName, bool Result, int32_t ErrorCode, const TMap<FString, FString> ParamsMap); // Flags=0x04022401, ParamsSize=0x70, Z_Construct=0x92F2F0C
    void ReportRevenue(const FString EventName, const FString Currency, const FString RevenueValue, TMap<FString, FString> ParamsMap, const FString SpecificChannel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0xA0, Z_Construct=0x92F2F50
    void RequestAccountInfo(const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F2F94
    void RequestAutoBindLIP(const FString autoBindLiCode, const FString extraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F2FD8
    void RequestBindDataForAccount(const FString Uid, const FString Token, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F301C
    void RequestCheckVerifyCode(const int32_t CodeType, const FString VerifyCode, const int32_t AccountType, const FString Account, const FString PhoneAreaCode, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x92F3060
    void RequestFirstSetPassword(const int32_t verifyType, const FString verifyCode, const int32_t accountType, const FString account, const FString phoneAreaCode, const FString password, const FString uid, const FString token, const FString extraJson); // Flags=0x04022401, ParamsSize=0x80, Z_Construct=0x92F30A4
    void RequestGameStatsEventsUpload(FString Channel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F30E8
    void RequestGetRecentLoginDays(const FString RecentDay, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F312C
    void RequestIPInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F3170
    void RequestPermission(const TArray<EPermissionType>& permissionTypeArray); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x92F31B4
    void RequestTracking(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F31F8
    void RequestTrackingAuthorization(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F323C
    void RequestUserAgeStatus(const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3280
    bool RequestVerifyCode(const FString Account, const EVerifyCodeType CodeType, const FString PhoneAreaCode, const FString ExtraJson, const int32_t OnlyLoginType); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x92F32D0
    void RequestWhatsAppSignature(const FString extraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3314
    bool ResetGuest(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F3364
    bool ResetPasswordWithOldPassword(const FString Account, const FString OldPassword, const FString PhoneAreaCode, const FString NewPassword, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x92F33B4
    bool ResetPasswordWithVerifyCode(const FString Account, const FString VerifyCode, const FString PhoneAreaCode, const FString NewPassword, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x92F3404
    void Restart(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F3448
    void RestartAnalytics(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F348C
    void RevealAchievement(FString Channel, FString AchievementId, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F34D0
    void RevokeChannelToken(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F3514
    void SendBindReward(const FString eventId, const FString extraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3558
    bool SendMessage(const FINTLFriendReqInfo Info, const FString Channel); // Flags=0x04022401, ParamsSize=0xA0, Z_Construct=0x92F35A8
    void SendMessageMsg(const FString msg_content); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F35EC
    void SendWebSocketMsg(const FString url, const FString msg_content); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3630
    void SetAccountInfo(const EINTLLoginChannel Channel, const int32_t ChannelID, const FString LangType, const int32_t AccountPlatType); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3674
    void SetAchievementSteps(FString Channel, FString AchievementId, int32_t NumSteps, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F36B8
    void SetAppVersion(FString AppVersion); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F36FC
    bool SetAuthEncryptData(FString auth_data, bool overwrite); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F3758
    void SetBackgroundUpdateNotificationContentTitle(FString title); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F379C
    void SetConsent(FINTLConsentStatus status, const FString types, const FString specificChannel); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F37E0
    void SetCrashSightAppVersion(FString appVersion); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3824
    void SetCrashUserId(const FString UserId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3868
    void SetCrashUserValue(const FString Key, const FString Value); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F38AC
    void SetCustomAgeGates(const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F38F0
    void SetDNSRegion(const FString region); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3A44
    void SetDefaultSharedStorageDirectory(FString dir); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3934
    void SetDefaultUserStorageDirectory(FString dir); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3978
    void SetDeviceLevel(int32_t Level); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F39BC
    void SetDeviceStatusCustomData(const FString CustomData); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3A00
    void SetIcon(const FString imageURL); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3A88
    void SetLILoginInfo(const FString uid, const FString token, const FString account); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F3ACC
    void SetLogPath(FString log_path); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3B10
    void SetMaxDownloadSpeed(int32_t Speed); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F3B54
    void SetPositionMarkerColor(const FString hexCode); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3B98
    bool SetProvision(const FString UserAgreedGameTos, const FString UserAgreedGamePP, const FString UserAgreedLiPP, const FString UserAgreedLiDt, const FString UserAgreedLiTos, const int32_t IsRecvEmail); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x92F3BE8
    void SetRewardExtraJson(const FString extraJson); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3C2C
    void SetSessionExtraParam(const FString extra_json); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3C70
    void SetTag(const FString Channel, const FString Tag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3CB4
    void SetWebSocketHeartbeatInterval(const FString url, int32_t interval); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F3CF8
    bool Share(const FINTLFriendReqInfo Info, const FString Channel); // Flags=0x04022401, ParamsSize=0xA0, Z_Construct=0x92F3D48
    bool ShowAccountPicker(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x92F3D98
    void ShowAchievementsUI(FString Channel, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3DDC
    void ShowAllFAQSections(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F3E20
    void ShowFaqSection(FString sectionId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3E64
    void ShowGroupAgreementWindow(const FString channel); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3EA8
    void ShowGroupChatRoom(FINTLGroupReqInfo req_info, const FString channel); // Flags=0x04022401, ParamsSize=0x78, Z_Construct=0x92F3EEC
    void ShowLeaderboardUI(FString Channel, FString LeaderboardId, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F3F30
    int32_t ShowPlayStationErrorDialog(int32_t errorCode, FString message); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F3F74
    void ShowQRCode(const FString qrCodeContent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F3FB8
    void ShowRatingAlert(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F3FFC
    void ShowSingleFAQ(FString faqId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F4040
    void ShutDown(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F4084
    void StartDetectNetwork(const FString id); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F40C8
    FString StartTraceRoute(const FString id); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F410C
    void StartUdpSocket(const FString id, int32_t count, const FString extraJson); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F4150
    void StopAnalytics(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F4194
    FString StopTraceRoute(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F41D8
    void SubmitScore(FString Channel, FString LeaderboardId, int32_t Score, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F421C
    bool TabGetExpInfoByLayerCode(FINTLTabExpEntity& entity, const FString LayerCode, const bool IsReport); // Flags=0x04422401, ParamsSize=0x138, Z_Construct=0x92F4278
    bool TabGetExpInfoByName(FINTLTabExpEntity& entity, const FString ExpName, const bool IsReport); // Flags=0x04422401, ParamsSize=0x138, Z_Construct=0x92F42D4
    void TabInit(const FString Guid, const FString SceneId, const bool IsAutoPoll, const bool IsAutoReport); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F4330
    void TabRefresh(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F4374
    void TabStart(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F43B8
    void TabSwitchGuid(const FString Guid); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F43FC
    int32_t TestJudgeCustomDeviceLevel(const FString parseJson); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F4440
    bool ToggleBackgroundUpdate(bool Enable); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x92F449C
    void TransferAccount(FString transferCode, FString password); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x92F44E0
    void Translate(FINTLTranslatorReq req_info); // Flags=0x04022401, ParamsSize=0xD0, Z_Construct=0x92F4524
    void TranslateVoice(FINTLTranslatorVoiceReq req_info); // Flags=0x04022401, ParamsSize=0x88, Z_Construct=0x92F4568
    bool Unbind(const EINTLLoginChannel Channel, const FString Uid, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F45B8
    void UnlockAchievement(FString Channel, FString AchievementId, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x92F45FC
    void UnregisterPush(const FString Channel); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F4640
    bool UpdateCfg(const FString Key, const FString DefaultVal, const FString Project); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F4690
    bool UpdateConfig(TMap<FString, FString> Cfg, const FString Project); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x92F46E0
    bool UpdateContinue(int32_t RepoID); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92F4730
    void UpdateLanguage(FString lan); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x92F4774
    bool UpdateStart(FINTLUpdateInitInfo Info); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x92F47C4
    bool UpdateStop(int32_t RepoID, int32_t TaskID); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x92F4814
    void UpdateUserInfo(FINTLCustomerUserProfile& userProfile); // Flags=0x04422401, ParamsSize=0x100, Z_Construct=0x92F4858
    void UpgradeSaccToLI(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F489C
};

// Class /Script/INTLCore.INTLUtility (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x92F5A9C)
class UINTLUtility : public UBlueprintFunctionLibrary {
public:

    void AddSystemBrowserFireWallRule(int32_t Port, FString RuleName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x92F5FF4
    void ForceCrash(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x92F6038
    int32_t GetNewToastOrder(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x92F607C
    int32_t RefreshCurToastCnt(int32_t ChangeCnt); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x92F60C0
    bool Regular(const FString Str, const FString Reg); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x92F6110
};

} // namespace SDK
