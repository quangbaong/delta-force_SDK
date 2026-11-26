#pragma once
// Package: /Script/DFGameLoading
#include "BasicTypes.hpp"

namespace SDK {

class AGPSequenceBaseActor;
class AGameState_PVPVE;
class APlayerStart;
class UDFButton;
class UDFCommonMediaView;
class UDFImage;
class UDFLoadingFlowBase;
class UDFMIrisEnterSubsystem;
class UGPGameLoadingContext;
class UGPLoadingViewBase;
class UGameInstanceSubsystem;
class UImage;
class ULoadingViewFactoryBase;
class UNetConnection;
class UObject;
class UProgressBar;
class USeamlessEntryBigMapHudView;
class UTextBlock;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWorld;
struct FBattleFieldBackgroundCharacterVoiceRow;
struct FBattleFieldDynamicLayoutRow;
struct FDataTableUseSceneValue;
struct FSoftObjectPath;
struct FTimerHandle;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EGPInputType : uint8_t;

// Class /Script/DFGameLoading.GPFlow_ApplyPerfGearSettingBase (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCCCA0)
class UGPFlow_ApplyPerfGearSettingBase : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_OpenLoadingLevel (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCCD50)
class UGPFlow_OpenLoadingLevel : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_OpenTargetLevel (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12857308)
class UGPFlow_OpenTargetLevel : public UDFLoadingFlowBase {
public:

    void OnPostLoadMap(UWorld* InWorld); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3F7FC
};

// Class /Script/DFGameLoading.GPFlow_PlayLoadingBGM (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCCE00)
class UGPFlow_PlayLoadingBGM : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_PlayReplay (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128573DC)
class UGPFlow_PlayReplay : public UDFLoadingFlowBase {
public:
    FTimerHandle ForceExitTimerHandle; // 0x0048(0x0008)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)

    void OnPostLoadMap(UWorld* InWorld); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3F8BC
};

// Class /Script/DFGameLoading.GPFlow_PreCompilePSO (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCCEB0)
class UGPFlow_PreCompilePSO : public UDFLoadingFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)
};

// Class /Script/DFGameLoading.GPFlow_PreExitGameWorld (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCCF60)
class UGPFlow_PreExitGameWorld : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_PreloadDataTable (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x128574B0)
class UGPFlow_PreloadDataTable : public UDFLoadingFlowBase {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnAttributeGlobalPreloadFinish(bool bFinish); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3F97C
    void OnPreloadFinish(const FDataTableUseSceneValue& UseSceneValue, int32_t LoadedNum); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F3F9BC
};

// Class /Script/DFGameLoading.GPFlow_PreloadGamePlayData (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD010)
class UGPFlow_PreloadGamePlayData : public UDFLoadingFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)
};

// Class /Script/DFGameLoading.GPFlow_PreloadHUD (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12857584)
class UGPFlow_PreloadHUD : public UDFLoadingFlowBase {
public:
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnForceFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3FA3C
    void OnUIAsyncLoadPercentage(float Progress, const TArray<FName> Names); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3FA7C
};

// Class /Script/DFGameLoading.GPFlow_PrepareStartupBP (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12857658)
class UGPFlow_PrepareStartupBP : public UDFLoadingFlowBase {
public:

    void OnPreloadFinished(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3FAFC
};

// Class /Script/DFGameLoading.GPFlow_ReleasePakMemory (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD0C0)
class UGPFlow_ReleasePakMemory : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_ReplayPostSetup (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD170)
class UGPFlow_ReplayPostSetup : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_ShowLoadingView (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x1285772C)
class UGPFlow_ShowLoadingView : public UDFLoadingFlowBase {
public:
    TArray<FSoftObjectPath> PreloadAssets; // 0x0048(0x0010)
    uint64_t StreamableHandle; // 0x0058(0x0008)

