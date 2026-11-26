#pragma once
// Package: /Script/GPFightConfigUtility
#include "BasicTypes.hpp"

namespace SDK {

class UDataAsset;
struct FDescRowBase;

// Enum /Script/GPFightConfigUtility.EGPFightConfigResult (Form=2)
enum class EGPFightConfigResult : uint8_t {
    Success = 0,
    InvalidStateName = 1,
    TableMissing = 2,
    RowMissing = 3,
    AssetReferenceMissing = 6,
    AssetClassInvalid = 7,
    AssetNotLoaded = 8,
    AssetTypeMismatch = 9,
};

// ScriptStruct /Script/GPFightConfigUtility.GPFightConfigRow (Size=0x60, Align=0x8)
struct FGPFightConfigRow : public FDescRowBase {
    TSoftObjectPtr<UDataAsset> DataAsset; // 0x0010(0x0028)
    TSoftClassPtr<UDataAsset> AssetClass; // 0x0038(0x0028)
};

} // namespace SDK
