#pragma once
// Package: /Script/GraphicMathUtils
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FVector2D;
struct FVector4;

// Class /Script/GraphicMathUtils.GraphicMathUtils (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12849794)
class UGraphicMathUtils : public UBlueprintFunctionLibrary {
public:

    float Fibonacci1D(const int32_t i); // Flags=0x04042401, ParamsSize=0x8, Z_Construct=0x12E27E3C
    FVector2D Fibonacci2D(int32_t i, int32_t Samples); // Flags=0x04842401, ParamsSize=0x10, Z_Construct=0x12E27E7C
    void GenerateHammersleySequence(int32_t startIndex, int32_t endIndex, int32_t totalCount, TArray<FVector2D>& result); // Flags=0x04442401, ParamsSize=0x20, Z_Construct=0x12E27EBC
    void GenerateVanDerCorputSequence(int32_t startIndex, int32_t endIndex, TArray<float>& result); // Flags=0x04442401, ParamsSize=0x18, Z_Construct=0x12E27EFC
    void GetUniformedUnitSphereSampleDirection(int32_t sampleCount, TArray<FVector4>& result, float cover); // Flags=0x04442401, ParamsSize=0x20, Z_Construct=0x12E27F3C
    FVector4 GetUnitHemisphereRay(const FVector2D& point2D); // Flags=0x04C42401, ParamsSize=0x20, Z_Construct=0x12E27F7C
    FVector4 GetUnitSphereRay(const FVector2D& point2D, float cover); // Flags=0x04C42401, ParamsSize=0x20, Z_Construct=0x12E27FBC
    FVector2D HammersleySequence(const int32_t i, const int32_t totalCount); // Flags=0x04842401, ParamsSize=0x10, Z_Construct=0x12E27FFC
    float VanDerCorputSequence(const int32_t i); // Flags=0x04042401, ParamsSize=0x8, Z_Construct=0x12E2803C
};

} // namespace SDK
