#pragma once
// Package: /Script/DFMStartupAssetTracker
#include "BasicTypes.hpp"

namespace SDK {

struct FAssetPakerPakPolicyRow;

// ScriptStruct /Script/DFMStartupAssetTracker.DFStartupAssetCollectedPakPolicyRow (Size=0x98, Align=0x8)
struct FDFStartupAssetCollectedPakPolicyRow : public FAssetPakerPakPolicyRow {
};

// ScriptStruct /Script/DFMStartupAssetTracker.DFStartupAssetPakPolicyRow (Size=0x98, Align=0x8)
struct FDFStartupAssetPakPolicyRow : public FAssetPakerPakPolicyRow {
};

} // namespace SDK
