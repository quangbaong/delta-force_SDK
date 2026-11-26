#pragma once
// Package: /Script/AssetTags
#include "BasicTypes.hpp"
#include "AssetTags_structs.hpp"

namespace SDK {

class UEngineSubsystem;
class UObject;
struct FAssetData;

// Class /Script/AssetTags.AssetTagsSubsystem (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F2AC)
class UAssetTagsSubsystem : public UEngineSubsystem {
public:

    bool CollectionExists(const FName Name); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E8A33C
    TArray<FAssetData> GetAssetsInCollection(const FName Name); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8A37C
    TArray<FName> GetCollections(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8A3BC
    TArray<FName> GetCollectionsContainingAsset(const FName AssetPathName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8A3FC
    TArray<FName> GetCollectionsContainingAssetData(const FAssetData& AssetData); // Flags=0x04420401, ParamsSize=0x60, Z_Construct=0x12E8A43C
    TArray<FName> GetCollectionsContainingAssetPtr(UObject* AssetPtr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8A47C
};

} // namespace SDK
