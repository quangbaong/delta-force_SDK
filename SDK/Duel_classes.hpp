#pragma once
// Package: /Script/Duel
#include "BasicTypes.hpp"
#include "Duel_structs.hpp"

namespace SDK {

class ABlockWallBase;
class AController;
class ADFMGameState;
class ADFMHUD;
class ADFMPlayerState;
class AGPCharacter;
class AGameMode_RuleBase;
class AGameState_PVPVE;
class APlayerController;
class ATeamSystem;
class UBasePlayerSettlementComponent;
class UCanvasPanel;
class UDFButton;
class UGPBaseHudView;
class ULuaUIBaseView;
class USOLGameRuleComponent;
class USOLRemainTimeHudView;
class UStartSpotAllocator;
class UTextBlock;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FDuelHudRoundInfo;
struct FDuelHudSnapshot;
struct FDuelPlayerLoadoutAppearanceItem;
struct FDuelPlayerStatItem;
struct FDuelRoundSettlementInfo;
struct FDuelRoundStatus;
struct FDuelRoundVO;
struct FDuelTeamInfo;
enum class ECharingSlot : uint8_t;
enum class EDuelMatchFormat : uint8_t;

// Class /Script/Duel.DuelBlockWall (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12906ACC)
class ADuelBlockWall : public ABlockWallBase {
public:

    void HandleOnDuelBlockWallsActivate(bool bActivate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B0AFC
    void OnDuelRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B0B3C
};

// Class /Script/Duel.DuelCountdownHudView (Size=0x4B0, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AA924)
class UDuelCountdownHudView : public UGPBaseHudView {
public:
    UTextBlock* TextTitle; // 0x0410(0x0008)
    UTextBlock* TextTime; // 0x0418(0x0008)
    UWidget* PlatformScaleBox_0; // 0x0420(0x0008)
    UCanvasPanel* TenSecondsExit_CanvasPanel; // 0x0428(0x0008)
    UTextBlock* TenSecondsExit_TitleText; // 0x0430(0x0008)
    UTextBlock* TenSecondsExit_TimeText; // 0x0438(0x0008)
    UWidgetAnimation* Anim_FinalCutDownNum_loop; // 0x0440(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_in; // 0x0448(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_out; // 0x0450(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_GamePoint; // 0x0458(0x0008)
    float Anim_GamePoint_Length; // 0x0460(0x0004)
    float Anim_GamePoint_Speed; // 0x0464(0x0004)
    float Anim_Out_Length; // 0x0468(0x0004)
    int32_t AudioTime_CountDown_Step1; // 0x046C(0x0004)
    int32_t AudioTime_CountDown_Step2; // 0x0470(0x0004)
    FName AudioName_CountDown_Step1; // 0x0474(0x0008)
    FName AudioName_CountDown_Step2; // 0x047C(0x0008)
    FDuelHudRoundInfo CachedRoundInfo; // 0x0484(0x0014)
    uint8_t Pad_00[0x18]; // 0x0498(0x0018)

    void BP_OnCountdownChanged(const FDuelHudRoundInfo& RoundInfo); // Flags=0x08480800, ParamsSize=0x14, Z_Construct=0x131B0B7C
    void OnClientDuelRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B0BBC
    void RefreshCountdown(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B0BFC
};

// Class /Script/Duel.DuelGameRuleComponent (Size=0x418, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293A4C0)
class UDuelGameRuleComponent : public USOLGameRuleComponent {
public:
    AGameState_Duel* GameState_Duel; // 0x0348(0x0008)
    uint8_t Pad_00[0xC8]; // 0x0350(0x00C8)
};

// Class /Script/Duel.DuelHUD (Size=0x510, Align=0x8, Flags=0x009002AC, StaticClass=0x12906BA4)
class ADuelHUD : public ADFMHUD {
public:
    USOLRemainTimeHudView* SOLRemainTimeHudView; // 0x04C8(0x0008)
    bool bShowDuelDebugOverlay; // 0x04D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x04D1(0x0003)
    float DebugOverlayX; // 0x04D4(0x0004)
    float DebugOverlayY; // 0x04D8(0x0004)
    float DebugOverlayLineHeight; // 0x04DC(0x0004)
    float RoundSettlementTipShowTime; // 0x04E0(0x0004)
    float GameEndTipShowTime; // 0x04E4(0x0004)
    AGameState_Duel* GameState_Duel; // 0x04E8(0x0008)
    bool bIsDuelHudDataReady; // 0x04F0(0x0001)
    uint8_t Pad_01[0x1F]; // 0x04F1(0x001F)

