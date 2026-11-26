#pragma once
// Package: /Script/OpenWorldReferenceLink
#include "BasicTypes.hpp"

namespace SDK {

class UOpenWorldRefLinkComponent;
struct FGuid;

// ScriptStruct /Script/OpenWorldReferenceLink.OpenWorldVarInfo (Size=0xC, Align=0x4)
struct FOpenWorldVarInfo {
    FName VariableName; // 0x0000(0x0008)
    int32_t Index; // 0x0008(0x0004)
};

// ScriptStruct /Script/OpenWorldReferenceLink.OpenWorldVarInfoGroup (Size=0x10, Align=0x8)
struct FOpenWorldVarInfoGroup {
    TArray<FOpenWorldVarInfo> VarInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/OpenWorldReferenceLink.OpenWorldLinkGroupInfo (Size=0x18, Align=0x8)
struct FOpenWorldLinkGroupInfo {
    FName ObjectName; // 0x0000(0x0008)
    TArray<FOpenWorldVarInfoGroup> VarInfoGroups; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldReferenceLink.OpenWorldRefLinkComps (Size=0x28, Align=0x8)
struct FOpenWorldRefLinkComps {
    TArray<UOpenWorldRefLinkComponent*> Comps; // 0x0000(0x0010)
    UOpenWorldRefLinkComponent* MainComp; // 0x0010(0x0008)
    FGuid Guid; // 0x0018(0x0010)
};

} // namespace SDK
