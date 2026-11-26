#pragma once
// Package: /Script/PixUIProfiler
#include "BasicTypes.hpp"
#include "PixUIProfiler_structs.hpp"

namespace SDK {

class UObject;
enum class EPxProfilerCapability : uint8_t;

// Class /Script/PixUIProfiler.PxProfilerMgr (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280B0EC)
class UPxProfilerMgr : public UObject {
public:

    bool BeProfilerRunning(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E79C7C
    void Check(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E79CBC
    void EndProfiler(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E79CFC
    bool GetPxProfilerCapability(const EPxProfilerCapability ePxProfilerCapability); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E79D3C
    void Print(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E79D7C
    void PxProfilerCapabilitySwitch(const EPxProfilerCapability ePxProfilerCapability, const bool bOpen); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E79DBC
    void StartProfiler(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E79DFC
};

} // namespace SDK
