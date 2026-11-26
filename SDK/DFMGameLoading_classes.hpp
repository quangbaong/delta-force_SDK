#pragma once
// Package: /Script/DFMGameLoading
#include "BasicTypes.hpp"
#include "DFMGameLoading_structs.hpp"

namespace SDK {

class APlayerController;
class UGameInstance;
class UGameInstanceSubsystem;
class UInterface;
class ULoadingViewBase;
class UNetConnection;
class UNetDriver;
class UObject;
class UUserWidget;
class UWeaponSystem;
class UWorld;
struct FDataTableUseSceneValue;
struct FGameLoadingSubData;
struct FLoadingFlowSteps;
struct FLoadingFlowTypeConfig;
struct FRunningFlowContext;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTimerHandle;
enum class EFlowResult : uint8_t;
enum class EGPLoadingDestination : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class ELoadingTypeInner : uint8_t;
enum class ENetworkFailure : uint8_t;
enum class ETravelFailure : uint8_t;

// Class /Script/DFMGameLoading.DFMFlowBase (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x1367B7E4)
// Interfaces: DFMFlowBaseInterface(+0x28)
class UDFMFlowBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UDFMFlowManager* FlowManager; // 0x0030(0x0008)
    UGameInstance* CachedGameInstance; // 0x0038(0x0008)
    uint8_t Pad_01[0x28]; // 0x0040(0x0028)

    float GetFlowProcess(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12FF9FFC
    UGameInstance* GetGameInstance(); // Flags=0x04080400, ParamsSize=0x8, Z_Construct=0x12FFA03C
    void OnFlowFinish(EFlowResult result); // Flags=0x04080400, ParamsSize=0x1, Z_Construct=0x12FFA07C
    void OnFlowProcessing(float progress); // Flags=0x04080400, ParamsSize=0x4, Z_Construct=0x12FFA0BC
    void OnFlowStart(); // Flags=0x04080400, ParamsSize=0x0, Z_Construct=0x12FFA0FC
};

// Class /Script/DFMGameLoading.DFFlowPreExitGameWorld (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDEC00)
class UDFFlowPreExitGameWorld : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMFlowBPBase (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12887038)
class UDFMFlowBPBase : public UDFMFlowBase {
public:

    bool BP_IfStopOnError(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12FFA17C
    void BP_Init(UDFMFlowManager* inFlowManager); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12FFA1BC
    bool BP_IsMainFlow(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12FFA1FC
    void BP_OnFlowFinish(EFlowResult Result); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12FFA23C
    void BP_OnFlowProcessing(float Progress); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12FFA27C
    void BP_OnFlowStart(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFA2BC
    void BP_OnOverTime(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFA2FC
    void BP_ShutDown(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFA33C
    void BP_Tick(float deltaSeconds); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12FFA37C
};

// Class /Script/DFMGameLoading.DFMFlowBaseInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12935CC8)
class UDFMFlowBaseInterface : public UInterface {
public:
};

// Class /Script/DFMGameLoading.DFMFlowCheckable (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x136A7894)
class UDFMFlowCheckable : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMFlowCheckAllPlayerStreamingLevelCompleted (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDED60)
class UDFMFlowCheckAllPlayerStreamingLevelCompleted : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
};

// Class /Script/DFMGameLoading.DFMFlowTimerCheck (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x136A7940)
class UDFMFlowTimerCheck : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
};

// Class /Script/DFMGameLoading.DFMFlowCheckLobbyReady (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDEE10)
class UDFMFlowCheckLobbyReady : public UDFMFlowTimerCheck {
public:
};

// Class /Script/DFMGameLoading.DFMFlowCheckPlayerState (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDEEC0)
class UDFMFlowCheckPlayerState : public UDFMFlowTimerCheck {
public:
};

// Class /Script/DFMGameLoading.DFMFlowCheckablePoint (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDECB0)
class UDFMFlowCheckablePoint : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
};

// Class /Script/DFMGameLoading.DFMFlowCleanLobby (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDEF70)
class UDFMFlowCleanLobby : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMFlowDelayCheckablePoint (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF020)
class UDFMFlowDelayCheckablePoint : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
};

// Class /Script/DFMGameLoading.DFMFlowFetchLobbyServerData (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF0D0)
class UDFMFlowFetchLobbyServerData : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMFlowGamePlayPreloadWatch (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF180)
class UDFMFlowGamePlayPreloadWatch : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
    UWeaponSystem* CacheWeaponSys; // 0x0078(0x0008)
};

// Class /Script/DFMGameLoading.DFMFlowJustWait (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF230)
class UDFMFlowJustWait : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
};

