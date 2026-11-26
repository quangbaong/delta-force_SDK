#pragma once
// Package: /Script/DFMStartupAssetTracker
#include "BasicTypes.hpp"
#include "DFMStartupAssetTracker_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;

// Class /Script/DFMStartupAssetTracker.DFStartupAssetTrackerLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12899984)
class UDFStartupAssetTrackerLibrary : public UBlueprintFunctionLibrary {
public:

    bool IsRecording(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x131157BC
    void StartRecord(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x131157FC
    FString StopAndDump(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1311583C
};

} // namespace SDK
