#pragma once
// Package: /Script/RegexInBP
#include "BasicTypes.hpp"
#include "RegexInBP_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FRegexExtendedResult;

// Class /Script/RegexInBP.RegexBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284993C)
class URegexBPLibrary : public UBlueprintFunctionLibrary {
public:

    bool CanMatch(FString pattern, FString input); // Flags=0x14042401, ParamsSize=0x28, Z_Construct=0x12E286BC
    TArray<FString> Match(FString pattern, FString input); // Flags=0x14042401, ParamsSize=0x30, Z_Construct=0x12E286FC
    TArray<FRegexExtendedResult> MatchExtended(FString pattern, FString input); // Flags=0x14042401, ParamsSize=0x30, Z_Construct=0x12E2873C
};

} // namespace SDK