// Class /Script/DFMGameLoading.DFMFlowLoadDataTable (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1288710C)
class UDFMFlowLoadDataTable : public UDFMFlowBase {
public:
    bool bPreloadAttributeFinish; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)

    void OnAttributeGlobalPreloadFinish(bool bFinish); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12FFA7FC
    void OnPreloadFinish(const FDataTableUseSceneValue& UseSceneType, int32_t LoadedNum); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12FFA83C
};

// Class /Script/DFMGameLoading.DFMFlowLuaBusinessProcess (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF2E0)
class UDFMFlowLuaBusinessProcess : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMFlowManager (Size=0x1B0, Align=0x8, Flags=0x009000A0, StaticClass=0x12049CC0)
class UDFMFlowManager : public UObject {
public:
    uint8_t Pad_00[0xA]; // 0x0028(0x000A)
    FMulticastSparseDelegate OnLoadingFinished; // 0x0032(0x0001)
    FMulticastSparseDelegate OnLoadingMainFlowFinishedDelegate; // 0x0033(0x0001)
    FMulticastSparseDelegate OnLoadingProgressUpdate; // 0x0034(0x0001)
    uint8_t Pad_01[0x13]; // 0x0035(0x0013)
    FLoadingFlowSteps LoadingFlowSteps; // 0x0048(0x0048)
    TArray<UDFMFlowBase*> RunningFlows; // 0x0090(0x0010)
    FRunningFlowContext CurRunningMainFlowContext; // 0x00A0(0x0040)
    UDFMFlowBase* CurrentMainFlow; // 0x00E0(0x0008)
    TArray<UDFMFlowCheckable*> FlowCheckables; // 0x00E8(0x0010)
    uint8_t Pad_02[0x10]; // 0x00F8(0x0010)
    TArray<FLoadingFlowTypeConfig> CachedLoadingConfig; // 0x0108(0x0010)
    UGameInstance* CachedGameInstance; // 0x0118(0x0008)
    FTimerHandle NextMainFlowTimerHandle; // 0x0120(0x0008)
    uint8_t Pad_03[0x88]; // 0x0128(0x0088)

    UGameInstance* GetGameInstance(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FFA9FC
    void OnFlowStepConfigLoadFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFAA3C
    void OnLoadingMainFlowFinished(ELoadingTypeInner InLoadingType, EFlowResult InFlowResult); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12FFAA7C
    void ProcessNextMainFlow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFAABC
    void RunFlows(ELoadingTypeInner InLoadingType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFAAFC
    void RunFlowsDirectly(const TSoftClassPtr<ULoadingFlowStepsConfig>& FlowStepsConfigPath, ELoadingTypeInner InLoadingType); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12FFAB3C
    void SetLoadingReady(bool InIsReady); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFAB7C
    bool StartFlows(ELoadingTypeInner InLoadingType); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12FFABBC
    void StartFlowsWithConfig(const TSoftClassPtr<ULoadingFlowStepsConfig>& FlowStepsConfigPath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12FFABFC
    void StartFlowsWithConfigIns(ULoadingFlowStepsConfig* ConfigIns); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FFAC3C
};

// Class /Script/DFMGameLoading.DFMFlowOpenTargetLevel (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x128871E0)
class UDFMFlowOpenTargetLevel : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x30]; // 0x0068(0x0030)

    void CancelAllPending(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFAC7C
    void LoadMapProgress(float Progress); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12FFACBC
};

// Class /Script/DFMGameLoading.DFMFlowPrecompilePSO (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF390)
class UDFMFlowPrecompilePSO : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
};

// Class /Script/DFMGameLoading.DFMSubFlowBase (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0xFAD43B8)
class UDFMSubFlowBase : public UDFMFlowBase {
public:
    TWeakObjectPtr<UDFMFlowBase> ParentFlowPtr; // 0x0068(0x0008)
};

// Class /Script/DFMGameLoading.DFMSubFlowBPBase (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x136A79EC)
class UDFMSubFlowBPBase : public UDFMSubFlowBase {
public:

