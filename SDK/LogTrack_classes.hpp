#pragma once
// Package: /Script/LogTrack
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;

// Class /Script/LogTrack.LogTrackBlueprint (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B5638)
class ULogTrackBlueprint : public UBlueprintFunctionLibrary {
public:

    void BeginTrack(int32_t BufferSize); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x13299D7C
    void EndTrack(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x13299DBC
    void EnterFrame(int32_t FrameIndex, int32_t RndSeed); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13299DFC
    int32_t GetBufferSize(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x13299E3C
    bool GetEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x13299E7C
    FString GetOutputDir(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13299EBC
    FString GetStatsString(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13299EFC
    void SetEnable(bool bValue); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x13299F3C
    void SetOutputDir(FString Value); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13299F7C
};

} // namespace SDK
