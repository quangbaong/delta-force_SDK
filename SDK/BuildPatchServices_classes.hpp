#pragma once
// Package: /Script/BuildPatchServices
#include "BasicTypes.hpp"
#include "BuildPatchServices_structs.hpp"

namespace SDK {

class UObject;
struct FChunkInfoData;
struct FCustomFieldData;
struct FFileManifestData;

// Class /Script/BuildPatchServices.BuildPatchManifest (Size=0x120, Align=0x8, Flags=0x000000A0, StaticClass=0x12A692AC)
class UBuildPatchManifest : public UObject {
public:
    uint8_t ManifestFileVersion; // 0x0028(0x0001)
    bool bIsFileData; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    uint32_t AppID; // 0x002C(0x0004)
    FString AppName; // 0x0030(0x0010)
    FString BuildVersion; // 0x0040(0x0010)
    FString LaunchExe; // 0x0050(0x0010)
    FString LaunchCommand; // 0x0060(0x0010)
    TSet<FString> PrereqIds; // 0x0070(0x0050)
    FString PrereqName; // 0x00C0(0x0010)
    FString PrereqPath; // 0x00D0(0x0010)
    FString PrereqArgs; // 0x00E0(0x0010)
    TArray<FFileManifestData> FileManifestList; // 0x00F0(0x0010)
    TArray<FChunkInfoData> ChunkList; // 0x0100(0x0010)
    TArray<FCustomFieldData> CustomFields; // 0x0110(0x0010)
};

} // namespace SDK
