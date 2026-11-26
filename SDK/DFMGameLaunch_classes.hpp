#pragma once
// Package: /Script/DFMGameLaunch
#include "BasicTypes.hpp"
#include "DFMGameLaunch_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDFSocketServer;
class UDFSocketServerV2;
class UGameInstance;
class UGameInstanceSubsystem;
class UGameSDKManager;
class UObject;
class UUserWidget;
struct FDFGameLaunchStepFlow;
struct FIntPoint;
struct FMapleData;
struct FMetaInfo;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTimerHandle;
enum class EConfigState : uint8_t;
enum class ELaunchStepResult : uint8_t;
enum class EMapleError : uint8_t;
enum class EMetaError : uint8_t;
enum class TextureGroup : uint8_t;

// Class /Script/DFMGameLaunch.DFBHDSubEnergyController (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0xFA815F4)
class UDFBHDSubEnergyController : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/DFMGameLaunch.DFBHDCPUController (Size=0xF8, Align=0x8, Flags=0x009000A6, StaticClass=0x128E7FBC)
class UDFBHDCPUController : public UDFBHDSubEnergyController {
public:
    FMulticastInlineDelegate OnFPSLimitStateChanged; // 0x0030(0x0010)
    uint8_t Pad_00[0x68]; // 0x0040(0x0068)
    float MsUnit; // 0x00A8(0x0004)
    float TimeRed; // 0x00AC(0x0004)
    TArray<FString> ThreadsToIgnore; // 0x00B0(0x0010)
    TArray<FString> ThreadsToSuspend; // 0x00C0(0x0010)
    TArray<FName> LogCategoryWhitelist; // 0x00D0(0x0010)
    bool bHandleProcessPriority; // 0x00E0(0x0001)
    bool bHandleThreadTime; // 0x00E1(0x0001)
    bool bHandleAffinities; // 0x00E2(0x0001)
    uint8_t Pad_01[0x1]; // 0x00E3(0x0001)
    int32_t MaxAffinitiesCores; // 0x00E4(0x0004)
    bool bLimitFPS; // 0x00E8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00E9(0x0003)
    int32_t MaxFPSBackground; // 0x00EC(0x0004)
    bool bDisableLog; // 0x00F0(0x0001)
    bool bMuteAudio; // 0x00F1(0x0001)
    uint8_t Pad_03[0x6]; // 0x00F2(0x0006)

    int32_t GetMaxFPSBackground(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12FF86BC
    bool IsLimitingMaxFPS(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FF86FC
    void OnFPSLimitSateChanged__DelegateSignature(bool bLimited); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x12949D40
};

// Class /Script/DFMGameLaunch.DFBHDEnergyController (Size=0x80, Align=0x8, Flags=0x001000A6, StaticClass=0x1270F0B0)
class UDFBHDEnergyController : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    TArray<UDFBHDSubEnergyController*> SubControllers; // 0x0030(0x0010)
    uint8_t Pad_01[0x38]; // 0x0040(0x0038)
    bool bEnabledInEditor; // 0x0078(0x0001)
    bool bEnabled; // 0x0079(0x0001)
    uint8_t Pad_02[0x2]; // 0x007A(0x0002)
    float DebugAutoRecoverTime; // 0x007C(0x0004)

    UDFBHDSubEnergyController* GetSubControllerByClass(TSubclassOf<UObject> InClass); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FF877C
};

// Class /Script/DFMGameLaunch.DFBHDHelper (Size=0xF0, Align=0x10, Flags=0x009000A6, StaticClass=0x1275A900)
class UDFBHDHelper : public UGameInstanceSubsystem {
public:
    bool bEnterSleep; // 0x0030(0x0001)
    uint8_t Pad_00[0x17]; // 0x0031(0x0017)
    UDFBHDHelperRunnable* BHDRunnable; // 0x0048(0x0008)
    UDFBHDEnergyController* EnergyController; // 0x0050(0x0008)
    FMulticastInlineDelegate DFConnectBHDExistDelegate; // 0x0058(0x0010)
    FMulticastInlineDelegate ProcCreatedDelegate; // 0x0068(0x0010)
    FMulticastInlineDelegate ProcLostDelegate; // 0x0078(0x0010)
    uint8_t Pad_01[0x18]; // 0x0088(0x0018)
    bool bUseSocketV2; // 0x00A0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00A1(0x0007)
    UDFSocketServer* DFSocketServer; // 0x00A8(0x0008)
    UDFSocketServerV2* DFSocketServerV2; // 0x00B0(0x0008)
    uint8_t Pad_03[0x18]; // 0x00B8(0x0018)
    FMulticastInlineDelegate OnClientConnectedDelegate; // 0x00D0(0x0010)
    FMulticastInlineDelegate DFReceiveBHDJsonDelegate; // 0x00E0(0x0010)

