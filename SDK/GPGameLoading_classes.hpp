#pragma once
// Package: /Script/GPGameLoading
#include "BasicTypes.hpp"
#include "GPGameLoading_structs.hpp"

namespace SDK {

class AActor;
class UDFLoadingFlowManager;
class UGameInstance;
class UGameInstanceSubsystem;
class UHudManager;
class UObject;
class UUserWidget;
class UWorld;
struct FBlastingLoadingData;
struct FBlastingLoadingPlayerInfo;
struct FGPLoadingImageData;
struct FGPLoadingTipsData;
enum class EDFLoadingFlowStates : uint8_t;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EGPLoadingDestination : uint8_t;

// Class /Script/GPGameLoading.GPGameLoadingContext (Size=0x150, Align=0x8, Flags=0x001000A0, StaticClass=0x127BF2DC)
class UGPGameLoadingContext : public UObject {
public:
    FName PendingLoadingViewName; // 0x0028(0x0008)
    FString MatchModeID; // 0x0030(0x0010)
    int32_t PendingLevelMapID; // 0x0040(0x0004)
    EGPLoadingDestination LoadingDestination; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    int32_t PlayerLevel; // 0x0048(0x0004)
    int32_t CampType; // 0x004C(0x0004)
    bool bShouldShowGuideInfo; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    FText ModeName; // 0x0058(0x0018)
    FText MapName; // 0x0070(0x0018)
    FText ModeRule; // 0x0088(0x0018)
    FGPLoadingImageData GPLoadingImageData; // 0x00A0(0x0050)
    TArray<FGPLoadingTipsData> GPLoadingTipsData; // 0x00F0(0x0010)
    FString LoadingMapName; // 0x0100(0x0010)
    bool bIsReconnect; // 0x0110(0x0001)
    uint8_t Pad_02[0x3]; // 0x0111(0x0003)
    int32_t LayoutId; // 0x0114(0x0004)
    bool bIsLoadingAssetFinished; // 0x0118(0x0001)
    bool bIsHallTransition; // 0x0119(0x0001)
    uint8_t Pad_03[0x6]; // 0x011A(0x0006)
    FBlastingLoadingData BlastingLoadingData; // 0x0120(0x0028)
    bool bEnableBlastingLoading; // 0x0148(0x0001)
    bool bIsEasterEgg; // 0x0149(0x0001)
    EGPLoadingDestination ResidentLoadingDestination; // 0x014A(0x0001)
    uint8_t Pad_04[0x5]; // 0x014B(0x0005)

