#pragma once
// Package: /Script/Arena
#include "BasicTypes.hpp"
#include "Arena_structs.hpp"

namespace SDK {

class ADFMHUD;
class ADFMPlayerState;
class AGPPlayerState;
class AGameState_Arena;
class UBaseHudController;
class UBaseMutexUIView;
class UBaseUIView;
class UButton;
class UCanvasPanel;
class UDFButton;
class UDFImage;
class UDFInteractorMainHudView;
class UDFMInteractorView;
class UDFTextBlock;
class UGPBaseHudView;
class UGPNetworkActorComponent;
class UHDKeyIconBoxWidget;
class UImage;
class ULuaUIBaseView;
class ULuaUIHudBaseView;
class UPanelWidget;
class URemainTimeHUDView;
class USOLRemainTimeHudView;
class UTextBlock;
class UUserWidget;
class UWidgetAnimation;
struct FArenaCommonCountDownInfo;
struct FArenaPlayerStatItem;
struct FBlueprintPlunderInfo;
struct FEquipmentRentalData;
struct FSoftObjectPath;

// Class /Script/Arena.ArenaCountdownHudController (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289AAE8)
class UArenaCountdownHudController : public UBaseHudController {
public:
    UArenaCountdownHudView* ArenaCountdownHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x60]; // 0x0090(0x0060)

    void OnArenaRoundStateUIEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135A7C
};

