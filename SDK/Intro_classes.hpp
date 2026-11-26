#pragma once
// Package: /Script/Intro
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AController;
class ADFMGameMode;
class ADFMGameState;
class ADFMPlayerController;
class ADFMPlayerState;
class AGPQuest;
class APlayerStart;
struct FSoftObjectPath;
enum class EFlowResult : uint8_t;

// Class /Script/Intro.IntroGameMode (Size=0x8D0, Align=0x10, Flags=0x009002AC, StaticClass=0x12906D54)
class AIntroGameMode : public ADFMGameMode {
public:
    FString IntroQuestDir; // 0x0860(0x0010)
    int32_t IntroQuestID; // 0x0870(0x0004)
    uint8_t Pad_00[0x4]; // 0x0874(0x0004)
    FSoftObjectPath IntroQuestPath; // 0x0878(0x0018)
    TArray<FSoftObjectPath> IntroQStagePath; // 0x0890(0x0010)
    FName DefaultPlayerStartTag; // 0x08A0(0x0008)
    TArray<AActor*> IntroPlayerStartArray; // 0x08A8(0x0010)
    AIntroGameState* IntroGameState; // 0x08B8(0x0008)
    uint8_t Pad_01[0x10]; // 0x08C0(0x0010)

    APlayerStart* FindDefaultPlayerStart(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B16FC
    TArray<APlayerStart*> FindIntroPlayerStart(FName StartSpotTag); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131B173C
    ADFMPlayerController* GetPlayerControler(int32_t TeamId, int32_t PlayerIndexInTeam); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131B177C
    void NewstartAllPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B17BC
    void NewstartPlayer(int32_t PlayerIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B17FC
    void OnClientGameLoadingFinished(EFlowResult Result); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B183C
    void OnQuestAsyncLoadComplete(AGPQuest* Quest); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B187C
    void RebornIntroPlayer(ADFMPlayerController* PlayerController, bool ResetAlivePlayerPosition, bool RefillArmor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131B18BC
    void RebornPlayer(AController* PlayerController, bool RefillArmor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B18FC
    void SetCurrentStartSpot(FName StartSpotName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B193C
    void SetPlayerVisiable(int32_t PlayerIndex, bool bVisiblity); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B197C
};

// Class /Script/Intro.IntroGameState (Size=0xFF0, Align=0x10, Flags=0x009002A4, StaticClass=0x1293A57C)
class AIntroGameState : public ADFMGameState {
public:
};

// Class /Script/Intro.IntroPlayerState (Size=0x1DA0, Align=0x8, Flags=0x009002A4, StaticClass=0x12906E2C)
class AIntroPlayerState : public ADFMPlayerState {
public:
    APlayerStart* PVEPlayerStart; // 0x1D90(0x0008)
    bool IsPlayerVisiable; // 0x1D98(0x0001)
    uint8_t Pad_00[0x7]; // 0x1D99(0x0007)

    bool GetPlayerVisiable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B19FC
    void SetPlayerVisiable(bool bPlayerVisiable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B1A3C
};

} // namespace SDK
