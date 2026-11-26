#pragma once
// Package: /Script/LitePackage
#include "BasicTypes.hpp"
#include "LitePackage_structs.hpp"

namespace SDK {

class UObject;
struct FModulePakInfo;
struct FMultiModuleInfo;

// Class /Script/LitePackage.LiteModuleInfo (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12832330)
class ULiteModuleInfo : public UObject {
public:
    TArray<FModulePakInfo> ModuleInfo; // 0x0028(0x0010)

    TArray<FModulePakInfo> GetConfigValueInfo(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E71BFC
    int32_t GetPakIsDownloadBeforeLogin(FString PakName, int32_t Platform); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E71C3C
    TArray<FModulePakInfo> ReloadConfigValueInfo(FString PufferPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E71C7C
    TArray<FModulePakInfo> ReloadConfigValueInfo2(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E71CBC
    void WriteDefaultConfigValueToIni(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E71CFC
};

// Class /Script/LitePackage.LiteMultiModuleInfo (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12832400)
class ULiteMultiModuleInfo : public UObject {
public:
    TArray<FMultiModuleInfo> MultiModule; // 0x0028(0x0010)

    TArray<FMultiModuleInfo> GetConfigValueInfo(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E71D3C
    TArray<FMultiModuleInfo> ReloadConfigValueInfo(FString PufferPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E71D7C
    TArray<FMultiModuleInfo> ReloadConfigValueInfo2(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E71DBC
    void WriteDefaultConfigValueToIni(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E71DFC
};

} // namespace SDK