// Class /Script/Arena.ArenaCountdownHudView (Size=0x528, Align=0x8, Flags=0x00B010A0, StaticClass=0x127358A4)
class UArenaCountdownHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x50]; // 0x0410(0x0050)
    FName CountDown_KeyName; // 0x0460(0x0008)
    FText CountDown_KeyText; // 0x0468(0x0018)
    UCanvasPanel* Event_CanvasPanel; // 0x0480(0x0008)
    UCanvasPanel* TenSecondsExit_CanvasPanel; // 0x0488(0x0008)
    UWidgetAnimation* Anim_FinalCutDownNum_loop; // 0x0490(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_in; // 0x0498(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_out; // 0x04A0(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_GamePoint; // 0x04A8(0x0008)
    float Anim_GamePoint_Length; // 0x04B0(0x0004)
    float Anim_GamePoint_Speed; // 0x04B4(0x0004)
    uint8_t Pad_01[0x4]; // 0x04B8(0x0004)
    float Anim_Out_Length; // 0x04BC(0x0004)
    uint8_t Pad_02[0x8]; // 0x04C0(0x0008)
    UTextBlock* TenSecondsExit_TimeText; // 0x04C8(0x0008)
    UTextBlock* TenSecondsExit_TitleText; // 0x04D0(0x0008)
    uint8_t Pad_03[0x10]; // 0x04D8(0x0010)
    UPanelWidget* KeyContent; // 0x04E8(0x0008)
    UTextBlock* KeyText; // 0x04F0(0x0008)
    UHDKeyIconBoxWidget* KeyIconBox; // 0x04F8(0x0008)
    int32_t AudioTime_CountDown_Step1; // 0x0500(0x0004)
    int32_t AudioTime_CountDown_Step2; // 0x0504(0x0004)
    FName AudioName_CountDown_Step1; // 0x0508(0x0008)
    FName AudioName_CountDown_Step2; // 0x0510(0x0008)
    uint8_t Pad_04[0x10]; // 0x0518(0x0010)

    void SetCountdownTimeText(const int32_t InCurCountdownTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13135ABC
    void SetCurCountdownTime(const int32_t InCurCountdownTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13135AFC
    void ShowCommonCountdown(FArenaCommonCountDownInfo CountDownInfo); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x13135B3C
};

// Class /Script/Arena.ArenaCountdownView (Size=0x518, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289ABBC)
class UArenaCountdownView : public UBaseUIView {
public:
    uint8_t Pad_00[0x50]; // 0x03F8(0x0050)
    FName CountDown_KeyName; // 0x0448(0x0008)
    FText CountDown_KeyText; // 0x0450(0x0018)
    UCanvasPanel* Event_CanvasPanel; // 0x0468(0x0008)
    UCanvasPanel* TenSecondsExit_CanvasPanel; // 0x0470(0x0008)
    UWidgetAnimation* Anim_FinalCutDownNum_loop; // 0x0478(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_in; // 0x0480(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_out; // 0x0488(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_GamePoint; // 0x0490(0x0008)
    float Anim_GamePoint_Length; // 0x0498(0x0004)
    float Anim_GamePoint_Speed; // 0x049C(0x0004)
    uint8_t Pad_01[0x4]; // 0x04A0(0x0004)
    float Anim_Out_Length; // 0x04A4(0x0004)
    uint8_t Pad_02[0x10]; // 0x04A8(0x0010)
    UTextBlock* TenSecondsExit_TimeText; // 0x04B8(0x0008)
    UTextBlock* TenSecondsExit_TitleText; // 0x04C0(0x0008)
    uint8_t Pad_03[0x10]; // 0x04C8(0x0010)
    UPanelWidget* KeyContent; // 0x04D8(0x0008)
    UTextBlock* KeyText; // 0x04E0(0x0008)
    UHDKeyIconBoxWidget* KeyIconBox; // 0x04E8(0x0008)
    int32_t AudioTime_CountDown_Step1; // 0x04F0(0x0004)
    int32_t AudioTime_CountDown_Step2; // 0x04F4(0x0004)
    FName AudioName_CountDown_Step1; // 0x04F8(0x0008)
    FName AudioName_CountDown_Step2; // 0x0500(0x0008)
    uint8_t Pad_04[0x10]; // 0x0508(0x0010)

    void OnArenaRoundStateUIEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135B7C
    void SetCountdownTimeText(const int32_t InCurCountdownTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13135BBC
    void SetCurCountdownTime(const int32_t InCurCountdownTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13135BFC
    void ShowCommonCountdown(FArenaCommonCountDownInfo CountDownInfo); // Flags=0x00080401, ParamsSize=0x50, Z_Construct=0x13135C3C
};

// Class /Script/Arena.ArenaHUD (Size=0x500, Align=0x8, Flags=0x009002AC, StaticClass=0x128FF80C)
class AArenaHUD : public ADFMHUD {
public:
    AGameState_Arena* GameState; // 0x04C8(0x0008)
    APlayerState_Arena* PlayerState; // 0x04D0(0x0008)
    uint8_t Pad_00[0x8]; // 0x04D8(0x0008)
    bool bIsPlayerDataReady; // 0x04E0(0x0001)
    uint8_t Pad_01[0x7]; // 0x04E1(0x0007)
    URemainTimeHUDView* RemainTimeHUD; // 0x04E8(0x0008)
    USOLRemainTimeHudView* SOLRemainTimeHudView; // 0x04F0(0x0008)
    uint8_t Pad_02[0x8]; // 0x04F8(0x0008)

    void OnClientArenaRoundStateChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13135C7C
    void OnInGameEquipmentRentalEvent(int32_t RentalEvent, int32_t Param1); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13135CBC
};

// Class /Script/Arena.ArenaOpenEquipRentalBtnHudView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289AC90)
class UArenaOpenEquipRentalBtnHudView : public UGPBaseHudView {
public:
    UButton* OpenEquimentRentalBtn; // 0x0410(0x0008)
    uint8_t Pad_00[0x10]; // 0x0418(0x0010)
    UDFInteractorMainHudView* InteractorView; // 0x0428(0x0008)

    void DoOpenEquimentRentalBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135CFC
    void OnClientArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135D3C
};

// Class /Script/Arena.ArenaOpenEquipRentalBtnView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289AD64)
class UArenaOpenEquipRentalBtnView : public UBaseUIView {
public:
    UButton* OpenEquimentRentalBtn; // 0x03F8(0x0008)
    uint8_t Pad_00[0x8]; // 0x0400(0x0008)
    UDFMInteractorView* InteractorView; // 0x0408(0x0008)

    void DoOpenEquimentRentalBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135D7C
    void OnClientArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13135DBC
};

// Class /Script/Arena.ArenaScoreBoardHudController (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289AE38)
class UArenaScoreBoardHudController : public UBaseHudController {
public:
    UArenaScoreBoardHudView* ArenaScoreBoardHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)

    void OnArenaPlayerStatItemListChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13135DFC
    void UpdateBoardInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13135E3C
};

// Class /Script/Arena.ArenaScoreBoardHudView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273597C)
class UArenaScoreBoardHudView : public UGPBaseHudView {
public:
    UArenaScoreBoardPanelHudView* ArenaScoreBoardPanel; // 0x0410(0x0008)
    FName ArenaScoreBoardPanel_Name; // 0x0418(0x0008)
    uint8_t Pad_00[0x10]; // 0x0420(0x0010)

    void UpdateBoardInfo(TArray<FArenaPlayerStatItem> PlayerInfoList); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13135EBC
};

// Class /Script/Arena.ArenaScoreBoardItemHudView (Size=0x3E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735A58)
class UArenaScoreBoardItemHudView : public UUserWidget {
public:
    UDFTextBlock* PlayerName; // 0x0300(0x0008)
    UDFTextBlock* PlayerScore; // 0x0308(0x0008)
    UDFTextBlock* Kill; // 0x0310(0x0008)
    UDFTextBlock* Death; // 0x0318(0x0008)
    UDFTextBlock* Assist; // 0x0320(0x0008)
    UDFImage* PlayerPlatformIcon; // 0x0328(0x0008)
    UArenaScoreBoardPlayerHudView* PlayerAvatar; // 0x0330(0x0008)
    ULuaUIBaseView* PlayerWeaponView; // 0x0338(0x0008)
    ULuaUIBaseView* PlayerHelmetView; // 0x0340(0x0008)
    ULuaUIBaseView* PlayerBreastPlateView; // 0x0348(0x0008)
    FName PlayerAvatar_Name; // 0x0350(0x0008)
    FName PlayerWeaponView_Name; // 0x0358(0x0008)
    FName PlayerHelmetView_Name; // 0x0360(0x0008)
    FName PlayerBreastPlateView_Name; // 0x0368(0x0008)
    FName PlayerPlatformIcon_Name; // 0x0370(0x0008)
    uint8_t Pad_00[0x68]; // 0x0378(0x0068)

    void BP_SetColor(uint8_t Type); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13135EFC
    void BP_SetDead(bool bIsDead); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13135F3C
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* PlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13135F7C
};

// Class /Script/Arena.ArenaScoreBoardItemView (Size=0x4D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735B30)
class UArenaScoreBoardItemView : public UBaseUIView {
public:
    UDFTextBlock* PlayerName; // 0x03F8(0x0008)
    UDFTextBlock* PlayerScore; // 0x0400(0x0008)
    UDFTextBlock* Kill; // 0x0408(0x0008)
    UDFTextBlock* Death; // 0x0410(0x0008)
    UDFTextBlock* Assist; // 0x0418(0x0008)
    UDFImage* PlayerPlatformIcon; // 0x0420(0x0008)
    UArenaScoreBoardPlayerView* PlayerAvatar; // 0x0428(0x0008)
    ULuaUIBaseView* PlayerWeaponView; // 0x0430(0x0008)
    ULuaUIBaseView* PlayerHelmetView; // 0x0438(0x0008)
    ULuaUIBaseView* PlayerBreastPlateView; // 0x0440(0x0008)
    FName PlayerAvatar_Name; // 0x0448(0x0008)
    FName PlayerWeaponView_Name; // 0x0450(0x0008)
    FName PlayerHelmetView_Name; // 0x0458(0x0008)
    FName PlayerBreastPlateView_Name; // 0x0460(0x0008)
    FName PlayerPlatformIcon_Name; // 0x0468(0x0008)
    uint8_t Pad_00[0x68]; // 0x0470(0x0068)

    void BP_SetColor(uint8_t Type); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13135FBC
    void BP_SetDead(bool bIsDead); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13135FFC
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* PlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313603C
};

// Class /Script/Arena.ArenaScoreBoardPanelHudView (Size=0x3A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C6D94)
class UArenaScoreBoardPanelHudView : public UUserWidget {
public:
    TArray<UArenaScoreBoardTeamHudView*> ArenaScoreBoardTeams; // 0x0300(0x0010)
    TArray<FName> ArenaScoreBoardTeams_Name; // 0x0310(0x0010)
    uint8_t Pad_00[0x80]; // 0x0320(0x0080)
};

// Class /Script/Arena.ArenaScoreBoardPanelView (Size=0x498, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C6E4C)
class UArenaScoreBoardPanelView : public UBaseUIView {
public:
    TArray<UArenaScoreBoardTeamView*> ArenaScoreBoardTeams; // 0x03F8(0x0010)
    TArray<FName> ArenaScoreBoardTeams_Name; // 0x0408(0x0010)
    uint8_t Pad_00[0x80]; // 0x0418(0x0080)
};

// Class /Script/Arena.ArenaScoreBoardPlayerHudView (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C6F04)
class UArenaScoreBoardPlayerHudView : public UUserWidget {
public:
    UImage* AvatarImg; // 0x0300(0x0008)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0308(0x0008)
    uint8_t Pad_00[0x18]; // 0x0310(0x0018)
};

// Class /Script/Arena.ArenaScoreBoardPlayerView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C6FBC)
class UArenaScoreBoardPlayerView : public UBaseUIView {
public:
    UImage* AvatarImg; // 0x03F8(0x0008)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0400(0x0008)
    uint8_t Pad_00[0x18]; // 0x0408(0x0018)
};

// Class /Script/Arena.ArenaScoreBoardTeamHudView (Size=0x388, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C7074)
class UArenaScoreBoardTeamHudView : public UUserWidget {
public:
    UDFTextBlock* TextTeamScore; // 0x0300(0x0008)
    UDFTextBlock* TextTeamName; // 0x0308(0x0008)
    UImage* ImageTeamId; // 0x0310(0x0008)
    TArray<UArenaScoreBoardItemHudView*> ArenaScoreBoardItems; // 0x0318(0x0010)
    TArray<FName> ArenaScoreBoardItems_Name; // 0x0328(0x0010)
    uint8_t Pad_00[0x50]; // 0x0338(0x0050)

    void BP_SetColor(bool isBlue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131361BC
};

// Class /Script/Arena.ArenaScoreBoardTeamView (Size=0x480, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C712C)
class UArenaScoreBoardTeamView : public UBaseUIView {
public:
    UDFTextBlock* TextTeamScore; // 0x03F8(0x0008)
    UDFTextBlock* TextTeamName; // 0x0400(0x0008)
    UImage* ImageTeamId; // 0x0408(0x0008)
    TArray<UArenaScoreBoardItemView*> ArenaScoreBoardItems; // 0x0410(0x0010)
    TArray<FName> ArenaScoreBoardItems_Name; // 0x0420(0x0010)
    uint8_t Pad_00[0x50]; // 0x0430(0x0050)

    void BP_SetColor(bool isBlue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1313623C
};

// Class /Script/Arena.ArenaScoreBoardView (Size=0x418, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289AF0C)
class UArenaScoreBoardView : public UBaseUIView {
public:
    UArenaScoreBoardPanelView* ArenaScoreBoardPanel; // 0x03F8(0x0008)
    FName ArenaScoreBoardPanel_Name; // 0x0400(0x0008)
    uint8_t Pad_00[0x10]; // 0x0408(0x0010)

    void OnArenaPlayerStatItemListChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313627C
    void UpdateBoardInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131362BC
};

// Class /Script/Arena.ArenaStatusTipsBannerHudView (Size=0x500, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289AFE0)
class UArenaStatusTipsBannerHudView : public UGPBaseHudView {
public:
    float AnimOutTime; // 0x0410(0x0004)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    FText Tip1_Draw; // 0x0418(0x0018)
    FText Tip1_Win; // 0x0430(0x0018)
    FText Tip1_Lose; // 0x0448(0x0018)
    FText Tip2_TimeFinish; // 0x0460(0x0018)
    FText Tip2_Win_EnemyAllDie; // 0x0478(0x0018)
    FText Tip2_Win_ArenaBrickUpload; // 0x0490(0x0018)
    FText Tip2_Lose_TeammateAllDie; // 0x04A8(0x0018)
    FText Tip2_Lose_ArenaBrickUpload; // 0x04C0(0x0018)
    FText Tip2_Win_EnemyAllEscape; // 0x04D8(0x0018)
    uint8_t Pad_01[0x10]; // 0x04F0(0x0010)

    void BP_HideTip(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131362FC
    void BP_ShowTip(int32_t UIType, const FText& TipText1, const FText& TipText2); // Flags=0x08420800, ParamsSize=0x38, Z_Construct=0x1313633C
    void OnAnimOutFinish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313637C
    void OnShowFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131363BC
};

// Class /Script/Arena.ArenaStatusTipsBannerView (Size=0x4F0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B0B4)
class UArenaStatusTipsBannerView : public UBaseMutexUIView {
public:
    float ShowTime; // 0x0400(0x0004)
    float AnimOutTime; // 0x0404(0x0004)
    FText Tip1_Draw; // 0x0408(0x0018)
    FText Tip1_Win; // 0x0420(0x0018)
    FText Tip1_Lose; // 0x0438(0x0018)
    FText Tip2_TimeFinish; // 0x0450(0x0018)
    FText Tip2_Win_EnemyAllDie; // 0x0468(0x0018)
    FText Tip2_Win_ArenaBrickUpload; // 0x0480(0x0018)
    FText Tip2_Lose_TeammateAllDie; // 0x0498(0x0018)
    FText Tip2_Lose_ArenaBrickUpload; // 0x04B0(0x0018)
    FText Tip2_Win_EnemyAllEscape; // 0x04C8(0x0018)
    uint8_t Pad_00[0x10]; // 0x04E0(0x0010)

    void BP_HideTip(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131363FC
    void BP_ShowTip(int32_t UIType, const FText& TipText1, const FText& TipText2); // Flags=0x08420800, ParamsSize=0x38, Z_Construct=0x1313643C
    void OnAnimOutFinish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313647C
    void OnShowFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131364BC
};

// Class /Script/Arena.ArenaTopBarHudView (Size=0x488, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B188)
class UArenaTopBarHudView : public UGPBaseHudView {
public:
    UDFButton* TopBarButton; // 0x0410(0x0008)
    UDFTextBlock* TextRound; // 0x0418(0x0008)
    UDFTextBlock* TextScore; // 0x0420(0x0008)
    TArray<UArenaTopBarTeamView*> ArenaTopBarTeamViews; // 0x0428(0x0010)
    TArray<FName> ArenaTopBarTeamViews_Name; // 0x0438(0x0010)
    bool bUseUpdateTeamInfoNew; // 0x0448(0x0001)
    uint8_t Pad_00[0x2F]; // 0x0449(0x002F)
    APlayerState_Arena* LocalPlayerState; // 0x0478(0x0008)
    uint8_t Pad_01[0x8]; // 0x0480(0x0008)

    void OnArenaScoreChange(int32_t ArenaScore); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131364FC
    void OnBlueprintPlunderInfoUpdate(const FBlueprintPlunderInfo& BlueprintPlunderInfo); // Flags=0x00480401, ParamsSize=0x120, Z_Construct=0x1313653C
    void OnClientArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313657C
    void OnTopBarButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131365BC
    void UpdateTeamInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131365FC
    void UpdateTeamInfoNew(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313663C
};

// Class /Script/Arena.ArenaTopBarPlayerView (Size=0x340, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735C08)
class UArenaTopBarPlayerView : public UUserWidget {
public:
    UImage* AvatarImg; // 0x0300(0x0008)
    UImage* Image_MandelBrick; // 0x0308(0x0008)
    bool bPrintDebugLog; // 0x0310(0x0001)
    bool bCheckOffline; // 0x0311(0x0001)
    bool bCheckOfflinePlayer; // 0x0312(0x0001)
    uint8_t Pad_00[0x1]; // 0x0313(0x0001)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0314(0x0008)
    uint8_t Pad_01[0x4]; // 0x031C(0x0004)
    uint64_t PlayerUin; // 0x0320(0x0008)
    int64_t HeroID; // 0x0328(0x0008)
    bool bIsDead; // 0x0330(0x0001)
    bool bIsMatchOver; // 0x0331(0x0001)
    uint8_t Pad_02[0x6]; // 0x0332(0x0006)
    uint64_t LoadAvatarImgHandle; // 0x0338(0x0008)

    void BP_SetHaveBrick(bool bHaveBrick); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1313667C
    void BP_UpdatePlayerState(bool InbIsDead, bool InbIsMatchOver, bool bPlayAnim); // Flags=0x08020800, ParamsSize=0x3, Z_Construct=0x131366BC
    void InitPlayer(ADFMPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131366FC
    void InitTopbar(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313673C
    bool IsPlayerOut(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313677C
    void LoadAvatarImage(int64_t InHeroID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131367BC
    void OnAvatarImageLoaded(const FSoftObjectPath& ImgPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x131367FC
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* InPlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313683C
    void ResetView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313687C
    void UpdatePlayer(ADFMPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131368BC
    void UpdatePlayerState(bool InIsDead, bool InIsMatchOver, bool bPlayAnim); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x131368FC
};

// Class /Script/Arena.ArenaTopBarTeamView (Size=0x338, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B25C)
class UArenaTopBarTeamView : public UUserWidget {
public:
    TArray<UArenaTopBarPlayerView*> ArenaTopBarPlayerViews; // 0x0300(0x0010)
    TArray<FName> ArenaTopBarPlayerViews_Name; // 0x0310(0x0010)
    uint8_t Pad_00[0xB]; // 0x0320(0x000B)
    bool bUseFallbackSortForTeamPSList; // 0x032B(0x0001)
    uint8_t Pad_01[0xC]; // 0x032C(0x000C)

    void BP_SetIsLocalTeam(bool bIsLocalTeam); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1313693C
    void BP_SetTeamOut(bool isTeamOut); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1313697C
    void BP_SetTeamWinRoundCount(int32_t RoundCount, bool bPlayAnim); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131369BC
    void BP_TeamDeciphering(bool isDeciphering); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131369FC
    void BuildSortedTeamPSList_ByInnerIndexOnly(int32_t InTeamID, int32_t UICount, TArray<ADFMPlayerState*>& OutSortedTeamPSList); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x13136A3C
    void BuildSortedTeamPSList_WithFallback(int32_t InTeamID, int32_t UICount, TArray<ADFMPlayerState*>& OutSortedTeamPSList); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x13136A7C
    void UpdateTeam(int32_t InTeamID, int32_t SelfTeamID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13136ABC
    void UpdateTeamNew(int32_t InTeamID, int32_t SelfTeamID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13136AFC
};

// Class /Script/Arena.ArenaTopBarView (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B330)
class UArenaTopBarView : public UBaseUIView {
public:
    UDFButton* TopBarButton; // 0x03F8(0x0008)
    UDFTextBlock* TextRound; // 0x0400(0x0008)
    UDFTextBlock* TextScore; // 0x0408(0x0008)
    TArray<UArenaTopBarTeamView*> ArenaTopBarTeamViews; // 0x0410(0x0010)
    TArray<FName> ArenaTopBarTeamViews_Name; // 0x0420(0x0010)
    uint8_t Pad_00[0x28]; // 0x0430(0x0028)
    APlayerState_Arena* LocalPlayerState; // 0x0458(0x0008)

    void OnArenaScoreChange(int32_t ArenaScore); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13136B3C
    void OnBlueprintPlunderInfoUpdate(const FBlueprintPlunderInfo& BlueprintPlunderInfo); // Flags=0x00480401, ParamsSize=0x120, Z_Construct=0x13136B7C
    void OnClientArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136BBC
    void OnTopBarButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136BFC
};

// Class /Script/Arena.InGameEquipmentRentalView (Size=0x670, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C02280)
class UInGameEquipmentRentalView : public ULuaUIHudBaseView {
public:
};

// Class /Script/Arena.PlayerEquipmentRentalComponent (Size=0x190, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FF8E4)
class UPlayerEquipmentRentalComponent : public UGPNetworkActorComponent {
public:
    int32_t RentalCountMax; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TArray<int32_t> CheckHasNoEquip_WeaponPositions; // 0x0108(0x0010)
    TArray<int32_t> CheckHasNoEquip_EquipmentType; // 0x0118(0x0010)
    TArray<int32_t> DropEquip_WeaponPositions; // 0x0128(0x0010)
    TArray<int32_t> DropEquip_IgnoreEquipmentType; // 0x0138(0x0010)
    int32_t SwitchMainWeaponType; // 0x0148(0x0004)
    uint8_t Pad_01[0x14]; // 0x014C(0x0014)
    APlayerState_Arena* PlayerState; // 0x0160(0x0008)
    FEquipmentRentalData RentalData; // 0x0168(0x0020)
    uint8_t Pad_02[0x8]; // 0x0188(0x0008)

    void ClientNotifyResult(int32_t RentalEvent, int32_t ErrorCode); // Flags=0x01080CC0, ParamsSize=0x8, Z_Construct=0x13136CBC
    FEquipmentRentalData GetRentalData(); // Flags=0x04080401, ParamsSize=0x20, Z_Construct=0x13136CFC
    int32_t GetScore(); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x13136D3C
    void NotiryScoreChange(int32_t ArenaScore); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13136D7C
    void OnClientArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136DBC
    void OnRep_RentalData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136DFC
    void OnServerArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136E3C
    void ServerApplyRental(int32_t TypeID); // Flags=0x04280CC0, ParamsSize=0x4, Z_Construct=0x13136E7C
    void ServerRefreshType(int32_t TypeID); // Flags=0x04280CC0, ParamsSize=0x4, Z_Construct=0x13136EBC
};

// Class /Script/Arena.PlayerState_Arena (Size=0x1D90, Align=0x8, Flags=0x009002A4, StaticClass=0x128FF9BC)
class APlayerState_Arena : public ADFMPlayerState {
public:

    void ClientShowScoreFeedback(int32_t ScoreType, int32_t InScore, int32_t Distance); // Flags=0x01080CC0, ParamsSize=0xC, Z_Construct=0x13136EFC
    int32_t GetArenaScore(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13136F3C
    void OnRep_ArenaScore(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13136F7C
};

} // namespace SDK
