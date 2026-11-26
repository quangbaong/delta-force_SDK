#pragma once
// Package: /Script/IrisWorld
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
struct FSoftObjectPath;
struct FVector;

// Enum /Script/IrisWorld.EPVEBuyItemErrorCode (Form=2)
enum class EPVEBuyItemErrorCode : uint8_t {
    Success = 0,
    ItemNotExit = 1,
    AddToInvError = 2,
    MeritIsNotEnough = 3,
};

// Enum /Script/IrisWorld.ERaidStage (Form=2)
enum class ERaidStage : uint8_t {
    NONE = 0,
    RAID_DISPLAY = 1,
    CONDITION_SELECT = 2,
    MISSION_DECIDE = 3,
    MISSION_PREPARE = 4,
    MISSION_START = 5,
    MISSION_COMPLETE = 6,
    RAID_COMPLETE = 7,
    RAID_MISSION_FAILED = 8,
    RAID_ALLDIE = 9,
    RAID_FAILED = 10,
};

// Enum /Script/IrisWorld.EShContainerType (Form=2)
enum class EShContainerType : uint8_t {
    Reward = 0,
    Collection1 = 1,
    Collection2 = 2,
    Collection3 = 3,
};

// Enum /Script/IrisWorld.EStrongholdState (Form=2)
enum class EStrongholdState : uint8_t {
    EFailed = 0,
    EInProgress = 1,
    EOccupied = 2,
};

// Enum /Script/IrisWorld.ESubGameModeType (Form=2)
enum class ESubGameModeType : uint8_t {
    None = 0,
    FrontEndStart = 1,
    GunSmith = 2,
    SafeHouse = 3,
};

// ScriptStruct /Script/IrisWorld.IrisCheckPoint (Size=0x8, Align=0x4)
struct FIrisCheckPoint {
    int32_t SpotGroupID; // 0x0000(0x0004)
    bool bEnableCheckPoint; // 0x0004(0x0001)
    bool bEnableFindNearestSpotGroup; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
};

// ScriptStruct /Script/IrisWorld.IrisResStateInfo (Size=0x1, Align=0x1)
struct FIrisResStateInfo {
    bool ResOpenState; // 0x0000(0x0001)
};

