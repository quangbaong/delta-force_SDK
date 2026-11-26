#pragma once
// Package: /Script/GPGameLoading
#include "BasicTypes.hpp"

namespace SDK {

class UGPLoadingViewBase;
class ULoadingViewFactoryBase;
struct FAssetPakerPakPolicyRow;
struct FDescRowBase;
struct FSoftObjectPath;

// Enum /Script/GPGameLoading.EGPLoadingDestination (Form=2)
enum class EGPLoadingDestination : uint8_t {
    EGPLD_NONE = 0,
    EGPLD_Login = 1,
    EGPLD_MainHall = 2,
    EGPLD_BattlefieldHall = 3,
    EGPLD_SOLHall = 4,
    EGPLD_SOLGame = 5,
    EGPLD_MPGame = 6,
    EGPLD_RaidGame = 7,
    EGPLD_SOLChallengeHall = 8,
    EGPLD_BlastingHall = 9,
    EGPLD_BlastingGame = 10,
};

// ScriptStruct /Script/GPGameLoading.BlastingLoadingPlayerInfo (Size=0x100, Align=0x8)
struct FBlastingLoadingPlayerInfo {
    uint64_t PlayerId; // 0x0000(0x0008)
    FString NickName; // 0x0008(0x0010)
    int32_t Camp; // 0x0018(0x0004)
    int32_t PlayerIdx; // 0x001C(0x0004)
    bool bIsBot; // 0x0020(0x0001)
    bool bIsSelf; // 0x0021(0x0001)
    bool bNeedRankInfo; // 0x0022(0x0001)
    uint8_t Pad_00[0x5]; // 0x0023(0x0005)
    FString PicUrl; // 0x0028(0x0010)
    FString HeadIconResourcePath; // 0x0038(0x0010)
    int32_t Level; // 0x0048(0x0004)
    int32_t RankScore; // 0x004C(0x0004)
    int32_t RankNum; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FString RankMajorIconPath; // 0x0058(0x0010)
    FString RankMinorIconPath; // 0x0068(0x0010)
    FString RankDisplayName; // 0x0078(0x0010)
    int64_t TitleId; // 0x0088(0x0008)
    int32_t RankTitleAdCode; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
    int64_t RankTitleRankNo; // 0x0098(0x0008)
    FString TitleDisplayName; // 0x00A0(0x0010)
    FString TitleBgPath; // 0x00B0(0x0010)
    FString TitleIconPath; // 0x00C0(0x0010)
    FString HeroName; // 0x00D0(0x0010)
    FString ProfessionIconPath; // 0x00E0(0x0010)
    FString MilitaryCardPath; // 0x00F0(0x0010)
};

// ScriptStruct /Script/GPGameLoading.BlastingLoadingData (Size=0x28, Align=0x8)
struct FBlastingLoadingData {
    int64_t RoomId; // 0x0000(0x0008)
    int64_t RoomStartTime; // 0x0008(0x0008)
    int64_t StageEndTime; // 0x0010(0x0008)
    TArray<FBlastingLoadingPlayerInfo> PlayerInfoArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPGameLoading.GPCommonLoadingStruct (Size=0x38, Align=0x8)
struct FGPCommonLoadingStruct : public FDescRowBase {
    TArray<FString> MatchModeId; // 0x0010(0x0010)
    float Proportion; // 0x0020(0x0004)
    int32_t MinPlayerLevel; // 0x0024(0x0004)
    int32_t MaxPlayerLevel; // 0x0028(0x0004)
    int32_t MinNumOfGames; // 0x002C(0x0004)
    int32_t MaxNumOfGames; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GPGameLoading.GPLoadingImageData (Size=0x50, Align=0x8)
struct FGPLoadingImageData {
    int32_t ImageID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSoftObjectPath ImagePath; // 0x0008(0x0018)
    FName MovieRowName; // 0x0020(0x0008)
    FName LoadingBGMName; // 0x0028(0x0008)
    FText ModeRule; // 0x0030(0x0018)
    float ProportionOfImage; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/GPGameLoading.GPLoadingImageStruct (Size=0x88, Align=0x8)
struct FGPLoadingImageStruct : public FGPCommonLoadingStruct {
    EGPLoadingDestination LoadingType; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    int32_t MatchType; // 0x003C(0x0004)
    FText ModeRule; // 0x0040(0x0018)
    FSoftObjectPath LoadingTexturePath; // 0x0058(0x0018)
    float StartTime; // 0x0070(0x0004)
    float EndTime; // 0x0074(0x0004)
    FName MovieRowName; // 0x0078(0x0008)
    FName LoadingBGMName; // 0x0080(0x0008)
};

// ScriptStruct /Script/GPGameLoading.GPLoadingTipsData (Size=0x28, Align=0x8)
struct FGPLoadingTipsData {
    int32_t TipID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FText LoadingTipsContent; // 0x0008(0x0018)
    float DisplayTime; // 0x0020(0x0004)
    float ProportionOfTips; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPGameLoading.GPLoadingTipsStruct (Size=0x70, Align=0x8)
struct FGPLoadingTipsStruct : public FGPCommonLoadingStruct {
    EGPLoadingDestination LoadingType; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FText TipContent; // 0x0040(0x0018)
    FString TipComment; // 0x0058(0x0010)
    float DisplayTime; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/GPGameLoading.GPLoadingViewConfigRow (Size=0xD0, Align=0x8)
struct FGPLoadingViewConfigRow : public FAssetPakerPakPolicyRow {
    FName LoadingViewName; // 0x0098(0x0008)
    TSoftClassPtr<UGPLoadingViewBase> LoadingViewPath; // 0x00A0(0x0028)
    TSubclassOf<ULoadingViewFactoryBase> LoadingViewFactory; // 0x00C8(0x0008)
};

} // namespace SDK
