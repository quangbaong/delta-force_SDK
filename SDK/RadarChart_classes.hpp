#pragma once
// Package: /Script/RadarChart
#include "BasicTypes.hpp"
#include "RadarChart_structs.hpp"

namespace SDK {

class UBlueprintAsyncActionBase;
class UWidget;
struct FRadarChartAppearance;
struct FRadarChartStyle;
struct FRadarChartValueLayer;
enum class EEasingFunc : uint8_t;

// Class /Script/RadarChart.RadarChart (Size=0xB20, Align=0x8, Flags=0x00B000A0, StaticClass=0x12849868)
class URadarChart : public UWidget {
public:
    FRadarChartStyle ChartStyle; // 0x0158(0x0930)
    TArray<FRadarChartValueLayer> ValueLayers; // 0x0A88(0x0010)
    uint8_t bWrapWithInvalidationPanel : 1; // 0x0A98 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0A99(0x0007)
    FMulticastInlineDelegate OnClicked; // 0x0AA0(0x0010)
    FMulticastInlineDelegate OnPressed; // 0x0AB0(0x0010)
    FMulticastInlineDelegate OnReleased; // 0x0AC0(0x0010)
    FMulticastInlineDelegate OnHovered; // 0x0AD0(0x0010)
    FMulticastInlineDelegate OnUnhovered; // 0x0AE0(0x0010)
    FMulticastInlineDelegate OnValueSlide; // 0x0AF0(0x0010)
    uint8_t Pad_01[0x20]; // 0x0B00(0x0020)

    void ForceRebuild(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E280BC
    void InvalidateAllMaterials(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E280FC
    void InvalidateMaterial(FRadarChartAppearance& InAppearance); // Flags=0x04420401, ParamsSize=0x3C0, Z_Construct=0x12E2813C
    void Refresh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2817C
    void RefreshBase(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E281BC
    void RefreshValueLayers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E281FC
    void SetNormalizationScale(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2823C
    void SetValue(uint8_t ValueLayerIndex, uint8_t ValueIndex, float Value); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E2827C
    void SetValuesForLayer(uint8_t ValueLayerIndex, const TArray<float>& InValues); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E282BC
};

// Class /Script/RadarChart.RadarChartSetNormalizationScaleAnimated (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x1271EBB0)
class URadarChartSetNormalizationScaleAnimated : public UBlueprintAsyncActionBase {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
    FMulticastInlineDelegate OnUpdate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnFinished; // 0x0068(0x0010)

    URadarChartSetNormalizationScaleAnimated* SetNormalizationScaleAnimated(URadarChart* Target, float NewScale, float Duration, uint8_t Fps, TEnumAsByte<EEasingFunc> Ease); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E283BC
};

// Class /Script/RadarChart.RadarChartSetValuesAnimated (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x1271EAD8)
class URadarChartSetValuesAnimated : public UBlueprintAsyncActionBase {
public:
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)
    FMulticastInlineDelegate OnUpdate; // 0x0060(0x0010)
    FMulticastInlineDelegate OnFinished; // 0x0070(0x0010)

    URadarChartSetValuesAnimated* SetValuesAnimated(URadarChart* Target, uint8_t ValueLayer, const TArray<float>& Values, float Duration, uint8_t Fps, TEnumAsByte<EEasingFunc> Ease); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E2833C
};

} // namespace SDK
