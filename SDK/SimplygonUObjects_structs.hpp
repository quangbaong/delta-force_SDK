#pragma once
// Package: /Script/SimplygonUObjects
#include "BasicTypes.hpp"

namespace SDK {

class USimplygonMaterialCaster;
struct FVector;
struct FVector4;

// Enum /Script/SimplygonUObjects.EAttributeTessellationDensityMode (Form=2)
enum class EAttributeTessellationDensityMode : uint8_t {
    RelativeArea = 0,
    AbsoluteArea = 1,
    RelativeLength = 2,
    AbsoluteLength = 3,
    UserDefined = 4,
    OnScreenSize = 5,
};

// Enum /Script/SimplygonUObjects.EBillboardMode (Form=2)
enum class EBillboardMode : uint8_t {
    OuterShell = 0,
    Foliage = 1,
};

// Enum /Script/SimplygonUObjects.EBoneReductionTargetStopCondition (Form=2)
enum class EBoneReductionTargetStopCondition : uint8_t {
    Any = 0,
    All = 1,
};

// Enum /Script/SimplygonUObjects.EChartAggregatorMode (Form=2)
enum class EChartAggregatorMode : uint8_t {
    TextureSizeProportions = 0,
    SurfaceArea = 1,
    OriginalPixelDensity = 2,
    UVSizeProportions = 3,
};

// Enum /Script/SimplygonUObjects.EComputeVisibilityMode (Form=2)
enum class EComputeVisibilityMode : uint8_t {
    DirectX = 0,
    Software = 1,
};

// Enum /Script/SimplygonUObjects.EDataCreationPreferences (Form=2)
enum class EDataCreationPreferences : uint8_t {
    OnlyUseOriginalData = 0,
    PreferOriginalData = 1,
    PreferOptimizedResult = 2,
};

// Enum /Script/SimplygonUObjects.EDitherType (Form=2)
enum class EDitherType : uint8_t {
    NoDither = 0,
    FloydSteinberg = 1,
    JarvisJudiceNinke = 2,
    Sierra = 3,
};

// Enum /Script/SimplygonUObjects.EFillMode (Form=2)
enum class EFillMode : uint8_t {
    Interpolate = 0,
    NearestNeighbor = 1,
    NoFill = 2,
};

// Enum /Script/SimplygonUObjects.EFlipBackfacingMode (Form=2)
enum class EFlipBackfacingMode : uint8_t {
    PixelNormal = 0,
    FaceNormal = 1,
};

// Enum /Script/SimplygonUObjects.EGeometryDataFieldType (Form=2)
enum class EGeometryDataFieldType : uint8_t {
    Coords = 0,
    TexCoords = 1,
    Normals = 2,
    Tangents = 3,
    Bitangents = 4,
    Colors = 5,
    TriangleIds = 6,
    MaterialIds = 7,
    VertexIds = 8,
    UserVertexField = 9,
    UserCornerField = 10,
    UserTriangleField = 11,
    CustomField = 12,
};

// Enum /Script/SimplygonUObjects.EHoleFilling (Form=2)
enum class EHoleFilling : uint8_t {
    Disabled = 0,
    Low = 1,
    Medium = 2,
    High = 3,
};

// Enum /Script/SimplygonUObjects.EOpacityChannelComponent (Form=2)
enum class EOpacityChannelComponent : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};

// Enum /Script/SimplygonUObjects.EOutputColorSpace (Form=2)
enum class EOutputColorSpace : uint8_t {
    Undefined = 0,
    Linear = 1,
    sRGB = 2,
};

// Enum /Script/SimplygonUObjects.EOutputDDSCompressionType (Form=2)
enum class EOutputDDSCompressionType : uint8_t {
    NoCompression = 255,
    BC1 = 0,
    BC2 = 1,
    BC3 = 2,
    BC4 = 3,
    BC5 = 4,
};

// Enum /Script/SimplygonUObjects.EOutputImageFileFormat (Form=2)
enum class EOutputImageFileFormat : uint8_t {
    BMP = 0,
    DDS = 1,
    JPEG = 2,
    PNG = 3,
    TGA = 4,
    TIFF = 5,
    EXR = 8,
};

// Enum /Script/SimplygonUObjects.EOutputOpacityType (Form=2)
enum class EOutputOpacityType : uint8_t {
    Opacity = 0,
    Transparency = 1,
};

// Enum /Script/SimplygonUObjects.EOutputPixelFormat (Form=2)
enum class EOutputPixelFormat : uint8_t {
    R8G8B8A8 = 0,
    R8G8B8 = 1,
    R8 = 2,
    R16G16B16A16 = 3,
    R16G16B16 = 4,
    R16 = 5,
    R32G32B32A32F = 6,
};

