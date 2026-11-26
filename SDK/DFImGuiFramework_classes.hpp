#pragma once
// Package: /Script/DFImGuiFramework
#include "BasicTypes.hpp"
#include "DFImGuiFramework_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UDataTable;
class UDeveloperSettings;
class UGameInstanceSubsystem;
class UObject;
class UTexture2D;
class UWorldSubsystem;
struct FKey;
struct FLinearColor;
struct FVector2D;
enum class EImGuiWidgetInputMode : uint8_t;
enum class EToastingMessageType : uint8_t;

// Class /Script/DFImGuiFramework.ImGuiNetworkProxyComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D0FDC)
class UImGuiNetworkProxyComponent : public UActorComponent {
public:
    TMap<FName, AImGuiPanel*> ServerCreatedPanels; // 0x00F8(0x0050)

    void BroadcastToastMessage(EToastingMessageType Type, FString Message); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x12E392BC
    void ServerCreatePanel(FName PanelName); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x12E392FC
    void ServerDestroyPanel(FName PanelName); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x12E3933C
};

// Class /Script/DFImGuiFramework.ImGuiPanel (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x136BADD8)
class AImGuiPanel : public AActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
};

// Class /Script/DFImGuiFramework.ImGuiPanelManager (Size=0x1E0, Align=0x8, Flags=0x009000A0, StaticClass=0x1271F270)
class UImGuiPanelManager : public UWorldSubsystem {
public:
    TMap<FName, TSubclassOf<UObject>> PanelName2PanelClassMap; // 0x0030(0x0050)
    TMap<FName, AImGuiPanel*> ClientOwnedImguiPanels; // 0x0080(0x0050)
    TMap<FName, ALuaImGuiPanel*> ClientOwnedLuaPanels; // 0x00D0(0x0050)
    uint8_t Pad_00[0x60]; // 0x0120(0x0060)
    TArray<UImGuiNetworkProxyComponent*> NetworkProxyComponents; // 0x0180(0x0010)
    uint8_t Pad_01[0x50]; // 0x0190(0x0050)

    void AddDirectShowLuaPanel(const FName& PanelName); // Flags=0x00422401, ParamsSize=0x8, Z_Construct=0x12E393FC
    void ForceEnableImGuiPanel(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E3943C
    AImGuiPanel* GetImGuiPanelActor(FName PanelName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3947C
    ALuaImGuiPanel* GetLuaImGuiPanelActor(FName PanelName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E394BC
    EImGuiWidgetInputMode GetWidgetInputMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E394FC
    void HideAllImGuiPanels(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3953C
    void HideImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3957C
    void HideLuaImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E395BC
    bool IsImGuiPanelVisible(FName PanelName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E395FC
    bool IsLuaImGuiPanelVisible(FName PanelName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E3963C
    void KillImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3967C
    void KillLuaImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E396BC
    void RemoveDirectShowLuaPanel(const FName& PanelName); // Flags=0x00422401, ParamsSize=0x8, Z_Construct=0x12E396FC
    void RequestShowCursor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3973C
    void SetWidgetInputMode(EImGuiWidgetInputMode InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3977C
    void ShowImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E397BC
    void ShowLuaImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E397FC
    void ToggleImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3983C
    void ToggleLuaImGuiPanel(FName PanelName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3987C
};

// Class /Script/DFImGuiFramework.ImGuiPanelManagerSettings (Size=0x138, Align=0x8, Flags=0x001000A6, StaticClass=0x12C96CBC)
class UImGuiPanelManagerSettings : public UDeveloperSettings {
public:
    bool bEnableImGuiPanelManagerInEditor; // 0x0038(0x0001)
    bool bEnableImGuiPanelManagerInNonShipping; // 0x0039(0x0001)
    bool bEnableImGuiPanelManagerInShipping; // 0x003A(0x0001)
    uint8_t MaxToastsCount; // 0x003B(0x0001)
    float ToastDuration; // 0x003C(0x0004)
    FKey AcquireCursorShortCut; // 0x0040(0x0018)
    FKey QuickAccessMenuShortCut; // 0x0058(0x0018)
    TSoftObjectPtr<UDataTable> GMConfigTable; // 0x0070(0x0028)
    FString ImGuiWikiUrl; // 0x0098(0x0010)
    FString GMConfigWikiUrl; // 0x00A8(0x0010)
    TSoftObjectPtr<UTexture2D> WikiIcon; // 0x00B8(0x0028)
    TSoftObjectPtr<UTexture2D> OpenResourceIcon; // 0x00E0(0x0028)
    FVector2D IconSize; // 0x0108(0x0008)
    FVector2D IconUV0; // 0x0110(0x0008)
    FVector2D IconUV1; // 0x0118(0x0008)
    FLinearColor IconBgColor; // 0x0120(0x0010)
    FVector2D PopupSafeSize; // 0x0130(0x0008)
};

// Class /Script/DFImGuiFramework.ImGuiPanelPersistentDataManager (Size=0xD0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BB8E24)
class UImGuiPanelPersistentDataManager : public UGameInstanceSubsystem {
public:
    TSet<FName> PersistentVisibleCPPPanels; // 0x0030(0x0050)
    TSet<FName> PersistentVisibleLuaPanels; // 0x0080(0x0050)
};

// Class /Script/DFImGuiFramework.LuaImGuiPanel (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C96D74)
class ALuaImGuiPanel : public AActor {
public:
    uint8_t Pad_00[0x60]; // 0x0370(0x0060)
};

} // namespace SDK
