#pragma once
// Package: /Script/DFMGameSDK
#include "BasicTypes.hpp"
#include "DFMGameSDK_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UCanvasPanel;
class UDFCommonButton;
class UDFCommonMediaView;
class UGameInstance;
class UGameInstanceSubsystem;
class UImage;
class UInterface;
class ULuaUIBaseView;
class UObject;
class UProgressBar;
class URichTextBlock;
class URuntimeFilesDownloaderProxy;
class UTextBlock;
class UTexture2D;
class UUserWidget;
class UVerticalBox;
class UWorld;
struct FAPPUpdateInfo;
struct FCDNNoticeInfo;
struct FConnectServerInfo;
struct FConnectorResultInfo;
struct FDFMLocalNotification_Android;
struct FDFMLocalNotification_IOS;
struct FDFMLocalNotification_OpenHarmony;
struct FDFMPixUILayerUsage;
struct FDfmFriendReqInfo;
struct FGVoiceRoom;
struct FGameSDKInitRuleRow;
struct FLinearColor;
struct FMapleData;
struct FMetaInfo;
struct FOnlineConnectResult;
struct FQueryPS5PlatformBlockListInfo;
struct FQueryPS5PlatformBlockListInfoRes;
struct FQueryUIDInfo;
struct FQueryUIDRes;
struct FTimerHandle;
struct FVector2D;
enum class DownloadResult : uint8_t;
enum class EDolphinVersionUpdateStep : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EGameSDKType : uint8_t;
enum class EHapticEffectivePlayer : uint8_t;
enum class EHapticPlayerPolicy : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EQRecLevel : uint8_t;
enum class EQRencodeMode : uint8_t;

// Class /Script/DFMGameSDK.BaseBackground (Size=0x368, Align=0x8, Flags=0x00A010A0, StaticClass=0x11770228)
class UBaseBackground : public UUserWidget {
public:
    FName DefaultMovieRowName; // 0x0300(0x0008)
    UTextBlock* LoadingPercent_Text; // 0x0308(0x0008)
    UProgressBar* LoadingProgress; // 0x0310(0x0008)
    UTextBlock* LoadingLeftTime_Text; // 0x0318(0x0008)
    UTextBlock* LoadingTips_Text; // 0x0320(0x0008)
    FText DefaultPercentText; // 0x0328(0x0018)
    UProgressBar* LoadingProgressBar_PCMaterial; // 0x0340(0x0008)
    UDFCommonMediaView* CommonMediaView; // 0x0348(0x0008)
    UImage* BgImage; // 0x0350(0x0008)
    UTextBlock* VersionInfo_Text; // 0x0358(0x0008)
    UCanvasPanel* LoadingPanel; // 0x0360(0x0008)