// Enum /Script/SimplygonUObjects.EReductionHeuristics (Form=2)
enum class EReductionHeuristics : uint8_t {
    Fast = 0,
    Consistent = 1,
};

// Enum /Script/SimplygonUObjects.EReductionPerformanceMode (Form=2)
enum class EReductionPerformanceMode : uint8_t {
    AllFeatures = 0,
    HighPerformance = 1,
};

// Enum /Script/SimplygonUObjects.EReductionTargetStopCondition (Form=2)
enum class EReductionTargetStopCondition : uint8_t {
    Any = 0,
    All = 1,
};

// Enum /Script/SimplygonUObjects.ERemeshingMode (Form=2)
enum class ERemeshingMode : uint8_t {
    Outside = 0,
    Inside = 1,
    Manual = 2,
};

// Enum /Script/SimplygonUObjects.EShaderCodeInputMode (Form=2)
enum class EShaderCodeInputMode : uint8_t {
    Source = 0,
    Binary = 1,
};

// Enum /Script/SimplygonUObjects.EStopCondition (Form=2)
enum class EStopCondition : uint8_t {
    Any = 0,
    All = 1,
};

// Enum /Script/SimplygonUObjects.ESurfaceAreaScale (Form=2)
enum class ESurfaceAreaScale : uint8_t {
    LargestInstance = 0,
    SmallestInstance = 1,
    Average = 2,
};

// Enum /Script/SimplygonUObjects.ESurfaceTransferMode (Form=2)
enum class ESurfaceTransferMode : uint8_t {
    Fast = 0,
    Accurate = 1,
};

// Enum /Script/SimplygonUObjects.ESymmetryAxis (Form=2)
enum class ESymmetryAxis : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
};

// Enum /Script/SimplygonUObjects.ETexCoordGeneratorType (Form=2)
enum class ETexCoordGeneratorType : uint8_t {
    Parameterizer = 0,
    ChartAggregator = 1,
};

// Enum /Script/SimplygonUObjects.ETransformationSpace (Form=2)
enum class ETransformationSpace : uint8_t {
    Global = 0,
    Local = 1,
    Tangent = 2,
    View = 3,
};

// Enum /Script/SimplygonUObjects.EWeightsFromColorComponent (Form=2)
enum class EWeightsFromColorComponent : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};

// Enum /Script/SimplygonUObjects.EWeightsFromColorMode (Form=2)
enum class EWeightsFromColorMode : uint8_t {
    Standard = 0,
    High = 1,
    Low = 2,
};