    void GatherLoadingViewAssetPath(const FName InLoadingConfigName); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F3FBBC
    void GatherPreloadAsset(const FSoftObjectPath& InAssetPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F3FBFC
    void OnAssetLoaded(TArray<FSoftObjectPath> AssetPathList); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F3FC3C
    void OnLoadingViewPrepared(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3FC7C
    void ProcessPreload(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3FCBC
};

// Class /Script/DFGameLoading.GPFlow_ShutDownLoadingView (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12857800)
class UGPFlow_ShutDownLoadingView : public UDFLoadingFlowBase {
public:
    FTimerHandle LoadingViewSimulateTimeHandle; // 0x0048(0x0008)

    void OnLoadingViewSimulateTimeEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3FD3C
};

// Class /Script/DFGameLoading.GPFlow_StopLoadingBGM (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD220)
class UGPFlow_StopLoadingBGM : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.GPFlow_StreamingLevelWatch (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x128578D4)
class UGPFlow_StreamingLevelWatch : public UDFLoadingFlowBase {
public:
    FTimerHandle TimerHandle; // 0x0048(0x0008)

    void FinishFlow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3FDBC
    void OnStreamingLevelLoadPercentage(int32_t Progress); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3FDFC
};

// Class /Script/DFGameLoading.GPFlow_WaitingForGamePlayStateReady (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x128579A8)
class UGPFlow_WaitingForGamePlayStateReady : public UDFLoadingFlowBase {
public:

    bool CheckGamePlayStateReady(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FE3C
    void OnGameStateChanged(bool bIsFightStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FE7C
    void OnPreMatchStageFlowHasActorBegunPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3FEBC
};

// Class /Script/DFGameLoading.GPFlow_WaitingForGameStatePrepared (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12857A7C)
class UGPFlow_WaitingForGameStatePrepared : public UDFLoadingFlowBase {
public:

    bool Blasting_CheckCurStateReady(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FEFC
    bool MP_CheckCurStateReady(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FF3C
    void OnBlastingMatchRealStart(bool bIsFightState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FF7C
    void OnGameStateChanged(bool bIsFightState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3FFBC
    void OnSOLMatchRealStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3FFFC
    void OnWarfareLoadingSkipped(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4003C
    bool SOL_CheckTargetMapAllowedPostLoading(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4007C
    void TargetMapPostLoadingProcess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F400BC
};

// Class /Script/DFGameLoading.GPGameLoadingBusinessProxy (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12857B50)
class UGPGameLoadingBusinessProxy : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)

    void InitListeners(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F400FC
    void OnClientConnectDSResultNotify(bool bSucc, UNetConnection* Conn); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4013C
    void OnLoadingRecordMainDataOnBeginning(FString InLevelUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4017C
    void OnLoadingRecordMainDataOnFinished(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F401BC
    void OnLoadingViewClosed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F401FC
    void OnPostConnectDS(UNetConnection* InNetConnection); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4023C
    void ProcessAPM(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4027C
    void RemoveListeners(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F402BC
};

// Class /Script/DFGameLoading.GPGameLoadingConfig (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12BCD2D0)
class UGPGameLoadingConfig : public UObject {
public:
    FString LoadingLevelName; // 0x0028(0x0010)
    FName LoadingLevelFullPath; // 0x0038(0x0008)
};

// Class /Script/DFGameLoading.GPGameLoadingUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280DCC0)
class UGPGameLoadingUtil : public UObject {
public:

    void BroadcastOnBeginOpenTargetLevel(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F4033C
    FBattleFieldDynamicLayoutRow GetDynamicLayoutConfigByLayoutId(int32_t InLayoutId); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x12F4037C
};

// Class /Script/DFGameLoading.GPLoadingView_Transition (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x12857EA0)
class UGPLoadingView_Transition : public UGPLoadingViewBase {
public:
    UUserWidget* SpecDisplayInfo; // 0x0320(0x0008)

    void OnSetUpLoadingData(UGPGameLoadingContext* InContext); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F40BFC
    void SetUpLoadingData(UGPGameLoadingContext* InContext); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F40C3C
};

// Class /Script/DFGameLoading.LoadingViewFactory_Blasting (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD430)
class ULoadingViewFactory_Blasting : public ULoadingViewFactoryBase {
public:
};

// Class /Script/DFGameLoading.LoadingViewFactory_Default (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD4E0)
class ULoadingViewFactory_Default : public ULoadingViewFactoryBase {
public:
};

// Class /Script/DFGameLoading.LoadingViewFactory_SOL (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD590)
class ULoadingViewFactory_SOL : public ULoadingViewFactoryBase {
public:
};

// Class /Script/DFGameLoading.LoadingViewFactory_Transition (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12858048)
class ULoadingViewFactory_Transition : public ULoadingViewFactoryBase {
public:

    bool IsTransitionLoading(UGPGameLoadingContext* InContext); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F40F7C
};

// Class /Script/DFGameLoading.LoadingViewFactory_Warfare (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD640)
class ULoadingViewFactory_Warfare : public ULoadingViewFactoryBase {
public:
};

// Class /Script/DFGameLoading.LoadingView_Blasting (Size=0x4B8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12857C24)
class ULoadingView_Blasting : public UGPLoadingViewBase {
public:
    UUserWidget* WBP_GPLoadingViewItem; // 0x0320(0x0008)
    UUserWidget* WBP_Common_ScaleBg; // 0x0328(0x0008)
    UTextBlock* DFTextBlock; // 0x0330(0x0008)
    UTextBlock* DFTextBlock_133; // 0x0338(0x0008)
    UWidgetAnimation* Anim_In; // 0x0340(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_1; // 0x0348(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_2; // 0x0350(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_3; // 0x0358(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_4; // 0x0360(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_5; // 0x0368(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_6; // 0x0370(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_7; // 0x0378(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_8; // 0x0380(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_9; // 0x0388(0x0008)
    ULoadingView_Blasting_Item* WBP_GPLoadingView_Blasting_Item_10; // 0x0390(0x0008)
    TArray<ULoadingView_Blasting_Item*> SelfTeamItems; // 0x0398(0x0010)
    TArray<ULoadingView_Blasting_Item*> EnemyTeamItems; // 0x03A8(0x0010)
    TMap<uint64_t, ULoadingView_Blasting_Item*> PlayerItemsMap; // 0x03B8(0x0050)
    UImage* BgImage; // 0x0408(0x0008)
    FName LoadingBGMName; // 0x0410(0x0008)
    UProgressBar* LoadingProgressBar; // 0x0418(0x0008)
    UTextBlock* LoadingProgressText; // 0x0420(0x0008)
    UTextBlock* LoadingTip; // 0x0428(0x0008)
    uint8_t Pad_00[0x7C]; // 0x0430(0x007C)
    TWeakObjectPtr<UGPGameLoadingContext> CachedContext; // 0x04AC(0x0008)
    uint8_t Pad_01[0x4]; // 0x04B4(0x0004)

    void HandlePlayLoadingBGM(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F403BC
    void HandleStopLoadingBGM(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F403FC
    void OnAnimInFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4043C
    void OnLoadingTextureLoadCompleted(const FSoftObjectPath& TextureAssetPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F4047C
    void OnPlayerLoadingContextDataUpdate(const uint64_t PlayerId); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F404BC
    void PlayLoadingBGM(const FName InBGMName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F404FC
    void StopLoadingBGM(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4053C
    void UpdateTeamLabels(int32_t SelfComp, int32_t EnemyComp); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F4057C
};

// Class /Script/DFGameLoading.LoadingView_Blasting_Item (Size=0x370, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C53D3C)
class ULoadingView_Blasting_Item : public UUserWidget {
public:
    UTextBlock* wt_NickName; // 0x0300(0x0008)
    UTextBlock* wt_RankName; // 0x0308(0x0008)
    UDFImage* wt_RankScoreImg; // 0x0310(0x0008)
    UTextBlock* wt_RankScore; // 0x0318(0x0008)
    UDFImage* wt_RankNumImg; // 0x0320(0x0008)
    UTextBlock* wt_RankNum; // 0x0328(0x0008)
    UDFImage* wt_MilitaryCardImage; // 0x0330(0x0008)
    UDFImage* wt_HeadIcon; // 0x0338(0x0008)
    UDFImage* wt_ProfessionIcon; // 0x0340(0x0008)
    ULoadingView_Blasting_SmallFlatRank* WBP_GPLoadingView_SmallFlatRank; // 0x0348(0x0008)
    uint8_t Pad_00[0x20]; // 0x0350(0x0020)
};

// Class /Script/DFGameLoading.LoadingView_Blasting_SmallFlatRank (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x1272466C)
class ULoadingView_Blasting_SmallFlatRank : public UUserWidget {
public:
    UUserWidget* WBP_Common_SmallFlatRank; // 0x0300(0x0008)
    UImage* RankMajorIcon; // 0x0308(0x0008)
    UImage* RankMinorIcon; // 0x0310(0x0008)
    uint8_t Pad_00[0x10]; // 0x0318(0x0010)

    void BP_SetTypeSize(float InSize); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x12F4063C
};

// Class /Script/DFGameLoading.LoadingView_Blasting_TitleItem (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BCD380)
class ULoadingView_Blasting_TitleItem : public UUserWidget {
public:
    UUserWidget* WBP_RoleInfo_TitleItem_Small; // 0x0300(0x0008)
    UImage* TitleBgImage; // 0x0308(0x0008)
    UImage* TitleIconImage; // 0x0310(0x0008)
    UTextBlock* TitleNameText; // 0x0318(0x0008)
    UTextBlock* TitleRankText; // 0x0320(0x0008)
};

// Class /Script/DFGameLoading.LoadingView_Default (Size=0x3F0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12857CF8)
class ULoadingView_Default : public UGPLoadingViewBase {
public:
    UProgressBar* LoadingProgressBar; // 0x0320(0x0008)
    UTextBlock* LoadingProgressText; // 0x0328(0x0008)
    UTextBlock* LoadingTip; // 0x0330(0x0008)
    UTextBlock* ModeNameText; // 0x0338(0x0008)
    UTextBlock* MapNameText; // 0x0340(0x0008)
    UTextBlock* ModeRuleText; // 0x0348(0x0008)
    UImage* BgImage; // 0x0350(0x0008)
    UWidget* DynamicLayoutDisplayPanel; // 0x0358(0x0008)
    uint8_t Pad_00[0x90]; // 0x0360(0x0090)

    void BP_UpdateCampImage(const int32_t InCampType); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12F406BC
    void BP_UpdateGuideInfo(const bool bShouldShowGuide); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F406FC
    float GetSimulateTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F4073C
    void InitDynamicLayoutDisplay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4077C
    void OnLoadingTextureLoadCompleted(const FSoftObjectPath& TextureAssetPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F407BC
    void OnLoadingViewRemoved(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F407FC
    bool QuickSimulateLeftPercent(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F4083C
    void SetUpCampType(UGPGameLoadingContext* InContext); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4087C
    void SetUpLoadingImage(UGPGameLoadingContext* InContext); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F408BC
    void SetUpMapName(UGPGameLoadingContext* InContext); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F408FC
    void SetUpModeName(UGPGameLoadingContext* InContext); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F4093C
    void SetUpModeRule(UGPGameLoadingContext* InContext); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F4097C
    void SetUpTipsData(UGPGameLoadingContext* InContext); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F409BC
    bool ShouldShowGuideInfo(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F409FC
    void TickTipsStatus(float InDeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F40A3C
    void UpdateProgress(const float InProgress); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F40A7C
    void UpdateProgressInfo(float Percentage); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F40ABC
    void UpdateTips(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F40AFC
};

// Class /Script/DFGameLoading.LoadingView_SOL (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x12857DCC)
class ULoadingView_SOL : public UGPLoadingViewBase {
public:
    USeamlessEntryBigMapHudView* SOLSeamlessEntryHUDView; // 0x0320(0x0008)

    void OnLoadingViewRemoved(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F40B3C
    void SetUpLoadingData(UGPGameLoadingContext* InContext); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F40B7C
    void UpdateProgressInfo(float Percentage); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F40BBC
};

// Class /Script/DFGameLoading.LoadingView_Warfare (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x12857F74)
class ULoadingView_Warfare : public UGPLoadingViewBase {
public:
    UDFCommonMediaView* CommonMediaView; // 0x0320(0x0008)
    UTextBlock* ModeNameText; // 0x0328(0x0008)
    UTextBlock* MapNameText; // 0x0330(0x0008)
    UTextBlock* LoadingProgressText; // 0x0338(0x0008)
    UUserWidget* CommonJumpOver; // 0x0340(0x0008)
    UDFButton* SkipButton; // 0x0348(0x0008)
    UWidget* DynamicLayoutDisplayPanel; // 0x0350(0x0008)
    FName DisplayInputActionName_Skip; // 0x0358(0x0008)
    uint8_t Pad_00[0x8]; // 0x0360(0x0008)
    FTimerHandle DelayTimerHandle; // 0x0368(0x0008)
    uint8_t Pad_01[0xC]; // 0x0370(0x000C)
    FName CachedMovieRowName; // 0x037C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0384(0x0004)
    FBattleFieldBackgroundCharacterVoiceRow BackgroundCharacterVoice; // 0x0388(0x00F0)

    void BP_PlayTitleAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F40C7C
    void BP_ToggleDefaultSkipTipsGamepad(bool bIsOpen, FName DisplayActionName); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x12F40CBC
    void InitDynamicLayoutDisplay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F40CFC
    void OnDelayCloseTransitionLoading(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F40D3C
    void OnEnterTargetLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F40D7C
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F40DBC
    void OnLoadingSucceed(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F40DFC
    void OnSkipButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F40E3C
};

// Class /Script/DFGameLoading.LocalTestFlow (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD6F0)
class ULocalTestFlow : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlowBase (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1369E214)
class USeamlessFlowBase : public UDFLoadingFlowBase {
public:
    UDFMIrisEnterSubsystem* IrisEnterSubsystem; // 0x0048(0x0008)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)

    void OnTimeout(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F41C7C
    void SetEnableWorldRendering(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F41CBC
    void StartTimeoutTimer(float Time, FString DebugInfo); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F41CFC
};

// Class /Script/DFGameLoading.SeamlessFlow_EndListenMapTg (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD7A0)
class USeamlessFlow_EndListenMapTg : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_GetOn (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1285811C)
class USeamlessFlow_GetOn : public USeamlessFlowBase {
public:

    void OnGetOnComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F410BC
};

// Class /Script/DFGameLoading.SeamlessFlow_InfoInteract (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128581F0)
class USeamlessFlow_InfoInteract : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)

    void OnInteractComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F410FC
    void ShowHUD(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4117C
    void ShowHideSeamlessEntryMap(bool Show); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F4113C
};

// Class /Script/DFGameLoading.SeamlessFlow_ListenNetDisconnect (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD850)
class USeamlessFlow_ListenNetDisconnect : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_NotifyEnterGame (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD900)
class USeamlessFlow_NotifyEnterGame : public UDFLoadingFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_NotifyEverythingReadyToDS (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCD9B0)
class USeamlessFlow_NotifyEverythingReadyToDS : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_PadShow (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCDA60)
class USeamlessFlow_PadShow : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_PlayEndSequence (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x128582C4)
class USeamlessFlow_PlayEndSequence : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x30]; // 0x0058(0x0030)

    void ListenToAbseilEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F412BC
    void OnAbseilSequenceEnd(AGPSequenceBaseActor* GPSequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F412FC
    void OnAbseilTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4133C
    void PlayEndSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4137C
    void ProcessLandingCameraTransition(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F413BC
    void SetAbseilCompletet(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F413FC
};

// Class /Script/DFGameLoading.SeamlessFlow_PlayIntro (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12858398)
class USeamlessFlow_PlayIntro : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    bool HelicopterTransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4143C
    void OnIntroCutSceneEnd(AGPSequenceBaseActor* GPSequenceActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4147C
    void OnIntroVideoEarlyEnd(FString VideoName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F414BC
    void OnIntroVideoEnd(FString VideoName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F414FC
    void PlayIntroCutScene(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4153C
    void PlayIntroVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4157C
    bool TideEntryTransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F415BC
    bool TransportToStartPoint(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F415FC
};

// Class /Script/DFGameLoading.SeamlessFlow_PreSettingGameplayData (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCDB10)
class USeamlessFlow_PreSettingGameplayData : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_PreloadSeamlessRes (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x1285846C)
class USeamlessFlow_PreloadSeamlessRes : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)

    void OnLoadNecessaryLevelCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4167C
};

// Class /Script/DFGameLoading.SeamlessFlow_StartListenMapTg (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCDBC0)
class USeamlessFlow_StartListenMapTg : public USeamlessFlowBase {
public:
};

// Class /Script/DFGameLoading.SeamlessFlow_TravelToDS (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12858540)
class USeamlessFlow_TravelToDS : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x28]; // 0x0058(0x0028)
    AGameState_PVPVE* GameState_PVPVE; // 0x0080(0x0008)
    uint8_t Pad_01[0x8]; // 0x0088(0x0008)

    void OnCheckPlayerStartSpot(APlayerStart* DSPlayerStart); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4173C
    void OnClientReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4177C
    void OnDSNotifyAllPlayerReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F417BC
    void OnLevelPhysicsLoadComplete(UWorld* World); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F417FC
    void OnLevelPhysicsLoadTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4183C
    void OnLevelStreamingProgress(int32_t Percent); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F4187C
    void OnLevelStreamingTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F418BC
    void OnPostConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F418FC
    void OnStartConnectDS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4193C
    void ShowSeamlessEnterTips(uint8_t TipsType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4197C
    void StartLevelPhysicsLoad(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F419BC
    void StartLevelStreaming(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F419FC
};

// Class /Script/DFGameLoading.SeamlessFlow_WaitAllPlayerReady (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12858614)
class USeamlessFlow_WaitAllPlayerReady : public USeamlessFlowBase {
public:
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    float GetWaitNotifyAbseilTimeoutTime(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F41A3C
    void OnDSNotifyAllPlayerReady(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F41A7C
    void ShowSeamlessEnterTips(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F41ABC
    void WaitNotifyAbseilTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F41AFC
};

// Class /Script/DFGameLoading.SeamlessFlow_WaitIntroVideo (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128586E8)
class USeamlessFlow_WaitIntroVideo : public USeamlessFlowBase {
public:

    void OnIntroVideoFinished(FString VideoName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F41B7C
};

// Class /Script/DFGameLoading.SeamlessFlow_WaitReadyToGame (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128587BC)
class USeamlessFlow_WaitReadyToGame : public USeamlessFlowBase {
public:

    void OnSeamlessReadyToGame(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F41BFC
};

// Class /Script/DFGameLoading.SeamlessFlow_WarmupSequence_LoopAndOrnament (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCDC70)
class USeamlessFlow_WarmupSequence_LoopAndOrnament : public USeamlessFlowBase {
public:
};

} // namespace SDK
