#pragma once
// Package: /Script/BetterSpline
#include "BasicTypes.hpp"

namespace SDK {

struct FInterpCurveFloat;
struct FSplineInstanceData;

// Enum /Script/BetterSpline.EParamCurveMode (Form=2)
enum class EParamCurveMode : uint8_t {
    None = 0,
    Curve = 1,
    Linear = 2,
    Constant = 3,
};

// ScriptStruct /Script/BetterSpline.ParamSplineCurves (Size=0xC8, Align=0x8)
struct FParamSplineCurves {
    FInterpCurveFloat Width; // 0x0000(0x0018)
    FInterpCurveFloat Depth; // 0x0018(0x0018)
    FInterpCurveFloat WidthFalloff; // 0x0030(0x0018)
    FInterpCurveFloat LeftWidth; // 0x0048(0x0018)
    FInterpCurveFloat LeftWidthFalloff; // 0x0060(0x0018)
    TMap<FString, FInterpCurveFloat> CustomProperties; // 0x0078(0x0050)
};

// ScriptStruct /Script/BetterSpline.ParamSplineInstanceData (Size=0x318, Align=0x8)
struct FParamSplineInstanceData : public FSplineInstanceData {
    FParamSplineCurves ParamSplineCurves; // 0x0188(0x00C8)
    FParamSplineCurves ParamSplineCurvesPreUCS; // 0x0250(0x00C8)
};

// ScriptStruct /Script/BetterSpline.ParamSplinePointParameter (Size=0x60, Align=0x8)
struct FParamSplinePointParameter {
    float Width; // 0x0000(0x0004)
    float Depth; // 0x0004(0x0004)
    float WidthFalloff; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FString, float> CustomProperties; // 0x0010(0x0050)
};

} // namespace SDK
