#pragma once
// Package: /Script/GPRecordReplay
#include "BasicTypes.hpp"
#include "GPRecordReplay_structs.hpp"

namespace SDK {

class ALevelSubsystem;
class UActorComponent;

// Class /Script/GPRecordReplay.RecordControlComoponnt (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x12934E18)
class URecordControlComoponnt : public UActorComponent {
public:
    FString DemoFriendlyName; // 0x00F8(0x0010)
};

// Class /Script/GPRecordReplay.RecordReplaySystem (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x12638608)
class ARecordReplaySystem : public ALevelSubsystem {
public:
    bool bNeedReplayFindComponent; // 0x0370(0x0001)
    bool bAllowManualRecordCommand; // 0x0371(0x0001)
    uint8_t Pad_00[0x6]; // 0x0372(0x0006)
    URecordControlComoponnt* RecordCtrlComponent; // 0x0378(0x0008)
    TSubclassOf<UReplayControlComponent> DefaultReplayCtrlCompClass; // 0x0380(0x0008)
    TSubclassOf<UReplayControlComponent> ReplayCtrlCompClassOveride; // 0x0388(0x0008)
    uint8_t Pad_01[0x8]; // 0x0390(0x0008)

    void StartStopRecordingReplayOnServer(bool bStartOrStop); // Flags=0x80220CC0, ParamsSize=0x1, Z_Construct=0x12F28E3C
};

// Class /Script/GPRecordReplay.ReplayControlComponent (Size=0x100, Align=0x8, Flags=0x00B000A4, StaticClass=0x128DF124)
class UReplayControlComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)

    float GetReplayCurrentTiome(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F28E7C
    float GetReplayTotalTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F28EBC
    void SetReplayPlayRate(float PlayRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F28EFC
    void SetReplayToTime(int32_t Seconds); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F28F3C
    bool SwitchReplayPauseState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F28F7C
};

// Class /Script/GPRecordReplay.ReplayFindComponent (Size=0x208, Align=0x8, Flags=0x00B000A4, StaticClass=0x128DF1FC)
class UReplayFindComponent : public UActorComponent {
public:
    TMap<FString, bool> SearchInclueTypes; // 0x00F8(0x0050)
    FMulticastInlineDelegate OnSearchReplayStreamsComplete; // 0x0148(0x0010)
    uint8_t Pad_00[0xB0]; // 0x0158(0x00B0)

    void FindReplays(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2903C
    void PlayReplay(FString ReplayName, FString StreamerType); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F2907C
};

} // namespace SDK
