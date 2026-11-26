#pragma once
// Package: /Script/GPGameHud
#include "BasicTypes.hpp"
#include "GPGameHud_structs.hpp"

namespace SDK {

class AActor;
class AGameStateBase;
class AHUD;
class APlayerController;
class APlayerState;
class UBaseHudController;
class UBaseHudView;
class UBorder;
class UButton;
class UCanvasPanel;
class UClipmap;
class UDFMarkerConstraintCanvas;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UGameInstanceSubsystem;
class UHudManager;
class ULuaUIBaseView;
class UObject;
class UPanelWidget;
class UTextBlock;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWorldSubsystem;
struct FAnimationNameSelector;
struct FBaseUIViewArray;
struct FGameplayTagContainer;
struct FGeometry;
struct FIntPoint;
struct FMutexQueueItem;
struct FParkourRankDataItem;
struct FSoftClassPath;
struct FSwitchableHudConfigRow;
struct FUIAnimationController;
struct FVector;
struct FVector2D;
enum class EDFMarkerAdaptDirectionType : uint8_t;
enum class EGPInputModeType : uint8_t;
enum class EHUDType : uint8_t;
enum class EHudLayer : uint8_t;
enum class EMutexChangeReason : uint8_t;
enum class ETouchIndex : uint8_t;
enum class GameHUDSate : uint8_t;
enum class LayerZorder : uint8_t;

// Class /Script/GPGameHud.BaseHUD (Size=0x4B8, Align=0x8, Flags=0x009002AC, StaticClass=0xA9A7898)
class ABaseHUD : public AHUD {
public:
    uint8_t Pad_00[0x8]; // 0x0460(0x0008)
    bool bStartInGame; // 0x0468(0x0001)
    uint8_t Pad_01[0x7]; // 0x0469(0x0007)
    AActor* LocalFocusActor; // 0x0470(0x0008)
    uint8_t Pad_02[0x8]; // 0x0478(0x0008)
    TArray<TSubclassOf<UHUDComponent>> HUDComponentClass; // 0x0480(0x0010)
    TArray<UHUDComponent*> HUDComponents; // 0x0490(0x0010)
    uint8_t Pad_03[0x8]; // 0x04A0(0x0008)
    UHudManager* NewHudManager; // 0x04A8(0x0008)
    TSubclassOf<UHudManager> HudManagerClass; // 0x04B0(0x0008)

