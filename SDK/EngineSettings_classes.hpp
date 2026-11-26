#pragma once
// Package: /Script/EngineSettings
#include "BasicTypes.hpp"
#include "EngineSettings_structs.hpp"

namespace SDK {

class UObject;
struct FAutoCompleteCommand;
struct FColor;
struct FGameModeName;
struct FGuid;
struct FSoftClassPath;
struct FSoftObjectPath;
enum class EFourPlayerSplitScreenType : uint8_t;
enum class EThreePlayerSplitScreenType : uint8_t;
enum class ETwoPlayerSplitScreenType : uint8_t;

// Class /Script/EngineSettings.ConsoleSettings (Size=0x70, Align=0x8, Flags=0x001000A6, StaticClass=0x12C12818)
class UConsoleSettings : public UObject {
public:
    int32_t MaxScrollbackSize; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FAutoCompleteCommand> ManualAutoCompleteList; // 0x0030(0x0010)
    TArray<FString> AutoCompleteMapPaths; // 0x0040(0x0010)
    float BackgroundOpacityPercentage; // 0x0050(0x0004)
    bool bOrderTopToBottom; // 0x0054(0x0001)
    bool bDisplayHelpInAutoComplete; // 0x0055(0x0001)
    uint8_t Pad_01[0x2]; // 0x0056(0x0002)
    FColor InputColor; // 0x0058(0x0004)
    FColor HistoryColor; // 0x005C(0x0004)
    FColor AutoCompleteCommandColor; // 0x0060(0x0004)
    FColor AutoCompleteCVarColor; // 0x0064(0x0004)
    FColor AutoCompleteFadedColor; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
};

// Class /Script/EngineSettings.GameMapsSettings (Size=0xF0, Align=0x8, Flags=0x001000A6, StaticClass=0x1239EED4)
class UGameMapsSettings : public UObject {
public:
    FString LocalMapOptions; // 0x0028(0x0010)
    FSoftObjectPath TransitionMap; // 0x0038(0x0018)
    bool bUseSplitscreen; // 0x0050(0x0001)
    TEnumAsByte<ETwoPlayerSplitScreenType> TwoPlayerSplitscreenLayout; // 0x0051(0x0001)
    TEnumAsByte<EThreePlayerSplitScreenType> ThreePlayerSplitscreenLayout; // 0x0052(0x0001)
    EFourPlayerSplitScreenType FourPlayerSplitscreenLayout; // 0x0053(0x0001)
    bool bOffsetPlayerGamepadIds; // 0x0054(0x0001)
    uint8_t Pad_00[0x3]; // 0x0055(0x0003)
    FSoftClassPath GameInstanceClass; // 0x0058(0x0018)
    FSoftObjectPath GameDefaultMap; // 0x0070(0x0018)
    FSoftObjectPath ServerDefaultMap; // 0x0088(0x0018)
    FSoftClassPath GlobalDefaultGameMode; // 0x00A0(0x0018)
    FSoftClassPath GlobalDefaultServerGameMode; // 0x00B8(0x0018)
    TArray<FGameModeName> GameModeMapPrefixes; // 0x00D0(0x0010)
    TArray<FGameModeName> GameModeClassAliases; // 0x00E0(0x0010)

    UGameMapsSettings* GetGameMapsSettings(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1321A4FC
    bool GetSkipAssigningGamepadToPlayer1(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321A53C
    void SetSkipAssigningGamepadToPlayer1(bool bSkipFirstPlayer); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321A57C
};

// Class /Script/EngineSettings.GameNetworkManagerSettings (Size=0x58, Align=0x8, Flags=0x001000A4, StaticClass=0x12B9D6AC)
class UGameNetworkManagerSettings : public UObject {
public:
    int32_t MinDynamicBandwidth; // 0x0028(0x0004)
    int32_t MaxDynamicBandwidth; // 0x002C(0x0004)
    int32_t TotalNetBandwidth; // 0x0030(0x0004)
    int32_t BadPingThreshold; // 0x0034(0x0004)
    uint8_t bIsStandbyCheckingEnabled : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float StandbyRxCheatTime; // 0x003C(0x0004)
    float StandbyTxCheatTime; // 0x0040(0x0004)
    float PercentMissingForRxStandby; // 0x0044(0x0004)
    float PercentMissingForTxStandby; // 0x0048(0x0004)
    float PercentForBadPing; // 0x004C(0x0004)
    float JoinInProgressStandbyWaitTime; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// Class /Script/EngineSettings.GameSessionSettings (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12B9D758)
class UGameSessionSettings : public UObject {
public:
    int32_t MaxSpectators; // 0x0028(0x0004)
    int32_t MaxPlayers; // 0x002C(0x0004)
    uint8_t bRequiresPushToTalk : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// Class /Script/EngineSettings.GeneralEngineSettings (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A670E0)
class UGeneralEngineSettings : public UObject {
public:
};

// Class /Script/EngineSettings.GeneralProjectSettings (Size=0x118, Align=0x8, Flags=0x001000A6, StaticClass=0x11E0F734)
class UGeneralProjectSettings : public UObject {
public:
    FString CompanyName; // 0x0028(0x0010)
    FString CompanyDistinguishedName; // 0x0038(0x0010)
    FString CopyrightNotice; // 0x0048(0x0010)
    FString Description; // 0x0058(0x0010)
    FString Homepage; // 0x0068(0x0010)
    FString LicensingTerms; // 0x0078(0x0010)
    FString PrivacyPolicy; // 0x0088(0x0010)
    FGuid ProjectID; // 0x0098(0x0010)
    FString ProjectName; // 0x00A8(0x0010)
    FString ProjectVersion; // 0x00B8(0x0010)
    FString SupportContact; // 0x00C8(0x0010)
    FText ProjectDisplayedTitle; // 0x00D8(0x0018)
    FText ProjectDebugTitleInfo; // 0x00F0(0x0018)
    bool bShouldWindowPreserveAspectRatio; // 0x0108(0x0001)
    bool bUseBorderlessWindow; // 0x0109(0x0001)
    bool bStartInVR; // 0x010A(0x0001)
    bool bStartInAR; // 0x010B(0x0001)
    bool bSupportAR; // 0x010C(0x0001)
    bool bAllowWindowResize; // 0x010D(0x0001)
    bool bAllowClose; // 0x010E(0x0001)
    bool bAllowMaximize; // 0x010F(0x0001)
    bool bAllowMinimize; // 0x0110(0x0001)
    uint8_t Pad_00[0x7]; // 0x0111(0x0007)
};

// Class /Script/EngineSettings.HudSettings (Size=0x40, Align=0x8, Flags=0x001000A4, StaticClass=0x12B9D804)
class UHudSettings : public UObject {
public:
    uint8_t bShowHUD : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TArray<FName> DebugDisplay; // 0x0030(0x0010)
};

} // namespace SDK