    void AddBlastingPlayerInfo(const FBlastingLoadingPlayerInfo& InPlayerInfo); // Flags=0x00420401, ParamsSize=0x100, Z_Construct=0x12E9CE7C
    bool CheckInGameDestination(const EGPLoadingDestination InDest); // Flags=0x40020401, ParamsSize=0x2, Z_Construct=0x12E9CEBC
    void ClearBlastingPlayerInfoArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9CEFC
    bool GetIsHallTransition(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E9CF3C
    EGPLoadingDestination GetLoadingDestination(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E9CF7C
    FString GetLoadingMainInfo(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9CFBC
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9CFFC
    void SetBlastingPlayerInfoAt(int32_t Index, const FBlastingLoadingPlayerInfo& InPlayerInfo); // Flags=0x00420401, ParamsSize=0x108, Z_Construct=0x12E9D03C
    void SetResidentLoadingDestination(EGPLoadingDestination InDest); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9D07C
    void UpdateBlastingRoomInfo(int64_t InRoomId, int64_t InRoomStartTime, int64_t InStageEndTime); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9D0BC
    void UpdateCampType(const int32_t InCampType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9D0FC
    void UpdateIsHallTransition(const bool InIsHallTransition); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9D13C
    void UpdateIsReconnect(bool InIsReconnect); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9D17C
    void UpdateLoadingDestination(EGPLoadingDestination InDest); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9D1BC
    void UpdateMPLayoutId(const int32_t InLayoutId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9D23C
    void UpdateMatchID(FString InMatchModeID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9D1FC
    void UpdatePendingLevelMapID(int32_t InPendingLevelMapID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9D27C
    void UpdatePlayerLevel(const int32_t InPlayerLevel); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9D2BC
    void UpdateShouldShowGuideInfo(const bool InShouldShowGuideInfo); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9D2FC
};

// Class /Script/GPGameLoading.GPGameLoadingDelegates (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x1284FBC8)
class UGPGameLoadingDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnGPGameLoadingEnd; // 0x0030(0x0010)
    FMulticastInlineDelegate OnGPGameAssetsLoadingEnd; // 0x0040(0x0010)
    FMulticastInlineDelegate OnGPGameLoadingFlowEnd; // 0x0050(0x0010)
    FMulticastInlineDelegate OnGPGameLoadingStart; // 0x0060(0x0010)
    FMulticastInlineDelegate OnEnterTargetLevel; // 0x0070(0x0010)
    FMulticastInlineDelegate OnGPLoadingViewVisible; // 0x0080(0x0010)
    FMulticastInlineDelegate OnGPLoadingViewPrepared; // 0x0090(0x0010)
    FMulticastInlineDelegate OnGPLoadingViewClosed; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnGameStateCurStateChanged; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnPreMatchStageFlowHasActorBegunPlay; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnWarfareLoadingSkipped; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnLoadingFlowProgressUpdated; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnLoadingFlowStepBegin; // 0x00F0(0x0010)
    FMulticastInlineDelegate OnLoadingFlowStepEnd; // 0x0100(0x0010)
    FMulticastInlineDelegate OnLoadingRecordMainDataOnBeginning; // 0x0110(0x0010)
    FMulticastInlineDelegate OnLoadingRecordMainDataOnFinished; // 0x0120(0x0010)
    FMulticastInlineDelegate OnNeedCheckMapReleaseMemory; // 0x0130(0x0010)
    FMulticastInlineDelegate OnEnterGameNotify; // 0x0140(0x0010)
    FMulticastInlineDelegate OnPlayLoadingBGM; // 0x0150(0x0010)
    FMulticastInlineDelegate OnStopLoadingBGM; // 0x0160(0x0010)
    FMulticastInlineDelegate OnPlayerLoadingContextDataUpdate; // 0x0170(0x0010)
    FMulticastInlineDelegate OnBeginOpenTargetLevel; // 0x0180(0x0010)

    void BroadCastEnterGameNotify(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9D7BC
    void BroadcastPlayerLoadingContextDataUpdate(const uint64_t PlayerId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9D7FC
    UGPGameLoadingDelegates* Get(UObject* InObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9D83C
};

// Class /Script/GPGameLoading.GPGameLoadingManager (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12721B98)
class UGPGameLoadingManager : public UGameInstanceSubsystem {
public:
    UGPGameLoadingContext* LoadingContext; // 0x0030(0x0008)
    UGPGameLoadingDelegates* GPGameLoadingDelegates; // 0x0038(0x0008)
    UDFLoadingFlowManager* FlowManager; // 0x0040(0x0008)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void BreakLoading(FString InBreakReason); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9D87C
    bool CheckLevelUrlValid(const FName& InLevelUrl); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E9D8BC
    FString DumpLoadingDebugInfo(bool bDumpToLog); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E9D8FC
    bool EnableClientQuitBroadcast2BPByLua(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9D93C
    void Engine_CancelAsyncLoading(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E9D97C
    void Engine_FlushAsyncLoading(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E9D9BC
    FString GetCurMapId(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E9D9FC
    uint64_t GetDSRoomIdFromLevelUrl(FString InLevelUrl); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12E9DA3C
    UGPGameLoadingManager* GetGPGameLoadingManager(UObject* InContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9DA7C
    UGPGameLoadingContext* GetLoadingContext(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9DABC
    int32_t GetMapIDFromLevelUrl(FString InLevelUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E9DAFC
    bool GetMapPathWithMapID(const int32_t InMapID, FString& OutLevelUrl); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E9DB3C
    EGPLoadingDestination GetPendingLoadDestination(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9DB7C
    FString GetPreMapId(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E9DBBC
    bool IsLoading(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9DBFC
    bool IsLoading2Game(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9DC3C
    bool IsLoadingAssetFinished(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9DC7C
    bool IsLoadingForTarget(const FName InFlowName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E9DCBC
    void LoadingToLevel(const FName InFlowName, FName LevelUrl); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9DCFC
    void LoadingToReplay(const FName InFlowName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9DD3C
    void OnGPGameAssetsLoadingEnd(EDFLoadingFlowStepResult InResult, FString InReason); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12E9DD7C
    void OnLoadingFlowFinished(EDFLoadingFlowStepResult FlowResult, FString Reason); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12E9DDBC
    void OnLoadingFlowProgressUpdate(float Progress); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E9DDFC
    void OnLoadingFlowStepBegin(FName StepName); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0xAA2CBF0
    void OnLoadingFlowStepEnd(FName StepName, EDFLoadingFlowStepResult StepResult); // Flags=0x00040401, ParamsSize=0xC, Z_Construct=0xAA2CC34
    void OnLoadingStateChanged(EDFLoadingFlowStates FlowState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E9DE3C
    void RecordMainDataOnBeginning(const FName& InLevelUrl); // Flags=0x40420401, ParamsSize=0x8, Z_Construct=0x12E9DE7C
    void SeamlessToLevel(const FName InFlowName, FName LevelUrl); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9DEBC
    void UpdateCurMapId(FString InCurMapId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9DEFC
    void UpdatePreMapId(FString InPreMapId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9DF3C
};

// Class /Script/GPGameLoading.GPLoadingViewBase (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0xAA2D308)
class UGPLoadingViewBase : public UUserWidget {
public:
    FMulticastInlineDelegate OnLoadingViewPrepared; // 0x0300(0x0010)
    uint8_t Pad_00[0x10]; // 0x0310(0x0010)

    void BP_UpdateProgress(const float InProgress); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9DFBC
    void LoadingViewPrepared(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9DFFC
    void TickProgress(float InDeltaTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E9E03C
};

// Class /Script/GPGameLoading.LoadingViewFactoryBase (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xAA2DE3C)
class ULoadingViewFactoryBase : public UObject {
public:

    FName BP_GetLoadingViewConfigName(); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12E9E07C
    int32_t BP_GetPriority(); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12E9E0BC
    bool BP_Usable(UGPGameLoadingContext* InContext); // Flags=0x08020C00, ParamsSize=0x10, Z_Construct=0x12E9E0FC
};

// Class /Script/GPGameLoading.LoadingViewManager (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12721C70)
class ULoadingViewManager : public UGameInstanceSubsystem {
public:
    UGPLoadingViewBase* ActiveLoadingView; // 0x0030(0x0008)
    UGPGameLoadingContext* LoadingViewContext; // 0x0038(0x0008)
    TArray<TObjectPtr<ULoadingViewFactoryBase>> CachedFactory; // 0x0040(0x0010)

    void CreateLoadingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9E13C
    FName GetCurLoadingView(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9E17C
    ULoadingViewManager* GetLoadingViewManager(UGameInstance* InGameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9E1BC
    float GetSimulateTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9E1FC
    void InitializeContext(UGPGameLoadingContext* InContext); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9E23C
    bool IsLoadingViewActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E9E27C
    void OnHudManagerCreated(AActor* InPlayerController, UHudManager* InHudManager); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9E2BC
    void OnLoadingFlowProgressUpdated(float InProgress); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9E2FC
    void OnPostLoadMap(UWorld* World); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9E33C
    bool QuickSimulateLeftPercent(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9E37C
    void RemoveLoadingView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9E3BC
    void WarmUp(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9E3FC
};

} // namespace SDK