    bool BP_IfStopOnError(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12FFC2FC
    void BP_Init(UDFMFlowManager* InFlowManager); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12FFC33C
    bool BP_IsMainFlow(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12FFC37C
    void BP_OnFlowFinish(EFlowResult Result); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12FFC3BC
    void BP_OnFlowProcessing(float Progress); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12FFC3FC
    void BP_OnFlowStart(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFC43C
    void BP_OnOverTime(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFC47C
    void BP_ShutDown(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFC4BC
    void BP_Tick(float deltaSeconds); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12FFC4FC
};

// Class /Script/DFMGameLoading.DFMFlowPrepareSafeHouse (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF440)
class UDFMFlowPrepareSafeHouse : public UDFMSubFlowBPBase {
public:
    uint8_t Pad_00[0x10]; // 0x0070(0x0010)

    void TeleportEnd(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12FFAD7C
};

// Class /Script/DFMGameLoading.DFMFlowPrepareStartupBP (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128872B4)
class UDFMFlowPrepareStartupBP : public UDFMFlowBase {
public:

    void OnPreloadFinished(TArray<FSoftObjectPath> Paths); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12FFADFC
};

// Class /Script/DFMGameLoading.DFMFlowResourcePreload (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF4F0)
class UDFMFlowResourcePreload : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x20]; // 0x0068(0x0020)
};

// Class /Script/DFMGameLoading.DFMFlowRestartLuaBase (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12887388)
class UDFMFlowRestartLuaBase : public UDFMFlowBase {
public:
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)

    bool ApplyHotfixCheck(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFAE7C
    FName BP_GetFlowName(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12FFAEBC
    void BP_OnFlowStart(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12FFAEFC
    void CallLuaGlobalFunction(FString FuncName); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12FFAF3C
    void CallLuaModuleFunction(FString ModuleFunc, FString ArgStr); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x12FFAF7C
    void ClearAllTimer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFAFBC
    void CloseLoadingBG(); // Flags=0x44020401, ParamsSize=0x0, Z_Construct=0x12FFAFFC
    void DoHotUpdateSecretly(); // Flags=0x44020401, ParamsSize=0x0, Z_Construct=0x12FFB03C
    void FinishFlow(EFlowResult Result); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12FFB07C
    void LF_RemoveTimerByEvent(FTimerHandle TimerHandle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FFB0BC
    FTimerHandle LF_SetTimerByEvent(FScriptDelegate Delegate, float Time, bool bLooping, float InitialStartDelay, float InitialStartDelayVariance); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12FFB0FC
    void UpdateProgress(float Progress); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12FFB13C
};

// Class /Script/DFMGameLoading.DFMFlowStreamingLevelWatch (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1288745C)
class UDFMFlowStreamingLevelWatch : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)

    void OnStreamingLevelLoadPercentage(int32_t Percentage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12FFB1BC
};

// Class /Script/DFMGameLoading.DFMFlowUIAsyncLoadWatch (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12887530)
class UDFMFlowUIAsyncLoadWatch : public UDFMFlowCheckable {
public:
    uint8_t Pad_00[0x20]; // 0x0068(0x0020)

    void OnUIAsyncLoadPercentage(float Percentage, const TArray<FName> BlockGameFlowViewNameArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12FFB23C
    void onForceFinish(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12FFB1FC
};

// Class /Script/DFMGameLoading.DFMFlowWeaponData (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF5A0)
class UDFMFlowWeaponData : public UDFMFlowBase {
public:
};

// Class /Script/DFMGameLoading.DFMGameLoadingManager (Size=0x198, Align=0x8, Flags=0x009000A0, StaticClass=0x1272D2B0)
class UDFMGameLoadingManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnLoadingViewVisible; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLoadingViewClosed; // 0x0040(0x0010)
    FMulticastInlineDelegate OnEnterTargetLevel; // 0x0050(0x0010)
    bool bIsMPVideoLoading; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
    ULoadingViewBase* LoadingView; // 0x0068(0x0008)
    ULoadingViewContext* LoadingViewContext; // 0x0070(0x0008)
    uint8_t Pad_01[0x30]; // 0x0078(0x0030)
    UDFMFlowManager* LoadingFlowManager; // 0x00A8(0x0008)
    uint8_t Pad_02[0x38]; // 0x00B0(0x0038)
    ULoadingSubDataWrapper* LoadingSubDataWrapper; // 0x00E8(0x0008)
    ULoadingConfigSettings* LoadingConfigSettings; // 0x00F0(0x0008)
    FMulticastInlineDelegate OnGameLoadingEnd; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnGameLoadingFinishedCallLuaSettlement; // 0x0108(0x0010)
    FMulticastInlineDelegate OnGameLoadingPostConnectDS; // 0x0118(0x0010)
    uint8_t Pad_03[0x18]; // 0x0128(0x0018)
    FMulticastInlineDelegate OnLoadingFailed2LoginDelegate; // 0x0140(0x0010)
    uint8_t Pad_04[0x48]; // 0x0150(0x0048)

    void BroadcastLoadingFailed2Login(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFB3FC
    void BroadcastSeamlessTravelFailed2Loading(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFB43C
    bool CreateLoadingView(const TSubclassOf<ULoadingViewBase> DefaultLoadingViewClass); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12FFB47C
    bool EnableNewDFLoading(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB4BC
    void ForceExit2Login(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFB4FC
    UDFMGameLoadingManager* GetGameLoadingManager(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12FFB53C
    ULoadingConfigSettings* GetLoadingConfigSettings(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12FFB57C
    ULoadingSubDataWrapper* GetLoadingSubDataWrapper(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12FFB5BC
    bool GetPendingLoadMapName(FString& OutName); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12FFB5FC
    void HandleNetWorkFailure(UWorld* World, UNetDriver* NetDriver, TEnumAsByte<ENetworkFailure> FailureType, FString ErrorString); // Flags=0x00040401, ParamsSize=0x28, Z_Construct=0x12FFB63C
    void HandleTravelFailure(UWorld* InWorld, TEnumAsByte<ETravelFailure> FailureType, FString ErrorString); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x12FFB67C
    bool IsEnablePostProcessLogin2FrontEnd(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB6BC
    bool IsEnableSeamlessTravel(UObject* WorldContextObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFB6FC
    bool IsEnableSwitchPerfDuringSquareShow(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB73C
    bool IsLoading(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB77C
    bool IsLoadingAssetFinished(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB7BC
    bool IsPendingLoadMP(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB7FC
    bool IsPendingLoadRaid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB83C
    bool IsPendingLoadSOL(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFB87C
    void LoadingToTargetMap(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFB8BC
    void OnClientConnectDSResultNotify(bool bSucc, UNetConnection* Conn); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFB8FC
    void OnClientNetworkTestResultNotify(APlayerController* PC, uint32_t TestCase, FString Res); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12FFB93C
    void OnGameFlowStageChanged(EGameFlowStageType InFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFB97C
    void OnGameFlowStageEnter(EGameFlowStageType InFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFB9BC
    void OnGameFlowStagePostEnter(EGameFlowStageType InFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFB9FC
    void OnGameStateCurStageChanged(bool IsFightStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFBA3C
    void OnLoadingEndWithFailed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBA7C
    void OnLoadingFinished(EFlowResult InFlowResult); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFBABC
    void OnLoadingFlowProgressUpdate(float UpdateProgress); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12FFBAFC
    void OnLoadingMainFlowsFinished(ELoadingTypeInner InLoadingType, EFlowResult InFlowResult); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12FFBB3C
    void OnLoadingViewLoadFinish(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBB7C
    void OnLoadingViewPreShowCalled(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFBBBC
    void OnLoadingViewRemoved(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBBFC
    void OnLoadingViewVisibleOnScreen(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBC3C
    void OnPostConnectDS(UNetConnection* InNetConnection); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12FFBC7C
    void OnPostLoadMap(UWorld* InWorld); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12FFBCBC
    void OnReloadingFailed(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12FFBCFC
    void OnSOLMatchRealStart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBD3C
    void OnStartMatchCheck(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFBD7C
    void OnWarfareLoadingSkipped(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFBDBC
    void OpenLevel(UObject* WorldContextObject, FName LevelName, bool bAbsolute, FString Options, int32_t MapID, int64_t DSRoomID); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12FFBDFC
    void OpenLevelWithConfig(UObject* WorldContextObject, FName LevelName, TSubclassOf<ULoadingFlowStepsConfig> LoadingFlowStepsConfig, bool bAbsolute, FString Options, int32_t MapID, int64_t DSRoomID); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x12FFBE3C
    void Prepare2Game(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x12FFBE7C
    void PrepareReleaseGameResource(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x12FFBEBC
    void ProcessAPM(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFBEFC
    void ReleaseLoadingView(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12FFBF3C
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFBF7C
    void ResetLoadingState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFBFBC
    void SetCloseLoadingViewAfterLoading(bool bInClose); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFBFFC
    void SetIsReconnect(bool bIsReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFC03C
    void ShutDownLoadingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFC07C
    void StartPreSLoadSOLMapRealLoadingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFC0FC
    void StartPreShowLoadingView(FString InPreShowViewPath); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12FFC0BC
    void StopPreShowLoadingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFC13C
    bool TakeAsyncLoadingView(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12FFC17C
    void UpdateLoadingProgressManually(float InLoadingPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12FFC1BC
    void WarmUpLoadingView(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12FFC1FC
};

// Class /Script/DFMGameLoading.DFMPreloadManager (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x126FED98)
class UDFMPreloadManager : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TArray<uint64_t> PreloadHandleArray; // 0x0038(0x0010)
    TMap<TSubclassOf<UObject>, int32_t> PreloadActorMap; // 0x0048(0x0050)

    void CleanupObjectPoolManager(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12FFC23C
    UDFMPreloadManager* GetInstance(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12FFC27C
};

// Class /Script/DFMGameLoading.LoadingConfigSettings (Size=0x170, Align=0x8, Flags=0x001000A6, StaticClass=0xFAA37AC)
class ULoadingConfigSettings : public UObject {
public:
    FSoftClassPath LoadingViewClassPath; // 0x0028(0x0018)
    FSoftClassPath SOLMapLoadingViewClassPath; // 0x0040(0x0018)
    FSoftClassPath RealSOLMapLoadingViewClassPath; // 0x0058(0x0018)
    FSoftClassPath WarfareLoadingViewClassPath; // 0x0070(0x0018)
    TArray<FSoftClassPath> UsableLoadingViewClassList; // 0x0088(0x0010)
    FString LobbyLevelName; // 0x0098(0x0010)
    FString LobbyLevelFullPath; // 0x00A8(0x0010)
    FString LoginLevelName; // 0x00B8(0x0010)
    FString LoginLevelFullPath; // 0x00C8(0x0010)
    FString LoadingLevelName; // 0x00D8(0x0010)
    FString LoadingLevelFullPath; // 0x00E8(0x0010)
    TSoftClassPtr<ULoadingFlowStepsConfig> OpenWorldPVPTargetLevelFlowSteps; // 0x00F8(0x0028)
    TSoftClassPtr<ULoadingFlowStepsConfig> OpenWorldPVETargetLevelFlowSteps; // 0x0120(0x0028)
    TSoftClassPtr<ULoadingFlowStepsConfig> EditorGameInitFlowSteps; // 0x0148(0x0028)
};

// Class /Script/DFMGameLoading.LoadingFlowStepsConfig (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9AD04)
class ULoadingFlowStepsConfig : public UObject {
public:
    FLoadingFlowSteps LoadingFlowSteps; // 0x0028(0x0048)
    TSoftClassPtr<ULoadingViewBase> DefaultLoadingView; // 0x0070(0x0028)
    TSoftClassPtr<ULoadingViewBase> DefaultMovieLoadingView; // 0x0098(0x0028)
};

// Class /Script/DFMGameLoading.LoadingSubDataWrapper (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x120498D0)
class ULoadingSubDataWrapper : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)

    EGPLoadingDestination GetLoadingDestination(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFC63C
    bool GetSuitableLoadingSubData(FGameLoadingSubData& OutConfigData); // Flags=0x40420401, ParamsSize=0x88, Z_Construct=0x12FFC67C
    void Reset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFC6BC
    void UpdateCampType(const int32_t InCampType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFC6FC
    void UpdateLoadingDestination(const EGPLoadingDestination InLoadingDestination); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFC73C
    void UpdateMatchID(FString InMatchModeID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFC77C
    void UpdatePlayerGameNum(const int32_t InSOLGameNum, const int32_t InMPGameNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12FFC7BC
    void UpdatePlayerLevel(const int32_t InPlayerLevel); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFC7FC
    void UpdateShouldShowGuideInfo(const bool InShouldShowGuideInfo); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFC83C
};

// Class /Script/DFMGameLoading.LoadingViewContext (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x12049DC8)
class ULoadingViewContext : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
    TMap<FSoftClassPath, TSubclassOf<UObject>> CachedLoadingViewClasses; // 0x0078(0x0050)
    UUserWidget* SOLSeamlessEntryHUDView; // 0x00C8(0x0008)
    uint8_t Pad_01[0x48]; // 0x00D0(0x0048)

    FSoftClassPath GetDefaultLoadingViewPath(); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12FFC87C
    FSoftClassPath GetSOLMapLoadingViewPath(); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12FFC8BC
    UUserWidget* GetSolMapRealLoadingUIView(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12FFC8FC
    void OnLoadingViewClassLoaded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFC93C
    void OnRealSOLMapLoadingViewClassLoaded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFC97C
    void PreLoadRealSOLMapLoadingViewClass(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFC9BC
};

} // namespace SDK
