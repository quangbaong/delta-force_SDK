#pragma once
// Package: /Script/GeneEvo
#include "BasicTypes.hpp"

namespace SDK {

struct FTableRowBase;

// ScriptStruct /Script/GeneEvo.GeneEvoStatsIndividualTableRow (Size=0x28, Align=0x8)
struct FGeneEvoStatsIndividualTableRow : public FTableRowBase {
    int32_t Generation; // 0x0008(0x0004)
    int32_t Individual; // 0x000C(0x0004)
    int32_t ObjectiveIndex; // 0x0010(0x0004)
    FName ObjectiveName; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    double ObjectiveValue; // 0x0020(0x0008)
};

// ScriptStruct /Script/GeneEvo.GeneEvoStatsTableRow (Size=0x38, Align=0x8)
struct FGeneEvoStatsTableRow : public FTableRowBase {
    int32_t Generation; // 0x0008(0x0004)
    int32_t ObjectiveIndex; // 0x000C(0x0004)
    FName ObjectiveName; // 0x0010(0x0008)
    double Min; // 0x0018(0x0008)
    double Median; // 0x0020(0x0008)
    double Average; // 0x0028(0x0008)
    double Max; // 0x0030(0x0008)
};

} // namespace SDK
