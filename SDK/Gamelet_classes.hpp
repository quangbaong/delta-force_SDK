#pragma once
// Package: /Script/Gamelet
#include "BasicTypes.hpp"
#include "Gamelet_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UCanvasPanel;
class UMaterialInstanceDynamic;
class UObject;
class UPixUIBrushWrapper;
class UPixUIWidget;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FAnchors;
struct FGameletArrayBuffer;
struct FMargin;
enum class EGameletEnvironment : uint8_t;
enum class EPxLogGroups : uint8_t;
enum class EPxLogLevels : uint8_t;
enum class TextureGroup : uint8_t;

// Class /Script/Gamelet.Gamelet (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x11BDEF80)
// Interfaces: PixUIExternalInterface(+0x28)
class UGamelet : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UGameletSettings* GlobalSettings; // 0x0030(0x0008)
    uint8_t Pad_01[0x18]; // 0x0038(0x0018)

    int32_t AllAssetsGC(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E73CFC
    int32_t Close(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E73D3C
    int32_t CloseApp(FString AppID); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E73D7C
    int32_t CloseAppPage(FString AppID, FString AppPage); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x12E73DBC
    void CollectPixUILogOutput(EPxLogGroups PixUILogType, EPxLogLevels PixUILogLevel, FString LogContent); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12E73DFC
    int32_t Deinitialize(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E73E3C
    void EnableLog(const bool Enable); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x12E73E7C
    int32_t ExecOnRefreshUserdata(); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E73EBC
    int32_t ExecOnReportData(FString EventName, FString Data); // Flags=0x00040401, ParamsSize=0x28, Z_Construct=0x12E73EFC
    int32_t ExecOnSDKMessage(FString Msg); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12E73F3C
    UGamelet* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E73F7C
    int32_t GetBackTrace(FString& TraceInfo); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x12E73FBC
    UGameletSettings* GetGlobalSettings(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E73FFC
    bool GetIsProductEnvironment(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7403C
    FString GetProductConfig(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7407C
    int32_t Initialize(UGameletSettings* Settings); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E740BC
    bool IsBeforeLoginOpened(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E740FC
    bool IsInitialized(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7413C
    bool IsOpened(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7417C
    int32_t Open(const TEnumAsByte<EGameletEnvironment> Environment, const TMap<FString, FString>& UserData); // Flags=0x04420401, ParamsSize=0x60, Z_Construct=0x12E741BC
    int32_t OpenApp(FString AppID, FString OpenArgs); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x12E741FC
    int32_t OpenBeforeLogin(const TEnumAsByte<EGameletEnvironment> Environment); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7423C
    int32_t OpenBeforeLoginWithGameVersion(const TEnumAsByte<EGameletEnvironment> Environment, FString GameVersion); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E7427C
    int32_t RefreshUserdata(const TMap<FString, FString>& UserData); // Flags=0x54420401, ParamsSize=0x58, Z_Construct=0x12E742BC
    int32_t SendMessageToApp(FString AppID, FString Msg); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x12E742FC
    int32_t SendMessageToSdk(FString Msg); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E7433C
    int32_t SetAppPageVisibility(FString AppID, FString AppPage, const bool Visible); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x12E7437C
    int32_t SetAppVisibility(FString AppID, const bool Visible); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E743BC
    int32_t SetBuiltinResConfig(FString ResConfig); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E743FC
    int32_t SetDefaultFont(FString FontName); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E7443C
    int32_t SetFont(FString FontName, FString FontPath); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x12E7447C
    void SetProductConfig(FString NewConfig); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E744BC
    int32_t SetScriptExternalLoadDir(FString ExternalLoadDir); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E744FC
    void SetTickIntervalSec(const float TickIntervalSec); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7453C
    void StartTick(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7457C
    void StopTick(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E745BC
    void Tick(float fDeltaTime); // Flags=0x44020401, ParamsSize=0x4, Z_Construct=0x12E745FC
    int32_t UpdateProductConfig(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7463C
};

// Class /Script/Gamelet.GameletEnvMgr (Size=0x98, Align=0x8, Flags=0x000000A0, StaticClass=0x11BDDF10)
class UGameletEnvMgr : public UObject {
public:
    uint8_t Pad_00[0x70]; // 0x0028(0x0070)

    FString GetBackTrace(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E7493C
    void OnEnvInternalError(const int32_t ErrorCode, FString ErrorMsg); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12E7497C
    void OnEnvLoaded(FString Url, const int32_t ErrorCode); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E749BC
    int32_t OnEnvRefreshUserdata(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E749FC
    int32_t OnEnvReportData(FString EventName, FString Data); // Flags=0x40020401, ParamsSize=0x28, Z_Construct=0x12E74A3C
    int32_t OnEnvToEntryMessage(FString Msg); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E74A7C
    int32_t OnEnvToGameMessage(FString Msg); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E74ABC
};

// Class /Script/Gamelet.GameletFile (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284D9D4)
class UGameletFile : public UBlueprintFunctionLibrary {
public:

    bool CreateDirectory(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74AFC
    bool DeleteDirectory(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74B3C
    bool DeleteFile(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74B7C
    bool DirectoryExists(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74BBC
    bool FileExists(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74BFC
    int64_t FileSize(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E74C3C
    FString GetFileMd5(FString Path); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74C7C
    FString LoadFileToString(FString Path); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74CBC
    FGameletArrayBuffer ReadFile(FString Path); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12E74CFC
    bool SaveStringToFile(FString Path, FString Content); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12E74D3C
    bool WriteFile(FString Path, const FGameletArrayBuffer& ArrayBuffer); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x12E74D7C
};

// Class /Script/Gamelet.GameletMatBrush (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBE338)
class UGameletMatBrush : public UPixUIBrushWrapper {
public:
    UMaterialInstanceDynamic* MatInstance; // 0x0038(0x0008)
};

// Class /Script/Gamelet.GameletPaths (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284DAA8)
class UGameletPaths : public UBlueprintFunctionLibrary {
public:

    FString GameletAppArchiveRoot(FString AppID); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74DBC
    FString GameletContentRoot(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E74DFC
    FString GameletFolderName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E74E3C
    FString GameletSavedRoot(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E74E7C
    FString GetPuertsAppIndexPath(FString AppFolderName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74EBC
    FString GetPuertsAppNameByPakName(FString PakName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74EFC
    FString GetPuertsAppScriptPath(FString AppFolderName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74F3C
    FString GetPuertsEntrancePath(FString PakName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E74F7C
    FString GetPuertsScriptFolderName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E74FBC
    FString LaunchDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E74FFC
    FString ProjectConfigDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7503C
    FString ProjectContentDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7507C
    FString ProjectDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E750BC
    FString ProjectIntermediateDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E750FC
    FString ProjectModsDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7513C
    FString ProjectSavedDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7517C
    FString ProjectUserDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E751BC
    FString RootDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E751FC
    FString ToAbsolutePathForRead(FString Path); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E7523C
    FString ToAbsolutePathForWrite(FString Path); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E7527C
};

// Class /Script/Gamelet.GameletPuertsEnvMgr (Size=0x98, Align=0x8, Flags=0x008000A0, StaticClass=0x126FCAA8)
class UGameletPuertsEnvMgr : public UObject {
public:
    FMulticastInlineDelegate OnPostMessage; // 0x0028(0x0010)
    uint8_t Pad_00[0x60]; // 0x0038(0x0060)

    UGameletPuertsEnvMgr* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E752BC
    void OnEnvLoaded(FString URL, const int32_t ErrorCode); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E752FC
    void OnEnvMessage(FString Msg); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E7533C
    void OnEnvScriptStateInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7537C
};

// Class /Script/Gamelet.GameletPuertsUtilities (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284DB7C)
class UGameletPuertsUtilities : public UBlueprintFunctionLibrary {
public:

    void AddUserWidgetToGame(UUserWidget* UserWidget, FString PanelInfo); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E753BC
    void CallCommonFunc(FString Type, FString ParamJson, UWidget* Widget, const FScriptDelegate& Callback); // Flags=0x00422401, ParamsSize=0x38, Z_Construct=0x12E753FC
    void FlushPuertsVMMessages(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E7543C
    FString GetEngineVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7547C
    FString GetHardwareInfo(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E754BC
    bool GetIsProductEnvironment(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E754FC
    uint8_t GetNetworkType(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E7553C
    FString GetPlatformDesc(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E7557C
    FString GetSDKVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E755BC
    UWidgetAnimation* GetWidgetAnimationByName(UUserWidget* Widget, FString Name); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E755FC
    void HelloWorld(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E7563C
    bool IsWithEditor(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E7567C
    UTexture2D* LoadImageToTexture2D(FString Path, TEnumAsByte<TextureGroup> LODGroup, uint8_t IsSRGB); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E756BC
    UUserWidget* LoadUI(FString Ref, UObject* Obj); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E756FC
    int32_t MountPak(FString PakPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E7573C
    void ReleaseTextureResource(UTexture2D* Texture); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E7577C
    void RemoveUserWidgetFromGame(UUserWidget* UserWidget, FString PanelInfo); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E757BC
    int32_t UnmountPak(FString PakPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E757FC
    void UpdateTextureResources(UTexture2D* Texture); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E7583C
};

// Class /Script/Gamelet.GameletSettings (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x11BE05BC)
class UGameletSettings : public UObject {
public:
    FScriptDelegate OnSDKMessage; // 0x0028(0x0010)
    FScriptDelegate OnRefreshUserdata; // 0x0038(0x0010)
    FScriptDelegate OnViewCreated; // 0x0048(0x0010)
    FScriptDelegate OnViewAboutToDestroy; // 0x0058(0x0010)
    FScriptDelegate OnReportData; // 0x0068(0x0010)
    FScriptDelegate OnProfileJSSDKMessage; // 0x0078(0x0010)
    FScriptDelegate OnPuertsCommonFuncDelegate; // 0x0088(0x0010)
    bool DisableJsErrReport; // 0x0098(0x0001)
    bool DisableGetBackTrace; // 0x0099(0x0001)
    bool DelayWndCallMsg; // 0x009A(0x0001)
    bool SupportUseEngineFont; // 0x009B(0x0001)
    bool UseSRGB; // 0x009C(0x0001)
    bool ForbiddenSyncServerLogConf; // 0x009D(0x0001)
    uint8_t Pad_00[0x2]; // 0x009E(0x0002)
    FScriptDelegate OnCoreCodeLoad; // 0x00A0(0x0010)
    bool SetWndLayoutAfterMount; // 0x00B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00B1(0x0007)

    UGameletSettings* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7587C
    bool IsValidSetting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E758BC
};

// Class /Script/Gamelet.GameletWidget (Size=0x1F8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284DC50)
class UGameletWidget : public UCanvasPanel {
public:
    uint8_t Pad_00[0x28]; // 0x01D0(0x0028)

    TWeakObjectPtr<UPixUIWidget> GetPixUIWidget(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12E758FC
    void SetBackgroundImage(FString ImagePath); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E7593C
    void SetBackgroundWidgetAnchor(const FAnchors AnchorData); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E7597C
    void SetBackgroundWidgetOffset(const FMargin OffsetData); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E759BC
    void SetRHIConfigured(const bool Configured); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E759FC
    void SetUseSRGB(const bool EnableSRGB); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E75A3C
    void SetWidgetAnchor(const FAnchors AnchorData); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E75A7C
    void SetWidgetOffset(const FMargin OffsetData); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12E75ABC
};

// Class /Script/Gamelet.GameletWindow (Size=0x180, Align=0x8, Flags=0x000000A0, StaticClass=0x1280AE88)
class UGameletWindow : public UObject {
public:
    uint8_t Pad_00[0x158]; // 0x0028(0x0158)

    void OnPxWidgetClose(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12E75AFC
    void OnPxWidgetCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E75B3C
    void OnPxWidgetInternalError(const int32_t ErrorCode, FString ErrorMsg); // Flags=0x40040401, ParamsSize=0x18, Z_Construct=0x12E75B7C
    void OnPxWidgetLoaded(FString Url, const int32_t ErrorCode); // Flags=0x40040401, ParamsSize=0x18, Z_Construct=0x12E75BBC
    void OnPxWidgetMessage(FString Msg); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12E75BFC
    bool OnPxWidgetRequestOpen(FString Url, FString Name, FString Features, bool bReplace); // Flags=0x40040401, ParamsSize=0x38, Z_Construct=0x12E75C3C
    void OnPxWidgetScriptStateDone(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E75C7C
    void OnPxWidgetScriptStateInit(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E75CBC
};

} // namespace SDK