    TArray<FString> GetDuelDebugLines(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131B0EFC
    void OnClientDuelRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B0F3C
};

// Class /Script/Duel.DuelPlayerSettlementComponent (Size=0x770, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C755B8)
class UDuelPlayerSettlementComponent : public UBasePlayerSettlementComponent {
public:
    APlayerController* PlayerController; // 0x0628(0x0008)
    AGameMode_RuleBase* GameMode; // 0x0630(0x0008)
    ADFMGameState* GameState; // 0x0638(0x0008)
    ATeamSystem* TeamSystem; // 0x0640(0x0008)
    AGameState_Duel* GameState_Duel; // 0x0648(0x0008)
    uint8_t Pad_00[0x120]; // 0x0650(0x0120)
};

// Class /Script/Duel.DuelScoreBoardHudView (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AA9F8)
class UDuelScoreBoardHudView : public UGPBaseHudView {
public:
    TArray<UDuelScoreBoardTeamHudView*> TeamViews; // 0x0410(0x0010)
    FDuelHudSnapshot CachedSnapshot; // 0x0420(0x0028)
    uint8_t Pad_00[0x10]; // 0x0448(0x0010)

    void BP_UpdateBoardInfo(const FDuelHudSnapshot& Snapshot); // Flags=0x08480800, ParamsSize=0x28, Z_Construct=0x131B103C
    void OnClientDuelRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B107C
    void RefreshBoardInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B10BC
};

// Class /Script/Duel.DuelScoreBoardItemHudView (Size=0x400, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C8D90)
class UDuelScoreBoardItemHudView : public UUserWidget {
public:
    FName PlayerScoreTextName; // 0x0300(0x0008)
    FName PlayerNameTextName; // 0x0308(0x0008)
    FName KillTextName; // 0x0310(0x0008)
    FName DeathTextName; // 0x0318(0x0008)
    FName AssistTextName; // 0x0320(0x0008)
    FName AvatarPlayerViewName; // 0x0328(0x0008)
    FName AvatarImageName; // 0x0330(0x0008)
    FName MainWeaponRightViewName; // 0x0338(0x0008)
    FName MainWeaponLeftViewName; // 0x0340(0x0008)
    FName HelmetViewName; // 0x0348(0x0008)
    FName BodyArmorViewName; // 0x0350(0x0008)
    uint8_t Pad_00[0x8]; // 0x0358(0x0008)
    ULuaUIBaseView* MainWeaponRightView; // 0x0360(0x0008)
    ULuaUIBaseView* MainWeaponLeftView; // 0x0368(0x0008)
    ULuaUIBaseView* HelmetView; // 0x0370(0x0008)
    ULuaUIBaseView* BodyArmorView; // 0x0378(0x0008)
    uint8_t Pad_01[0x80]; // 0x0380(0x0080)

    void BP_SetColor(bool bIsBlue); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B10FC
    void BP_SetDead(bool bIsDead); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B113C
};

// Class /Script/Duel.DuelScoreBoardTeamHudView (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C8E48)
class UDuelScoreBoardTeamHudView : public UUserWidget {
public:
    UTextBlock* TextTeamScore; // 0x0300(0x0008)
    UTextBlock* TextTeamName; // 0x0308(0x0008)
    FName PlayerItemWidgetName; // 0x0310(0x0008)
    UDuelScoreBoardItemHudView* PlayerItemView; // 0x0318(0x0008)

    void BP_SetColor(bool isBlue); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131B11BC
};

// Class /Script/Duel.DuelStatusTipsBannerHudView (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AAACC)
class UDuelStatusTipsBannerHudView : public UGPBaseHudView {
public:
    float AnimOutTime; // 0x0410(0x0004)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    UTextBlock* TextPrimary; // 0x0418(0x0008)
    UTextBlock* TextSecondary; // 0x0420(0x0008)
    FDuelHudRoundInfo CachedRoundInfo; // 0x0428(0x0014)
    uint8_t Pad_01[0x24]; // 0x043C(0x0024)

