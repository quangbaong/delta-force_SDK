#pragma once
// Package: /Script/EyeTracker
#include "BasicTypes.hpp"
#include "EyeTracker_structs.hpp"

namespace SDK {

class APlayerController;
class UBlueprintFunctionLibrary;
struct FEyeTrackerGazeData;
struct FEyeTrackerStereoGazeData;

// Class /Script/EyeTracker.EyeTrackerFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B3518)
class UEyeTrackerFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    bool GetGazeData(FEyeTrackerGazeData& OutGazeData); // Flags=0x04422401, ParamsSize=0x2C, Z_Construct=0x1323A6BC
    bool GetStereoGazeData(FEyeTrackerStereoGazeData& OutGazeData); // Flags=0x04422401, ParamsSize=0x44, Z_Construct=0x1323A73C
    bool IsEyeTrackerConnected(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1323A77C
    bool IsStereoGazeDataAvailable(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1323A7BC
    void SetEyeTrackedPlayer(APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1323A7FC
};

} // namespace SDK
