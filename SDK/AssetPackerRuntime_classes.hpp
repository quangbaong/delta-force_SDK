#pragma once
// Package: /Script/AssetPackerRuntime
#include "BasicTypes.hpp"
#include "AssetPackerRuntime_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataAsset;
class UObject;
class UPakWorker;
struct FPakMoveData;
enum class EHashType : uint8_t;

// Class /Script/AssetPackerRuntime.AssetPackerAssetStore (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60834)
class UAssetPackerAssetStore : public UObject {
public:
};

// Class /Script/AssetPackerRuntime.AssetPackerBlueprintFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A750)
class UAssetPackerBlueprintFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    UPakWorker* CreatePakWorker(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E34B7C
    int32_t GetFileDescriptorCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E34BBC
    int32_t GetPreprocessPaksWorkload(FString InSrcPaksDir, FString InOutputPaksDir, FString InConfigFilePath, int32_t InOldFilterMask, int32_t InNewFilterMask, TArray<FPakMoveData>& OutReadyTasks); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E34BFC
    int32_t GetResourceLimit(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E34C3C
    int32_t MergePaks(FString SrcPakFileName, FString PatchPakFileName, FString OutputPath, bool bCalculateMD5); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E34C7C
    UPakWorker* MergePaksAsync(FString SrcPakFileName, FString PatchPakFileName, FString OutputPath, bool bCalculateMD5); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E34CBC
    UPakWorker* MergePaksAsyncChecked(FString InSrcPakFileName, FString InExpectedSrcPakFileMD5, FString InPatchPakFileName, FString InExpectedPatchPakFileMD5, FString InOutputPakFileName, FString InExpectedOutputPakFileMD5); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12E34CFC
    UPakWorker* MergePaksAsyncChecked2(FString InSrcPakFileName, FString InExpectedSrcPakFileMD5, FString InPatchPakFileName, FString InExpectedPatchPakFileMD5, FString InCachedPakFileName, FString InExpectedCachedPakFileMD5, FString InOutputPakFileName, FString InExpectedOutputPakFileMD5); // Flags=0x04022401, ParamsSize=0x88, Z_Construct=0x12E34D3C
    UPakWorker* PreprocessPaksAsync(FString InSrcPaksDir, FString InOutputPaksDir, FString InConfigFilePath, int32_t InOldFilterMask, int32_t InNewFilterMask, int32_t InMaxConcurrency); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E34D7C
    bool RegisterDynamicKey(FString KeyGuidString, FString KeyBase64); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E34DBC
    bool ReleaseOldPakReaders(float MaxAgeSeconds); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E34DFC
};

// Class /Script/AssetPackerRuntime.AssetPackerPlaceHolderAsset (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12BB884C)
class UAssetPackerPlaceHolderAsset : public UDataAsset {
public:
};

// Class /Script/AssetPackerRuntime.HashCalculator (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A824)
class UHashCalculator : public UBlueprintFunctionLibrary {
public:

    void AsyncCalculateFileHash(const EHashType HashType, FString FilePath, const FScriptDelegate& OnHashCompleted); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E351BC
    void AsyncCalculateFileMD5(FString FilePath, const FScriptDelegate& OnHashCompleted); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E351FC
    void AsyncCalculateFileXxHash128(FString FilePath, const FScriptDelegate& OnHashCompleted); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E3523C
    void AsyncCalculateFileXxHash64(FString FilePath, const FScriptDelegate& OnHashCompleted); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E3527C
};

// Class /Script/AssetPackerRuntime.PakWorkerListener (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1280A75C)
class UPakWorkerListener : public UObject {
public:
    int32_t Counter; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)

    void OnMergePaksComplete(int32_t ErrCode, const FString SrcPakPath, const FString PatchPakPath, const FString OutputPakPath, FString OutputPakFileMD5); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x12E352FC
};

// Class /Script/AssetPackerRuntime.RuntimeAssetLabel (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB88FC)
class URuntimeAssetLabel : public UDataAsset {
public:
    TArray<FName> PackageNames; // 0x0030(0x0010)
};

} // namespace SDK
