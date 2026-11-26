#pragma once
// Package: /Script/RegexInBP
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/RegexInBP.RegexExtendedResult (Size=0x50, Align=0x8)
struct FRegexExtendedResult {
    TMap<int32_t, FString> Results; // 0x0000(0x0050)
};

} // namespace SDK