    void CloseListenServer(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12FF883C
    void CreateBHD(FString UE5ProgramPath, FString CommandLineArgs, int32_t Port); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12FF887C
    void CreateBHDSingleProc(FString UE5ProgramPath, FString CommandLineArgs); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12FF88BC
    bool CreateListenServer(FString ServerIP, int32_t ServerPort, int32_t ReceiveBufferSize, int32_t SendBufferSize); // Flags=0x04080401, ParamsSize=0x20, Z_Construct=0x12FF88FC
    FString FindGameExeUnderDir(FString Dir, FString RegexPattern); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x12FF893C
    FString GetBHDBinRelativePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12FF897C
    FString GetDlcBinaryPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12FF89BC
    FString GetDlcRootPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12FF89FC
    int32_t GetFreePort(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12FF8A3C
    UDFBHDHelper* GetInstance(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12FF8A7C
    UDFBHDSubEnergyController* GetSubEnergyControllerByClass(TSubclassOf<UObject> InClass); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FF8ABC
    void KillBHD(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FF8AFC
    void OnClientConnected(FString ClientIP, int32_t ClientPort); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12FF8B3C
    void OnCreateBHDProc(bool IsCreated); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12FF8B7C
    void OnLostBHDProc(bool IsLost); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12FF8BBC
    void OnSocketRecvMessage(FString JsonString); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12FF8BFC
    void OnSocketSendMessage(FString Data, bool bSuccess); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12FF8C3C
    void SendJsonString(FString JsonStr); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12FF8C7C
    void SetDFExhibitionChange(bool bConnectBHD); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FF8CBC
    void StoreJsonString(FString MessageType, FString JsonStr); // Flags=0x04080401, ParamsSize=0x20, Z_Construct=0x12FF8CFC
};

// Class /Script/DFMGameLaunch.DFBHDHelperRunnable (Size=0xA8, Align=0x8, Flags=0x001000A6, StaticClass=0x1283ED2C)
class UDFBHDHelperRunnable : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
    float ThreadLostTime; // 0x0050(0x0004)
    uint8_t Pad_01[0x54]; // 0x0054(0x0054)
};

// Class /Script/DFMGameLaunch.DFBHDMemoryController (Size=0xD0, Align=0x8, Flags=0x009000A6, StaticClass=0x12C5D24C)
class UDFBHDMemoryController : public UDFBHDSubEnergyController {
public:
    FMulticastInlineDelegate OnMinimizeSwapchainStateChanged; // 0x0030(0x0010)
    uint8_t Pad_00[0x40]; // 0x0040(0x0040)
    bool bHandleBinLock; // 0x0080(0x0001)
    bool bHandleWorkingSet; // 0x0081(0x0001)
    bool bHandlePSO; // 0x0082(0x0001)
    bool bMinimizeSwapchainSize; // 0x0083(0x0001)
    FIntPoint MinSwapchainSize; // 0x0084(0x0008)
    bool bReleaseRenderResource; // 0x008C(0x0001)
    uint8_t Pad_01[0x3]; // 0x008D(0x0003)
    TArray<TEnumAsByte<TextureGroup>> TextureGroupsToRelease; // 0x0090(0x0010)
    TArray<FString> OverrideResourceCVars; // 0x00A0(0x0010)
    bool bDisableGC; // 0x00B0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00B1(0x0003)
    float LongGCTime; // 0x00B4(0x0004)
    bool bLoopClearWorkingSet; // 0x00B8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00B9(0x0007)
    double CheckWorkingSetDuration; // 0x00C0(0x0008)
    int32_t WorkingSetThresholdMB; // 0x00C8(0x0004)
    bool bMemreport; // 0x00CC(0x0001)
    bool bHideWindow; // 0x00CD(0x0001)
    uint8_t Pad_04[0x2]; // 0x00CE(0x0002)

    void OnMinimizeSwapchainStateChanged__DelegateSignature(bool bMinimize); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x12949D80
};

// Class /Script/DFMGameLaunch.DFDevopsTest (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12886B40)
class UDFDevopsTest : public UBlueprintFunctionLibrary {
public:

    FString Echo(FString InInfo); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12FF8DFC
    bool IsBlueprintClassExist(FString InClassPath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12FF8E3C
};

// Class /Script/DFMGameLaunch.DFGameLaunchConfig (Size=0x58, Align=0x8, Flags=0x000000A6, StaticClass=0x11709F1C)
class UDFGameLaunchConfig : public UObject {
public:
    FSoftClassPath DFGameLaunchSettings; // 0x0028(0x0018)
    FSoftObjectPath SpaceLimitViewPath; // 0x0040(0x0018)
};

// Class /Script/DFMGameLaunch.DFGameLaunchManager (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x1272D1D8)
class UDFGameLaunchManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnGameLaunchFlowEnd; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLaunchStepBegin; // 0x0040(0x0010)
    FMulticastInlineDelegate OnLaunchStepEnd; // 0x0050(0x0010)
    UDFGameLaunchStepFlowManager* FlowManager; // 0x0060(0x0008)
    UDFGameLaunchUserCache* UserCache; // 0x0068(0x0008)
    uint8_t Pad_00[0x28]; // 0x0070(0x0028)
    UDFGameLaunchSettings* GameLaunchSettings; // 0x0098(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A0(0x0008)

    void FinishStep(const FName& StepName, ELaunchStepResult InStepResult, FString CustomMsg); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12FF8F3C
    FName GetCurRunningFlowName(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FF8F7C
    FName GetCurRunningStepName(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FF8FBC
    UDFGameLaunchManager* GetGameLaunchManager(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12FF8FFC
    bool GetIsFirstLaunch(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FF903C
    FString GetPSODoneVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12FF907C
    bool IsEnablePreCompilePSOOnDownloading(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FF90BC
    int32_t LastReportID(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12FF90FC
    void OnFlowEnd(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12FF913C
    void OnFlowStepBegin(const FName& InStepName); // Flags=0x40440401, ParamsSize=0x8, Z_Construct=0x12FF917C
    void OnFlowStepEnd(const FName& InStepName, ELaunchStepResult InResult); // Flags=0x40440401, ParamsSize=0xC, Z_Construct=0x12FF91BC
    void OnSettingsDataLoaded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF91FC
    void ReportException(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FF923C
    void ReportGameLaunchStepEnd(FString InOpenid); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12FF927C
    void ReportGameLaunchStepOutOfLogin(FString InStepName, FString InMsg, ELaunchStepResult Result); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12FF92BC
    void RunFlow(const FName& FlowName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12FF92FC
    void SetFirstLaunchEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FF933C
    void SetPSODoneVersion(FString InVerStr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12FF93BC
    void SetPreCompilePSOBegin(const bool bHasBegin); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FF937C
    bool ShouldPreCompilePSO(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FF93FC
    void StartPreCompilePSO(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FF943C
};

// Class /Script/DFMGameLaunch.DFGameLaunchSettings (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x128208A4)
class UDFGameLaunchSettings : public UObject {
public:
    TArray<FDFGameLaunchStepFlow> Settings; // 0x0028(0x0010)
};

// Class /Script/DFMGameLaunch.DFGameLaunchStepBase (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0xFA837C0)
class UDFGameLaunchStepBase : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    UDFGameLaunchStepFlowManager* StepFlowManager; // 0x0038(0x0008)
    uint8_t Pad_01[0x10]; // 0x0040(0x0010)

    void CallLuaGlobalFunction(FString FuncName); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12FF96FC
    void CallLuaModuleFunction(FString ModuleFunc, FString ArgStr); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12FF973C
    void GLS_ClearAllTimer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FF97FC
    void GLS_RemoveTimerByHandle(FTimerHandle TimerHandle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FF983C
    FTimerHandle GLS_SetTimerByEvent(FScriptDelegate Delegate, float Time, bool bLooping, float InitialStartDelay, float InitialStartDelayVariance); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12FF987C
    UGameInstance* GetGameInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12FF977C
    FName GetStepName(); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12FF97BC
    void UpdateBackgroundInfo(const FText InTipText, const float InLoadingPercent); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12FF98BC
};

// Class /Script/DFMGameLaunch.DFGameLaunchStepBPBase (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x136A77E8)
class UDFGameLaunchStepBPBase : public UDFGameLaunchStepBase {
public:

    void BP_Init(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12FF98FC
    void BP_OnStepBegin(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FF993C
    void BP_OnStepEnd(ELaunchStepResult Result, FString ErrorCode); // Flags=0x08020800, ParamsSize=0x18, Z_Construct=0x12FF997C
    void EndStep(ELaunchStepResult Result, FString ErrorCode); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x12FF99BC
};

// Class /Script/DFMGameLaunch.DFGameLaunchStepFlowManager (Size=0x130, Align=0x8, Flags=0x000000A0, StaticClass=0x1170978C)
class UDFGameLaunchStepFlowManager : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)
    UDFGameLaunchStepBase* CurStepIns; // 0x0070(0x0008)
    UGameInstance* CachedGameInstance; // 0x0078(0x0008)
    uint8_t Pad_01[0xB0]; // 0x0080(0x00B0)

    void RunStep(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9A3C
};

// Class /Script/DFMGameLaunch.DFGameLaunchUserCache (Size=0x40, Align=0x8, Flags=0x000000A4, StaticClass=0x117098B4)
class UDFGameLaunchUserCache : public UObject {
public:
    bool bIsFirstLaunch; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FString PSODoneVersion; // 0x0030(0x0010)

    bool GetIsFirstLaunch(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FF95BC
    FString GetPSODoneVersion(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FF95FC
    void SetIsFirstLaunch(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FF963C
    void SetPSODoneVersion(FString InVerStr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FF967C
    void UpdateConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FF96BC
};

// Class /Script/DFMGameLaunch.GLS_CheckNetStatus (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12886C14)
class UGLS_CheckNetStatus : public UDFGameLaunchStepBase {
public:
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)

    void OnConfirmBtnClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9ABC
};

// Class /Script/DFMGameLaunch.GLS_CheckPhysicSpace (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12886CE8)
class UGLS_CheckPhysicSpace : public UDFGameLaunchStepBase {
public:

    void OnConfirmBtnClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9B3C
};

// Class /Script/DFMGameLaunch.GLS_OpenHealthTip (Size=0x60, Align=0x8, Flags=0x008000A0, StaticClass=0x12886DBC)
class UGLS_OpenHealthTip : public UDFGameLaunchStepBase {
public:
    UUserWidget* HealthTipView; // 0x0050(0x0008)
    float BaseWaitTime; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)

    void CheckAppVersionChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9B7C
    void EndStep_Manual(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9BBC
    void OpenHealthTip(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9BFC
    void WarmupMaple(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12FF9C3C
    void WarmupSteps(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9C7C
};

// Class /Script/DFMGameLaunch.GLS_RequestCDNMeta (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12886E90)
class UGLS_RequestCDNMeta : public UDFGameLaunchStepBPBase {
public:

    void BP_OnGetMetaData(const FMetaInfo& MetaInfo); // Flags=0x08420800, ParamsSize=0x10, Z_Construct=0x12FF9CBC
    void BP_OnGetMetaDataFailed(TEnumAsByte<EMetaError> MetaError, int32_t InErrorCode); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12FF9CFC
    void OnGetMetaData(const FMetaInfo& MetaInfo); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x12FF9D3C
    void OnGetMetaDataFailed(TEnumAsByte<EMetaError> MetaError, int32_t InErrorCode); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12FF9D7C
    void OnLoadConfigEnd(TEnumAsByte<EConfigState> ConfigState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FF9DBC
    void RequestMetaFile(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9DFC
};

// Class /Script/DFMGameLaunch.GLS_RequestMapleData (Size=0x68, Align=0x8, Flags=0x000000A0, StaticClass=0x12886F64)
class UGLS_RequestMapleData : public UDFGameLaunchStepBase {
public:
    uint8_t Pad_00[0x10]; // 0x0050(0x0010)
    UGameSDKManager* CachedSDKManager; // 0x0060(0x0008)

    void OnGetMapleData(FMapleData MapleData); // Flags=0x00040401, ParamsSize=0x90, Z_Construct=0x12FF9E3C
    void OnGetMapleDataFailed(const EMapleError InErrorCode); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12FF9E7C
    void OnPopWindowConfirmBtnClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9EBC
    void RequestMapleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9EFC
    void StartRequestMapleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FF9F3C
};

// Class /Script/DFMGameLaunch.GLS_UnpakShader (Size=0x60, Align=0x8, Flags=0x000000A0, StaticClass=0x12BDEB50)
class UGLS_UnpakShader : public UDFGameLaunchStepBase {
public:
    uint8_t Pad_00[0x10]; // 0x0050(0x0010)
};

} // namespace SDK
