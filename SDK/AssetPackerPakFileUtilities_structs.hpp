#pragma once
// Package: /Script/AssetPackerPakFileUtilities
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// Enum /Script/AssetPackerPakFileUtilities.EMergePakErrorType (Form=0)
enum class EMergePakErrorType : uint8_t {
    NoError = 0,
    NoEnoughSpace = -1,
    WriteFileFailed = -2,
    InvalidSourcePakFile = -3,
    PakEncryptStatusNotSame = -4,
    EncryptKeyNotFound = -5,
    MD5CheckFailed = -6,
    FileAlreadyExists = -7,
    SourceMD5CheckFailed = -8,
    PatchMD5CheckFailed = -9,
    CachedPatchMD5CheckFailed = -10,
};

// Enum /Script/AssetPackerPakFileUtilities.EPakChunkGroupType (Form=2)
enum class EPakChunkGroupType : uint8_t {
    None = 0,
    BeforeLogin = 1,
    BeforeLoginHD = 2,
    SOLOnly = 4,
    SOLHDOnly = 8,
    MPOnly = 16,
    MPHDOnly = 32,
    NotBeforeLogin = 64,
    NotBeforeLoginHD = 128,
    AllHD = 170,
};

// ScriptStruct /Script/AssetPackerPakFileUtilities.FilePair (Size=0x20, Align=0x8)
struct FFilePair {
    FString FileName; // 0x0000(0x0010)
    FString ToFileName; // 0x0010(0x0010)
};

// ScriptStruct /Script/AssetPackerPakFileUtilities.FilePairArrayWrapper (Size=0x10, Align=0x8)
struct FFilePairArrayWrapper {
    TArray<FFilePair> Files; // 0x0000(0x0010)
};

// ScriptStruct /Script/AssetPackerPakFileUtilities.PakChecksum (Size=0x40, Align=0x8)
struct FPakChecksum {
    FString FileName; // 0x0000(0x0010)
    int64_t Size; // 0x0010(0x0008)
    FString Hash; // 0x0018(0x0010)
    FGuid KeyGuid; // 0x0028(0x0010)
    EPakChunkGroupType ChunkType; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/AssetPackerPakFileUtilities.PakMoveData (Size=0x68, Align=0x8)
struct FPakMoveData {
    FString ChunkId; // 0x0000(0x0010)
    EPakChunkGroupType ChunkType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TMap<FString, FFilePairArrayWrapper> Sources; // 0x0018(0x0050)
};

// ScriptStruct /Script/AssetPackerPakFileUtilities.PakMoveConfig (Size=0x120, Align=0x8)
struct FPakMoveConfig {
    FString BaseVersion; // 0x0000(0x0010)
    FString NewVersion; // 0x0010(0x0010)
    TMap<FString, FPakChecksum> Checksums; // 0x0020(0x0050)
    TMap<FString, FPakChecksum> NewChecksums; // 0x0070(0x0050)
    TMap<FString, FPakChecksum> CachedChecksums; // 0x00C0(0x0050)
    TArray<FPakMoveData> Items; // 0x0110(0x0010)
};

} // namespace SDK