// ScriptStruct /Script/SimplygonUObjects.SimplygonPipelineSettings (Size=0x8, Align=0x8)
struct FSimplygonPipelineSettings {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/SimplygonUObjects.GenerateLightmapTexCoordSettings (Size=0x28, Align=0x8)
struct FGenerateLightmapTexCoordSettings {
    uint8_t GenerateLightmapTexCoord : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t LightmapTexCoordLevel; // 0x0004(0x0004)
    FString LightmapTexCoordName; // 0x0008(0x0010)
    EChartAggregatorMode ChartAggregatorMode; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    int32_t TextureWidth; // 0x001C(0x0004)
    int32_t TextureHeight; // 0x0020(0x0004)
    int32_t GutterSpace; // 0x0024(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.OutputMaterialSettings (Size=0x10, Align=0x4)
struct FOutputMaterialSettings {
    int32_t TextureWidth; // 0x0000(0x0004)
    int32_t TextureHeight; // 0x0004(0x0004)
    int32_t MultisamplingLevel; // 0x0008(0x0004)
    int32_t GutterSpace; // 0x000C(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.InputMaterialSettings (Size=0x4, Align=0x4)
struct FInputMaterialSettings {
    int32_t MaterialMapping; // 0x0000(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.ParameterizerSettings (Size=0x8, Align=0x4)
struct FParameterizerSettings {
    float MaxStretch; // 0x0000(0x0004)
    float LargeChartsImportance; // 0x0004(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.ChartAggregatorSettings (Size=0x38, Align=0x8)
struct FChartAggregatorSettings {
    EChartAggregatorMode ChartAggregatorMode; // 0x0000(0x0001)
    ESurfaceAreaScale SurfaceAreaScale; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t OriginalTexCoordLevel; // 0x0004(0x0004)
    FString OriginalTexCoordName; // 0x0008(0x0010)
    uint8_t SeparateOverlappingCharts : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FString OriginalChartProportionsChannel; // 0x0020(0x0010)
    uint8_t LockUVRotation : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t Pad_02[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/SimplygonUObjects.MappingImageSettings (Size=0x98, Align=0x8)
struct FMappingImageSettings {
    uint8_t GenerateMappingImage : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t GenerateTexCoords : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t GenerateTangents : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t ReplaceMappingImages : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t UseFullRetexturing : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t ApplyNewMaterialIds : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t UseAutomaticTextureSize : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AutomaticTextureSizeMultiplier; // 0x0004(0x0004)
    uint8_t ForcePower2Texture : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t OnlyParameterizeInvalidUVs : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t AllowTransparencyMapping : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t MaximumLayers; // 0x000C(0x0004)
    int32_t TexCoordLevel; // 0x0010(0x0004)
    uint8_t Pad_02[0x4]; // 0x0014(0x0004)
    FString TexCoordName; // 0x0018(0x0010)
    ETexCoordGeneratorType TexCoordGeneratorType; // 0x0028(0x0001)
    uint8_t Pad_03[0x3]; // 0x0029(0x0003)
    int32_t OutputMaterialCount; // 0x002C(0x0004)
    int32_t InputMaterialCount; // 0x0030(0x0004)
    uint8_t Pad_04[0x4]; // 0x0034(0x0004)
    FChartAggregatorSettings ChartAggregatorSettings; // 0x0038(0x0038)
    FParameterizerSettings ParameterizerSettings; // 0x0070(0x0008)
    TArray<FInputMaterialSettings> InputMaterialSettings; // 0x0078(0x0010)
    TArray<FOutputMaterialSettings> OutputMaterialSettings; // 0x0088(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.AttributeTessellationSettings (Size=0x20, Align=0x4)
struct FAttributeTessellationSettings {
    uint8_t EnableAttributeTessellation : 1; // 0x0000 (bit 0, mask 0x01)
    EAttributeTessellationDensityMode AttributeTessellationDensityMode; // 0x0001(0x0001)
    ETransformationSpace TransformationSpace; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float MaxAreaOfTessellatedValue; // 0x0004(0x0004)
    float MaxLengthOfTessellatedValue; // 0x0008(0x0004)
    int32_t OnScreenSize; // 0x000C(0x0004)
    uint8_t OnlyAllowOneLevelOfDifference : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t MinTessellationLevel; // 0x0014(0x0004)
    int32_t MaxTessellationLevel; // 0x0018(0x0004)
    int32_t MaxTotalValuesCount; // 0x001C(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.VertexWeightSettings (Size=0x28, Align=0x8)
struct FVertexWeightSettings {
    uint8_t UseVertexWeightsInReducer : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t UseVertexWeightsInTexcoordGenerator : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t WeightsFromColorLevel; // 0x0004(0x0004)
    FString WeightsFromColorName; // 0x0008(0x0010)
    EWeightsFromColorComponent WeightsFromColorComponent; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float WeightsFromColorMultiplier; // 0x001C(0x0004)
    EWeightsFromColorMode WeightsFromColorMode; // 0x0020(0x0001)
    uint8_t Pad_02[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/SimplygonUObjects.GeometryCullingSettings (Size=0x30, Align=0x8)
struct FGeometryCullingSettings {
    uint8_t UseClippingPlanes : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ClippingPlaneSelectionSetID; // 0x0004(0x0004)
    FString ClippingPlaneSelectionSetName; // 0x0008(0x0010)
    uint8_t UseClippingGeometry : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    int32_t ClippingGeometrySelectionSetID; // 0x001C(0x0004)
    FString ClippingGeometrySelectionSetName; // 0x0020(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.VisibilitySettings (Size=0x40, Align=0x8)
struct FVisibilitySettings {
    uint8_t UseVisibilityWeightsInReducer : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t UseVisibilityWeightsInTexcoordGenerator : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float VisibilityWeightsPower; // 0x0004(0x0004)
    uint8_t CullOccludedGeometry : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t ForceVisibilityCalculation : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t UseBackfaceCulling : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t CameraSelectionSetID; // 0x000C(0x0004)
    FString CameraSelectionSetName; // 0x0010(0x0010)
    int32_t OccluderSelectionSetID; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    FString OccluderSelectionSetName; // 0x0028(0x0010)
    float FillNonVisibleAreaThreshold; // 0x0038(0x0004)
    uint8_t RemoveTrianglesNotOccludingOtherTriangles : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t ConservativeMode : 1; // 0x003C (bit 1, mask 0x02)
    EComputeVisibilityMode ComputeVisibilityMode; // 0x003D(0x0001)
    uint8_t Pad_03[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/SimplygonUObjects.AggregationSettings (Size=0x30, Align=0x8)
struct FAggregationSettings {
    uint8_t MergeGeometries : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t EnableGeometryCulling : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float GeometryCullingPrecision; // 0x0004(0x0004)
    uint8_t SubdivideGeometryBasedOnUVTiles : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t SubdivisionTileSize; // 0x000C(0x0004)
    int32_t ProcessSelectionSetID; // 0x0010(0x0004)
    uint8_t Pad_02[0x4]; // 0x0014(0x0004)
    FString ProcessSelectionSetName; // 0x0018(0x0010)
    uint8_t KeepUnprocessedSceneMeshes : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t Pad_03[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/SimplygonUObjects.AggregationPipelineSettings (Size=0x1C0, Align=0x8)
struct FAggregationPipelineSettings : public FSimplygonPipelineSettings {
    FAggregationSettings AggregationSettings; // 0x0008(0x0030)
    FVisibilitySettings VisibilitySettings; // 0x0038(0x0040)
    FGeometryCullingSettings GeometryCullingSettings; // 0x0078(0x0030)
    FVertexWeightSettings VertexWeightSettings; // 0x00A8(0x0028)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x00D0(0x0020)
    FMappingImageSettings MappingImageSettings; // 0x00F0(0x0098)
    FGenerateLightmapTexCoordSettings GenerateLightmapTexCoordSettings; // 0x0188(0x0028)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x01B0(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.AmbientOcclusionCasterSettings (Size=0x40, Align=0x8)
struct FAmbientOcclusionCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    int32_t RaysPerPixel; // 0x002C(0x0004)
    float OcclusionFalloff; // 0x0030(0x0004)
    float OcclusionMultiplier; // 0x0034(0x0004)
    uint8_t UseSimpleOcclusionMode : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t FlipBackfacingNormals : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/SimplygonUObjects.ColorCasterSettings (Size=0x30, Align=0x8)
struct FColorCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    uint8_t OutputSRGB : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t BakeOpacityInAlpha : 1; // 0x002C (bit 1, mask 0x02)
    uint8_t SkipCastingIfNoInputChannel : 1; // 0x002C (bit 2, mask 0x04)
    EOutputOpacityType OutputOpacityType; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/SimplygonUObjects.BaseColorCasterSettingsWrapper (Size=0x30, Align=0x8)
struct FBaseColorCasterSettingsWrapper {
    FColorCasterSettings BaseColorCasterSettings; // 0x0000(0x0030)
};

// ScriptStruct /Script/SimplygonUObjects.FoliageSettings (Size=0x18, Align=0x4)
struct FFoliageSettings {
    uint8_t SeparateTrunkAndFoliage : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t MaintainLeafConnections : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float SeparateFoliageTriangleRatio; // 0x0004(0x0004)
    int32_t SeparateFoliageTriangleThreshold; // 0x0008(0x0004)
    float SeparateFoliageAreaThreshold; // 0x000C(0x0004)
    float SeparateFoliageSizeThreshold; // 0x0010(0x0004)
    float TrunkReductionRatio; // 0x0014(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.BillboardCloudSettings (Size=0x34, Align=0x4)
struct FBillboardCloudSettings {
    EBillboardMode BillboardMode; // 0x0000(0x0001)
    uint8_t FavorVerticalPlanes : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t TwoSided : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t UseVisibilityWeights : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float BillboardDensity; // 0x0004(0x0004)
    int32_t MaxPlaneCount; // 0x0008(0x0004)
    float GeometricComplexity; // 0x000C(0x0004)
    FVector UpVector; // 0x0010(0x000C)
    FFoliageSettings FoliageSettings; // 0x001C(0x0018)
};

// ScriptStruct /Script/SimplygonUObjects.BillboardCloudPipelineSettings (Size=0x108, Align=0x8)
struct FBillboardCloudPipelineSettings : public FSimplygonPipelineSettings {
    FBillboardCloudSettings BillboardCloudSettings; // 0x0008(0x0034)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x003C(0x0020)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FMappingImageSettings MappingImageSettings; // 0x0060(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x00F8(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.BillboardCloudVegetationPipelineSettings (Size=0x108, Align=0x8)
struct FBillboardCloudVegetationPipelineSettings : public FSimplygonPipelineSettings {
    FBillboardCloudSettings BillboardCloudSettings; // 0x0008(0x0034)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x003C(0x0020)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FMappingImageSettings MappingImageSettings; // 0x0060(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x00F8(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.BoneSettings (Size=0x58, Align=0x8)
struct FBoneSettings {
    uint8_t UseBoneReducer : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t RemoveUnusedBones : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t LimitBonesPerVertex : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxBonePerVertex; // 0x0004(0x0004)
    uint8_t BoneReductionTargetBoneRatioEnabled : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float BoneReductionTargetBoneRatio; // 0x000C(0x0004)
    uint8_t BoneReductionTargetBoneCountEnabled : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0011(0x0003)
    int32_t BoneReductionTargetBoneCount; // 0x0014(0x0004)
    uint8_t BoneReductionTargetMaxDeviationEnabled : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_03[0x3]; // 0x0019(0x0003)
    float BoneReductionTargetMaxDeviation; // 0x001C(0x0004)
    uint8_t BoneReductionTargetOnScreenSizeEnabled : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t Pad_04[0x3]; // 0x0021(0x0003)
    int32_t BoneReductionTargetOnScreenSize; // 0x0024(0x0004)
    EBoneReductionTargetStopCondition BoneReductionTargetStopCondition; // 0x0028(0x0001)
    uint8_t Pad_05[0x3]; // 0x0029(0x0003)
    int32_t LockBoneSelectionSetID; // 0x002C(0x0004)
    FString LockBoneSelectionSetName; // 0x0030(0x0010)
    int32_t RemoveBoneSelectionSetID; // 0x0040(0x0004)
    uint8_t Pad_06[0x4]; // 0x0044(0x0004)
    FString RemoveBoneSelectionSetName; // 0x0048(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.ComputeCasterSettings (Size=0x38, Align=0x8)
struct FComputeCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    EOutputColorSpace OutputColorSpace; // 0x002C(0x0001)
    uint8_t CastLayersFrontToBack : 1; // 0x002D (bit 0, mask 0x01)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
    int32_t MaxCastLayers; // 0x0030(0x0004)
    EShaderCodeInputMode ShaderCodeInputMode; // 0x0034(0x0001)
    uint8_t Pad_02[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/SimplygonUObjects.DisplacementCasterSettings (Size=0x38, Align=0x8)
struct FDisplacementCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    float DistanceScaling; // 0x002C(0x0004)
    uint8_t GenerateScalarDisplacement : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t OutputToTessellatedAttributes : 1; // 0x0030 (bit 1, mask 0x02)
    uint8_t GenerateTangentSpaceDisplacement : 1; // 0x0030 (bit 2, mask 0x04)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t NormalMapTexCoordLevel; // 0x0034(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.FlipbookSettings (Size=0x30, Align=0x4)
struct FFlipbookSettings {
    int32_t NumberOfViews; // 0x0000(0x0004)
    FVector ViewDirection; // 0x0004(0x000C)
    FVector UpVector; // 0x0010(0x000C)
    int32_t NumberOfColumns; // 0x001C(0x0004)
    int32_t NumberOfRows; // 0x0020(0x0004)
    uint8_t FlipRowColumnOrder : 1; // 0x0024 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    int32_t OverrideFlipbookTextureWidth; // 0x0028(0x0004)
    uint8_t PivotAroundOrigin : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/SimplygonUObjects.FlipbookPipelineSettings (Size=0x100, Align=0x8)
struct FFlipbookPipelineSettings : public FSimplygonPipelineSettings {
    FFlipbookSettings FlipbookSettings; // 0x0008(0x0030)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x0038(0x0020)
    FMappingImageSettings MappingImageSettings; // 0x0058(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x00F0(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.GeometryDataCasterSettings (Size=0x60, Align=0x10)
struct FGeometryDataCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    EGeometryDataFieldType GeometryDataFieldType; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    int32_t GeometryDataFieldIndex; // 0x0030(0x0004)
    int32_t MappingLayerIndex; // 0x0034(0x0004)
    uint8_t Pad_02[0x8]; // 0x0038(0x0008)
    FVector4 MappingInf; // 0x0040(0x0010)
    FVector4 MappingSup; // 0x0050(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.HighDensityMeshReductionSettings (Size=0x28, Align=0x8)
struct FHighDensityMeshReductionSettings {
    uint8_t OnScreenSizeEnabled : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t OnScreenSize; // 0x0004(0x0004)
    uint8_t MaxDeviationEnabled : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float MaxDeviation; // 0x000C(0x0004)
    EStopCondition StopCondition; // 0x0010(0x0001)
    uint8_t Pad_02[0x7]; // 0x0011(0x0007)
    FString ProcessSelectionSetName; // 0x0018(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.HighDensityMeshReductionPipelineSettings (Size=0x30, Align=0x8)
struct FHighDensityMeshReductionPipelineSettings : public FSimplygonPipelineSettings {
    FHighDensityMeshReductionSettings HighDensityMeshReductionSettings; // 0x0008(0x0028)
};

// ScriptStruct /Script/SimplygonUObjects.ImpostorFromSingleViewSettings (Size=0x1C, Align=0x4)
struct FImpostorFromSingleViewSettings {
    uint8_t UseTightFitting : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TightFittingDepthOffset; // 0x0004(0x0004)
    uint8_t TwoSided : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    FVector ViewDirection; // 0x000C(0x000C)
    float TexCoordPadding; // 0x0018(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.ImpostorFromSingleViewPipelineSettings (Size=0xF0, Align=0x8)
struct FImpostorFromSingleViewPipelineSettings : public FSimplygonPipelineSettings {
    FImpostorFromSingleViewSettings ImpostorFromSingleViewSettings; // 0x0008(0x001C)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x0024(0x0020)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FMappingImageSettings MappingImageSettings; // 0x0048(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x00E0(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.NormalCalculationSettings (Size=0xC, Align=0x4)
struct FNormalCalculationSettings {
    uint8_t ReplaceNormals : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t RepairInvalidNormals : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float HardEdgeAngle; // 0x0004(0x0004)
    uint8_t ReplaceTangents : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t ReorthogonalizeTangentSpace : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t ScaleByArea : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t ScaleByAngle : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t SnapNormalsToFlatSurfaces : 1; // 0x0008 (bit 4, mask 0x10)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/SimplygonUObjects.NormalCasterSettings (Size=0x30, Align=0x8)
struct FNormalCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    uint8_t FlipBackfacingNormals : 1; // 0x002C (bit 0, mask 0x01)
    EFlipBackfacingMode FlipBackfacingMode; // 0x002D(0x0001)
    uint8_t GenerateTangentSpaceNormals : 1; // 0x002E (bit 0, mask 0x01)
    uint8_t FlipGreen : 1; // 0x002E (bit 1, mask 0x02)
    uint8_t CalculateBitangentPerFragment : 1; // 0x002E (bit 2, mask 0x04)
    uint8_t NormalizeInterpolatedTangentSpace : 1; // 0x002E (bit 3, mask 0x08)
    uint8_t Pad_01[0x1]; // 0x002F(0x0001)
};

// ScriptStruct /Script/SimplygonUObjects.NormalCasterSettingsWrapper (Size=0x30, Align=0x8)
struct FNormalCasterSettingsWrapper {
    FNormalCasterSettings NormalCasterSettings; // 0x0000(0x0030)
};

// ScriptStruct /Script/SimplygonUObjects.OpacityCasterSettings (Size=0x30, Align=0x8)
struct FOpacityCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    uint8_t OutputSRGB : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t OutputToTessellatedAttributes : 1; // 0x002C (bit 1, mask 0x02)
    EOutputOpacityType OutputOpacityType; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/SimplygonUObjects.RawMappingImageSettings (Size=0x98, Align=0x8)
struct FRawMappingImageSettings {
    uint8_t GenerateMappingImage : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t GenerateTexCoords : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t GenerateTangents : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t ReplaceMappingImages : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t UseFullRetexturing : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t ApplyNewMaterialIds : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t UseAutomaticTextureSize : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AutomaticTextureSizeMultiplier; // 0x0004(0x0004)
    uint8_t ForcePower2Texture : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t OnlyParameterizeInvalidUVs : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t AllowTransparencyMapping : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t MaximumLayers; // 0x000C(0x0004)
    int32_t TexCoordLevel; // 0x0010(0x0004)
    uint8_t Pad_02[0x4]; // 0x0014(0x0004)
    FString TexCoordName; // 0x0018(0x0010)
    ETexCoordGeneratorType TexCoordGeneratorType; // 0x0028(0x0001)
    uint8_t Pad_03[0x3]; // 0x0029(0x0003)
    int32_t OutputMaterialCount; // 0x002C(0x0004)
    int32_t InputMaterialCount; // 0x0030(0x0004)
    uint8_t Pad_04[0x4]; // 0x0034(0x0004)
    FChartAggregatorSettings ChartAggregatorSettings; // 0x0038(0x0038)
    FParameterizerSettings ParameterizerSettings; // 0x0070(0x0008)
    TArray<FInputMaterialSettings> InputMaterialSettings; // 0x0078(0x0010)
    TArray<FOutputMaterialSettings> OutputMaterialSettings; // 0x0088(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.RemeshingSettings (Size=0x40, Align=0x8)
struct FRemeshingSettings {
    int32_t OnScreenSize; // 0x0000(0x0004)
    EHoleFilling HoleFilling; // 0x0004(0x0001)
    ERemeshingMode RemeshingMode; // 0x0005(0x0001)
    ESurfaceTransferMode SurfaceTransferMode; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
    float HardEdgeAngle; // 0x0008(0x0004)
    uint8_t TransferNormals : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t TransferColors : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t PopulateAttributeTessellationDisplacement : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float GeometricalAccuracy; // 0x0010(0x0004)
    float TopologicalAccuracy; // 0x0014(0x0004)
    float RemeshingModeManualPositionX; // 0x0018(0x0004)
    float RemeshingModeManualPositionY; // 0x001C(0x0004)
    float RemeshingModeManualPositionZ; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    FString ProcessSelectionSetName; // 0x0028(0x0010)
    int32_t ProcessSelectionSetID; // 0x0038(0x0004)
    uint8_t KeepUnprocessedSceneMeshes : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t ForceSoftEdgesWithinTextureCharts : 1; // 0x003C (bit 1, mask 0x02)
    uint8_t Pad_03[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/SimplygonUObjects.RawRemeshingPipelineSettings (Size=0x220, Align=0x8)
struct FRawRemeshingPipelineSettings {
    FRemeshingSettings RemeshingSettings; // 0x0000(0x0040)
    FBoneSettings BoneSettings; // 0x0040(0x0058)
    FGeometryCullingSettings GeometryCullingSettings; // 0x0098(0x0030)
    FVisibilitySettings VisibilitySettings; // 0x00C8(0x0040)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x0108(0x0020)
    FRawMappingImageSettings MappingImageSettings; // 0x0128(0x0098)
    FBaseColorCasterSettingsWrapper BaseColorCasterSettings; // 0x01C0(0x0030)
    FNormalCasterSettingsWrapper NormalCasterSettings; // 0x01F0(0x0030)
};

// ScriptStruct /Script/SimplygonUObjects.RepairSettings (Size=0x14, Align=0x4)
struct FRepairSettings {
    uint8_t UseTJunctionRemover : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TJuncDist; // 0x0004(0x0004)
    uint8_t UseWelding : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t WeldOnlyBorderVertices : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t WeldOnlyWithinMaterial : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t WeldOnlyWithinSceneNode : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t WeldOnlyBetweenSceneNodes : 1; // 0x0008 (bit 4, mask 0x10)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float WeldDist; // 0x000C(0x0004)
    int32_t ProgressivePasses; // 0x0010(0x0004)
};

// ScriptStruct /Script/SimplygonUObjects.ReductionSettings (Size=0x80, Align=0x8)
struct FReductionSettings {
    uint8_t ReductionTargetTriangleRatioEnabled : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ReductionTargetTriangleRatio; // 0x0004(0x0004)
    uint8_t ReductionTargetTriangleCountEnabled : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t ReductionTargetTriangleCount; // 0x000C(0x0004)
    uint8_t ReductionTargetMaxDeviationEnabled : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0011(0x0003)
    float ReductionTargetMaxDeviation; // 0x0014(0x0004)
    uint8_t ReductionTargetOnScreenSizeEnabled : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_03[0x3]; // 0x0019(0x0003)
    int32_t ReductionTargetOnScreenSize; // 0x001C(0x0004)
    EReductionPerformanceMode ReductionPerformanceMode; // 0x0020(0x0001)
    EReductionTargetStopCondition ReductionTargetStopCondition; // 0x0021(0x0001)
    EReductionHeuristics ReductionHeuristics; // 0x0022(0x0001)
    uint8_t Pad_04[0x1]; // 0x0023(0x0001)
    float GeometryImportance; // 0x0024(0x0004)
    float MaterialImportance; // 0x0028(0x0004)
    float TextureImportance; // 0x002C(0x0004)
    float ShadingImportance; // 0x0030(0x0004)
    float GroupImportance; // 0x0034(0x0004)
    float VertexColorImportance; // 0x0038(0x0004)
    float EdgeSetImportance; // 0x003C(0x0004)
    float SkinningImportance; // 0x0040(0x0004)
    float OutwardMoveMultiplier; // 0x0044(0x0004)
    float InwardMoveMultiplier; // 0x0048(0x0004)
    float MaxEdgeLength; // 0x004C(0x0004)
    uint8_t KeepSymmetry : 1; // 0x0050 (bit 0, mask 0x01)
    uint8_t UseSymmetryQuadRetriangulator : 1; // 0x0050 (bit 1, mask 0x02)
    uint8_t UseAutomaticSymmetryDetection : 1; // 0x0050 (bit 2, mask 0x04)
    uint8_t Pad_05[0x3]; // 0x0051(0x0003)
    float SymmetryDetectionTolerance; // 0x0054(0x0004)
    ESymmetryAxis SymmetryAxis; // 0x0058(0x0001)
    uint8_t Pad_06[0x3]; // 0x0059(0x0003)
    float SymmetryOffset; // 0x005C(0x0004)
    uint8_t CreateGeomorphGeometry : 1; // 0x0060 (bit 0, mask 0x01)
    uint8_t GenerateGeomorphData : 1; // 0x0060 (bit 1, mask 0x02)
    EDataCreationPreferences DataCreationPreferences; // 0x0061(0x0001)
    uint8_t UseHighQualityNormalCalculation : 1; // 0x0062 (bit 0, mask 0x01)
    uint8_t LockGeometricBorder : 1; // 0x0062 (bit 1, mask 0x02)
    uint8_t MergeGeometries : 1; // 0x0062 (bit 2, mask 0x04)
    uint8_t AllowDegenerateTexCoords : 1; // 0x0062 (bit 3, mask 0x08)
    uint8_t Pad_07[0x1]; // 0x0063(0x0001)
    int32_t ProcessSelectionSetID; // 0x0064(0x0004)
    FString ProcessSelectionSetName; // 0x0068(0x0010)
    uint8_t KeepUnprocessedSceneMeshes : 1; // 0x0078 (bit 0, mask 0x01)
    uint8_t PreserveQuadFlags : 1; // 0x0078 (bit 1, mask 0x02)
    uint8_t Pad_08[0x7]; // 0x0079(0x0007)
};

// ScriptStruct /Script/SimplygonUObjects.ReductionPipelineSettings (Size=0x230, Align=0x8)
struct FReductionPipelineSettings : public FSimplygonPipelineSettings {
    FReductionSettings ReductionSettings; // 0x0008(0x0080)
    FRepairSettings RepairSettings; // 0x0088(0x0014)
    FNormalCalculationSettings NormalCalculationSettings; // 0x009C(0x000C)
    FVisibilitySettings VisibilitySettings; // 0x00A8(0x0040)
    FBoneSettings BoneSettings; // 0x00E8(0x0058)
    FVertexWeightSettings VertexWeightSettings; // 0x0140(0x0028)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x0168(0x0020)
    FMappingImageSettings MappingImageSettings; // 0x0188(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x0220(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.RemeshingPipelineSettings (Size=0x1D8, Align=0x8)
struct FRemeshingPipelineSettings : public FSimplygonPipelineSettings {
    FRemeshingSettings RemeshingSettings; // 0x0008(0x0040)
    FBoneSettings BoneSettings; // 0x0048(0x0058)
    FGeometryCullingSettings GeometryCullingSettings; // 0x00A0(0x0030)
    FVisibilitySettings VisibilitySettings; // 0x00D0(0x0040)
    FAttributeTessellationSettings AttributeTessellationSettings; // 0x0110(0x0020)
    FMappingImageSettings MappingImageSettings; // 0x0130(0x0098)
    TArray<USimplygonMaterialCaster*> MaterialPropertyCasters; // 0x01C8(0x0010)
};

// ScriptStruct /Script/SimplygonUObjects.VertexColorCasterSettings (Size=0x48, Align=0x8)
struct FVertexColorCasterSettings {
    FString MaterialChannel; // 0x0000(0x0010)
    FString OpacityChannel; // 0x0010(0x0010)
    EOpacityChannelComponent OpacityChannelComponent; // 0x0020(0x0001)
    EDitherType DitherType; // 0x0021(0x0001)
    EFillMode FillMode; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    int32_t Dilation; // 0x0024(0x0004)
    uint8_t UseMultisampling : 1; // 0x0028 (bit 0, mask 0x01)
    EOutputPixelFormat OutputPixelFormat; // 0x0029(0x0001)
    EOutputImageFileFormat OutputImageFileFormat; // 0x002A(0x0001)
    EOutputDDSCompressionType OutputDDSCompressionType; // 0x002B(0x0001)
    int32_t OutputColorLevel; // 0x002C(0x0004)
    FString OutputColorName; // 0x0030(0x0010)
    float ColorSpaceEdgeThreshold; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

} // namespace SDK
