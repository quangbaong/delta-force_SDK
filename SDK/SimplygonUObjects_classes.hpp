#pragma once
// Package: /Script/SimplygonUObjects
#include "BasicTypes.hpp"
#include "SimplygonUObjects_structs.hpp"

namespace SDK {

class UObject;
struct FAggregationPipelineSettings;
struct FAmbientOcclusionCasterSettings;
struct FBillboardCloudPipelineSettings;
struct FBillboardCloudVegetationPipelineSettings;
struct FChartAggregatorSettings;
struct FColorCasterSettings;
struct FComputeCasterSettings;
struct FDisplacementCasterSettings;
struct FFlipbookPipelineSettings;
struct FGeometryDataCasterSettings;
struct FHighDensityMeshReductionPipelineSettings;
struct FNormalCasterSettings;
struct FOpacityCasterSettings;
struct FReductionPipelineSettings;
struct FRemeshingPipelineSettings;
struct FVertexColorCasterSettings;

// Class /Script/SimplygonUObjects.SimplygonPipeline (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x12489244)
class USimplygonPipeline : public UObject {
public:
};

// Class /Script/SimplygonUObjects.AggregationPipeline (Size=0x1E8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB78A8)
class UAggregationPipeline : public USimplygonPipeline {
public:
    FAggregationPipelineSettings Settings; // 0x0028(0x01C0)
};

// Class /Script/SimplygonUObjects.SimplygonMaterialCaster (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368BB0C)
class USimplygonMaterialCaster : public UObject {
public:
};

// Class /Script/SimplygonUObjects.SimplygonColorCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x1283DB98)
class USimplygonColorCaster : public USimplygonMaterialCaster {
public:
    FColorCasterSettings ColorCasterSettings; // 0x0028(0x0030)
};

// Class /Script/SimplygonUObjects.BaseColorCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x13697CA0)
class UBaseColorCaster : public USimplygonColorCaster {
public:
};

// Class /Script/SimplygonUObjects.AmbientOcclusionMaskCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB76F0)
class UAmbientOcclusionMaskCaster : public UBaseColorCaster {
public:
};

// Class /Script/SimplygonUObjects.SimplygonStandinPipeline (Size=0x60, Align=0x8, Flags=0x003010A1, StaticClass=0x1368BA64)
class USimplygonStandinPipeline : public UObject {
public:
    FChartAggregatorSettings ChartAggregatorSettings; // 0x0028(0x0038)
};

// Class /Script/SimplygonUObjects.BillboardCloudPipeline (Size=0x168, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB7010)
class UBillboardCloudPipeline : public USimplygonStandinPipeline {
public:
    FBillboardCloudPipelineSettings Settings; // 0x0060(0x0108)
};

// Class /Script/SimplygonUObjects.BillboardCloudVegetationPipeline (Size=0x130, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB7170)
class UBillboardCloudVegetationPipeline : public USimplygonPipeline {
public:
    FBillboardCloudVegetationPipelineSettings Settings; // 0x0028(0x0108)
};

// Class /Script/SimplygonUObjects.EmissiveCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7640)
class UEmissiveCaster : public UBaseColorCaster {
public:
};

// Class /Script/SimplygonUObjects.FlipbookPipeline (Size=0x128, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB70C0)
class UFlipbookPipeline : public USimplygonPipeline {
public:
    FFlipbookPipelineSettings Settings; // 0x0028(0x0100)
};

// Class /Script/SimplygonUObjects.HighDensityMeshReductionPipeline (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB72D0)
class UHighDensityMeshReductionPipeline : public USimplygonPipeline {
public:
    FHighDensityMeshReductionPipelineSettings Settings; // 0x0028(0x0030)
};

// Class /Script/SimplygonUObjects.MetallicCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7380)
class UMetallicCaster : public UBaseColorCaster {
public:
};

// Class /Script/SimplygonUObjects.SimplygonNormalCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x1283DC4C)
class USimplygonNormalCaster : public USimplygonMaterialCaster {
public:
    FNormalCasterSettings NormalCasterSettings; // 0x0028(0x0030)
};

// Class /Script/SimplygonUObjects.NormalCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB1600)
class UNormalCaster : public USimplygonNormalCaster {
public:
};

// Class /Script/SimplygonUObjects.SimplygonOpacityCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x126E5574)
class USimplygonOpacityCaster : public USimplygonMaterialCaster {
public:
    FOpacityCasterSettings OpacityCasterSettings; // 0x0028(0x0030)
};

// Class /Script/SimplygonUObjects.OpacityCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7590)
class UOpacityCaster : public USimplygonOpacityCaster {
public:
};

// Class /Script/SimplygonUObjects.OpacityMaskCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB1DEC)
class UOpacityMaskCaster : public USimplygonOpacityCaster {
public:
};

// Class /Script/SimplygonUObjects.ReductionPipeline (Size=0x258, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB77F8)
class UReductionPipeline : public USimplygonPipeline {
public:
    FReductionPipelineSettings Settings; // 0x0028(0x0230)
};

// Class /Script/SimplygonUObjects.RemeshingPipeline (Size=0x200, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB7220)
class URemeshingPipeline : public USimplygonPipeline {
public:
    FRemeshingPipelineSettings Settings; // 0x0028(0x01D8)
};

// Class /Script/SimplygonUObjects.RoughnessCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB74E0)
class URoughnessCaster : public UBaseColorCaster {
public:
};

// Class /Script/SimplygonUObjects.SimplygonAmbientOcclusionCaster (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7A08)
class USimplygonAmbientOcclusionCaster : public USimplygonMaterialCaster {
public:
    FAmbientOcclusionCasterSettings AmbientOcclusionCasterSettings; // 0x0028(0x0040)
};

// Class /Script/SimplygonUObjects.SimplygonComputeCaster (Size=0x60, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7C18)
class USimplygonComputeCaster : public USimplygonMaterialCaster {
public:
    FComputeCasterSettings ComputeCasterSettings; // 0x0028(0x0038)
};

// Class /Script/SimplygonUObjects.SimplygonDisplacementCaster (Size=0x60, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7958)
class USimplygonDisplacementCaster : public USimplygonMaterialCaster {
public:
    FDisplacementCasterSettings DisplacementCasterSettings; // 0x0028(0x0038)
};

// Class /Script/SimplygonUObjects.SimplygonGeometryDataCaster (Size=0x90, Align=0x10, Flags=0x003010A0, StaticClass=0x12BB7AB8)
class USimplygonGeometryDataCaster : public USimplygonMaterialCaster {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FGeometryDataCasterSettings GeometryDataCasterSettings; // 0x0030(0x0060)
};

// Class /Script/SimplygonUObjects.SimplygonVertexColorCaster (Size=0x70, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7B68)
class USimplygonVertexColorCaster : public USimplygonMaterialCaster {
public:
    FVertexColorCasterSettings VertexColorCasterSettings; // 0x0028(0x0048)
};

// Class /Script/SimplygonUObjects.SpecualarCaster (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB7430)
class USpecualarCaster : public UBaseColorCaster {
public:
};

// Class /Script/SimplygonUObjects.StandinFarPipeline (Size=0x238, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB6F60)
class UStandinFarPipeline : public USimplygonStandinPipeline {
public:
    FRemeshingPipelineSettings Settings; // 0x0060(0x01D8)
};

// Class /Script/SimplygonUObjects.StandinNearPipeline (Size=0x220, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB6EB0)
class UStandinNearPipeline : public USimplygonStandinPipeline {
public:
    FAggregationPipelineSettings Settings; // 0x0060(0x01C0)
};

} // namespace SDK
