#pragma once
// Package: /Script/DFMObserverMode
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AGPPlayerState;
class ALevelSubsystem;
class APlayerController;
class UObject;
struct FOBTeamStaticMatchStat;

// Class /Script/DFMObserverMode.DFMOBTeamRepSubsystem (Size=0x468, Align=0x8, Flags=0x009000A4, StaticClass=0x12760E68)
class ADFMOBTeamRepSubsystem : public ALevelSubsystem {
public:
    TMap<int32_t, TWeakObjectPtr<ADFMOBTeamReplicator>> TeamIdToReplicator; // 0x0370(0x0050)
    TSet<TWeakObjectPtr<ADFMOBTeamReplicator>> RegisteredReplicators; // 0x03C0(0x0050)
    uint8_t Pad_00[0x58]; // 0x0410(0x0058)

    ADFMOBTeamRepSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FDCFC
    void OnOBStatInfoCompInitSuc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FDD3C
    void OnServerInitNewPlayer(APlayerController* NewPlayerController, AGPPlayerState* NewPlayerState); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FDD7C
};

// Class /Script/DFMObserverMode.DFMOBTeamReplicator (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD574)
class ADFMOBTeamReplicator : public AActor {
public:
    int32_t TeamId; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    FOBTeamStaticMatchStat RepStaticStat; // 0x0378(0x0038)

    void MulticastBroadcastTeamStaticStat(int32_t InTeamId, const FOBTeamStaticMatchStat& InStaticStat); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x130FDC3C
    void OnRep_StaticStat(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130FDC7C
    void OnRep_TeamId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130FDCBC
};

} // namespace SDK
