#pragma once
// Package: /Script/Triangulator
#include "BasicTypes.hpp"
#include "Triangulator_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FPolyline;

// Class /Script/Triangulator.TriangulatorBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12849F08)
class UTriangulatorBPLibrary : public UBlueprintFunctionLibrary {
public:

    TArray<int32_t> TriangulatorSampleFunction(const TArray<FPolyline>& Param); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E2B2FC
};

} // namespace SDK