// ScriptStruct /Script/IrisWorld.IrisStartSpotGroup (Size=0x18, Align=0x8)
struct FIrisStartSpotGroup {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/IrisWorld.IrisStartSpotRow (Size=0x20, Align=0x8)
struct FIrisStartSpotRow : public FDescRowBase {
    uint32_t GroupID; // 0x0010(0x0004)
    FVector GourpLocation; // 0x0014(0x000C)
};

// ScriptStruct /Script/IrisWorld.MissionSettlementData (Size=0x18, Align=0x8)
struct FMissionSettlementData {
    int32_t RaidID; // 0x0000(0x0004)
    int32_t QuestID; // 0x0004(0x0004)
    TArray<int32_t> ItemArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/IrisWorld.RaidEntityRow (Size=0x148, Align=0x8)
struct FRaidEntityRow : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText RaidActionPlan; // 0x0030(0x0018)
    uint8_t RaidLevel; // 0x0048(0x0001)
    bool bPVERaid; // 0x0049(0x0001)
    uint8_t Pad_01[0x2]; // 0x004A(0x0002)
    FName RaidIntroCSTag; // 0x004C(0x0008)
    float RaidDisplayTime; // 0x0054(0x0004)
    float ConditionSelectCountdown; // 0x0058(0x0004)
    float MissionDecideCountdown; // 0x005C(0x0004)
    float MissionCompleteDelayTime; // 0x0060(0x0004)
    float DecisionTime; // 0x0064(0x0004)
    float RaidFailCountdown; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    TArray<int64_t> RaidQuestIDList; // 0x0070(0x0010)
    TMap<int64_t, FName> QuestFadeTextMap; // 0x0080(0x0050)
    TMap<int64_t, float> QuestFadeTimeOut; // 0x00D0(0x0050)
    TArray<uint64_t> FavorableConditions; // 0x0120(0x0010)
    TArray<FSoftObjectPath> RaidMissionBg; // 0x0130(0x0010)
    float DeadBodyCreateDrugRate; // 0x0140(0x0004)
    uint8_t Pad_03[0x4]; // 0x0144(0x0004)
};

// ScriptStruct /Script/IrisWorld.RaidFavorebleConditons (Size=0x38, Align=0x8)
struct FRaidFavorebleConditons : public FDescRowBase {
    uint32_t ConditionID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t OwnerQuestID; // 0x0018(0x0008)
    FString ConditionDesc; // 0x0020(0x0010)
    uint64_t ItemID; // 0x0030(0x0008)
};

// ScriptStruct /Script/IrisWorld.RaidRow (Size=0x68, Align=0x8)
struct FRaidRow : public FDescRowBase {
    uint32_t RaidID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText RaidName; // 0x0018(0x0018)
    FText RaidDesc; // 0x0030(0x0018)
    TArray<uint32_t> RaidGroup; // 0x0048(0x0010)
    TArray<uint64_t> RaidStartSpotGroups; // 0x0058(0x0010)
};

// ScriptStruct /Script/IrisWorld.RaidStateInfo (Size=0x18, Align=0x8)
struct FRaidStateInfo {
    uint32_t CurRaidEntityID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t CurQuestID; // 0x0008(0x0008)
    ERaidStage RaidStage; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t RaidTimespan; // 0x0014(0x0004)
};

// ScriptStruct /Script/IrisWorld.RaidVoteInfo (Size=0x28, Align=0x8)
struct FRaidVoteInfo {
    uint32_t RaidID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t QuestID; // 0x0008(0x0008)
    TArray<uint64_t> Players; // 0x0010(0x0010)
    uint8_t VoteCount; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/IrisWorld.SHItem (Size=0x10, Align=0x8)
struct FSHItem {
    uint64_t Itemid; // 0x0000(0x0008)
    int32_t Cnt; // 0x0008(0x0004)
    int32_t BindType; // 0x000C(0x0004)
};

// ScriptStruct /Script/IrisWorld.ShContainerDesc (Size=0x8, Align=0x4)
struct FShContainerDesc {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/IrisWorld.StrongholdData (Size=0xB0, Align=0x8)
struct FStrongholdData {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/IrisWorld.StrongholdRow (Size=0x100, Align=0x8)
struct FStrongholdRow : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    uint32_t Type; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    TArray<FName> UnoccupyDrama; // 0x0038(0x0010)
    FName UnoccupyLevel; // 0x0048(0x0008)
    TArray<FName> OccupiedDrama; // 0x0050(0x0010)
    FName OccupiedLevel; // 0x0060(0x0008)
    int32_t StartSpotGroupID; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    TArray<uint64_t> MissionIDs; // 0x0070(0x0010)
    TArray<FSHItem> RewardItems; // 0x0080(0x0010)
    uint32_t RewardBoxID; // 0x0090(0x0004)
    FName RewardSpawnerTag; // 0x0094(0x0008)
    uint8_t Pad_03[0x4]; // 0x009C(0x0004)
    TArray<FSHItem> CollectionItems1; // 0x00A0(0x0010)
    uint32_t CollectionBoxID1; // 0x00B0(0x0004)
    FName CollectionContainerTag1; // 0x00B4(0x0008)
    uint8_t Pad_04[0x4]; // 0x00BC(0x0004)
    TArray<FSHItem> CollectionItems2; // 0x00C0(0x0010)
    uint32_t CollectionBoxID2; // 0x00D0(0x0004)
    FName CollectionContainerTag2; // 0x00D4(0x0008)
    uint8_t Pad_05[0x4]; // 0x00DC(0x0004)
    TArray<FSHItem> CollectionItems3; // 0x00E0(0x0010)
    uint32_t CollectionBoxID3; // 0x00F0(0x0004)
    FName CollectionContainerTag3; // 0x00F4(0x0008)
    uint8_t Pad_06[0x4]; // 0x00FC(0x0004)
};

} // namespace SDK
