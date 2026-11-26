#pragma once
// Package: /Script/DFCharacterProfiler
#include "BasicTypes.hpp"
#include "DFCharacterProfiler_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;

// Class /Script/DFCharacterProfiler.DFCharacterProfilerManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1271EFE8)
class UDFCharacterProfilerManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)

    void EnableAutoProfiling(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E320BC
    UDFCharacterProfilerManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E320FC
};

} // namespace SDK
