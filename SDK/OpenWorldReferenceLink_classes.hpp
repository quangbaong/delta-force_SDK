#pragma once
// Package: /Script/OpenWorldReferenceLink
#include "BasicTypes.hpp"
#include "OpenWorldReferenceLink_structs.hpp"

namespace SDK {

class ALevelSubsystem;
class UActorComponent;
struct FGuid;
struct FOpenWorldLinkGroupInfo;
struct FOpenWorldRefLinkComps;

// Class /Script/OpenWorldReferenceLink.OpenWorldRefLinkComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C9FB68)
class UOpenWorldRefLinkComponent : public UActorComponent {
public:
    TMap<FGuid, FOpenWorldLinkGroupInfo> LinkGroupMap; // 0x00F8(0x0050)
};

// Class /Script/OpenWorldReferenceLink.OpenWorldRefLinkSubSystem (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C53850)
class AOpenWorldRefLinkSubSystem : public ALevelSubsystem {
public:
    TMap<FGuid, FOpenWorldRefLinkComps> LinkCompsMap; // 0x0370(0x0050)
};

} // namespace SDK
