#pragma once
// Package: /Script/SupportAnalysisRuntime
#include "BasicTypes.hpp"
#include "SupportAnalysisRuntime_structs.hpp"

namespace SDK {

class UAssetUserData;
class UInterface;
class UWorldSubsystem;
struct FGuid;

// Class /Script/SupportAnalysisRuntime.DesStableActorIdSubsystem (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8D74)
class UDesStableActorIdSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x68]; // 0x0030(0x0068)
};

// Class /Script/SupportAnalysisRuntime.DesStableActorIdUserData (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C3DE60)
class UDesStableActorIdUserData : public UAssetUserData {
public:
    FGuid DesStableActorId; // 0x0028(0x0010)
};

// Class /Script/SupportAnalysisRuntime.SupportDestructible (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12930C00)
class USupportDestructible : public UInterface {
public:
};

} // namespace SDK
