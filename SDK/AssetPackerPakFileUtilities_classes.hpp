#pragma once
// Package: /Script/AssetPackerPakFileUtilities
#include "BasicTypes.hpp"
#include "AssetPackerPakFileUtilities_structs.hpp"

namespace SDK {

class UObject;

// Class /Script/AssetPackerPakFileUtilities.PakFileUtilitiesTest (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12814DE8)
class UPakFileUtilitiesTest : public UObject {
public:

    bool RunXxHashSelfTest(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x13291BBC
};

// Class /Script/AssetPackerPakFileUtilities.PakWorker (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12814EB4)
class UPakWorker : public UObject {
public:
    int32_t ErrorCode; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString ErrorMessage; // 0x0030(0x0010)
    FMulticastInlineDelegate OnMergeComplete; // 0x0040(0x0010)
    FMulticastInlineDelegate OnMergeComplete2; // 0x0050(0x0010)
    FMulticastInlineDelegate OnMergeCompleteAnyThread2; // 0x0060(0x0010)
    FMulticastInlineDelegate OnPreprocessProgress; // 0x0070(0x0010)
    FMulticastInlineDelegate OnPreprocessComplete; // 0x0080(0x0010)
    bool bCancel; // 0x0090(0x0001)
    uint8_t Pad_01[0x7]; // 0x0091(0x0007)

    void CancelAsyncTask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13291CFC
    bool ExtractPakChunkFromFileName(FString PakFileName, FString& OutPakChunk); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x13291D3C
    int32_t MergePaks(FString InSrcPakFileName, FString InPatchPakFileName, FString InOutputPakFileName, bool bCalculateMD5); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x13291D7C
    void MergePaksAsync(FString InSrcPakFileName, FString InPatchPakFileName, FString InOutputPakFileName, bool bCalculateMD5); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x13291DBC
    void MergePaksAsyncChecked(FString InSrcPakFileName, FString InExpectedSrcPakFileHash, FString InPatchPakFileName, FString InExpectedPatchPakFileHash, FString InOutputPakFileName, FString InExpectedOutputPakFileHash); // Flags=0x04020401, ParamsSize=0x60, Z_Construct=0x13291DFC
    void MergePaksAsyncChecked2(const FString InSrcPakFileName, const FString InExpectedSrcPakFileHash, const FString InPatchPakFileName, const FString InExpectedPatchPakFileHash, const FString InCachedPatchFileName, const FString InExpectedCachedPatchPakFileHash, const FString InOutputPakFileName, const FString InExpectedOutputPakFileHash); // Flags=0x04020401, ParamsSize=0x80, Z_Construct=0x13291E3C
    void MergePaksChecked2(FString InSrcPakFileName, FString InExpectedSrcPakFileHash, FString InPatchPakFileName, FString InExpectedPatchPakFileHash, FString InCachedPatchFileName, FString InExpectedCachedPatchPakFileHash, FString InOutputPakFileName, FString InExpectedOutputPakFileHash); // Flags=0x04020401, ParamsSize=0x80, Z_Construct=0x13291E7C
    void PreprocessPaksAsync(FString InSrcPaksDir, FString InOutputPaksDir, FString InConfigFilePath, int32_t InOldFilterMask, int32_t InNewFilterMask, int32_t InMaxConcurrency); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x13291EBC
    bool ScanPakFiles(FString DirectoryPath, TMap<FString, FString>& PakChunkMap); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x13291EFC
};

} // namespace SDK