    void BP_HideTip(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131B11FC
    void BP_ShowTip(int32_t UIType, const FText& PrimaryText, const FText& SecondaryText); // Flags=0x08480800, ParamsSize=0x38, Z_Construct=0x131B123C
    void OnAnimOutFinish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B127C
    void OnShowFinish(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B12BC
    void ShowCurrentRoundTip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B12FC
};

// Class /Script/Duel.DuelTopBarHudView (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AABA0)
class UDuelTopBarHudView : public UGPBaseHudView {
public:
    UTextBlock* TextRound; // 0x0410(0x0008)
    UTextBlock* TextCountdown; // 0x0418(0x0008)
    UDFButton* TopBarButton; // 0x0420(0x0008)
    TArray<FName> DuelTopBarTeamViews_Name; // 0x0428(0x0010)
    TArray<UDuelTopBarTeamView*> DuelTopBarTeamViews; // 0x0438(0x0010)
    uint8_t Pad_00[0x10]; // 0x0448(0x0010)

    void BP_RefreshFromSnapshot(const FDuelHudSnapshot& Snapshot); // Flags=0x08480800, ParamsSize=0x28, Z_Construct=0x131B133C
    void OnClientDuelRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B137C
    void OnTopBarButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B13BC
    void RefreshFromGameState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B13FC
};

// Class /Script/Duel.DuelTopBarTeamView (Size=0x330, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C8F00)
class UDuelTopBarTeamView : public UUserWidget {
public:
    FName TeamSideTextName; // 0x0300(0x0008)
    FName RoundIconFillImageName; // 0x0308(0x0008)
    TArray<FName> RoundIconNames; // 0x0310(0x0010)
    uint8_t Pad_00[0x10]; // 0x0320(0x0010)
};

// Class /Script/Duel.GameState_Duel (Size=0x1470, Align=0x10, Flags=0x009002A4, StaticClass=0x12906C7C)
class AGameState_Duel : public AGameState_PVPVE {
public:
    float RoundPrepareDuration; // 0x1240(0x0004)
    float FirstRoundPrepareDuration; // 0x1244(0x0004)
    float RoundSettlementDuration; // 0x1248(0x0004)
    float DisconnectTimeoutDuration; // 0x124C(0x0004)
    float LoginTimeoutDuration; // 0x1250(0x0004)
    uint8_t Pad_00[0x4]; // 0x1254(0x0004)
    TArray<FDuelRoundVO> RoundStartVOArr; // 0x1258(0x0010)
    float FirstRoundStartVODelay; // 0x1268(0x0004)
    uint8_t Pad_01[0x10]; // 0x126C(0x0010)
    float DuelRoundBeginTime; // 0x127C(0x0004)
    float DuelRoundSettlementTime; // 0x1280(0x0004)
    uint8_t Pad_02[0x4]; // 0x1284(0x0004)
    TArray<FDuelTeamInfo> DuelTeamInfosArray; // 0x1288(0x0010)
    FDuelRoundStatus CurrentDuelRoundStatus; // 0x1298(0x000C)
    float CurrentDuelRoundPastTime; // 0x12A4(0x0004)
    float CurrentDuelRoundSettlementTime; // 0x12A8(0x0004)
    int32_t CurrentDuelRoundWinTeamId; // 0x12AC(0x0004)
    TArray<FDuelRoundSettlementInfo> DuelRoundSettlementInfoList; // 0x12B0(0x0010)
    TArray<FDuelPlayerStatItem> DuelPlayerStatItemList; // 0x12C0(0x0010)
    TArray<FDuelPlayerLoadoutAppearanceItem> DuelPlayerLoadoutAppearanceList; // 0x12D0(0x0010)
    uint8_t Pad_03[0x180]; // 0x12E0(0x0180)
    UDuelGameRuleComponent* DuelGameRuleComponent; // 0x1460(0x0008)
    uint8_t Pad_04[0x8]; // 0x1468(0x0008)

    void ActivateStartBlockWalls(bool bActivate); // Flags=0x00084CC0, ParamsSize=0x1, Z_Construct=0x131B147C
    uint8_t GetDuelToWinRoundCount(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131B14BC
    float GetRoundBeginTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131B14FC
    float GetRoundPrepareDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131B153C
    void OnDuelPlayerAbilityCast(AGPCharacter* Player, ECharingSlot Slot, int32_t SkillID, bool bCastOrEnd); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131B157C
    void OnPlayerDied(AController* InPlayer, AController* KillerController); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B15BC
    void OnRep_CurrentDuelRoundStatus(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B15FC
    void ShowDuelEnemyLoginTimeoutTip(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131B163C
};

// Class /Script/Duel.PlayerState_Duel (Size=0x1D98, Align=0x8, Flags=0x009002A4, StaticClass=0x12C7566C)
class APlayerState_Duel : public ADFMPlayerState {
public:
    bool bIsReconnected; // 0x1D90(0x0001)
    uint8_t Pad_00[0x7]; // 0x1D91(0x0007)
};

// Class /Script/Duel.StartSpotAllocator_Duel (Size=0x148, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0A654)
class UStartSpotAllocator_Duel : public UStartSpotAllocator {
public:
};

} // namespace SDK
