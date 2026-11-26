#pragma once
// Package: /Script/BPSpline
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBlueprintFunctionLibrary;
class USplineComponent;
struct FVector;

// Class /Script/BPSpline.BPSplineBlueprintFunctionHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284AB74)
class UBPSplineBlueprintFunctionHelper : public UBlueprintFunctionLibrary {
public:

    void RemoveComponentFromActor(AActor* Actor, UActorComponent* Component); // Flags=0x04042401, ParamsSize=0x10, Z_Construct=0x12E360BC
    void RerunConstructionScripts(AActor* Actor); // Flags=0x04042401, ParamsSize=0x8, Z_Construct=0x12E360FC
    void SnapToFixedAngle(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12E3613C
    void SnapToFixedAngleXY(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12E3617C
    void SnapToGround(USplineComponent* SplineComp, bool bInAlign); // Flags=0x04042401, ParamsSize=0x10, Z_Construct=0x12E361BC
};

// Class /Script/BPSpline.BPSplineCatenaryFunctions (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284AAA0)
class UBPSplineCatenaryFunctions : public UBlueprintFunctionLibrary {
public:

    TArray<FVector> CreateCatenaryPoints(FVector Point1, FVector Point2, float Length, FVector Up, int32_t NumPoints); // Flags=0x04842401, ParamsSize=0x40, Z_Construct=0x12E3603C
};

} // namespace SDK
