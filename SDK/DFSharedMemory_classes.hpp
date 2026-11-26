#pragma once
// Package: /Script/DFSharedMemory
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;

// Class /Script/DFSharedMemory.DFSharedMemoryBase (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x8D3AA40)
class UDFSharedMemoryBase : public UObject {
public:
};

// Class /Script/DFSharedMemory.DFSharedMemoryManager (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x1271ED60)
class UDFSharedMemoryManager : public UGameInstanceSubsystem {
public:
    TMap<uint32_t, UDFSharedMemoryBase*> DFSharedMemoryPool; // 0x0030(0x0050)

    void ClearPool(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2EF3C
    void CloseSharedMemory(FString Name); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2EF7C
    bool CreateSharedMemory(FString Name, int32_t Size); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2EFBC
    UDFSharedMemoryManager* GetIns(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2EFFC
    UDFSharedMemoryBase* GetSharedMemory(FString Name); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2F03C
    bool OpenSharedMemory(FString Name, int32_t Size); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2F07C
    FString ReadSharedMemory(FString Name); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2F0BC
    void WriteSharedMemory(FString Name, FString data); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2F0FC
};

// Class /Script/DFSharedMemory.DFWindowsSharedMemory (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB7CC8)
class UDFWindowsSharedMemory : public UDFSharedMemoryBase {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)
};

} // namespace SDK