    void OnMediaClosedUnexpected(FString PlayingUrl); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x130CD9BC
    void PauseMovie(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x130CD9FC
    void PlayMovieByName(const FName InMovieName); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x130CDA3C
    void RemoveSelf(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x130CDA7C
    void ResumeMovie(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x130CDABC
    void SetLeftTimeVisibility(const bool bIsVisible); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CDAFC
    void SetLoadingPanelVisibility(const bool bIsVisible); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CDB3C
    void SetLoadingPercentTextVisibility(const bool InIsVisible); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CDB7C
    void UpdateLeftTimeText(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CDBBC
    void UpdateLoadingPercent(const int32_t InPercent); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x130CDBFC
    void UpdateLoadingPercentFloat(const double InPercent); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x130CDC3C
    void UpdateLoadingTips(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CDC7C
};

// Class /Script/DFMGameSDK.CDNInfoManager (Size=0x1E0, Align=0x8, Flags=0x009000A0, StaticClass=0x12D9E6D0)
class UCDNInfoManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnGetMetaData; // 0x0030(0x0010)
    FMulticastInlineDelegate OnGetMetaData2MoLi; // 0x0040(0x0010)
    FMulticastInlineDelegate OnGetMaple2MoLi; // 0x0050(0x0010)
    FMulticastInlineDelegate OnGetMapleFailed2MoLi; // 0x0060(0x0010)
    FMulticastInlineDelegate OnMetaFailed; // 0x0070(0x0010)
    FMulticastInlineDelegate OnConfigDownloadSuccess; // 0x0080(0x0010)
    FMulticastInlineDelegate OnConfigFileLoaded; // 0x0090(0x0010)
    uint8_t Pad_00[0x60]; // 0x00A0(0x0060)
    UCDNPathConfig* CDNPathConfig; // 0x0100(0x0008)
    FAPPUpdateInfo AppUpdateInfo; // 0x0108(0x0028)
    FCDNNoticeInfo CDNNoticeInfo; // 0x0130(0x0038)
    uint8_t Pad_01[0x78]; // 0x0168(0x0078)

    bool EnableCDNInfo(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130CDE3C
    FAPPUpdateInfo GetAppUpdateInfo(); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x130CDE7C
    TArray<FString> GetCDNFallbackUrls(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x130CDEFC
    UCDNInfoManager* GetCDNInfoMgrIns(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130CDF7C
    FCDNNoticeInfo GetCDNNoticeInfo(); // Flags=0x54020401, ParamsSize=0x38, Z_Construct=0x130CDFBC
    FString GetCDNUrl(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CDFFC
    int32_t GetCachedMetaVersion(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x130CDEBC
    FString GetCdnHeader(FString InDomain); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x130CDF3C
    FString GetCustomData(FString InCustomKey); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x130CE03C
    int32_t GetInfoByName_AsInt(FString InName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130CE07C
    FString GetInfoByName_AsString(FString InName); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130CE0BC
    bool GetInited(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130CE0FC
    void HandleMetaData_Internal(const FMetaInfo& MetaInfo); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x130CE17C
    void HandleMeta_Config(const FMetaInfo& MetaData); // Flags=0x04420400, ParamsSize=0x10, Z_Construct=0x130CE13C
    bool HasConfig(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130CE1BC
    void LoadDynamicConfigFile(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CE1FC
    void RequestDownload(FString Url, const bool bIsMeta); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x130CE23C
    void RequestMetaFile(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x130CE27C
    void ResetInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CE2BC
};

// Class /Script/DFMGameSDK.CDNPathConfig (Size=0x60, Align=0x8, Flags=0x001000A6, StaticClass=0x12708BE4)
class UCDNPathConfig : public UObject {
public:
    FString BaseRootPath; // 0x0028(0x0010)
    FString DefaultMetaFile; // 0x0038(0x0010)
    FString DefaultConfigFile; // 0x0048(0x0010)
    UMapleSavedInfo* SavedInfo; // 0x0058(0x0008)

    FString GetBaseRootPath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130CE33C
    FString GetDefaultConfigFilePath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130CE37C
    void UpdateTimeStamp(const int64_t& InNewTimestamp); // Flags=0x40420401, ParamsSize=0x8, Z_Construct=0x130CE3BC
};

// Class /Script/DFMGameSDK.CommonTipView (Size=0x370, Align=0x8, Flags=0x00B010A0, StaticClass=0xF9038F4)
class UCommonTipView : public UUserWidget {
public:
    FMulticastInlineDelegate OnCancelBtnClicked; // 0x0300(0x0010)
    FMulticastInlineDelegate OnConfirmBtnClicked; // 0x0310(0x0010)
    FMulticastInlineDelegate OnWidgetHide; // 0x0320(0x0010)
    FMulticastInlineDelegate OnSingletonTipHide; // 0x0330(0x0010)
    uint8_t Pad_00[0x8]; // 0x0340(0x0008)
    bool bHasCloseAnim; // 0x0348(0x0001)
    uint8_t Pad_01[0x7]; // 0x0349(0x0007)
    UDFCommonButton* CancelBtn; // 0x0350(0x0008)
    UDFCommonButton* ConfirmBtn; // 0x0358(0x0008)
    URichTextBlock* ShowText; // 0x0360(0x0008)
    bool bIsCloseSelfAfterConfirm; // 0x0368(0x0001)
    uint8_t Pad_02[0x7]; // 0x0369(0x0007)

    void CallCancelBtnClickEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CE3FC
    void CallConfirmBtnClickEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CE43C
    void InitDataWithBtn(const FText& InShowText, const FText& InConfirmText, const FText& InCancelText, const bool bIsOnlyOneBtn); // Flags=0x04420400, ParamsSize=0x50, Z_Construct=0x130CE47C
    void InitDataWithoutBtn(const FText& InShowText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CE4BC
    void OnCancelBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CE4FC
    void OnCloseCalled(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130CE53C
    void OnConfirmBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CE57C
    void OnSingletonTipHide__DelegateSignature(FName TipKey); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x133248E4
    void OnWidgetHide__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294A580
    void RemoveSelf(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x130CE5BC
    void SetCancelBtnVisibility(const bool bIsVisible); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CE5FC
    void SetCancelText(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CE63C
    void SetCloseSelfAfterConfirm(bool InClose); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CE67C
    void SetConfirmBtnVisibility(const bool bIsVisible); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x130CE6BC
    void SetConfirmText(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CE6FC
    void SetShowText(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x130CE73C
};

// Class /Script/DFMGameSDK.DFMSDKBase (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12039C54)
class UDFMSDKBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/DFMGameSDK.DFGameEsCapture (Size=0x70, Align=0x8, Flags=0x008000A0, StaticClass=0x12893B1C)
class UDFGameEsCapture : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnInitialedEvent; // 0x0030(0x0010)
    FMulticastInlineDelegate OnStartEvent; // 0x0040(0x0010)
    FMulticastInlineDelegate OnStopEvent; // 0x0050(0x0010)
    FMulticastInlineDelegate OnMsgEvent; // 0x0060(0x0010)

    bool Available(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130CE8FC
    void BroadcastingLoadDLL(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130CE93C
    void ESCapture_OnRecordPcmS16(const TArray<uint8_t>& PcmData, int32_t SampleRate, int32_t Channels, bool bNeedResample); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x130CE97C
    void ESCapture_OnRemotePcmS16(const TArray<uint8_t>& PcmData, int32_t SampleRate, int32_t Channels, bool bNeedResample); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x130CE9BC
    bool Finish(FString Params); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130CE9FC
    void Fire(FString RecordParams); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CEA3C
    UDFGameEsCapture* Get(UGameInstance* GameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130CEA7C
    void GetBroadcastingStatus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CEABC
    void GetDouyinAccountData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CEAFC
    FString GetRHIName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CEB3C
    void Init(FString Params); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CEB7C
    void ReAuthGetDouyinAccountData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CEBBC
    void ReleaseBroadcasting(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CEBFC
    void UpdateCallbackPtr(int64_t CallbackPtr); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130CEC3C
    void UpdateStartParams(FString Params); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CEC7C
};

// Class /Script/DFMGameSDK.DFGameMatchReport (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12893BF0)
class UDFGameMatchReport : public UDFMSDKBase {
public:

    int32_t GetGameMode(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130CECFC
    void ReportMatchStep(int32_t stepId, int32_t status, int32_t code, FString msg, bool finish); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x130CED3C
    void SetGameMode(int32_t gameMode); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130CED7C
};

// Class /Script/DFMGameSDK.DFMBackGroundDownload (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12BFDA50)
class UDFMBackGroundDownload : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate BGDOnApplicationActiveDelegate; // 0x0030(0x0010)
    uint8_t Pad_00[0x40]; // 0x0040(0x0040)
};

// Class /Script/DFMGameSDK.DFMCrashSight (Size=0x7A28, Align=0x8, Flags=0x001000A0, StaticClass=0x12893CC4)
class UDFMCrashSight : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x79F8]; // 0x0030(0x79F8)

    UDFMCrashSight* Get(UGameInstance* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CEE3C
    bool MarkContentCorrupt(const TArray<FString>& Files); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130CEE7C
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CEEBC
    void OnHandleGpuCrash(FString ErrorMessage, FString GpuCallstack, FString GpuDumpPath); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130CEEFC
    void OnHandleRenderThreadHung(FString ErrorMessage, FString GpuCallstack, FString GpuDumpPath); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130CEF3C
    void OnHandleShutdownAfterError(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130CEF7C
    void OnHandleSystemEnsure(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130CEFBC
    void OnHandleSystemError(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130CEFFC
    void PrintAsyncLoadingContext(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130CF03C
    void PrintExtraData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CF07C
    void PrintLog(FString logContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CF0BC
    void ReportException(int32_t type, FString name, FString reason, FString stackTrace, FString extras, bool quit); // Flags=0x00022401, ParamsSize=0x50, Z_Construct=0x130CF0FC
    void ReportFrameGen(); // Flags=0x00042401, ParamsSize=0x0, Z_Construct=0x130CF13C
    void ReportHeavyTaskInGameException(FString InErrorMsg, FString InStackTrace); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130CF17C
    void ReportLuaException(FString stackTrace, bool bAttachLog); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130CF1BC
    void ReportWeaponDataErrorInGameException(FString WeaponStr, FString ErrorMsg); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130CF1FC
    void ResetDeviceLevelUserValue(const int32_t InDeviceLevel); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CF23C
    void ResetFPSLevelUserValue(const EPerfGearQualityLevel InFPSLevel); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CF27C
    void ResetPerfGearUserValue(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CF2BC
    void ResetQualityLevelUserValue(const EPerfGearQualityLevel InQualityLevel); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CF2FC
    void SetBuildInfoData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF33C
    void SetEnvironmentName(FString EnvName); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CF37C
    void SetGameInfoData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF3BC
    void SetHotfixData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF3FC
    void SetLoadingFlowData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF43C
    void SetPerfGearData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF47C
    void SetPlayerPos(float x, float y, float z); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x130CF4BC
    void SetUserId(FString openId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CF4FC
    void SetUserValue(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CF53C
    bool TryGetPakProjectPath(FString InFilePath, FString& OutProjectPath); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x130CF57C
    void TryRepairCorruptPakFromErrorHist(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CF5BC
};

// Class /Script/DFMGameSDK.DFMExpansionPackCoordinator (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1272F638)
class UDFMExpansionPackCoordinator : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    void AddInstalledModuleRecord(FString ModuleName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130CF63C
    void ClearInstalledModuleRecords(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130CF67C
    TArray<FString> GetInstalledModuleRecords(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x130CF6BC
    UDFMExpansionPackCoordinator* GetInstance(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130CF6FC
    bool IsDownloadedByModuleName(FString ModuleName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130CF73C
    bool IsSupportLitePackage(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130CF77C
};

// Class /Script/DFMGameSDK.DFMGameAnnounce (Size=0xD0, Align=0x8, Flags=0x008000A0, StaticClass=0x1272F710)
class UDFMGameAnnounce : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnLoadNoticeDataDelegate; // 0x0030(0x0010)
    uint8_t Pad_00[0x90]; // 0x0040(0x0090)

    void ClearAnnounceDataCache(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CF83C
    FString LoadNoticeData(FString NoticeGroup, FString Language, FString Region, FString Partition, FString ExtraJson, float CacheClearInterval); // Flags=0x00020401, ParamsSize=0x68, Z_Construct=0x130CF87C
};

// Class /Script/DFMGameSDK.DFMGameArchievement (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x15E3CD58)
class UDFMGameArchievement : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnGameArchievementNotify; // 0x0030(0x0010)

    UDFMGameArchievement* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x15E3D450
    void IncrementAchievement(FString Id, int32_t DeltaStep); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x15E3D494
    void QueryAchievementList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x15E3D4D8
    void SetAchievementStep(FString Id, int32_t Step, int32_t MaxStep); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x15E3D51C
    void ShowAchievementsUI(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x15E3D560
    void ShownHiddenAchievement(FString Id); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x15E3D5A4
    void UnlockAchievement(FString Id); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x15E3D5E8
};

// Class /Script/DFMGameSDK.DFMGameBeacon (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFDB00)
class UDFMGameBeacon : public UDFMSDKBase {
public:
};

// Class /Script/DFMGameSDK.DFMGameBrowser (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x11773C04)
class UDFMGameBrowser : public UDFMSDKBase {
public:

    void CallJS(const FString JsonJsParam); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CF93C
    FString GetEncodeUrl(FString& url); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x130CF97C
    FString GetMD5Hash(FString InputString); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130CF9BC
    void LaunchURL(FString URL, FString Parms, FString Error); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130CF9FC
    void OpenAmsCenter(FString& gameName, FString& campaignId, FString& areaId, FString& platformId, FString& partitionId, FString& roleId, int32_t screenType, FString extraJson); // Flags=0x00422401, ParamsSize=0x78, Z_Construct=0x130CFA3C
    void OpenUrl(FString& url, int32_t screenType, bool isFullScreen, bool isUseURLEncode, FString& extraJson, bool isBrowser); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x130CFA7C
    void SimpleOpenUrl(FString& url); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x130CFABC
};

// Class /Script/DFMGameSDK.DFMGameCentauri (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x11772938)
class UDFMGameCentauri : public UDFMSDKBase {
public:
    FString BusinessId; // 0x0030(0x0010)
    FString OfferId; // 0x0040(0x0010)
    FString OpenId; // 0x0050(0x0010)
    FString IDCInfo; // 0x0060(0x0010)
    FString RegionCode; // 0x0070(0x0010)
    FString CurrencyCode; // 0x0080(0x0010)
    bool bSandbox; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
    FString PayInfo; // 0x0098(0x0010)
    FString ServerId; // 0x00A8(0x0010)
    int32_t PaymentMethod; // 0x00B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    FString Url; // 0x00C0(0x0010)
    FString PayChannel; // 0x00D0(0x0010)
    TArray<FString> SkuLists; // 0x00E0(0x0010)
    uint8_t Pad_02[0x8]; // 0x00F0(0x0008)

    UDFMGameCentauri* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CFAFC
    void GetProductInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFB3C
    void GetPromotionInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFB7C
    FString GetStoreCountryCode(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130CFBBC
    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFBFC
    void Pay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFC3C
    void ReapplyReceipt(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFC7C
};

// Class /Script/DFMGameSDK.DFMGameConnect (Size=0x388, Align=0x8, Flags=0x009000A0, StaticClass=0x11771F60)
class UDFMGameConnect : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
    FMulticastInlineDelegate OnPackRecvDelegate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnConnectBeginDelegate; // 0x0068(0x0010)
    FMulticastInlineDelegate OnConnectedDelegate; // 0x0078(0x0010)
    FMulticastInlineDelegate OnStateChangedDelegate; // 0x0088(0x0010)
    FMulticastInlineDelegate OnRelayConnectedDelegate; // 0x0098(0x0010)
    FMulticastInlineDelegate OnDisconnectDelegate; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnSendHeartbeatProtoDelegate; // 0x00B8(0x0010)
    FMulticastInlineDelegate OnACEConnectBeginDelegate; // 0x00C8(0x0010)
    FMulticastInlineDelegate OnACEConnectedDelegate; // 0x00D8(0x0010)
    FMulticastInlineDelegate OnACEDisconnectDelegate; // 0x00E8(0x0010)
    FMulticastInlineDelegate OnRestartReconnectedDelegate; // 0x00F8(0x0010)
    UCommonTipView* ConnectQueueTipView; // 0x0108(0x0008)
    uint8_t Pad_01[0xF8]; // 0x0110(0x00F8)
    uint32_t GapTime; // 0x0208(0x0004)
    bool bUseNewProtoSystem; // 0x020C(0x0001)
    uint8_t Pad_02[0x17B]; // 0x020D(0x017B)

    bool BindLuaFunctions(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CFCBC
    void BroadcastRestartReconnected(const bool bIsSuccess); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130CFCFC
    void CancelStayInQueue(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFD3C
    FOnlineConnectResult ConnectServer(const FConnectServerInfo& Info); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x130CFD7C
    FOnlineConnectResult ConnectServerWithLastConnectedInfo(); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x130CFDBC
    void DeinitConnector(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFDFC
    void DisConnectServer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFE3C
    void EnableHeartbeatThread(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CFE7C
    UDFMGameConnect* Get(UGameInstance* GameInstanceContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130CFEBC
    FConnectorResultInfo GetConnectInfo(); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x130CFEFC
    bool GetEnableHeartbeatThread(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CFF3C
    uint32_t GetHeartbeatGapTime(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CFF7C
    int32_t GetHeartbeatSeqId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CFFBC
    bool GetIsDisconnected(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130CFFFC
    FConnectServerInfo GetLastConnectedInfo(); // Flags=0x00020401, ParamsSize=0xA0, Z_Construct=0x130D003C
    uint64_t GetRTT(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130D007C
    void InitConnector(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D00BC
    void InitHeartBeatThread(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D00FC
    void InitOnConnected(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D013C
    void RelayConnectServer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D017C
    void SetHeartbeatGapTime(uint32_t _gapTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D01BC
    void SetRunningHeartbeat(bool bFlag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D01FC
    void Shutdown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D023C
    void TestChar(TMap<FString, FString> ntf); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x130D027C
};

// Class /Script/DFMGameSDK.DFMGameDevice (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x1177308C)
class UDFMGameDevice : public UDFMSDKBase {
public:
    FString CachedCountryCode; // 0x0030(0x0010)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)

    UDFMGameDevice* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130DD97C
    FString GetDeviceCountryCode(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130DD9BC
};

// Class /Script/DFMGameSDK.DFMGameFriend (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12893D98)
class UDFMGameFriend : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnBaseResultNotifyEvent; // 0x0030(0x0010)
    FMulticastInlineDelegate OnDiscordBaseResultNotifyEvent; // 0x0040(0x0010)
    FMulticastInlineDelegate OnDiscordQueryFriendNotifyEvent; // 0x0050(0x0010)

    void AddFriend(FDfmFriendReqInfo& reqInfo, FString channel); // Flags=0x00422401, ParamsSize=0x98, Z_Construct=0x130D02BC
    void DiscordAuthorize(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130D02FC
    void DiscordQueryFriends(int32_t page, int32_t count); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130D033C
    UDFMGameFriend* Get(UWorld* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D037C
    void InitGameFriend(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D03BC
    void QueryFriends(int32_t page, int32_t count, bool isInGame, FString channel, FString subChannel, FString extraJson); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x130D03FC
    FString ReadFromBuffer(FString Buffer, FString TextNamespace, FString PackageNamespace, const bool bRequiresQuotes); // Flags=0x00022401, ParamsSize=0x48, Z_Construct=0x130D043C
    void SendImageMessage(FString channel, int32_t type, FString user, FString title, FString desc, FString link, FString thumbPath, FString extraJson, FString imagePath); // Flags=0x00022401, ParamsSize=0x88, Z_Construct=0x130D047C
    void SendMessage(FString channel, int32_t type, FString user, FString title, FString desc, FString link, FString thumbPath, FString extraJson); // Flags=0x00022401, ParamsSize=0x78, Z_Construct=0x130D04BC
    void SendMessageLua(FString channel, int32_t type, FString user, FString title, FString desc, FString link, FString thumbPath, FString mediaPath, FString extraJson); // Flags=0x00022401, ParamsSize=0x88, Z_Construct=0x130D04FC
    void SetDiscordOnline(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130D053C
    void Share(FDfmFriendReqInfo& reqInfo, FString channel); // Flags=0x00422401, ParamsSize=0x98, Z_Construct=0x130D057C
    void ShareImageMessage(FString channel, int32_t type, FString imagePath); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130D05BC
    void ShareLua(FString channel, int32_t type, FString user, FString title, FString desc, FString link, FString thumbPath, FString mediaPath, FString extraJson, FString imagePath); // Flags=0x00022401, ParamsSize=0x98, Z_Construct=0x130D05FC
};

// Class /Script/DFMGameSDK.DFMGameGPM (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12893F40)
class UDFMGameGPM : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)

    void BeginExclude(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130D08FC
    void BeginExtTag(FString TagName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D093C
    void BeginTag(FString TagName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D097C
    bool CheckDeviceGameScene(FString GameScene); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130D09BC
    void DoPing(FString IpAddress); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D09FC
    void EndExclude(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130D0A3C
    void EndExtTag(FString TagName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D0A7C
    void EndTag(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130D0ABC
    UDFMGameGPM* Get(UWorld* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D0AFC
    FString GetCAID(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D0B3C
    int32_t GetDeviceLevelByQcc(FString configName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130D0B7C
    FString GetOAID(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D0BBC
    FString GetXID(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D0BFC
    void InitGPM(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D0C3C
    void MarkLevelFin(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130D0C7C
    void MarkLevelLoad(FString SceneName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D0CBC
    void MarkLevelLoadCompleted(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130D0CFC
    void PostFrame(float deltatime, uint32_t frameIndex); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130D0D3C
    void PostStepEvent(FString eventCategory, int32_t stepId, int32_t status, int32_t code, FString msg, FString extraKey, bool authorize, bool finish); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x130D0D7C
    void ReportEvent(FString eventName, FString key, FString value); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x130D0DBC
    void ReportEventIS(int32_t Key, FString Info); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130D0DFC
    void ReportOneParam(FString category, FString key, float valueA, uint32_t FrameIndex); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130D0E3C
    void ReportOneParamI(FString category, FString key, int32_t valueA, uint32_t FrameIndex); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130D0E7C
    void ReportStringParam(FString category, FString key, FString value, uint32_t FrameIndex); // Flags=0x00022401, ParamsSize=0x38, Z_Construct=0x130D0EBC
    void ReportTwoParams(FString category, FString key, float valueA, float valueB, uint32_t FrameIndex); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130D0EFC
    void SetEsCapture(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D0F3C
    void SetOpenId(FString OpenId, FString ChannelId, FString AppId); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130D0F7C
    void SetRoomId(uint64_t InRoomId); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130D0FBC
    void TraceRoute(FString IpAddress); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D0FFC
    void UpdateGameScene(int32_t Key, FString SceneID); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130D103C
    void UpdateGameSceneByInt(int32_t Key, int32_t value1, int32_t value2, int32_t value3); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D107C
    void UpdateStoryStateGameInfo(int32_t State); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130D10BC
};

// Class /Script/DFMGameSDK.DFMGameGarena (Size=0x138, Align=0x8, Flags=0x001000A0, StaticClass=0x12893E6C)
class UDFMGameGarena : public UDFMSDKBase {
public:
    FString OfferId; // 0x0030(0x0010)
    FString OpenId; // 0x0040(0x0010)
    FString ZoneId; // 0x0050(0x0010)
    FString PF; // 0x0060(0x0010)
    FString Env; // 0x0070(0x0010)
    FString IDC; // 0x0080(0x0010)
    FString IDCInfo; // 0x0090(0x0010)
    FString CurContry; // 0x00A0(0x0010)
    FString CurCurrency; // 0x00B0(0x0010)
    bool bSandbox; // 0x00C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00C1(0x0007)
    FString RoleId; // 0x00C8(0x0010)
    FString ServerId; // 0x00D8(0x0010)
    FString ProductID; // 0x00E8(0x0010)
    FString PayChannel; // 0x00F8(0x0010)
    FString Local; // 0x0108(0x0010)
    FString ChannelExtras; // 0x0118(0x0010)
    TArray<FString> ProductLists; // 0x0128(0x0010)

    UDFMGameGarena* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D073C
    void GetProductInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D077C
    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D07BC
    void Pay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D07FC
    void PayGoods(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D083C
};

// Class /Script/DFMGameSDK.DFMGameHaptic (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12894014)
class UDFMGameHaptic : public UDFMSDKBase {
public:

    UDFMGameHaptic* Get(UWorld* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D10FC
    EHapticEffectivePlayer GetEffectivePlayer(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D113C
    EHapticPlayerPolicy GetPlayerPolicy(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D117C
    bool IsAmplitudeSupported(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D11BC
    bool IsHapticEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D11FC
    bool IsPlayerSupported(EHapticEffectivePlayer Player); // Flags=0x54020401, ParamsSize=0x2, Z_Construct=0x130D123C
    void PlayHaptic(FString HeJson, int32_t Loop, int32_t Interval, int32_t Amplitude); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130D127C
    void SetHapticEnabled(bool bInEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D12BC
    void SetPlayerPolicy(EHapticPlayerPolicy InPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D12FC
    void StopHaptic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D133C
};

// Class /Script/DFMGameSDK.DFMGameIdcSelector (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x1272F7E8)
// Interfaces: GameIdcSelectorInterface(+0x30)
class UDFMGameIdcSelector : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x90]; // 0x0030(0x0090)
    UDFMGameUdpMgr* udpMgrIns; // 0x00C0(0x0008)
    uint8_t Pad_01[0x10]; // 0x00C8(0x0010)
    TArray<FString> IdcIPArray; // 0x00D8(0x0010)
    TArray<int32_t> IdcPortArray; // 0x00E8(0x0010)
    TArray<int32_t> udpSequenceIdArray; // 0x00F8(0x0010)
    float timeoutTimeConfig; // 0x0108(0x0004)
    float tickTimeConfig; // 0x010C(0x0004)
    uint8_t Pad_02[0x78]; // 0x0110(0x0078)

    void AddUdpIpAddr(FString TheIP, int32_t ThePort, uint32_t SeqId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D137C
    void CleanCacheInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D13BC
    uint64_t GetCurrentTime(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D13FC
    TMap<FString, float> GetIdcNameTimeMap(); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x130D143C
    float GetIdcTimeByIdcName(FString idcName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D147C
    FString GetLocalIPAddr(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D14BC
    uint64_t GetUdpPlayerId(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D14FC
    void RecordIdcTimeMap(FString idcName, float time); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D153C
    void SetCacheInfo(float time, int32_t seqId, int32_t totalReceive); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x130D157C
    void SetEnable(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D15BC
    void SetUdpConfig(float tickTime, float timeoutTime, bool bUseUdpPing, int32_t pingTimes); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D15FC
    void SetUdpPlayerId(FString _playerId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D163C
};

// Class /Script/DFMGameSDK.DFMGameLBS (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x128940E8)
class UDFMGameLBS : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnLBSLocationDelegate; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLBSRelationDelegate; // 0x0040(0x0010)
    FMulticastInlineDelegate OnLBSIPInfoDelegate; // 0x0050(0x0010)
    FMulticastInlineDelegate OnLBSBaseDelegate; // 0x0060(0x0010)

    void ClearLocation(); // Flags=0x00042401, ParamsSize=0x0, Z_Construct=0x130D17BC
    UDFMGameLBS* Get(UGameInstance* GameInstanceContext); // Flags=0x00042401, ParamsSize=0x10, Z_Construct=0x130D17FC
    void GetIPInfo(); // Flags=0x00042401, ParamsSize=0x0, Z_Construct=0x130D183C
    void GetLocation(); // Flags=0x00042401, ParamsSize=0x0, Z_Construct=0x130D187C
    void GetNearby(); // Flags=0x00042401, ParamsSize=0x0, Z_Construct=0x130D18BC
};

// Class /Script/DFMGameSDK.DFMGameLogin (Size=0x148, Align=0x8, Flags=0x009000A0, StaticClass=0x12894290)
class UDFMGameLogin : public UDFMSDKBase {
public:
    FMulticastInlineDelegate OnLoginRetDelegate; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLoginQueryUserInfoRetDelegate; // 0x0040(0x0010)
    FMulticastInlineDelegate OnQrCodeRetDelegate; // 0x0050(0x0010)
    FMulticastInlineDelegate OnBaseRetDelegate; // 0x0060(0x0010)
    FMulticastInlineDelegate OnExtendRetDelegate; // 0x0070(0x0010)
    FMulticastInlineDelegate DfVoiceControlRetDelegate; // 0x0080(0x0010)
    FMulticastInlineDelegate INTLComplianceResultDelegate; // 0x0090(0x0010)
    FMulticastInlineDelegate OnBindAccountRetDelegate; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnGameGetFocusFromLIP; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnLIPanelOpenDelegate; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnLIPanelCloseDelegate; // 0x00D0(0x0010)
    uint8_t Pad_00[0x8]; // 0x00E0(0x0008)
    FMulticastInlineDelegate OnWebLoginDelegate; // 0x00E8(0x0010)
    FTimerHandle CheckWebLoginRetTimer; // 0x00F8(0x0008)
    uint8_t Pad_01[0x4]; // 0x0100(0x0004)
    bool bNeedShowTips; // 0x0104(0x0001)
    uint8_t Pad_02[0x43]; // 0x0105(0x0043)

    void AlreadyEnteredLogin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D1EBC
    void AutoLogin(int32_t channelId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D1EFC
    bool Bind(const int32_t ChannelId, const FString permissions, const FString extraJson); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130D1F3C
    void BindChannelWithLIPassQueryInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D1F7C
    void CheckUniversalLink(const FString channel); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D1FBC
    void ComplianceQueryUserInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D1FFC
    void DebugLogin(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x130D203C
    void DeleteLuaMoLi(FString dirName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D20BC
    void DeleteLuaaMoLiFile(FString fileName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D207C
    FString ExtendInvoke(const int32_t ChannelId, const FString ExtendMethodName, const FString ParamsJson); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x130D20FC
    UDFMGameLogin* Get(UGameInstance* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D213C
    FString GetConfigChannelID(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D217C
    bool GetDiffAccountFlag(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130D21BC
    bool GetHandleGameCenter(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130D21FC
    bool GetIsFirstEnterLogin(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D223C
    FMulticastInlineDelegate GetOnBaseRetDelegate(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D227C
    FMulticastInlineDelegate GetOnBindAccountRetDelegate(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D22BC
    FMulticastInlineDelegate GetOnExtendRetDelegate(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D22FC
    FMulticastInlineDelegate GetOnLoginRetDelegate(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D233C
    FMulticastInlineDelegate GetOnQrCodeRetDelegate(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D237C
    int32_t GetStoreChannel(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D23BC
    void GetUserVerificationInfo(FString ExtraJson); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D23FC
    void HandleDiffAccount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D243C
    void HandleDiffWegameLoginErrNotify(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D247C
    void HandleGameCenter(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130D24BC
    void INTLWeChatLogin(FString QRCodeBackName, FString QRCodeLabel, bool bShowQRCode); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130D253C
    void InitGameLogin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D24FC
    bool IsAppInstalled(FString AppName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D257C
    bool IsFaceBookInstalled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D25BC
    bool IsGooglePlayInstalled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D25FC
    bool IsQQInstalled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D263C
    bool IsWechatInstalled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D267C
    void Login(int32_t Channel, bool bServerSide); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D26BC
    void LoginChannelWithLIPass(uint8_t channel); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D26FC
    void LoginWithCode(int32_t channelId, FString code, FString redirectUri); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130D273C
    void LoginWithConfirmCode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D277C
    void Logout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D27BC
    void OnCultureChanged(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130D27FC
    void OpenLIAccountCenter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D283C
    void OpenLILoginPanel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D287C
    void QRCodeLogin(int32_t Channel, bool bServerSide); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D28BC
    void QueryUserInfo(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130D28FC
    void RegisterWeGameCallBacks(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D293C
    void RequestUserAgeStatus(FString ExtraJson); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D297C
    void ResetGuest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D29BC
    void SendBindReward(FString EventId, FString ExtraJson); // Flags=0x40020401, ParamsSize=0x20, Z_Construct=0x130D29FC
    void SetCustomAgeGates(FString ExtraJson); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D2A3C
    void SetDiffAccountFlag(bool bNeedHandleDiffAccount); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D2A7C
    void SetHandleGameCenter(bool NeedHandleGameCenter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D2ABC
    void SetInstallChannel(FString ChannelId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D2AFC
    void SetLIUIRoot(UCanvasPanel* uiRoot); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D2B3C
    void SetRewardExtraJson(FString ExtraJson); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D2B7C
    void SetSensitiveInfo(FString json); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D2BBC
    void SwitchUser(bool State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D2BFC
};

// Class /Script/DFMGameSDK.DFMGameMaple (Size=0x170, Align=0x8, Flags=0x009000A0, StaticClass=0x127BD4E8)
class UDFMGameMaple : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnGetQueryTreeData; // 0x0038(0x0010)
    FMulticastInlineDelegate OnGetDataFailed; // 0x0048(0x0010)
    FString ServerUrl; // 0x0058(0x0010)
    uint8_t Pad_01[0xF8]; // 0x0068(0x00F8)
    UCDNInfoManager* CDNInfoManager; // 0x0160(0x0008)
    bool bHasRequestCloseOnNextFrame; // 0x0168(0x0001)
    uint8_t Pad_02[0x7]; // 0x0169(0x0007)

    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D2FBC
    bool EnableMaple(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D2FFC
    FString GetCustomData(FString InKey); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130D303C
    int32_t GetDeleteVersionResFlag(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x130D307C
    bool GetIsReview(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D30BC
    bool GetIsVersionUsable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130D30FC
    UDFMGameMaple* GetMapleIns(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D313C
    FMapleData GetServerInfoByMaple(int32_t index); // Flags=0x04020401, ParamsSize=0x98, Z_Construct=0x130D317C
    int32_t GetServerNums(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D31BC
    void InitMaple(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D31FC
    bool IsMapleInited(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D323C
    void RequestMapleData(float OutTimeSec); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D327C
    void RequestQueryLeafInfo(int32_t TreeId, int32_t LeafId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130D32BC
};

// Class /Script/DFMGameSDK.DFMGameMidas (Size=0x1C0, Align=0x8, Flags=0x001000A0, StaticClass=0x11772BC8)
class UDFMGameMidas : public UDFMSDKBase {
public:
    FString ProcessName; // 0x0030(0x0010)
    FString IDC; // 0x0040(0x0010)
    FString IDCInfo; // 0x0050(0x0010)
    FString Env; // 0x0060(0x0010)
    FString BusinessId; // 0x0070(0x0010)
    FString OfferId; // 0x0080(0x0010)
    FString OpenId; // 0x0090(0x0010)
    FString OpenKey; // 0x00A0(0x0010)
    FString SessionId; // 0x00B0(0x0010)
    FString SessionType; // 0x00C0(0x0010)
    FString ZoneId; // 0x00D0(0x0010)
    FString GoodsZoneId; // 0x00E0(0x0010)
    FString PF; // 0x00F0(0x0010)
    FString PFKey; // 0x0100(0x0010)
    FString AppExtends; // 0x0110(0x0010)
    FString SaveValue; // 0x0120(0x0010)
    FString AcctType; // 0x0130(0x0010)
    FString Extras; // 0x0140(0x0010)
    FString ProductId; // 0x0150(0x0010)
    FString ChannelExtras; // 0x0160(0x0010)
    FString PayChannel; // 0x0170(0x0010)
    FString GoodsTokenUrl; // 0x0180(0x0010)
    int32_t TokenType; // 0x0190(0x0004)
    bool AutoPay; // 0x0194(0x0001)
    uint8_t Pad_00[0x3]; // 0x0195(0x0003)
    FString ServiceCode; // 0x0198(0x0010)
    FString ServiceName; // 0x01A8(0x0010)
    int32_t ServiceType; // 0x01B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x01BC(0x0004)

    UDFMGameMidas* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D32FC
    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D333C
    void Pay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D337C
    void Reprovide(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D33BC
};

// Class /Script/DFMGameSDK.DFMGameNetBar (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12894364)
class UDFMGameNetBar : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)

    UDFMGameNetBar* Get(UGameInstance* GameInstanceContext); // Flags=0x00042401, ParamsSize=0x10, Z_Construct=0x130D33FC
    void ReqNetBarLevel(FString opneId, int32_t gameId, int32_t zoneId, FString tickctBuffer, bool isOversea); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130D343C
};

// Class /Script/DFMGameSDK.DFMGameNotch (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12894438)
class UDFMGameNotch : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
    FMulticastInlineDelegate OnFoldStatusChanged; // 0x0050(0x0010)

    void AdditionUserCustomSafeZoneX(int32_t additionZoneX); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D34BC
    int32_t AndroidGetGlobalFoldStatus(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D34FC
    UDFMGameNotch* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D353C
    int32_t GetApplicationSafeZoneX(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D357C
    int32_t GetExpandScreenCounts(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130D35BC
    int32_t GetFoldStatus(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130D35FC
    bool GetMultiWindowModeStatus(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D363C
    void GetNotchSize(FString fMethodName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D367C
    void InitGameLaunchSafeZonePadding(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D36BC
    bool IsFoldDevice(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D36FC
    void NotifyEngineSafeZoneValueChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D373C
    void OnFoldStatusChangedGameNotch(int32_t InFoldStatus, int32_t InExpandScreenCounts); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D377C
    void SetExpandScreenCounts(int32_t InExpandScreenCounts); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130D37BC
    void SetFoldStatus(int32_t InFoldStatus); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130D37FC
    void SetMultiWindowModeStatus(bool InMultiWindowModeStatus); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D383C
    void SetUserCustomApplicationSafeZoneX(int32_t safeZoneX); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D387C
    void UpdateApplicationSafeZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D38BC
};

// Class /Script/DFMGameSDK.DFMGameOneSDK (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1289450C)
class UDFMGameOneSDK : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    uint64_t openId; // 0x0038(0x0008)
    bool bEnableHttpDns; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)

    void DeinitOneSDK(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D393C
    UDFMGameOneSDK* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D397C
    FString GetAddressByName(FString Domain, int32_t Index); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x130D39BC
    uint64_t GetOpenId(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D39FC
    void InitOneSDK(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D3A3C
    void SetEnableHttpDns(bool EnableHttpDns); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D3A7C
    void SetOpenId(FString OpenId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D3ABC
};

// Class /Script/DFMGameSDK.DFMGamePlayerInfo (Size=0x1F0, Align=0x8, Flags=0x001000A0, StaticClass=0x128945E0)
class UDFMGamePlayerInfo : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x1C0]; // 0x0030(0x01C0)

    UDFMGamePlayerInfo* Get(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D3AFC
    FString GetAccessToken(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3B3C
    int32_t GetAreaId(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D3B7C
    int32_t GetChannelID(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D3BBC
    FString GetConnectedRealIp(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3BFC
    FString GetConnectedUrl(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3C3C
    FString GetCoreUserId(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D3C7C
    int32_t GetLaunchFrom(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D3CBC
    int32_t GetMatchGameMode(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D3CFC
    FString GetNetWorkDetailInfo(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D3D3C
    uint64_t GetOpenId(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130D3D7C
    FString GetOpenIdStr(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3DBC
    FString GetPayToken(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3DFC
    FString GetPf(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3E3C
    FString GetPfKey(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3E7C
    FString GetPicUrl(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3EFC
    FString GetPictureUrl(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3EBC
    int32_t GetPlayerAbilityScore(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D3F3C
    FString GetRefreshToken(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3F7C
    int32_t GetTestAutoMatchId(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D3FBC
    FString GetToken(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D3FFC
    FString GetTokenExpire(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D403C
    FString GetUsername(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D407C
    int32_t GetZoneId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D40BC
    bool IsRegisterState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130D40FC
    bool IsTestAutoMatch(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130D413C
    void SetAccessToken(FString AccessToken); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D417C
    void SetAreaId(int32_t AreaId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D41BC
    void SetChannelID(int32_t ChannelID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D41FC
    void SetConnectedRealIp(FString ConnectedRealIp); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D423C
    void SetConnectedUrl(FString ConnectedUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D427C
    void SetCoreUserId(FString coreUserId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D42BC
    void SetLaunchFrom(int32_t launchFrom); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D42FC
    void SetMatchGameMode(int32_t MatchGameMode); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D433C
    void SetOpenId(uint64_t OpenId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D437C
    void SetOpenIdStr(FString OpenIdStr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D43BC
    void SetPayToken(FString PayToken); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D43FC
    void SetPf(FString Pf); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D443C
    void SetPfKey(FString PfKey); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D447C
    void SetPicUrl(FString PicUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D44FC
    void SetPictureUrl(FString PictureUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D44BC
    void SetPlayerAbilityScore(int32_t PlayerAbilityScore); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D453C
    void SetRefreshToken(FString RefreshToken); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D457C
    void SetRegisterState(bool bRegisterState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D45BC
    void SetTestAutoMatch(bool bTestAutoMatch); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D45FC
    void SetTestAutoMatchId(int32_t TestAutoMatchId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D463C
    void SetToken(FString Token); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D467C
    void SetTokenExpire(FString TokenExpire); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D46BC
    void SetUsername(FString UserName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D46FC
    void SetZoneId(int32_t zoneId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D473C
};

// Class /Script/DFMGameSDK.DFMGameProtocol (Size=0x478, Align=0x8, Flags=0x001000A0, StaticClass=0x128946B4)
class UDFMGameProtocol : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x41E]; // 0x0030(0x041E)
    bool bRequestProto; // 0x044E(0x0001)
    uint8_t Pad_01[0x29]; // 0x044F(0x0029)

    UDFMGameProtocol* Get(UGameInstance* GameInstanceContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D477C
    void OnConnectBegin(const FConnectServerInfo& ConnectServerInfo); // Flags=0x00420401, ParamsSize=0xA0, Z_Construct=0x130D47BC
    void OnConnected(const FConnectorResultInfo& ConnectorResultInfo); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D47FC
    void OnDisconnect(const FConnectorResultInfo& ConnectorResultInfo); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D483C
    void OnRelayConnected(const FConnectorResultInfo& ConnectorResultInfo); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D487C
    void OnStateChanged(const FConnectorResultInfo& ConnectorResultInfo); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D48BC
};

// Class /Script/DFMGameSDK.DFMGamePush (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x12894788)
class UDFMGamePush : public UDFMSDKBase {
public:
    FString Channel; // 0x0030(0x0010)
    FDFMLocalNotification_Android LocalNotification_Android; // 0x0040(0x0108)
    FDFMLocalNotification_OpenHarmony LocalNotification_OpenHarmony; // 0x0148(0x0048)
    FDFMLocalNotification_IOS LocalNotification_IOS; // 0x0190(0x0088)
    FMulticastInlineDelegate OnGamePushOptNotify; // 0x0218(0x0010)

    void AddLocalNotification(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D49FC
    void ClearLocalNotifications(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4A3C
    UDFMGamePush* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D4A7C
    void RegisterPush(FString Account); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130D4ABC
    void Reset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4AFC
    void UnregisterPush(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4B3C
};

// Class /Script/DFMGameSDK.DFMGameReport (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x11772F44)
class UDFMGameReport : public UDFMSDKBase {
public:

    void CollectionResume(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4B7C
    void CollectionStop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4BBC
    void FlushINTLEvents(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4BFC
    UDFMGameReport* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D4C3C
    FString GetDeviceInfo(const FString ExtraJson); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D4C7C
    void InitGameReport(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D4CBC
    void ReportBinary(const FString EventName, const FString Data, int64_t Length, const FString SpecificChannel); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x130D4CFC
    void ReportEvent(const FString EventName, TMap<FString, FString> Params, const FString SpecificChannel, bool IsRealTime, const FString ExtraJson); // Flags=0x04022401, ParamsSize=0x88, Z_Construct=0x130D4D3C
    void ReportRevenue(const FString EventName, const FString Currency, const FString RevenueValue, TMap<FString, FString> ParamsMap, const FString SpecificChannel, const FString ExtraJson); // Flags=0x00020401, ParamsSize=0xA0, Z_Construct=0x130D4D7C
    void SetCrashSightAppVersion(FString CrashSightAppVersion); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D4DBC
    void SetDeviceLevel(int32_t Level); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D4DFC
};

// Class /Script/DFMGameSDK.DFMGameTDM (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12894930)
class UDFMGameTDM : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x90]; // 0x0030(0x0090)

    void AsyncGetAppleASA(FString AdsUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D4EFC
    UDFMGameTDM* Get(UGameInstance* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D4F3C
    FString GetAppleASA(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D4F7C
    FString GetCAID(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D4FBC
    FString GetDeiceInfo(FString DeviceInfoName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D4FFC
    FString GetIDFA(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D503C
    FString GetIDFV(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D507C
    FString GetIEMI(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D50BC
    FString GetOAID(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D50FC
    FString GetUserAgent(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D513C
    void LuaCallInitTDM(bool bEnableReport, bool bEnableDeviceInfo, int32_t NewLogLevel); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D517C
    void TDMPluginReportStrIntEvent(FString eventName, TMap<int32_t, int32_t> data); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x130D51BC
    void TDMPluginReportStrStrEvent(FString eventName, TMap<FString, FString> data); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x130D51FC
    void TDMReportBinary(FString fBinary); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D523C
    void TDMReportFile(FString fFilePath); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D527C
};

// Class /Script/DFMGameSDK.DFMGameTapTap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1289485C)
class UDFMGameTapTap : public UBlueprintFunctionLibrary {
public:

    bool InitTapTapSDK(FString ClientId, FString ClientToken, int32_t ScreenOrientation, bool bEnableLog); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x130D4E7C
    bool OpenTapTapReview(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D4EBC
};

// Class /Script/DFMGameSDK.DFMGameTss (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12894A04)
class UDFMGameTss : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)

    void DeinitTss(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D52BC
    bool EnableTPConnector(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D52FC
    UDFMGameTss* Get(UGameInstance* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D533C
    FString GetEmulatorName(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D537C
    FString GetLightFeatureData(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D53BC
    void GetLightFeatureHeartBeatData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D53FC
    void GetReportData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D543C
    FString GetSdkCoreData(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D547C
    void InitTss(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D54BC
    void Logout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D54FC
    void OnPause(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D553C
    void OnRecvTssData_FString(FString data); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D557C
    void OnResume(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D55BC
    void OnWindowActived(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D55FC
    void OnWindowDeactived(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D563C
    bool RequestCmdIdCommQuery(FString cmd); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D567C
    void SetSDKCdn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D56BC
    void SetSDKCs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D56FC
    void SetSDKIp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D573C
    void SetUserAgreedPS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D577C
    void SetUserInfo(int32_t entry_id, FString open_id); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D57BC
    void SetUserTicket(FString ticket); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D57FC
};

// Class /Script/DFMGameSDK.DFMGameUdpMgr (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x11B885FC)
class UDFMGameUdpMgr : public UObject {
public:
    FMulticastInlineDelegate OnRecvUdpInfoDelegate; // 0x0028(0x0010)
    bool UdpFlag; // 0x0038(0x0001)
    uint8_t Pad_00[0x3F]; // 0x0039(0x003F)
};

// Class /Script/DFMGameSDK.DFMGameUrlGenerator (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12894AD8)
class UDFMGameUrlGenerator : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x48]; // 0x0030(0x0048)

    FQueryPS5PlatformBlockListInfo CreateQueryPS5BlockListInfo(FString OpenId); // Flags=0x00020401, ParamsSize=0x80, Z_Construct=0x130D587C
    FQueryUIDInfo CreateQueryUIDInfo(FString OpenId); // Flags=0x00020401, ParamsSize=0x90, Z_Construct=0x130D58BC
    FQueryPS5PlatformBlockListInfoRes GenerateQueryPS5PlatformBlockListRes(FString ResBody); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x130D58FC
    FQueryUIDRes GenerateQueryRes(FString ResBody); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x130D593C
    UDFMGameUrlGenerator* Get(UGameInstance* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D597C
};

// Class /Script/DFMGameSDK.DFMGameVoice (Size=0x450, Align=0x10, Flags=0x009000A0, StaticClass=0x12894BAC)
class UDFMGameVoice : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x298]; // 0x0030(0x0298)
    bool bUseTicker; // 0x02C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x02C9(0x0007)
    FMulticastInlineDelegate OnGVoiceRoomStateChangeDelegate; // 0x02D0(0x0010)
    FMulticastInlineDelegate OnGVoiceSpeakStateChangeDelegate; // 0x02E0(0x0010)
    FMulticastInlineDelegate OnGVoiceMicAndSpeakerStateChangeDelegate; // 0x02F0(0x0010)
    FMulticastInlineDelegate OnGVoiceRoomMemberRoomStateChangeDelegate; // 0x0300(0x0010)
    FMulticastInlineDelegate OnGVoiceRoomMemberSpeakStateChangeDelegate; // 0x0310(0x0010)
    FMulticastInlineDelegate OnGVoiceRoomMemberForbidStateChangeDelegate; // 0x0320(0x0010)
    FMulticastInlineDelegate OnGVoiceEventDelegate; // 0x0330(0x0010)
    FMulticastInlineDelegate OnGVoiceSpeechToTextDelegate; // 0x0340(0x0010)
    FMulticastInlineDelegate OnGVoiceStreamSpeechToTextDelegate; // 0x0350(0x0010)
    FMulticastInlineDelegate OnGVoiceUploadVoiceFileDelegate; // 0x0360(0x0010)
    FMulticastInlineDelegate OnGVoiceDownloadVoiceFileDelegate; // 0x0370(0x0010)
    FMulticastInlineDelegate OnPlayRecordedFileDelegate; // 0x0380(0x0010)
    FMulticastInlineDelegate OnGVoiceReportPlayerDelegate; // 0x0390(0x0010)
    FMulticastInlineDelegate OnGVoiceDeviceDelegate; // 0x03A0(0x0010)
    FMulticastInlineDelegate OnGVoiceGetDeviceCountDelegate; // 0x03B0(0x0010)
    uint8_t Pad_02[0x10]; // 0x03C0(0x0010)
    FMulticastInlineDelegate OnGVoiceRSTSSpeechToTextDelegate; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnGVoiceTextTranslateDelegate; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnGVoiceApplicationActiveDelegate; // 0x03F0(0x0010)
    FMulticastInlineDelegate OnGVoiceOnEnableTranslateDelegate; // 0x0400(0x0010)
    URuntimeFilesDownloaderProxy* DownloaderProxy; // 0x0410(0x0008)
    uint8_t Pad_03[0x10]; // 0x0418(0x0010)
    FMulticastInlineDelegate OnGVoiceDownloaderResultDelegate; // 0x0428(0x0010)
    FMulticastInlineDelegate OnGVoiceDownloaderProgressDelegate; // 0x0438(0x0010)
    uint8_t Pad_04[0x8]; // 0x0448(0x0008)

    void ClearMossAIData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D59BC
    void CloseMic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D59FC
    void DescribleDevice(int32_t DeviceType, int32_t Index, FString& DeviceId, FString& DeviceName); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130D5A3C
    void DownloadMossAIResource(FString Url, FString Hash, FString SavePath); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130D5A7C
    void DownloadRecordedFile(FString FileId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D5ABC
    void EnableBluetoothSCO(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D5AFC
    void EnableCivil(bool bEnableRealTime, bool bEnableMessage); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x130D5B3C
    void EnableMultiRoom(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D5B7C
    void EnableTranslate(FString RoomName, bool bEnable, int32_t MyLang, int32_t TransType); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130D5BBC
    void ForbidAllRoomMembersVoice(bool bForbid); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D5BFC
    void ForbidRoomMemberVoice(FString OpenId, bool bForbid); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D5C3C
    UDFMGameVoice* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D5C7C
    TMap<FString, FGVoiceRoom> GetAllRoom(); // Flags=0x40020401, ParamsSize=0x50, Z_Construct=0x130D5CBC
    int32_t GetAudioDeviceConnectionState(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D5CFC
    int32_t GetDeviceCount(int32_t DeviceType); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D5D3C
    void GetDeviceCountAsync(int32_t DeviceType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D5D7C
    FString GetGVoiceURL(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D5DBC
    int32_t GetMicrophoneButtonType(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D5DFC
    FString GetMossOpusFilePath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D5E3C
    FString GetOpenId(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D5E7C
    FString GetRoomByChannel(int32_t RoomChannel); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D5EBC
    int32_t GetRoomChannelFromButtonType(int32_t ButtonType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130D5EFC
    int32_t GetRoomMemberVolume(FString OpenId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D5F3C
    int32_t GetSelectDeviceIndex(int32_t DeviceType); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D5F7C
    int32_t GetSpeakerButtonType(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D5FBC
    void HandleReconnect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D5FFC
    void InitVoiceEngine(FString OpenId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D603C
    void Invoke(uint32_t nCmd, uint32_t nParam1, uint32_t nParam2); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x130D607C
    void InvokeWithStr(uint32_t nCmd, uint32_t nParam1, uint32_t nParam2, FString str); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D60BC
    bool IsEnable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D60FC
    bool IsForbidAllRoomMembers(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D613C
    bool IsInAnyRoom(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D617C
    bool IsMicrophoneAvailable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D61BC
    bool IsMicrophoneOpen(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D61FC
    bool IsPlayerSpeaking(FString OpenId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D623C
    bool IsPressButtonType(int32_t ButtonType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130D627C
    bool IsRoomMemberForbidden(FString OpenId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D62BC
    bool IsRoomMemberMicrophoneOpen(FString OpenId, int32_t RoomChannel); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D62FC
    bool IsSdkEnable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D633C
    bool IsSpeakerOpen(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D637C
    bool IsSpeaking(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D63BC
    void JoinRoom(FString RoomName, int32_t RoomChannel, int32_t RoomType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D63FC
    void OnDownloaderProgress(int64_t BytesSent, int64_t BytesReceived, int64_t ContentLength); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D643C
    void OnDownloaderResult(TEnumAsByte<DownloadResult> result, FString LastModified); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D647C
    void OnEnterGame(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D64BC
    void OnQuitGame(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D64FC
    void OnRep_PlayerMicrophoneButtonTypes(const TMap<FString, int32_t>& ButtonTypes); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D653C
    void OnRep_PlayerSpeakerButtonTypes(const TMap<FString, int32_t>& ButtonTypes); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D657C
    void OpenMic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D65BC
    void PauseVoiceEngine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D65FC
    void PlatformMutePlayer(FString OpenId, int32_t Volume); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D663C
    void PlatformUnmutePlayer(FString OpenId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D667C
    void PlayRecordedFile(FString FileId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D66BC
    void QuitAllRoom(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D66FC
    void QuitRoom(FString RoomName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D673C
    void QuitRoomByType(int32_t RoomType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D677C
    void RSTSSpeechToSpeech(int32_t SrcLang, TArray<int32_t>& TargetLangs, FString DirPath, int32_t VoiceType, float VoiceRate, float Volume, int32_t TimeoutMS, FString RecordFilePath); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x130D68BC
    void RSTSSpeechToText(int32_t SrcLang, TArray<int32_t>& TargetLangs, int32_t TimeoutMS, FString RecordFilePath); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x130D68FC
    void RSTSStopRecording(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D693C
    int32_t ReportPlayer(TArray<FString>& PlayerList, FString& Info); // Flags=0x40420401, ParamsSize=0x28, Z_Construct=0x130D67BC
    void ResetButtonType(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D67FC
    void ResetForbidAllState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D683C
    void ResumeVoiceEngine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D687C
    void SelectDevice(int32_t DeviceType, FString DeviceId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D697C
    void SendMessageToMossAI(FString RequestId, FString Context); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D69BC
    void SetBluetoothState(bool bState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D69FC
    void SetDefaultMemberVolume(int32_t Volume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6A3C
    void SetGVoiceURL(FString URL); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D6A7C
    void SetHeadSetState(bool bState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D6ABC
    void SetMicrophoneButtonPress(bool bPress); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D6AFC
    void SetMicrophoneButtonType(int32_t ButtonType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D6B3C
    void SetMicrophoneMaxVolume(int32_t Volume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6B7C
    void SetMicrophoneVolume(int32_t Volume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6BBC
    void SetMossAILocalEnable(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D6BFC
    void SetPlayerMuteState(FString OpenId, bool bMute); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D6C3C
    void SetRoomMemberVolume(FString OpenId, int32_t Volume); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D6C7C
    void SetSpeakerButtonType(int32_t ButtonType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D6CBC
    void SetSpeakerMaxVolume(int32_t Volume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6CFC
    void SetSpeakerVolume(int32_t Volume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6D3C
    void SetTimeOut(int32_t TimeoutNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D6D7C
    void SetVoiceLog(bool bEnableSdkLog, bool bEnableDebugLog, bool bEnableInfoLog); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x130D6DBC
    void SpeechToText(FString FileId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D6DFC
    void SpeechTranslate(FString FileID, int32_t SrcLang, int32_t TargetLang, int32_t TransType, int32_t TimeoutMS); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130D6E3C
    void StartRecording(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D6E7C
    void StopPlayRecordFile(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D6EBC
    void StopRecording(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D6EFC
    void TextTranslate(FString Text, int32_t SrcLang, int32_t TargetLang, int32_t TimeoutMS); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130D6F3C
    void UploadRecordedFile(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D6F7C
};

// Class /Script/DFMGameSDK.DFMGamelet (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x128941BC)
class UDFMGamelet : public UDFMSDKBase {
public:

    void ClearPixUILayerDebug(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D197C
    void CloseApp(FString appId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D19BC
    void CloseSDK(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D19FC
    UDFMGamelet* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D1A3C
    int32_t GetPixUIMaxLayerId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D1A7C
    int32_t InitSDK(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D1ABC
    void OpenApp(FString appId, FString openArgs); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D1AFC
    void OpenSDK(const TMap<FString, FString>& UserData, int32_t env); // Flags=0x00420401, ParamsSize=0x58, Z_Construct=0x130D1B3C
    TArray<FDFMPixUILayerUsage> QueryPixUILayerUsage(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D1B7C
    void RefreshUserdata(const TMap<FString, FString>& UserData); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x130D1BBC
    void SendMessageToApp(FString appId, FString json_msg); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D1BFC
    void SetFont(FString FontName, FString FontPath); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D1C3C
    void SetGameWidgetLoadDelegate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D1C7C
    void SetPixUIMaxLayerId(const int32_t nMaxLayerId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D1CBC
    void SetScriptExternalLoadDir(FString ExternalLoadDir); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D1CFC
    bool SimulateBindAxisKeyEvent(FString AxisKeyName, float Delta, float DeltaTime, int32_t NumSamples, bool bGamepad, int32_t PlayerIndex); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130D1D3C
    bool SimulateBindKeyEvent(FString KeyName, int32_t InputEvent, float AmountDepressed, bool bGamepad, int32_t PlayerIndex); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130D1D7C
    bool SimulateBindTouchEvent(int32_t TouchIndex, int32_t TouchType, float ScreenX, float ScreenY, int32_t PlayerIndex); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D1DBC
    bool SimulateSetMouseLocation(int32_t ScreenX, int32_t ScreenY, int32_t PlayerIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D1DFC
    void Tick(float fDeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D1E3C
    void UpdatePixUILayerDebugLine(int32_t LineIndex, int32_t LineCount, FString Text, const FLinearColor& Color, float Duration); // Flags=0x00C20401, ParamsSize=0x30, Z_Construct=0x130D1E7C
};

// Class /Script/DFMGameSDK.DFMLocalizationCrashsightManager (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12894C80)
class UDFMLocalizationCrashsightManager : public UGameInstanceSubsystem {
public:

    bool ToggleInvalidKeyReport(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D76BC
};

// Class /Script/DFMGameSDK.DolphinController (Size=0x218, Align=0x8, Flags=0x008000A0, StaticClass=0x127BC730)
class UDolphinController : public UObject {
public:
    uint8_t Pad_00[0x1E0]; // 0x0028(0x01E0)
    FMulticastInlineDelegate OnDolphinUpdateProgressDelegate; // 0x0208(0x0010)
};

// Class /Script/DFMGameSDK.DolphinManager (Size=0x100, Align=0x8, Flags=0x000000A0, StaticClass=0x11772A80)
class UDolphinManager : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    UDolphinController* DolphinController; // 0x0048(0x0008)
    bool EnableDebugLog; // 0x0050(0x0001)
    bool EnableErrorLog; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)
    FString AppUpdateSavePath; // 0x0058(0x0010)
    FString ResUpdateSavePath; // 0x0068(0x0010)
    int32_t RetryTimes; // 0x0078(0x0004)
    float RetryInterval; // 0x007C(0x0004)
    float InstallInterval; // 0x0080(0x0004)
    bool bIsGrayUpdate; // 0x0084(0x0001)
    uint8_t Pad_02[0x3]; // 0x0085(0x0003)
    FString GrayWorldId; // 0x0088(0x0010)
    FString GrayUserId; // 0x0098(0x0010)
    FString GcloudURLDebug; // 0x00A8(0x0010)
    FString VersionURLDebug; // 0x00B8(0x0010)
    FString CDNURLDebug; // 0x00C8(0x0010)
    FString AppVersionDebug; // 0x00D8(0x0010)
    FString ResVersionDebug; // 0x00E8(0x0010)
    int32_t DolphinChannelIdDebug; // 0x00F8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00FC(0x0004)

    void AddSkipStep(EDolphinVersionUpdateStep Step); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D787C
    void BeginUpdateStep(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D78BC
    void BeginUpdateStep_Debug(EDolphinVersionUpdateStep Step); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D78FC
    void ClearFiles(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D793C
    void ClearSkipStepList(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D797C
    void CreateDolphin(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D79BC
    void Deinit(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D79FC
    void FinishUpdateStep(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D7A3C
    UDolphinManager* Get(UGameInstance* GameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D7A7C
    int32_t GetErrorCode(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D7ABC
    int32_t GetErrorType(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D7AFC
    void Init(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D7B3C
    bool IsEnable(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D7B7C
    void OnAnnounceConfirmWindowCallBack(bool Result); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D7BBC
    void OnUpdateConfirmWindowCallBack(bool Result); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D7BFC
    void OnUpdateFailWindowCallBack(bool Result); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D7C3C
    void PrepareDolphinConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D7C7C
    void PrepareDolphinConfig_Debug(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D7CBC
};

// Class /Script/DFMGameSDK.GameIdcSelectorInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12760CB0)
class UGameIdcSelectorInterface : public UInterface {
public:

    bool RoundTripDirRequest(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x130D7EFC
};

// Class /Script/DFMGameSDK.GameSDKInitUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12894D54)
class UGameSDKInitUtil : public UBlueprintFunctionLibrary {
public:

    FGameSDKInitRuleRow GetRule(EGameSDKType targetSDK); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x130D7F7C
    FString GetRuleInfo(const FGameSDKInitRuleRow& ruleRow); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x130D7FBC
    bool IsRuleDisableInit(const FGameSDKInitRuleRow& ruleRow); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x130D7FFC
    bool IsRuleEffective(const FGameSDKInitRuleRow& ruleRow); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x130D803C
};

// Class /Script/DFMGameSDK.GameSDKManager (Size=0x198, Align=0x8, Flags=0x009000A0, StaticClass=0x12917CDC)
class UGameSDKManager : public UGameInstanceSubsystem {
public:
    TArray<UDFMSDKBase*> GameSDKComponentList; // 0x0030(0x0010)
    uint8_t Pad_00[0x20]; // 0x0040(0x0020)
    FMulticastInlineDelegate OnLaunchToLogin_OnHealthTipShowEnd; // 0x0060(0x0010)
    uint8_t Pad_01[0x70]; // 0x0070(0x0070)
    UCommonTipView* CommonTipViewCache; // 0x00E0(0x0008)
    uint8_t Pad_02[0x50]; // 0x00E8(0x0050)
    UBaseBackground* BaseBackground; // 0x0138(0x0008)
    UUserWidget* HealthTipView; // 0x0140(0x0008)
    UUserWidget* WaitingView; // 0x0148(0x0008)
    UUserWidget* ReconnectView; // 0x0150(0x0008)
    TSubclassOf<UObject> CommonTipAsset; // 0x0158(0x0008)
    TSubclassOf<UObject> StartupTipPopupAsset; // 0x0160(0x0008)
    TSubclassOf<UObject> StartupTipPopupItemAsset; // 0x0168(0x0008)
    UStartupTipPopupView* StartupTipPopupViewCache; // 0x0170(0x0008)
    uint8_t Pad_03[0x8]; // 0x0178(0x0008)
    TSubclassOf<UObject> LoadingViewClass; // 0x0180(0x0008)
    TSubclassOf<UObject> ReconnectViewClass; // 0x0188(0x0008)
    uint8_t Pad_04[0x8]; // 0x0190(0x0008)

    void CheckAppVersionChange(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D81BC
    void CheckNetLimitTip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D81FC
    void CheckSpaceLimitTip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D823C
    void ClearCommonTipViewCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D827C
    void ClearStartupTipPopupCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D82BC
    void DeinitSDKPlugins(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D82FC
    UGameSDKManager* Get(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D833C
    UDFMCrashSight* GetCrashSightIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D837C
    UBaseBackground* GetDefaultBackground(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130D83BC
    float GetFreeSpaceForLogin(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D83FC
    UDFMGameAnnounce* GetGameAnnounceIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D843C
    UDFMGameBrowser* GetGameBrowser(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D847C
    UDFMGameCentauri* GetGameCentauri(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D84BC
    UDFMGameConnect* GetGameConnectIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D84FC
    UDFMGameDevice* GetGameDeviceIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D853C
    UDolphinManager* GetGameDolphinManagerIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D857C
    UDFGameEsCapture* GetGameEsCaptureIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D85BC
    UDFMGameFriend* GetGameFriendIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D85FC
    UDFMGameGPM* GetGameGPMIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D867C
    UDFMGameGarena* GetGameGarena(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D863C
    UDFMGameHaptic* GetGameHapticIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D86BC
    UDFMGameIdcSelector* GetGameIdcSelectorIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D86FC
    UDFMGameLBS* GetGameLBSIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D873C
    UDFMGameLogin* GetGameLoginIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D87BC
    UDFMGameMidas* GetGameMidas(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D87FC
    UDFMGameNetBar* GetGameNetbarIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D883C
    UDFMGameNotch* GetGameNotchIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D887C
    UDFMGameOneSDK* GetGameOneSDKIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D88BC
    UDFMGamePlayerInfo* GetGamePlayerInfoIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D88FC
    UDFMGameProtocol* GetGameProtocolIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D893C
    UPufferManager* GetGamePufferManagerIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D897C
    UDFMGamePush* GetGamePush(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D89BC
    UDFMGameReport* GetGameReportIns(UGameInstance* gameInstanceContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D89FC
    UDFMGameTDM* GetGameTDMIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D8A3C
    UDFMGameTss* GetGameTssIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D8A7C
    UDFMGameUrlGenerator* GetGameUrlGenerator(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D8ABC
    UDFMGameVoice* GetGameVoiceIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D8AFC
    UDFMGamelet* GetGameletIns(UGameInstance* gameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D877C
    uint64_t GetOpenId(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130D8B3C
    UDFMSDKBase* GetSDKComponent(TSubclassOf<UObject> componentCls); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D8BBC
    FString GetSavedPath(bool bInternal, FString AdditionPath); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x130D8B7C
    int64_t GetServerTimestamp(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x130D8BFC
    void InitGCloud(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D8C3C
    void InitGCloudLogLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D8C7C
    void InitSDKPlugins(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D8CBC
    bool IsNetConnected(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130D8CFC
    bool IsNetworkStateConnect(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D8D3C
    bool IsValidInstallPath(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D8D7C
    void LoadWebBrowser(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D8DBC
    void Log(FString Info); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130D8DFC
    void OnProcessPersistentRootFinished(ULuaUIBaseView* PersistentRoot); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x130D8E3C
    void OnSingletonTipHidden(FName TipKey); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x130D8E7C
    void OpenLoginTip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D8EBC
    void PreLoadReconnectView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D8EFC
    void PreLoadWaitView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D8F3C
    void QuitGame(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130D8F7C
    void RemoveDefaultBackground(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D8FBC
    void RemoveLoginTip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D8FFC
    void RemoveReconnectView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D903C
    void RemoveWaitingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D907C
    void SetOpenId(FString Id); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D90BC
    void SetupBlackList(FString BlackListStr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D90FC
    UCommonTipView* ShowCommonTip(bool bIgnoreCache); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130D913C
    void ShowDefaultBackground(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D917C
    void ShowReconnectView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D91BC
    UCommonTipView* ShowSingletonCommonTip(FName TipKey, bool& bOutIsNew); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x130D91FC
    UStartupTipPopupView* ShowStartupTipPopup(const TArray<FText>& InTips, float InAutoCloseSeconds); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x130D923C
    void ShowWaitingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130D927C
    void UnloadWebBrowser(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D92BC
};

// Class /Script/DFMGameSDK.GameSDKStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12894E28)
class UGameSDKStatics : public UBlueprintFunctionLibrary {
public:

    bool GetUdpPingFunctionEnable(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130D92FC
    bool GetWeGameSDKEnabled(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130D933C
    void RequestClientExit(UObject* WorldContextObject, const bool bForce); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130D937C
    bool StartNewApplication(FString ExePath, FString Args); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x130D93BC
};

// Class /Script/DFMGameSDK.LitePackageWrapper (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x12894EFC)
class ULitePackageWrapper : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    UPufferManager* PtrPufferMgr; // 0x0038(0x0008)
    TArray<uint64_t> CachDownloadedQuestIDs; // 0x0040(0x0010)
    TMap<FString, int32_t> CachDownloadModuleName; // 0x0050(0x0050)
    TArray<FString> CachCombinedPaks; // 0x00A0(0x0010)
    TArray<FString> CachPakMD5Checked; // 0x00B0(0x0010)
    TMap<FString, int32_t> CachPakCombineCount; // 0x00C0(0x0050)
    TMap<FString, FString> ModuleNameToTips; // 0x0110(0x0050)
    uint8_t Pad_01[0x68]; // 0x0160(0x0068)
    bool IsCheckModuleStateUseMountEnabled; // 0x01C8(0x0001)
    uint8_t Pad_02[0x7]; // 0x01C9(0x0007)
    FMulticastInlineDelegate OnLiteDownloadProgress; // 0x01D0(0x0010)
    FMulticastInlineDelegate OnLiteDownloadReturn; // 0x01E0(0x0010)
    FMulticastInlineDelegate OnLiteModuleCheckResult; // 0x01F0(0x0010)
    FMulticastInlineDelegate OnLiteDownloadInitReturn; // 0x0200(0x0010)
    FMulticastInlineDelegate OnEngineBeforeOpenLevel; // 0x0210(0x0010)
    FMulticastInlineDelegate OnPakCombineResult; // 0x0220(0x0010)
    FMulticastInlineDelegate OnGMCommand; // 0x0230(0x0010)

    void AddCombineInfoToQueue(FString CombineInfo); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D95BC
    void AddMountedPak(FString PakName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D95FC
    void AddPakCombineCount(FString FileName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D963C
    void AddPakInCombined(FString FileName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D967C
    void AddPakMD5Checked(FString FileName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D96BC
    void CheckAndSetWholePackageStates(TArray<FString> LocalFiles, TArray<FString> Md5s); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D96FC
    void CheckAndSetWholePackageStatesByFileNames(TArray<FString> LocalFiles); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D973C
    void CheckAndShowLocalNotification(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D977C
    bool CheckFileIsInPuffer(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D97BC
    void CheckModuleListState(TArray<FString> ModuleNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D97FC
    void CheckModuleState(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D983C
    void ClearMgrTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D987C
    void CreateMgrTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D98BC
    bool DeleteFileByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D98FC
    bool DeleteFileByPakName(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D993C
    void GMEnableEditorDownload(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DA27C
    void GMSwicthEditorLitePackage(bool IsOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DA2BC
    void GenerateAllModulePaksForWholePackage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130D997C
    TArray<FString> GetAllChildModuleName(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D99BC
    TArray<FString> GetAllPakCombined(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D99FC
    TArray<FString> GetAllPakNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D9A3C
    TArray<FString> GetArraryByLuaString(FString LuaString); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D9A7C
    bool GetBGDEnabled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130D9ABC
    TArray<FString> GetChildModuleNamesByMultiModule(FString ModuleName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130D9AFC
    TArray<FString> GetCombinePakNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D9B3C
    uint64_t GetDeviceFreeSpace(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D9B7C
    FString GetDeviceName(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D9BBC
    uint64_t GetDeviceTotalSpace(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D9BFC
    double GetDownloadSpeed(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130D9C7C
    TArray<uint64_t> GetDownloadedQuestIDs(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130D9C3C
    int32_t GetFakeProgress(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130D9CBC
    float GetFakeProgressWithPercent(float percent); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130D9CFC
    uint64_t GetFileSize(FString PakName, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x130D9D3C
    bool GetFileStateAndSize(FString PakName, uint64_t& NowSize, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130D9D7C
    ULitePackageWrapper* GetInstance(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130D9DBC
    int32_t GetModuleStateByItemIDs(const TArray<uint64_t>& ItemIDs); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130D9DFC
    int32_t GetModuleStateByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D9E3C
    int32_t GetModuleStateForceByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D9E7C
    TArray<int32_t> GetModuleStateInfoArrayByItemIDs(const TArray<uint64_t>& ItemIDs); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x130D9EBC
    int32_t GetModuleStateInfoByItemIDs(const TArray<uint64_t>& ItemIDs, TArray<int32_t>& OutItemStatus); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130D9EFC
    int32_t GetModuleStateInfoByItemIDsDebug(const TArray<uint64_t>& ItemIDs, TArray<int32_t>& OutItemStatus); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130D9F3C
    int32_t GetNetworkState(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D9F7C
    int32_t GetNumWorkerThreads(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130D9FBC
    int32_t GetPakCombineCount(FString FileName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130D9FFC
    FString GetPakCombineCountString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA03C
    FString GetPakCombinedString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA07C
    bool GetPakIsInCombined(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DA0BC
    FString GetPakMD5CheckedString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA0FC
    TArray<FString> GetPakNamesByModuleName(FString ModuleName, bool UseRuntime); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DA13C
    int32_t GetPreDownloadState(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DA17C
    int32_t GetPreDownloadStateProgress(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DA1BC
    uint64_t GetPufferInitErrorCode(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DA1FC
    FString GetStringByLuaArrary(TArray<FString> LuaArrayString); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DA23C
    bool HasPakCombineCount(FString FileName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DA2FC
    bool HasPakInCombined(FString FileName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DA33C
    bool HasPakMD5Checked(FString FileName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DA37C
    void InitPakCombineCount(FString FileNamesWithCount); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA3BC
    void InitPakCombined(FString FileNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA3FC
    void InitPakMD5Checked(FString FileNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA43C
    void InitPufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA47C
    bool IsMobileFullPackage(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DA4BC
    bool IsPakMounted(FString PakName); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x130DA4FC
    bool IsPufferInitSucceed(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DA53C
    bool IsSupportLitePackage(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DA57C
    bool IsTickFromBGD(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130DA5BC
    FString LiteGetDataFromTGPA(FString key, FString value); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130DA5FC
    void LiteUpdateGameInfoWithIntKey(int32_t key, FString value); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DA63C
    void LiteUpdateGameInfoWithStringKey(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DA67C
    void LiteUpdatePreloadData(FString key, FString value); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DA6BC
    void OnEngineOpenLevelCallBack(FString OpenLevelName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA6FC
    void OnPreDownloadInfo(int32_t Status, int32_t Progress); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DA73C
    void RegisterEngineOpenLevelCallBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA77C
    void RegisterPufferMoviePathRoot(FString MoviesPathRoot); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DA7BC
    void RegisterRuntimeMultiModule(FString MultiModuleName, TArray<FString> Paks, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DA7FC
    void RegisterRuntimeMultiModuleByChildModule(FString MultiModuleName, TArray<FString> ChildModules, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DA83C
    void RegisterTgpaCallBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA87C
    void ReleasePufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA8BC
    void ReloadLiteConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA8FC
    void ReloadLiteConfig2(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DA93C
    void ReportDLCUpdateEvent(uint64_t TotalSize, uint64_t NowSize, uint64_t Progress, FString StartTime, FString EndTime, FString ReportStartTime, FString ReportEndTime, uint64_t Traffic, uint64_t Result, FString Reason); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x130DA97C
    void ReportDownloadSelectEvent(uint64_t EventID, uint64_t SelectResult, uint64_t SelectStyle, FString SelectInfo); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DA9BC
    void ReportPakMergeEvent(uint64_t ReportStage, uint64_t NetState, uint64_t ErrorCode, FString TargetVersionPakName, FString MergedMd5, FString BeginTimeStamp, FString EndTimeStamp, FString DeviceFreeSpaceGB, FString WriteFailedReason); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x130DA9FC
    void ReportPreDownloadEvent(uint64_t EnablePredownload, uint64_t ErrCode, uint64_t ErrStage, uint64_t ExtractFilecount, uint64_t FindPatchfile, uint64_t OpenPatch, FString Patchfile, FString PatchfileMd5, uint64_t PredownloadType, uint64_t TotalFilecount, uint64_t PatchMatchMd5, FString Sdcard); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x130DAA3C
    void ReportPreDownloadEventTGPA(uint64_t EnablePredownload, uint64_t ErrCode, uint64_t ErrStage, uint64_t ExtractFilecount, uint64_t FindPatchfile, uint64_t OpenPatch, FString Patchfile, FString PatchfileMd5, uint64_t PredownloadType, uint64_t TotalFilecount, uint64_t PatchMatchMd5, FString Sdcard); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x130DAA7C
    void ResetDownloadedQuestIDs(TArray<uint64_t> DownloadedQuestIDs); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAABC
    void SetAsyncMergeTaskMaxNum(int32_t InMaxNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DAAFC
    void SetBGDEnabled(bool IsEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DAB3C
    void SetCachFileStatusByFileName(FString FileName, FString Md5); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DAB7C
    void SetCheckModuleStateUseMountEnabled(bool IsEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DABBC
    void SetCombinePakNames(TArray<FString> CombinedPakNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DABFC
    void SetCurQuestTitle(FString Title); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAC3C
    void SetDownloadMaxSpeed(uint64_t speed); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DAC7C
    void SetImmDLMaxDownloadsPerTask(uint64_t MaxDownloadsPerTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DACBC
    void SetImmDLMaxTask(uint64_t MaxTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DACFC
    void SetLocalizedVoicePakNameReplaceRule(FString sourceVo, FString targetVo, const TArray<FString>& blackList); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x130DAD3C
    void SetLoginCombineFlag(int32_t NewFlag); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DAD7C
    void SetModuleDownloadedToTips(FString ModuleName, FString tips); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DADBC
    void SetModuleStateByModuleName(FString MouduleName, int32_t State); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DADFC
    void SetNotificationTitle(FString NotificationTitle); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAE3C
    void SetSimulateVersion(FString SimulateVersionNew); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAE7C
    void StartDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAEBC
    void StartDownloadForce(FString ModuleName, bool force); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DAEFC
    void StartDownloadImmediately(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAF3C
    void StopAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DAF7C
    void StopDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DAFBC
    void UnRegisterEngineOpenLevelCallBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DAFFC
    void UnRegisterTgpaCallBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DB03C
};

// Class /Script/DFMGameSDK.LoginTipWidget (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BFDC08)
class ULoginTipWidget : public UUserWidget {
public:

    void SetConnectLimit(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130DB07C
    void SetSpaceLimit(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130DB0BC
};

// Class /Script/DFMGameSDK.MapleSavedInfo (Size=0x30, Align=0x8, Flags=0x001000A4, StaticClass=0x1283F95C)
class UMapleSavedInfo : public UObject {
public:
    int64_t LastTimeStamp; // 0x0028(0x0008)
};

// Class /Script/DFMGameSDK.PredownloadManager (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1272F8F0)
class UPredownloadManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    UPufferQuest* PtrCurrentDownloadQuest; // 0x0048(0x0008)
    UPufferQuest* PtrCurrentCheckQuest; // 0x0050(0x0008)
    TArray<UPufferQuest*> DownloadQuestQueue; // 0x0058(0x0010)
    TArray<UPufferQuest*> CancelQuestQueue; // 0x0068(0x0010)
    TArray<UPufferQuest*> CheckQuestQueue; // 0x0078(0x0010)
    TMap<FString, FString> CachSetFileNameAndMD5; // 0x0088(0x0050)
    TMap<FString, int32_t> CachDownloadModuleName; // 0x00D8(0x0050)
    FMulticastInlineDelegate OnPredownloadPufferInitReturn; // 0x0128(0x0010)
    FMulticastInlineDelegate OnPredownloadPufferDownloadProgress; // 0x0138(0x0010)
    FMulticastInlineDelegate OnPredownloadPufferDownloadReturn; // 0x0148(0x0010)
    FMulticastInlineDelegate OnPredownloadPufferModuleCheckResult; // 0x0158(0x0010)
    uint8_t Pad_01[0xD8]; // 0x0168(0x00D8)

    bool CheckFileIsInPuffer(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB1FC
    void CheckModuleListState(TArray<FString> ModuleNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB23C
    void CheckModuleState(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB27C
    bool DeleteFileByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB2BC
    bool DeleteFileByPakName(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB2FC
    void GMEnableEditorDownload(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DB67C
    void GMSwicthEditorLitePackage(bool IsOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DB6BC
    TArray<FString> GetAllChildModuleName(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB33C
    TArray<FString> GetAllPakNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB37C
    TArray<FString> GetChildModuleNamesByMultiModule(FString ModuleName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DB3BC
    uint64_t GetFileSize(FString PakName, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x130DB3FC
    bool GetFileStateAndSize(FString PakName, uint64_t& NowSize, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130DB43C
    UPredownloadManager* GetInstance(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130DB47C
    int32_t GetModuleStateByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB4BC
    int32_t GetModuleStateForceByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB4FC
    TArray<FString> GetMultiModuleByChildModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DB53C
    int32_t GetNetworkState(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DB57C
    TArray<FString> GetPakNamesByModuleName(FString ModuleName, bool IgnoreRuntime); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DB5BC
    uint64_t GetPufferInitErrorCode(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DB5FC
    FString GetPufferPathInfo(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB63C
    void InitPufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DB6FC
    bool IsPufferInitSucceed(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DB73C
    void RegisterRuntimeMultiModule(FString MultiModuleName, TArray<FString> Paks, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DB77C
    void RegisterRuntimeMultiModuleByChildModule(FString MultiModuleName, TArray<FString> ChildModules, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DB7BC
    void ReleasePufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DB7FC
    void ReloadLiteConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DB83C
    void ReloadLiteConfig2(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DB87C
    void SetDownloadMaxSpeed(uint64_t speed); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DB8BC
    void SetImmDLMaxDownloadsPerTask(uint64_t MaxDownloadsPerTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DB8FC
    void SetImmDLMaxTask(uint64_t MaxTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DB93C
    void SetModuleStateByModuleName(FString MouduleName, int32_t State); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DB97C
    void SetSimulateVersion(FString SimulateVersion); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB9BC
    void StartDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DB9FC
    void StartDownloadForce(FString ModuleName, bool force); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBA3C
    void StartDownloadImmediately(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DBA7C
    void StopAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBABC
    void StopDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DBAFC
};

// Class /Script/DFMGameSDK.PufferInterface (Size=0x3D8, Align=0x8, Flags=0x001000A0, StaticClass=0x1272F9C8)
class UPufferInterface : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x2C4]; // 0x0030(0x02C4)
    float mUpdatePercentValue; // 0x02F4(0x0004)
    FString mFGCloudUrl; // 0x02F8(0x0010)
    FString mFGameKey; // 0x0308(0x0010)
    FString mFPufferProductID; // 0x0318(0x0010)
    FString mFDefaultPufferMaxDLSpeed; // 0x0328(0x0010)
    FString mFDefaultPufferMaxDLTask; // 0x0338(0x0010)
    FString mFDefaultPufferTaskId; // 0x0348(0x0010)
    FString mFDefaultPufferDownloadPriority; // 0x0358(0x0010)
    FString mUpdatePath; // 0x0368(0x0010)
    FString mFDefaultPufferGameId; // 0x0378(0x0010)
    FString mFDefaultPufferUpdateType; // 0x0388(0x0010)
    FString mFDefaultPufferDolphinProductId; // 0x0398(0x0010)
    FString mFDefaultDolphinAppVersion; // 0x03A8(0x0010)
    FString mFDefaultDolphinResVersion; // 0x03B8(0x0010)
    FString mShowFileList; // 0x03C8(0x0010)

    void ClearFiles(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBB3C
    void DeleteByName(FString filename); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DBB7C
    void DownFile(FString FileName, bool bForceDownload); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBBBC
    void DownloadDir(FString Dir, bool bHasSubDir, bool bForceDownload); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBBFC
    void DownloadList(TArray<FString> FileList, bool bForceDownload); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBC3C
    UPufferInterface* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130DBC7C
    bool GetBatchDirFileCount(FString Dir, bool bHasSubDir, uint32_t& nTotal); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x130DBCBC
    uint64_t GetDirSize(FString Dir, bool bHasSubDir); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DBCFC
    void GetFileID(FString FileName, uint32_t& FileID); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130DBD3C
    bool GetFileMd5Puffer(FString FileName, FString md5); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DBD7C
    void InitGCloud(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBDBC
    void InitPuffer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBDFC
    bool IsDirReady(FString Dir, bool bHasSubDir); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBE3C
    bool IsFileReady(FString FileName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DBE7C
    bool PauseTask(uint64_t TaskId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DBEBC
    void ReleaseCurrentPuffer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBEFC
    bool ResumeTask(uint64_t TaskId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DBF3C
    void SetDLMaxSpeed(uint64_t ImmDLMaxSpeed); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DBF7C
    void SetDLMaxTask(uint32_t ImmDLMaxTask); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DBFBC
    void SetIosBgDownloadAttr(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DBFFC
    bool SetTaskPriority(uint64_t TaskId, uint32_t Priority); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC03C
    void StartRestoreFiles(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC07C
    void Uninit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC0BC
    void UpdateConfInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC0FC
    void UpdatePollCall(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC13C
};

// Class /Script/DFMGameSDK.PufferManager (Size=0x260, Align=0x8, Flags=0x001000A0, StaticClass=0x12894FD0)
class UPufferManager : public UDFMSDKBase {
public:
    uint8_t Pad_00[0x78]; // 0x0030(0x0078)
    ULitePackageWrapper* PtrLitePackageWrapper; // 0x00A8(0x0008)
    UPufferQuest* PtrCurrentDownloadQuest; // 0x00B0(0x0008)
    UPufferQuest* PtrCurrentCheckQuest; // 0x00B8(0x0008)
    TArray<UPufferQuest*> DownloadQuestQueue; // 0x00C0(0x0010)
    TArray<UPufferQuest*> CancelQuestQueue; // 0x00D0(0x0010)
    TArray<UPufferQuest*> CheckQuestQueue; // 0x00E0(0x0010)
    uint8_t Pad_01[0x70]; // 0x00F0(0x0070)
    TMap<FString, FString> CachSetFileNameAndMD5; // 0x0160(0x0050)
    uint8_t Pad_02[0x20]; // 0x01B0(0x0020)
    TArray<FString> CombineQueue; // 0x01D0(0x0010)
    uint8_t Pad_03[0x50]; // 0x01E0(0x0050)
    FString SourceVoKey; // 0x0230(0x0010)
    FString TargetVoKey; // 0x0240(0x0010)
    TArray<FString> BlackListVoKey; // 0x0250(0x0010)

    void AddCombineInfoToQueue(FString CombineInfo); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC17C
    bool CheckFileIsInPuffer(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DC1BC
    void CheckModuleListState(TArray<FString> ModuleNames); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC1FC
    void CheckModuleState(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC23C
    void CleanBeforeLoginCombine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC27C
    FVector2D CubicBezier(const FVector2D& p0, const FVector2D& p1, const FVector2D& p2, const FVector2D& p3, float t); // Flags=0x00C20401, ParamsSize=0x2C, Z_Construct=0x130DC2BC
    bool DeleteFileByModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DC2FC
    bool DeleteFileByPakName(FString PakName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DC33C
    void DownloadTest(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC37C
    void GMEnableEditorDownload(bool Enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DC83C
    void GMSwicthEditorLitePackage(bool IsOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DC87C
    void GenerateAllModulePaksForWholePackage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC3BC
    UPufferManager* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130DC3FC
    TArray<FString> GetAllChildModuleName(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC43C
    TArray<FString> GetAllPakNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC47C
    bool GetBGDEnabled(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130DC4BC
    TArray<FString> GetChildModuleNamesByMultiModule(FString ModuleNam); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DC4FC
    FString GetCurQuestTitle(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DC53C
    int32_t GetCurrentCombinedPercent(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DC57C
    int32_t GetCurrentDownloadPercent(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DC5BC
    int32_t GetFakeProgress(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DC5FC
    float GetFakeProgressWithPercent(float percent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DC63C
    uint64_t GetFileSize(FString PakName, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x130DC67C
    bool GetFileStateAndSize(FString PakName, uint64_t& NowSize, uint64_t& TotalSize); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130DC6BC
    TArray<FString> GetMultiModuleByChildModuleName(FString ModuleName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130DC6FC
    int32_t GetNetworkState(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DC73C
    TArray<FString> GetPakNamesByModuleName(FString ModuleNam, bool IgnoreRuntime); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DC77C
    FVector2D GetPointFromLUT(float t); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x130DC7BC
    uint64_t GetPufferInitErrorCode(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DC7FC
    void HandleMergeComplete2(int32_t ErrCode, FString SrcPakPath, FString PatchPakPath, FString CachedPakPath, FString OutputPakPath, FString OutputPakFileMD5); // Flags=0x00020401, ParamsSize=0x58, Z_Construct=0x130DC8BC
    void InitPufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DC8FC
    bool IsPufferInitSucceed(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DC93C
    bool IsSupportLitePackage(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DC97C
    bool IsTickFromBGD(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130DC9BC
    void PrecomputeCurve(const TArray<FVector2D>& Points, int32_t Segments); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130DC9FC
    void RegisterRuntimeMultiModule(FString MultiModuleName, TArray<FString> Paks, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DCA3C
    void RegisterRuntimeMultiModuleByChildModule(FString MultiModuleName, TArray<FString> ChildModules, bool IsReset); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130DCA7C
    void ReleasePufferDownloader(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCABC
    void ReloadLiteConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCAFC
    void ReloadLiteConfig2(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCB3C
    void SetAsyncMergeTaskMaxNum(int32_t InMaxNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DCB7C
    void SetBGDEnabled(bool IsEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DCBBC
    void SetCurQuestTitle(FString Title); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCBFC
    void SetCurrentDownloadProgress(uint64_t NowSize, uint64_t TotalSize); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCC3C
    void SetDownloadMaxSpeed(uint64_t speed); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DCC7C
    void SetImmDLMaxDownloadsPerTask(uint64_t MaxDownloadsPerTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DCCBC
    void SetImmDLMaxTask(uint64_t MaxTask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DCCFC
    void SetLocalizedVoicePakNameReplaceRule(FString sourceVo, FString targetVo, const TArray<FString>& blackList); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x130DCD3C
    void SetLoginCombineFlag(int32_t NewFlag); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130DCD7C
    void SetSimulateVersion(FString SimulateVersionNew); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCDBC
    void SetTickFromBGD(bool IsTrue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DCDFC
    void StartDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCE3C
    void StartDownloadForce(FString ModuleName, bool force); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130DCE7C
    void StartDownloadImmediately(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCEBC
    void StopAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCEFC
    void StopDownload(FString ModuleName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCF3C
};

// Class /Script/DFMGameSDK.PufferModule (Size=0x328, Align=0x8, Flags=0x001000A0, StaticClass=0x1272FAA0)
class UPufferModule : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x2F8]; // 0x0030(0x02F8)

    FString ChangeDir(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DCF7C
    void CheckMD5(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCFBC
    void ClearFiles(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DCFFC
    void CopyFileNamesFromRes(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD03C
    void DeleteAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD07C
    void DeleteByName(FString filename); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DD0BC
    void DeletePartly(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD0FC
    void DownFile(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD13C
    void DownloadDir(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD17C
    void DownloadList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD1BC
    UPufferModule* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130DD1FC
    void GetBatchDirFileCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD23C
    void GetDirSize(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD27C
    void GetFileID(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD2BC
    void GetFileMd5Puffer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD2FC
    void InitGCloud(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD33C
    void InitPuffer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD37C
    void IsDirReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD3BC
    void IsFileReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD3FC
    void PauseTask(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD43C
    void ReleaseCurrentPuffer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD47C
    void RemoveAfterDownload(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD4BC
    void ResumeTask(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD4FC
    void SetDLMaxSpeed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD53C
    void SetDLMaxTask(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD57C
    void SetIosBgDownloadAttr(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD5BC
    void SetTaskPriority(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD5FC
    void StartRestoreFiles(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD63C
    void Uninit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD67C
    void UpdatePollCall(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DD6BC
};

// Class /Script/DFMGameSDK.PufferQuest (Size=0xA8, Align=0x8, Flags=0x000000A0, StaticClass=0x12B9BFD4)
class UPufferQuest : public UObject {
public:
    uint8_t Pad_00[0x80]; // 0x0028(0x0080)
};

// Class /Script/DFMGameSDK.QRCodeUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128950A4)
class UQRCodeUtil : public UBlueprintFunctionLibrary {
public:

    UTexture2D* GenerateDefaultQRCode(FString str, UObject* Outer, FLinearColor color1, FLinearColor color2); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x130DD7BC
    UTexture2D* GenerateQRCode(FString QRCodeName, FString str, int32_t version, UObject* Outer, EQRencodeMode QrencodeMode, EQRecLevel QrecLevel, int32_t casesensitive, FLinearColor color1, FLinearColor color2, const bool bSRGB, const bool bUseAlpha); // Flags=0x04842401, ParamsSize=0x68, Z_Construct=0x130DD7FC
};

// Class /Script/DFMGameSDK.StartupTipPopupItemView (Size=0x308, Align=0x8, Flags=0x00B010A0, StaticClass=0x117710D4)
class UStartupTipPopupItemView : public UUserWidget {
public:
    URichTextBlock* TipText; // 0x0300(0x0008)

    void SetTipText(const FText& InText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x130DD87C
};

// Class /Script/DFMGameSDK.StartupTipPopupView (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x11771434)
class UStartupTipPopupView : public UUserWidget {
public:
    UVerticalBox* TipContainer; // 0x0300(0x0008)
    uint8_t Pad_00[0x8]; // 0x0308(0x0008)

    void Setup(const TArray<FText>& InTips, float InAutoCloseSeconds, TSubclassOf<UStartupTipPopupItemView> InItemClass); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x130DD93C
};

} // namespace SDK
