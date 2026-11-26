#pragma once
// Package: /Script/SMExtendedRuntime
#include "BasicTypes.hpp"
#include "SMExtendedRuntime_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FSMTextGraphProperty;

// Class /Script/SMExtendedRuntime.SMExtendedGraphPropertyHelpers (Size=0x28, Align=0x8, Flags=0x000800A0, StaticClass=0x1284855C)
class USMExtendedGraphPropertyHelpers : public UBlueprintFunctionLibrary {
public:

    void BreakTextGraphProperty(const FSMTextGraphProperty& GraphProperty, FText& Result); // Flags=0x14422403, ParamsSize=0xC50, Z_Construct=0x12E1C37C
};

} // namespace SDK