    void AddHudOrState(FName Name, UObject* InHudOwner, bool bForceRefreshHudState); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E96DBC
    bool AddUI(UWidget* UIIns, bool bIsInSafeZone, int32_t ZOrder); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E96DFC
    void DestroyPanel(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E96E3C
    ABaseHUD* GetHUD(UObject* WorldContext, EHUDType HUDType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E96E7C
    UHudManager* GetHudMananger(UObject* WorldContext, EHUDType HUDType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E96EBC
    AActor* GetLocalFocusActor(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E96EFC
    TArray<UBaseUIView*> GetPanel(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E96F3C
    TArray<UUserWidget*> GetPanel_NewHudFrameWork(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E96F7C
    void HidePanel(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E96FBC
    bool IsInitializeFinished(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E96FFC
    bool IsUseNewHudFramework(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9703C
    bool MovePanelToLayer(FName PanelConfigName, LayerZorder NewLayerZOrder); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E9707C
    bool MoveToNewLayer(FName PanelConfigName, EHudLayer NewHudLayer, int32_t NewZOrderOffset); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E970BC
    void NotifyLuaHUDStartInGame(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E970FC
    void OnCreateNewFirstPlayerController(APlayerController* NewPlayerController); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9713C
    void OnGameHudStateChangedNew(UHudManager* InHudManager); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9717C
    void OnHUDInitializeAsyncLoadCompelted(const TArray<FName> BlockGameFlowViewNameArray); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E971BC
    void OnLoadingViewShutDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E971FC
    void OnSeamlessTravelEnd(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E9723C
    void RemoveHudOrState(FName Name, bool bReleasePanel, bool bForceRefreshHudState); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E9727C
    bool RemoveUI(UWidget* UIIns); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E972BC
    void ResetToDefaultLayer(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E972FC
    void SetRootUISafeZone(float InSafeZoneValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9733C
    void ShowPanel(FName PanelConfigName, UObject* PanelOwner); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9737C
    void ShowPanelWithFunctionName(FName PanelConfigName, UObject* PanelOwner, FString FunctionName); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E973BC
    void StartInGame(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E973FC
    void UpdatePanelSwitcherHD(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9743C
};

// Class /Script/GPGameHud.BaseUIView (Size=0x3F8, Align=0x8, Flags=0x00B010A0, StaticClass=0x13699984)
class UBaseUIView : public UUserWidget {
public:
    bool bIsHud; // 0x0300(0x0001)
    uint8_t Pad_00[0x7]; // 0x0301(0x0007)
    AActor* LocalFocusActor; // 0x0308(0x0008)
    UBaseUIController* ViewController; // 0x0310(0x0008)
    TArray<FString> UserDefinedPanelNameList; // 0x0318(0x0010)
    bool ChangeRootVisibleFlag; // 0x0328(0x0001)
    bool bTickWhenHidden; // 0x0329(0x0001)
    bool bNeverSleep; // 0x032A(0x0001)
    uint8_t Pad_01[0x1]; // 0x032B(0x0001)
    float WaitForDestroyTime; // 0x032C(0x0004)
    FName ViewName; // 0x0330(0x0008)
    EGPInputModeType WantedInputMode; // 0x0338(0x0001)
    uint8_t Pad_02[0xF]; // 0x0339(0x000F)
    UWidget* DynamicRoot; // 0x0348(0x0008)
    uint8_t Pad_03[0x8]; // 0x0350(0x0008)
    TArray<GameHUDSate> AlwaysShowGameHudState; // 0x0358(0x0010)
    TArray<GameHUDSate> VisibleGameHudState; // 0x0368(0x0010)
    TArray<GameHUDSate> InVisibleGameHudState; // 0x0378(0x0010)
    bool bControlByUiState; // 0x0388(0x0001)
    uint8_t Pad_04[0x7]; // 0x0389(0x0007)
    UObject* PanelOwner; // 0x0390(0x0008)
    FAnimationNameSelector FadeInAnimationName; // 0x0398(0x0008)
    FAnimationNameSelector FadeOutAnimationName; // 0x03A0(0x0008)
    FUIAnimationController AnimationController; // 0x03A8(0x0020)
    TArray<UWidgetAnimation*> AllUMGAnimations; // 0x03C8(0x0010)
    bool bInFadeIn; // 0x03D8(0x0001)
    bool bInFadeOut; // 0x03D9(0x0001)
    uint8_t Pad_05[0x6]; // 0x03DA(0x0006)
    UWidgetAnimation* UMGFadeInAnimation; // 0x03E0(0x0008)
    UWidgetAnimation* UMGFadeOutAnimation; // 0x03E8(0x0008)
    bool bCacheScreenOCStaticMeshOn; // 0x03F0(0x0001)
    uint8_t Pad_06[0x7]; // 0x03F1(0x0007)

    void AddScreenOCStaticMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9763C
    void BP_BeginTouch(TEnumAsByte<ETouchIndex> FingerIndex, const FVector Location); // Flags=0x08820800, ParamsSize=0x10, Z_Construct=0x12E9767C
    void BP_InitAlwaysShowGameHUDState(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E976BC
    void BP_InitInVisibleGameHudState(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E976FC
    void BP_InitVisibleGameHudState(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9773C
    void BP_OnHide(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9777C
    void BP_OnInit(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E977BC
    void BP_OnShow(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E977FC
    void BP_OnShowWithWeaponEnable(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9783C
    bool CheckPrepareShow(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9787C
    TArray<UWidgetAnimation*> GetAllAnimations(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E978BC
    UWidget* GetDynamicRoot(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E978FC
    UObject* GetPanelOwner(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9793C
    UWidgetAnimation* GetUMGFadeInAnim(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E9797C
    UWidgetAnimation* GetUMGFadeOutAnim(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E979BC
    bool HasFadeInAnimation(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E979FC
    bool HasFadeOutAnimation(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E97A3C
    void HideSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E97A7C
    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E97ABC
    void InitGameHudState(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97AFC
    bool IsEnableScreenOCStaticMeshWhenShow(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E97B3C
    void OnAnimationFinished_Implementation(UWidgetAnimation* Animation); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E97B7C
    void OnFadeInAnimationEnd(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97BBC
    void OnFadeOutAnimationEnd(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97BFC
    bool PlayFadeInAnimation(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E97C3C
    bool PlayFadeOutAnimation(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E97C7C
    void PreInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E97CBC
    void RefreshFadeOutAnimation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97CFC
    void RemoveScreenOCStaticMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E97D3C
    void SetDynamicRoot(UWidget* Root); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E97D7C
    void ShowSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E97DBC
    void StopFadeInAnimation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97DFC
    void StopFadeOutAnimation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E97E3C
};

// Class /Script/GPGameHud.BaseMutexUIView (Size=0x400, Align=0x8, Flags=0x00B010A0, StaticClass=0x13699B88)
class UBaseMutexUIView : public UBaseUIView {
public:
    uint8_t Pad_00[0x4]; // 0x03F8(0x0004)
    bool bGotMutex; // 0x03FC(0x0001)
    uint8_t Pad_01[0x3]; // 0x03FD(0x0003)
};

// Class /Script/GPGameHud.BaseUIController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x13679A6C)
class UBaseUIController : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
    TSubclassOf<UBaseUIView> ViewClass; // 0x0050(0x0008)
    int32_t ZOrder; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FGameplayTagContainer ChannelTagContainer; // 0x0060(0x0020)
    bool bIsSafeZone; // 0x0080(0x0001)
    uint8_t Pad_02[0x1]; // 0x0081(0x0001)
    bool m_NeverSleep; // 0x0082(0x0001)
    bool bLowFrequencyInvalidation; // 0x0083(0x0001)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    UBaseUIView* View; // 0x0088(0x0008)
    ABaseHUD* BaseHUD; // 0x0090(0x0008)
    UObject* ViewPanelOwner; // 0x0098(0x0008)
    bool bStartInGame; // 0x00A0(0x0001)
    uint8_t Pad_04[0x7]; // 0x00A1(0x0007)

    APlayerController* GetPlayerOwner(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E9747C
    void Init(ABaseHUD* Hud); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E974BC
    bool IsNeverSleep(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E974FC
    void OnInit(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E9753C
    void OnStartInGame(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E9757C
    void StartInGame(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E975BC
};

// Class /Script/GPGameHud.BatchUIController (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x12BC04E8)
class UBatchUIController : public UBaseUIController {
public:
    TArray<UBaseUIController*> ChildControllers; // 0x00A8(0x0010)
    TMap<FSoftClassPath, UBaseUIController*> ControllerClassPathToBaseUIControllers; // 0x00B8(0x0050)
};

// Class /Script/GPGameHud.BatchUIView (Size=0x4E8, Align=0x8, Flags=0x00B010A0, StaticClass=0x127D9790)
class UBatchUIView : public UBaseUIView {
public:
    UPanelWidget* UIRootContent; // 0x03F8(0x0008)
    TMap<FString, UPanelWidget*> CacheViewContents; // 0x0400(0x0050)
    uint8_t Pad_00[0x8]; // 0x0450(0x0008)
    TArray<UBaseUIView*> CachedSubBaseUIViews; // 0x0458(0x0010)
    TArray<UBaseUIView*> SubViews; // 0x0468(0x0010)
    TMap<FSoftClassPath, UBaseUIView*> ViewClassPathToBaseUIViews; // 0x0478(0x0050)
    uint8_t Pad_01[0x10]; // 0x04C8(0x0010)
    TArray<UWidget*> SafeZoneWidgets; // 0x04D8(0x0010)

    bool AddUI(UWidget* UIIns, bool bIsInSafeZone, int32_t ZOrder); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E97EBC
    bool RemoveUI(UWidget* UIIns); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E97EFC
    void SetRootUISafeZone(float InSafeZoneValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E97F3C
};

// Class /Script/GPGameHud.CommonHUDView (Size=0x3F8, Align=0x8, Flags=0x00B010A0, StaticClass=0x13699C34)
class UCommonHUDView : public UBaseUIView {
public:

    void BPTickFromCpp(float DateTime); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12E97F7C
    void OnHUDStateChanged(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E97FBC
};

// Class /Script/GPGameHud.GPBaseHudView (Size=0x410, Align=0x8, Flags=0x00B010A1, StaticClass=0xA9A91AC)
class UGPBaseHudView : public UBaseHudView {
public:

    void AddScreenOCStaticMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9827C
    void HideSelf(bool bReleasePanel); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E982BC
    bool IsEnableScreenOCStaticMeshWhenShow(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E982FC
    void RemoveScreenOCStaticMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9833C
    void ShowSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9837C
};

// Class /Script/GPGameHud.DFMarkerConstraintCanvasTestHudView (Size=0x4C8, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284F94C)
class UDFMarkerConstraintCanvasTestHudView : public UGPBaseHudView {
public:
    UDFMarkerConstraintCanvas* TestCanvas; // 0x0410(0x0008)
    UBorder* Icon_A; // 0x0418(0x0008)
    UBorder* Icon_B; // 0x0420(0x0008)
    UBorder* Icon_C; // 0x0428(0x0008)
    UBorder* Icon_D; // 0x0430(0x0008)
    UBorder* Icon_E; // 0x0438(0x0008)
    UBorder* IconV_A; // 0x0440(0x0008)
    UBorder* IconV_B; // 0x0448(0x0008)
    UBorder* IconV_C; // 0x0450(0x0008)
    UBorder* IconV_D; // 0x0458(0x0008)
    UBorder* IconV_E; // 0x0460(0x0008)
    UButton* Btn_Case1_HideMiddle; // 0x0468(0x0008)
    UButton* Btn_Case2_ShowAll; // 0x0470(0x0008)
    UButton* Btn_Case3_ToggleB; // 0x0478(0x0008)
    UButton* Btn_Case4_HorizTowardMax; // 0x0480(0x0008)
    UButton* Btn_Case5_Vertical; // 0x0488(0x0008)
    UButton* Btn_Case6_SmoothZero; // 0x0490(0x0008)
    UButton* Btn_Case7_SmoothSlow; // 0x0498(0x0008)
    UButton* Btn_Case8_AnimTest; // 0x04A0(0x0008)
    UButton* Btn_Case9_VerticalMax; // 0x04A8(0x0008)
    UTextBlock* Txt_Status; // 0x04B0(0x0008)
    UWidgetAnimation* Anim_IconAMove; // 0x04B8(0x0008)
    EDFMarkerAdaptDirectionType CurrentDirection; // 0x04C0(0x0001)
    EDFMarkerAdaptDirectionType CurrentVerticalDirection; // 0x04C1(0x0001)
    bool bIconBVisibleCache; // 0x04C2(0x0001)
    uint8_t Pad_00[0x5]; // 0x04C3(0x0005)

    void OnClicked_Case1_HideMiddle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9803C
    void OnClicked_Case2_ShowAll(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9807C
    void OnClicked_Case3_ToggleB(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E980BC
    void OnClicked_Case4_HorizTowardMax(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E980FC
    void OnClicked_Case5_Vertical(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9813C
    void OnClicked_Case6_SmoothZero(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9817C
    void OnClicked_Case7_SmoothSlow(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E981BC
    void OnClicked_Case8_AnimTest(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E981FC
    void OnClicked_Case9_VerticalMax(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9823C
};

// Class /Script/GPGameHud.GPBaseHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x13699CE0)
class UGPBaseHudController : public UBaseHudController {
public:
};

// Class /Script/GPGameHud.GPSwitchableBaseHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x13699E38)
class UGPSwitchableBaseHudController : public UGPBaseHudController {
public:

    FSwitchableHudConfigRow GetCurrentHudConfig(); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x12E9927C
    FSoftClassPath GetCurrentViewClass(); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12E992BC
    void OnHudVersionChanged(int32_t OldVer, int32_t NewVer); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E992FC
};

// Class /Script/GPGameHud.GPBreakthroughVotePopupController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x13699D8C)
class UGPBreakthroughVotePopupController : public UGPSwitchableBaseHudController {
public:
};

// Class /Script/GPGameHud.GPCommonHUDScreenMutex (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1280BDAC)
class UGPCommonHUDScreenMutex : public UObject {
public:
    FName MutexName; // 0x0028(0x0008)
    UDataTableSystemManagerBase* MutexRegisterTableManager; // 0x0030(0x0008)
    FMutexQueueItem CurrentHolder; // 0x0038(0x0030)
    TArray<FMutexQueueItem> MutexWaitingQueue; // 0x0068(0x0010)
    uint64_t LocalPlayerUin; // 0x0078(0x0008)
    TArray<FName> RegisterMutexViewNameArray; // 0x0080(0x0010)

    bool AddTailMutexWaitingQueue(FMutexQueueItem InQueueItem); // Flags=0x00040401, ParamsSize=0x38, Z_Construct=0x12E9843C
    bool Contains(UBaseMutexUIView* MutexUIView); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9847C
    void ForceRefresh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E984BC
    float GetWaitingMutexSeconds(FName RegisteredName, UUserWidget* Widget); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E984FC
    void InitMutex(FName InMutexName, UDataTableSystemManagerBase* InMutexRegisterTableManager); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9853C
    bool IsCurrentHolder(UBaseMutexUIView* MutexUIView); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9857C
    bool PopMutexWaitingQueue(FMutexQueueItem& OutQueueItem); // Flags=0x00440401, ParamsSize=0x38, Z_Construct=0x12E985BC
    bool PushMutexWaitingQueue(FMutexQueueItem InQueueItem); // Flags=0x00040401, ParamsSize=0x38, Z_Construct=0x12E985FC
    void ReleaseMutex(FName RegisteredName, UUserWidget* Widget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9863C
    void ReleaseMutex_Inner(EMutexChangeReason ChangeReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E9867C
    void RequestMutex(FName RegisteredName, UUserWidget* Widget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E986BC
    void TickMutex(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E986FC
};

// Class /Script/GPGameHud.GPContractVoteHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x13699EE4)
class UGPContractVoteHudController : public UGPBaseHudController {
public:
};

// Class /Script/GPGameHud.GPGameHudDelegates (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12721688)
class UGPGameHudDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnBaseHudInit; // 0x0030(0x0010)
    FMulticastInlineDelegate OnGameBaseUIViewInit; // 0x0040(0x0010)
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)
    FMulticastInlineDelegate OnBeforeHUDStateChanged; // 0x0068(0x0010)
    FMulticastInlineDelegate PostOnGameHudStateChanged; // 0x0078(0x0010)
    uint8_t Pad_01[0x30]; // 0x0088(0x0030)
    FMulticastInlineDelegate OnDisplayCommonBanner; // 0x00B8(0x0010)
    FMulticastInlineDelegate OnDisplayCommonBannerWithDuration; // 0x00C8(0x0010)
    FMulticastInlineDelegate OnDisplayBanner_OS; // 0x00D8(0x0010)
    FMulticastInlineDelegate OnPlayBanner_OSAnimation; // 0x00E8(0x0010)
    FMulticastInlineDelegate OnDisplayBossBloodStrip; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnGMHudCreated; // 0x0108(0x0010)
    FMulticastInlineDelegate AirDropVehicleTipHUD; // 0x0118(0x0010)
    FMulticastInlineDelegate FreeBuildTipHUD; // 0x0128(0x0010)
    FMulticastInlineDelegate OnHUDViewAsyncLoaded; // 0x0138(0x0010)
    FMulticastInlineDelegate OnHUDInitializeAsyncLoadProgress; // 0x0148(0x0010)
    FMulticastInlineDelegate OnHUDInitializeAsyncLoadComplete; // 0x0158(0x0010)
    FMulticastInlineDelegate OnLoadingViewShutDown; // 0x0168(0x0010)
    FScriptDelegate AddScreenOCStaticMesh; // 0x0178(0x0010)
    FScriptDelegate RemoveScreenOCStaticMesh; // 0x0188(0x0010)
    FMulticastInlineDelegate OnPropsRouletteNeedShow; // 0x0198(0x0010)
    FMulticastInlineDelegate OnPropsRouletteItemSelected; // 0x01A8(0x0010)
    FMulticastInlineDelegate OnPropsRouletteItemCountChanged; // 0x01B8(0x0010)
    FMulticastInlineDelegate OnHUDInteractTipsShowOrHide; // 0x01C8(0x0010)
    FMulticastInlineDelegate OnAutoFlushPressedOpenOrClose; // 0x01D8(0x0010)
    FMulticastInlineDelegate OnSoundPanelInit; // 0x01E8(0x0010)
    FMulticastInlineDelegate OnFalloutPanelInit; // 0x01F8(0x0010)
    FMulticastInlineDelegate OnHudManagerCreated; // 0x0208(0x0010)
    FMulticastInlineDelegate OnInputKeepVoiceSpeeking; // 0x0218(0x0010)
    FMulticastInlineDelegate OnLocalCharacterDiedShowKillerInfoCard; // 0x0228(0x0010)

    UGPGameHudDelegates* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E98EFC
};

// Class /Script/GPGameHud.GPMobileCustomLayoutBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280BE78)
class UGPMobileCustomLayoutBPLibrary : public UObject {
public:

    void FetchAllCustomLayoutAppearance(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E98F7C
};

// Class /Script/GPGameHud.GPParkourHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x13699F90)
class UGPParkourHudView : public UGPBaseHudView {
public:
};

// Class /Script/GPGameHud.GPParkourHudViewController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0xA9AB994)
class UGPParkourHudViewController : public UGPBaseHudController {
public:

    void OnArriveNewCheckPoint(int32_t CheckPointIndex, int32_t InFirstCheckPointWaitTime, float CurUsedTime); // Flags=0x00020400, ParamsSize=0xC, Z_Construct=0x12E98FFC
    void OnFinishParkour(float UsedTime, bool bCompleted); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E9903C
    void OnLeaveReadyCheckPoint(bool bFalseStart); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E9907C
    void OnReadyTimerCountdown(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E990BC
    void OnStartParkour(float InParkourMaxTime, int32_t InTotalCheckPointsNum); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E990FC
};

// Class /Script/GPGameHud.GPParkourRankListItem (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C464AC)
class UGPParkourRankListItem : public UUserWidget {
public:

    void BP_PlayAnim(int32_t AnimType); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E9913C
    void BP_SetData(FParkourRankDataItem DataItem); // Flags=0x0C020800, ParamsSize=0x28, Z_Construct=0x12E9917C
};

// Class /Script/GPGameHud.GPParkourRankView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369A0E8)
class UGPParkourRankView : public UGPBaseHudView {
public:
};

// Class /Script/GPGameHud.GPParkourRankViewController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0xA9ABFCC)
class UGPParkourRankViewController : public UGPBaseHudController {
public:

    void OnResquestFriendData(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E991FC
    void OnResquestRankData(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E9923C
};

// Class /Script/GPGameHud.HUDClipmap (Size=0x2E8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C46560)
class UHUDClipmap : public UClipmap {
public:
    uint8_t Pad_00[0x4]; // 0x02C0(0x0004)
    int32_t MaxMipCount; // 0x02C4(0x0004)
    FIntPoint ReservedPatchCountXY; // 0x02C8(0x0008)
    FIntPoint ClipmapSizeXY; // 0x02D0(0x0008)
    TArray<TSoftObjectPtr<UTexture2D>> AllSubtextures; // 0x02D8(0x0010)
};

// Class /Script/GPGameHud.HUDComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xA9A77EC)
class UHUDComponent : public UObject {
public:
};

// Class /Script/GPGameHud.HUDLoadSetting (Size=0xA0, Align=0x8, Flags=0x001000A4, StaticClass=0x12C46614)
class UHUDLoadSetting : public UDeveloperSettings {
public:
    TArray<FString> AllowedAutoLoadNames; // 0x0038(0x0010)
    uint8_t Pad_00[0x58]; // 0x0048(0x0058)
};

// Class /Script/GPGameHud.HUDMutexHDEventTipsDataTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C46344)
class UHUDMutexHDEventTipsDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPGameHud.HUDMutexManager (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12721760)
class UHUDMutexManager : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnMutexChanged; // 0x0030(0x0010)
    UGPCommonHUDScreenMutex* HUDScreenMutex_HDEventTips; // 0x0040(0x0008)
    UGPCommonHUDScreenMutex* HUDScreenMutex_MiniMapBottom; // 0x0048(0x0008)

    void ForceRefreshMutex(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E993FC
    UHUDMutexManager* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9943C
    bool IsVisible(UBaseUIView* UIView); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9947C
    void ReleaseMutex(UBaseMutexUIView* BaseMutexUIView); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E994BC
    void RequestMutex(UBaseMutexUIView* BaseMutexUIView); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E994FC
    void TickMutex(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9953C
};

// Class /Script/GPGameHud.HUDMutexMiniMapBottomDataTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C463F8)
class UHUDMutexMiniMapBottomDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPGameHud.HUDStateManager (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x1248A520)
class UHUDStateManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnGameHUDStateAdded; // 0x0038(0x0010)
    FMulticastInlineDelegate OnGameHUDStateRemoved; // 0x0048(0x0010)
    TMap<GameHUDSate, FBaseUIViewArray> BaseUIViewMaps; // 0x0058(0x0050)
    uint8_t Pad_01[0x20]; // 0x00A8(0x0020)
    UObject* GameHUDSateEnum; // 0x00C8(0x0008)

    void AddState(GameHUDSate State, bool bForceRefresh); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E995FC
    UHUDStateManager* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9963C
    TArray<int32_t> GetStateArray(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9967C
    bool HasAllState(const TArray<GameHUDSate>& states); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E996BC
    bool HasState(GameHUDSate state); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E996FC
    bool IsVisible_Lua(ULuaUIHudBaseView* UIView); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9973C
    void RemoveState(GameHUDSate state, bool bForceRefresh); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E9977C
};

// Class /Script/GPGameHud.LuaHudView (Size=0x660, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369A194)
// Interfaces: HudViewInterface(+0x618)
class ULuaHudView : public ULuaUIBaseView {
public:
    uint8_t Pad_00[0x30]; // 0x0618(0x0030)
    AActor* LocalFocusActor; // 0x0648(0x0008)
    uint8_t Pad_01[0x8]; // 0x0650(0x0008)
    UObject* OwnerController; // 0x0658(0x0008)

    void BP_OnDestroy(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E9983C
    void BP_OnHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E9987C
    void BP_OnInit(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E998BC
    void BP_OnShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E998FC
    void BeforeOnStartLocalFocus(AActor* TargetActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x12E997BC
    void BeforeOnStopLocalFocus(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E997FC
    void Destroy_Lua(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E9993C
    void DoTick(float DeltaTime); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12E9997C
    bool GetNeedInvalidationRoot(); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E999BC
    APlayerState* GetPlayerState(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E999FC
    void HideSelf(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E99A7C
    void Hide_Lua(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E99A3C
    bool IsInShowState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E99ABC
    bool IsInShowState_Lua(); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12E99AFC
    bool IsSafeZone(); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E99B3C
    void OnInit(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E99B7C
    void OnStartLocalFocus(AActor* TargetActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x12E99BBC
    void OnStopLocalFocus(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E99BFC
    void SetNeedInvalidationRoot(bool bNeedRoot); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E99C3C
    void SetSafeZone(bool bInSafeZone); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E99C7C
    void ShowSelf(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E99CFC
    void Show_Lua(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E99CBC
    void StartLocalFocus(AActor* TargetActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E99D3C
    void StopLocalFocus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E99D7C
};

// Class /Script/GPGameHud.LuaUIHudBaseView (Size=0x670, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369A240)
class ULuaUIHudBaseView : public ULuaUIBaseView {
public:
    TArray<GameHUDSate> AlwaysShowGameHudState; // 0x0618(0x0010)
    TArray<GameHUDSate> VisibleGameHudState; // 0x0628(0x0010)
    TArray<GameHUDSate> InVisibleGameHudState; // 0x0638(0x0010)
    bool NeedUpdate; // 0x0648(0x0001)
    uint8_t Pad_00[0x3]; // 0x0649(0x0003)
    float TickElapsedTime; // 0x064C(0x0004)
    float TickInterval; // 0x0650(0x0004)
    bool bControlByUiState; // 0x0654(0x0001)
    uint8_t Pad_01[0x3]; // 0x0655(0x0003)
    AActor* LocalFocusActor; // 0x0658(0x0008)
    uint8_t Pad_02[0x8]; // 0x0660(0x0008)
    UWidget* DynamicRoot; // 0x0668(0x0008)

    void AddStateToAlwaysShowGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E99DBC
    void AddStateToInVisibleGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E99DFC
    void AddStateToVisibleGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E99E3C
    void BeforeOnStartLocalFocus(AActor* TargetActor); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12E99E7C
    void BeforeOnStopLocalFocus(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E99EBC
    UWidget* GetDynamicRoot(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E99EFC
    AGameStateBase* GetGameState(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E99F3C
    bool GetNeedInvalidationRoot(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E99F7C
    APlayerState* GetPlayerState(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E99FBC
    void Hide(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E99FFC
    void HideSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9A07C
    void Hide_Lua(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9A03C
    void InitGameHudState(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A0BC
    bool IsInShowState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A0FC
    bool IsInShowState_Lua(); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E9A13C
    bool IsSafeZone(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A17C
    void OnClose(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A1BC
    void OnGameHudStateChanged(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A1FC
    void OnHide(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A23C
    void OnOpen(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A27C
    void OnPreOpen(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A2BC
    void OnShow(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A2FC
    void OnStartLocalFocus(AActor* TargetActor); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12E9A33C
    void OnStopLocalFocus(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E9A37C
    void RemoveStateFromAlwaysShowGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A3BC
    void RemoveStateFromInVisibleGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A3FC
    void RemoveStateFromVisibleGameHudState(GameHUDSate State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A43C
    void SetDynamicRoot(UWidget* Root); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9A47C
    void SetNeedInvalidationRoot(bool bNeedRoot); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A4BC
    void SetSafeZone(bool bInSafeZone); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A4FC
    void Show(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9A53C
    void ShowSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9A5BC
    void Show_Lua(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E9A57C
    void StartLocalFocus(AActor* TargetActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9A5FC
    void StopLocalFocus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9A63C
    void Update(float Delta); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12E9A67C
};

// Class /Script/GPGameHud.LuaUIHudOldView (Size=0x670, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BC0598)
class ULuaUIHudOldView : public ULuaUIHudBaseView {
public:
};

// Class /Script/GPGameHud.MobileDraggableButton (Size=0x4B0, Align=0x8, Flags=0x00B000A0, StaticClass=0xA9AF718)
class UMobileDraggableButton : public UButton {
public:
    bool bCanDrag; // 0x04A0(0x0001)
    uint8_t Pad_00[0x3]; // 0x04A1(0x0003)
    FName PressedSoundName; // 0x04A4(0x0008)
    uint8_t Pad_01[0x4]; // 0x04AC(0x0004)

    void CompositionWidgetPosition(const FVector2D& DeltaMove, const FGeometry& MyGeometry); // Flags=0x04C20400, ParamsSize=0x50, Z_Construct=0x12E9A6FC
    void FetchCustomLayoutAppearance(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E9A73C
    bool IsDragging(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9A77C
};

// Class /Script/GPGameHud.MobileGamePadView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369A398)
class UMobileGamePadView : public UBaseUIView {
public:
    uint8_t Pad_00[0x8]; // 0x03F8(0x0008)
    TArray<UMobileDraggableButton*> DraggableBtns; // 0x0400(0x0010)
    uint8_t Pad_01[0x38]; // 0x0410(0x0038)

    void OnCreateNewFirstPlayerController(APlayerController* NewPlayerController); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E9A7FC
    void OpenGMMainView4Lua(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9A83C
};

// Class /Script/GPGameHud.MobilePointerButton (Size=0x4D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C466C8)
class UMobilePointerButton : public UButton {
public:
    FMulticastInlineDelegate OnPointerDown; // 0x04A0(0x0010)
    FMulticastInlineDelegate OnPointerMove; // 0x04B0(0x0010)
    FMulticastInlineDelegate OnPointerUp; // 0x04C0(0x0010)
};

// Class /Script/GPGameHud.RootUIView (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284FAF4)
class URootUIView : public UUserWidget {
public:
    UCanvasPanel* UIContent; // 0x0300(0x0008)
    uint8_t Pad_00[0x10]; // 0x0308(0x0010)
    TArray<UWidget*> InSafeZoneWidgets; // 0x0318(0x0010)

    bool AddUI(UWidget* UIIns, bool bIsInSafeZone, int32_t ZOrder); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E9A8BC
    bool RemoveUI(UWidget* UIIns); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E9A8FC
    void SetRootUISafeZone(float SafeZoneValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9A93C
};

// Class /Script/GPGameHud.TemplateHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC0648)
class UTemplateHudController : public UGPBaseHudController {
public:
};

// Class /Script/GPGameHud.TemplateHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BC06F8)
class UTemplateHudView : public UGPBaseHudView {
public:
};

} // namespace SDK
