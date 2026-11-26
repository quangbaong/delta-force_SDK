#pragma once
// Package: /Script/BuildPatchServices
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// ScriptStruct /Script/BuildPatchServices.SHAHashData (Size=0x14, Align=0x1)
struct FSHAHashData {
    uint8_t Hash[20]; // 0x0000(0x0014)
};

// ScriptStruct /Script/BuildPatchServices.ChunkInfoData (Size=0x40, Align=0x8)
struct FChunkInfoData {
    FGuid Guid; // 0x0000(0x0010)
    uint64_t Hash; // 0x0010(0x0008)
    FSHAHashData ShaHash; // 0x0018(0x0014)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int64_t FileSize; // 0x0030(0x0008)
    uint8_t GroupNumber; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/BuildPatchServices.ChunkPartData (Size=0x18, Align=0x4)
struct FChunkPartData {
    FGuid Guid; // 0x0000(0x0010)
    uint32_t Offset; // 0x0010(0x0004)
    uint32_t Size; // 0x0014(0x0004)
};

// ScriptStruct /Script/BuildPatchServices.CustomFieldData (Size=0x20, Align=0x8)
struct FCustomFieldData {
    FString Key; // 0x0000(0x0010)
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/BuildPatchServices.FileManifestData (Size=0x68, Align=0x8)
struct FFileManifestData {
    FString Filename; // 0x0000(0x0010)
    FSHAHashData FileHash; // 0x0010(0x0014)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FChunkPartData> FileChunkParts; // 0x0028(0x0010)
    TArray<FString> InstallTags; // 0x0038(0x0010)
    bool bIsUnixExecutable; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    FString SymlinkTarget; // 0x0050(0x0010)
    bool bIsReadOnly; // 0x0060(0x0001)
    bool bIsCompressed; // 0x0061(0x0001)
    uint8_t Pad_02[0x6]; // 0x0062(0x0006)
};

} // namespace SDK
