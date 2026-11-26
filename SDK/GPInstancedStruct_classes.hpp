#pragma once
// Package: /Script/GPInstancedStruct
#include "BasicTypes.hpp"
#include "GPInstancedStruct_structs.hpp"

namespace SDK {

class AActor;
struct FGPRepInstancedStruct;
struct FGPRepInstancedStructArray;

// Class /Script/GPInstancedStruct.GPRepISTestActor (Size=0x3C0, Align=0x8, Flags=0x008000A4, StaticClass=0x128D385C)
class AGPRepISTestActor : public AActor {
public:
    FGPRepInstancedStruct TestPayload; // 0x0370(0x0010)
    FGPRepInstancedStructArray TestPayloadArray; // 0x0380(0x0010)
    bool bAutoRunOnBeginPlay; // 0x0390(0x0001)
    uint8_t Pad_00[0x3]; // 0x0391(0x0003)
    float AutoRunStepInterval; // 0x0394(0x0004)
    int32_t AutoRunLoopCount; // 0x0398(0x0004)
    bool bAutoDestroyAfterLoops; // 0x039C(0x0001)
    bool bScreenPrintOnPayloadChange; // 0x039D(0x0001)
    uint8_t Pad_01[0x22]; // 0x039E(0x0022)

    void OnRep_TestPayload(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E5EF7C
    void OnRep_TestPayloadArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E5EFBC
};

} // namespace SDK
