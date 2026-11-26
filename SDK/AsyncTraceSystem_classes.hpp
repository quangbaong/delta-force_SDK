#pragma once
// Package: /Script/AsyncTraceSystem
#include "BasicTypes.hpp"
#include "AsyncTraceSystem_structs.hpp"

namespace SDK {

class UWorldSubsystem;

// Class /Script/AsyncTraceSystem.GPAsyncTraceSystem (Size=0x320, Align=0x8, Flags=0x001000A0, StaticClass=0x114B5728)
class UGPAsyncTraceSystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x2F0]; // 0x0030(0x02F0)

    void CancelAyncPredictProjectilePath(uint32_t Handle); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E35A7C
    void CancelGPAyncTrace(uint32_t Handle); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E35ABC
    void EndAyncWorkInLastDemotable(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35AFC
    void EndAyncWorkInPostPhysics(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35B3C
    void RegisterTickFunction(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35B7C
    void RunAllTaskInGT(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35BBC
    void SetTickFunctionEanble(bool bEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E35BFC
    bool ShouldProjectileUseAsyncTrace(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E35C3C
    void StartAyncWork(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35C7C
    void UnRegisterTickFunction(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35CBC
    void WaitForAsyncTraceTasksInLastDemotable(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35CFC
    void WaitForAsyncTraceTasksInPostPhysics(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E35D3C
};

} // namespace SDK
