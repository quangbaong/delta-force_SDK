#pragma once
// Package: /Script/HudFramework
#include "BasicTypes.hpp"
#include "HudFramework_structs.hpp"

namespace SDK {

class AActor;
class UBorder;
class UButton;
class UDataTable;
class UDeveloperSettings;
class UInterface;
class UObject;
class UTextBlock;
class UUniformGridPanel;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FHudAnimationNameSelector;
struct FHudConfigRow;
struct FHudVisibleDeltaRecord;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FUIAnimationController;
struct FViewAssetCacheInfo;
enum class EHudLayer : uint8_t;
enum class ESlateVisibility : uint8_t;

// Class /Script/HudFramework.BaseHudController (Size=0x88, Align=0x8, Flags=0x001000A1, StaticClass=0x9E2E5A8)
class UBaseHudController : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TScriptInterface<IHudViewInterface> HudView; // 0x0038(0x0010)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
    UObject* HudOwner; // 0x0050(0x0008)
    uint8_t Pad_02[0x19]; // 0x0058(0x0019)
    bool bNeverAddToLRU; // 0x0071(0x0001)
    bool bForceCache; // 0x0072(0x0001)
    bool bShouldForceShow; // 0x0073(0x0001)
    uint8_t Pad_03[0x4]; // 0x0074(0x0004)
    AActor* LocalFocusActor; // 0x0078(0x0008)
    uint8_t Pad_04[0x8]; // 0x0080(0x0008)

    UObject* GetView(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E6E5FC
    bool MoveToNewLayer(EHudLayer NewHudLayer, int32_t NewZOrderOffset); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E6E63C
    bool Show(UObject* InHudOwner, bool bShowByState); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12E6E67C
};

// Class /Script/HudFramework.BaseHudDataCenter (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x9E2EAE8)
class UBaseHudDataCenter : public UObject {
public:
};

// Class /Script/HudFramework.BaseHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x13699220)
// Interfaces: HudViewInterface(+0x300)
class UBaseHudView : public UUserWidget {
public:
    uint8_t Pad_00[0x30]; // 0x0300(0x0030)
    FUIAnimationController AnimationController; // 0x0330(0x0020)
    FHudAnimationNameSelector FadeInAnimationName; // 0x0350(0x0008)
    FHudAnimationNameSelector FadeOutAnimationName; // 0x0358(0x0008)
    TArray<UWidgetAnimation*> AllUMGAnimations; // 0x0360(0x0010)
    bool bInFadeIn; // 0x0370(0x0001)
    bool bInFadeOut; // 0x0371(0x0001)
    uint8_t Pad_01[0xE]; // 0x0372(0x000E)
    UWidgetAnimation* UMGFadeInAnimation; // 0x0380(0x0008)
    UWidgetAnimation* UMGFadeOutAnimation; // 0x0388(0x0008)
    UWidgetAnimation* PlayingFadeInAnim; // 0x0390(0x0008)
    UWidgetAnimation* PlayingFadeOutAnim; // 0x0398(0x0008)
    AActor* LocalFocusActor; // 0x03A0(0x0008)
    UObject* OwnerController; // 0x03A8(0x0008)
    ESlateVisibility HiddenVisibility; // 0x03B0(0x0001)
    uint8_t Pad_02[0x5F]; // 0x03B1(0x005F)

