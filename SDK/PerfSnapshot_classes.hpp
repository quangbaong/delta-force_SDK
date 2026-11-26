#pragma once
// Package: /Script/PerfSnapshot
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;

// Class /Script/PerfSnapshot.PerfSnapshotBlueprintFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E21C)
class UPerfSnapshotBlueprintFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void StartPerfSnapshot(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7C4FC
    void StopPerfSnapshot(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7C53C
};

} // namespace SDK
