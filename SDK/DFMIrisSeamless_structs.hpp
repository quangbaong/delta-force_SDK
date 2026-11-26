#pragma once
// Package: /Script/DFMIrisSeamless
#include "BasicTypes.hpp"

namespace SDK {

class ASafeHouseHelicopter;
class UAnimSequence;
struct FAnimInstanceProxy;
struct FPlayerFrontEndMatchInfo;
struct FVector;

// Enum /Script/DFMIrisSeamless.EClientSeamlessTravelStatus (Form=2)
enum class EClientSeamlessTravelStatus : uint8_t {
    OnClientSeamlessTravelBegin = 0,
    OnSeamlessStageEnter = 1,
    OnPreCleanupDynamicObjects = 2,
    OnPostCleanupDynamicObjects = 3,
    OnPreConnectDS = 4,
    OnPostConnectDS = 5,
    OnPreStandaloneInitialize = 6,
    OnPostStandaloneInitialize = 7,
    OnClientCreateNewPlayerController = 8,
    OnSwitchClientPlayer = 9,
    OnClientSeamlessTravelEnd = 10,
    OnNetDriverShutdown = 11,
};

// Enum /Script/DFMIrisSeamless.EIrisEnterStageType (Form=2)
enum class EIrisEnterStageType : uint8_t {
    None = 0,
    Init = 1,
    Match = 2,
    SelectShow = 3,
    GetOn = 4,
    EventShow = 5,
    PadShow = 6,
    InfoInteract = 7,
    Abseil = 8,
    Finish = 9,
    Fail = 10,
    Reset = 11,
    Max = 12,
};

// Enum /Script/DFMIrisSeamless.ESeamlessDSConnectState (Form=2)
enum class ESeamlessDSConnectState : uint8_t {
    None = 0,
    Waiting = 1,
    ReadyConnect = 2,
    Connecting = 3,
    Connected = 4,
    MAX = 5,
};

// Enum /Script/DFMIrisSeamless.ESeamlessEntryMatchType (Form=2)
enum class ESeamlessEntryMatchType : uint8_t {
    None = 0,
    Tutorial = 1,
    Scream = 2,
    FirstN = 3,
    Normal = 4,
};

// ScriptStruct /Script/DFMIrisSeamless.MatchSucceedData (Size=0xE0, Align=0x8)
struct FMatchSucceedData {
    int32_t QuestId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString StageName; // 0x0008(0x0010)
    int32_t MatchSucceedObjectiveId; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FString map_name; // 0x0020(0x0010)
    bool isInRoom; // 0x0030(0x0001)
    uint8_t Pad_02[0x7]; // 0x0031(0x0007)
    FPlayerFrontEndMatchInfo MatchInfo; // 0x0038(0x0080)
    int32_t RebornPlayerType; // 0x00B8(0x0004)
    int32_t EvacuationPointConfigId; // 0x00BC(0x0004)
    int32_t PrepareIntroEventObjectiveId; // 0x00C0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00C4(0x0004)
    TArray<FString> EventIds; // 0x00C8(0x0010)
    int32_t EventCourseId; // 0x00D8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00DC(0x0004)
};

// ScriptStruct /Script/DFMIrisSeamless.SafeHouseHelicopterAnimInstanceProxy (Size=0x7D0, Align=0x10)
struct FSafeHouseHelicopterAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x4]; // 0x07A0(0x0004)
    FVector RightDoorLocation; // 0x07A4(0x000C)
    UAnimSequence* HelicopterIdleAnim; // 0x07B0(0x0008)
    bool StopAnimation; // 0x07B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x07B9(0x0007)
    ASafeHouseHelicopter* SafeHouseHelicopter; // 0x07C0(0x0008)
    uint8_t Pad_02[0x8]; // 0x07C8(0x0008)
};

// ScriptStruct /Script/DFMIrisSeamless.SeamlessEntryCharacterAppearanceData (Size=0x20, Align=0x8)
struct FSeamlessEntryCharacterAppearanceData {
    int64_t PlayerID; // 0x0000(0x0008)
    FName HeroSuitID; // 0x0008(0x0008)
    TArray<FName> Equipments; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMIrisSeamless.SeamlessEntryProgress (Size=0x14, Align=0x4)
struct FSeamlessEntryProgress {
    bool bIsWaitingMapInteract; // 0x0000(0x0001)
    bool bIsLastSecond; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LastDelta; // 0x0004(0x0004)
    float MapInteractTime; // 0x0008(0x0004)
    float CurrentSeamlessEntryProgress; // 0x000C(0x0004)
    float TargetSeamlessEntryProgress; // 0x0010(0x0004)
};

} // namespace SDK