    void AddToRoot(UWidget* UIIns, int32_t ZOrder, EHudLayer InHudLayer); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12E6E6FC
    void BP_OnDestroy(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E73C
    void BP_OnHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E77C
    void BP_OnInit(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E7BC
    void BP_OnPostHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E7FC
    void BP_OnPostShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E83C
    void BP_OnShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E6E87C
    void CheckFadeInAnimationProgress(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x9E2F004
    TArray<UWidgetAnimation*> GetAllAnimations(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E6E8BC
    UWidgetAnimation* GetUMGFadeInAnim(); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E6E8FC
    UWidgetAnimation* GetUMGFadeOutAnim(); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E6E93C
    bool HasFadeInAnimation(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E6E97C
    bool HasFadeOutAnimation(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E6E9BC
    void OnAnimationFinished_Implementation(UWidgetAnimation* Animation); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E6E9FC
    void OnFadeInAnimationEnd(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6EA3C
    void OnFadeOutAnimationEnd(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6EA7C
    bool PlayFadeInAnimation(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E6EABC
    bool PlayFadeOutAnimation(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E6EAFC
    void RefreshFadeOutAnimation(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6EB3C
    void StopFadeInAnimation(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6EB7C
    void StopFadeOutAnimation(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6EBBC
};

// Class /Script/HudFramework.HudCustomLayoutRefreshInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x129319F4)
class UHudCustomLayoutRefreshInterface : public UInterface {
public:
};

// Class /Script/HudFramework.HudDebugWidget (Size=0x3A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284D260)
class UHudDebugWidget : public UUserWidget {
public:
    UButton* Tab1Button; // 0x0300(0x0008)
    UButton* Tab2Button; // 0x0308(0x0008)
    UButton* Tab3Button; // 0x0310(0x0008)
    UButton* Tab4Button; // 0x0318(0x0008)
    UButton* CloseButton; // 0x0320(0x0008)
    UButton* RefreshButton; // 0x0328(0x0008)
    UTextBlock* Tab1Text; // 0x0330(0x0008)
    UTextBlock* Tab2Text; // 0x0338(0x0008)
    UTextBlock* Tab3Text; // 0x0340(0x0008)
    UTextBlock* Tab4Text; // 0x0348(0x0008)
    UBorder* Tab1Border; // 0x0350(0x0008)
    UBorder* Tab2Border; // 0x0358(0x0008)
    UBorder* Tab3Border; // 0x0360(0x0008)
    UBorder* Tab4Border; // 0x0368(0x0008)
    UUniformGridPanel* GridPanel; // 0x0370(0x0008)
    UTextBlock* TitleText; // 0x0378(0x0008)
    UTextBlock* CountText; // 0x0380(0x0008)
    uint8_t Pad_00[0x4]; // 0x0388(0x0004)
    TWeakObjectPtr<UHudVisibleChecker> VisibleChecker; // 0x038C(0x0008)
    TWeakObjectPtr<UHudManager> HudManager; // 0x0394(0x0008)
    uint8_t Pad_01[0xC]; // 0x039C(0x000C)

    void OnCloseClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6EC3C
    void OnRefreshClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6EC7C
    void OnTab1Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6ECBC
    void OnTab2Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6ECFC
    void OnTab3Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6ED3C
    void OnTab4Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6ED7C
};

// Class /Script/HudFramework.HudEntity (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x126FC908)
class UHudEntity : public UObject {
public:
    TMap<FName, UBaseHudController*> HudControllerMap; // 0x0028(0x0050)
    uint8_t Pad_00[0x68]; // 0x0078(0x0068)
    TMap<FName, TSubclassOf<UObject>> ControllerClassAssetCacheMap; // 0x00E0(0x0050)
    TMap<FName, FViewAssetCacheInfo> ViewAssetCacheMap; // 0x0130(0x0050)
    uint8_t Pad_01[0x8]; // 0x0180(0x0008)
    AActor* LocalFocusActor; // 0x0188(0x0008)

    void OnAsyncLoadViewClassAssetCompleted(const FSoftObjectPath& AssetPath, FName ViewName); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12E6EF7C
};

// Class /Script/HudFramework.HudFrameworkSettings (Size=0x50, Align=0x8, Flags=0x001000A6, StaticClass=0x12C42F3C)
class UHudFrameworkSettings : public UDeveloperSettings {
public:
    FSoftClassPath DefaultControllerClass; // 0x0038(0x0018)
};

// Class /Script/HudFramework.HudManager (Size=0x288, Align=0x8, Flags=0x009000A0, StaticClass=0x9E2F6B4)
class UHudManager : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
    UHudVisibleAsset* HudVisibleAsset; // 0x0078(0x0008)
    TMap<FName, FString> WhiteListVisibleStateMap; // 0x0080(0x0050)
    TSubclassOf<UBaseHudDataCenter> HudDataCenterClass; // 0x00D0(0x0008)
    FMulticastInlineDelegate OnHUDStateModified; // 0x00D8(0x0010)
    FMulticastInlineDelegate OnHUDStateChanged; // 0x00E8(0x0010)
    uint8_t Pad_01[0x20]; // 0x00F8(0x0020)
    TArray<FName> PreLoadHudViewNameArray; // 0x0118(0x0010)
    TArray<FHudConfigRow> PreLoadHudControllerNameArray; // 0x0128(0x0010)
    TArray<FName> HudConfigNameArray; // 0x0138(0x0010)
    FName SwitchableHudTableName; // 0x0148(0x0008)
    TArray<FName> Version2BaseLayout; // 0x0150(0x0010)
    int32_t HudsPerFrame; // 0x0160(0x0004)
    int32_t ReleaseHudsPerFrame; // 0x0164(0x0004)
    uint8_t Pad_02[0x8]; // 0x0168(0x0008)
    UBaseHudDataCenter* HudDataCenter; // 0x0170(0x0008)
    uint8_t Pad_03[0x8]; // 0x0178(0x0008)
    UHudEntity* HudEntity; // 0x0180(0x0008)
    UHudVisibleChecker* HudVisibleChecker; // 0x0188(0x0008)
    uint8_t Pad_04[0xB0]; // 0x0190(0x00B0)
    AActor* LocalFocusActor; // 0x0240(0x0008)
    uint8_t Pad_05[0x10]; // 0x0248(0x0010)
    float LRUCheckInterval; // 0x0258(0x0004)
    uint8_t Pad_06[0x1C]; // 0x025C(0x001C)
    UDataTable* SwitchableUIDataTable; // 0x0278(0x0008)
    uint8_t Pad_07[0x8]; // 0x0280(0x0008)

    void AddHudOrState(FName Name, UObject* InHudOwner, bool bForceRefreshHudState); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E6F13C
    void DestroyHud(FName Name); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E6F17C
    FName GetCurrentBaseLayout(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E6F1BC
    UBaseHudController* GetHudControllerByName(FName ViewName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E6F1FC
    UDataTable* GetSwitchableHudTable(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E6F23C
    bool HasState(FName State); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12E6F27C
    bool IsHudVisible(FName ViewName, bool bIncludeOutAnim); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E6F2BC
    void LowMemoryWarningNtf(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6F2FC
    bool MoveToNewLayer(FName PanelConfigName, EHudLayer NewHudLayer, int32_t NewZOrderOffset); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E6F33C
    void NotifyHudVersionChanged(int32_t OldVer, int32_t NewVer); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E6F37C
    void RegisterCustomLayoutButton(UObject* InButton); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E6F3BC
    void RemoveHudOrState(FName Name, bool bReleasePanel, bool bForceRefreshHudState); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12E6F3FC
    void ResetToDefaultLayer(FName PanelConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E6F43C
    void UnregisterCustomLayoutButton(UObject* InButton); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E6F47C
};

// Class /Script/HudFramework.HudViewInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C98E28)
class UHudViewInterface : public UInterface {
public:
};

// Class /Script/HudFramework.HudVisibleAsset (Size=0x218, Align=0x8, Flags=0x001000A0, StaticClass=0x1281BF14)
class UHudVisibleAsset : public UObject {
public:
    TMap<FName, FString> InvisibleStateMap; // 0x0028(0x0050)
    TMap<EHudLayer, FString> InvisibleLayerMap; // 0x0078(0x0050)
    TMap<FName, FString> WhiteListVisibleStateMap; // 0x00C8(0x0050)
    TArray<FHudVisibleDeltaRecord> DeltaHistory; // 0x0118(0x0010)
    uint8_t Pad_00[0xF0]; // 0x0128(0x00F0)
};

// Class /Script/HudFramework.HudVisibleChecker (Size=0x3E0, Align=0x8, Flags=0x000000A0, StaticClass=0x12B98B6C)
class UHudVisibleChecker : public UObject {
public:
    uint8_t Pad_00[0x3B8]; // 0x0028(0x03B8)
};

// Class /Script/HudFramework.HudVisibleDeltaAsset (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12A615FC)
class UHudVisibleDeltaAsset : public UObject {
public:
    FString SourceAssetName; // 0x0028(0x0010)
    TArray<FHudVisibleDeltaRecord> DeltaRecords; // 0x0038(0x0010)
};

} // namespace SDK
