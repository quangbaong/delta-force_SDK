#pragma once
// Package: /Script/BetterSpline
#include "BasicTypes.hpp"
#include "BetterSpline_structs.hpp"

namespace SDK {

class UDeveloperSettings;
class USplineComponent;
struct FParamSplineCurves;
struct FParamSplinePointParameter;
enum class EParamCurveMode : uint8_t;

// Class /Script/BetterSpline.BetterSplineSettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12C3C024)
class UBetterSplineSettings : public UDeveloperSettings {
public:
    uint8_t bHideSubHandles : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t bShowParamSplineWhenEditingLandscape : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t bShowParamSplineOnlyWithPCGTool : 1; // 0x0038 (bit 2, mask 0x04)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// Class /Script/BetterSpline.ParamSplineComponent (Size=0x8E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C96198)
class UParamSplineComponent : public USplineComponent {
public:
    uint8_t Pad_00[0x48]; // 0x06A0(0x0048)
    TMap<FString, FString> SplineStringParameters; // 0x06E8(0x0050)
    TMap<FString, bool> SplineBooleanParameters; // 0x0738(0x0050)
    FParamSplineCurves ParamSplineCurves; // 0x0788(0x00C8)
    FParamSplinePointParameter DefaultSplinePointParameter; // 0x0850(0x0060)
    TArray<FString> ReplaceSections; // 0x08B0(0x0010)
    bool bHasWidth; // 0x08C0(0x0001)
    bool bHasDepth; // 0x08C1(0x0001)
    bool bHasWidthFalloff; // 0x08C2(0x0001)
    bool bAsymmetricWidth; // 0x08C3(0x0001)
    bool bAsymmetricWidthFalloff; // 0x08C4(0x0001)
    bool bHasReplaceSection; // 0x08C5(0x0001)
    bool bAutoSnap; // 0x08C6(0x0001)
    uint8_t Pad_01[0x1]; // 0x08C7(0x0001)
    float SnapDistance; // 0x08C8(0x0004)
    float DebugMeshGridSize; // 0x08CC(0x0004)
    float SplineResolution; // 0x08D0(0x0004)
    EParamCurveMode ForceSplineType; // 0x08D4(0x0001)
    uint8_t Pad_02[0xB]; // 0x08D5(0x000B)
};

} // namespace SDK
