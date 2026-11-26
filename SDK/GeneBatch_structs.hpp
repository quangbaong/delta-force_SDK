#pragma once
// Package: /Script/GeneBatch
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AReflectionCapture;
class UGeneBatchTableRowResultMeshReuseProperties;
class ULocalLightGroupBake;
class UMaterial;
class UMaterialInstance;
class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class URuntimeVirtualTexture;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture;
class UWorld;
struct FBox;
struct FBox2D;
struct FBoxSphereBounds;
struct FColor;
struct FFloatRange;
struct FGuid;
struct FIntPoint;
struct FLinearColor;
struct FMaterialInstanceBasePropertyOverrides;
struct FStaticParameterSet;
struct FTableRowBase;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EMaterialAtlasUsage : uint8_t;
enum class EPixelFormat : uint8_t;
enum class ERuntimeVirtualTextureLayerType : uint8_t;
enum class ERuntimeVirtualTextureMainPassType : uint8_t;

// Enum /Script/GeneBatch.EGeneAtlasObjectiveType (Form=2)
enum class EGeneAtlasObjectiveType : uint8_t {
    TotalAtlasNum = 0,
    TotalAtlasNetResolution = 1,
    AllObjectiveNum = 2,
    TotalAtlasResolution = -1,
    TotalDrawSectionNum = -1,
};

// Enum /Script/GeneBatch.EGeneBatchBakeMethod (Form=2)
enum class EGeneBatchBakeMethod : uint8_t {
    Unknown = 0,
    RuntimeBake = 1,
    EditorBake = 2,
};

// Enum /Script/GeneBatch.EGeneBatchObjectiveType (Form=2)
enum class EGeneBatchObjectiveType : uint8_t {
    TotalMeshVertexCount = 0,
    TotalDrawCallNum = 1,
    TotalDrawInstancingNum = 2,
    TotalBoundingBoxVolume = 3,
    AllObjectiveNum = 4,
    TotalAtlasResolution = -1,
};

// Enum /Script/GeneBatch.EGeneBatchWhyNotBatchDetailType (Form=2)
enum class EGeneBatchWhyNotBatchDetailType : uint8_t {
    Batchable = 0,
    NumericDataCount = 1,
    AtlasResolution = 2,
    RegionGroupCount = 3,
    SourceMaterialCount = 4,
    AtlasMaterial = 5,
    MergeMaterialKey = 6,
    ISMCluster = 7,
    ComponentMergeKey = 8,
    MeshMergeKey = 9,
    ComponentKey = 10,
    VertexOrBounds = 11,
    Root = 12,
    POI = 13,
    NotBatchable = 14,
};

// Enum /Script/GeneBatch.EGeneBatchWhyNotBatchReason (Form=2)
enum class EGeneBatchWhyNotBatchReason : uint8_t {
    Unknown = 0,
    Config = 1,
    LevelKey = 2,
    ActorResource = 3,
    MeshBuildData = 4,
    StaticMeshTag = 5,
    CastShadow = 6,
    Grid = 7,
    AtlasMap = 8,
    AtlasChannelUsage = 9,
    PreferNot = 10,
    BaseMaterial = 11,
    MaterialParameter = 12,
    ChannelUsage = 13,
    MaterialInstanceCount = 14,
    NumericParameterCount = 15,
    Bound = 16,
    VertexCount = 17,
    CanMerge = 18,
    NUM_REASONS = 19,
};

// Enum /Script/GeneBatch.EGeneJointBatchObjectiveType (Form=2)
enum class EGeneJointBatchObjectiveType : uint8_t {
    TotalMeshVertexCount = 0,
    TotalDrawCallCount = 1,
    TotalDrawInstancingCount = 2,
    TotalBoundingBoxVolume = 3,
    TotalAtlasMapCount = 4,
    AllObjectiveNum = 5,
};

// Enum /Script/GeneBatch.EGeneUnionBatchObjectiveType (Form=2)
enum class EGeneUnionBatchObjectiveType : uint8_t {
    TotalMeshVertexCount = 0,
    TotalDrawCallCount = 1,
    TotalDrawInstancingCount = 2,
    TotalBoundingBoxVolume = 3,
    TotalAtlasMapCount = 4,
    AllObjectiveNum = 5,
};

// Enum /Script/GeneBatch.EMaterialParameterClusterMode (Form=2)
enum class EMaterialParameterClusterMode : uint8_t {
    None = 0,
    Cluster = 1,
    ResetToDefault = 2,
};

// Enum /Script/GeneBatch.EMaterialParameterClusterSaveMode (Form=2)
enum class EMaterialParameterClusterSaveMode : uint8_t {
    Median = 0,
    ResetToDefault = 1,
};

// Enum /Script/GeneBatch.EMaterialParameterDataType (Form=2)
enum class EMaterialParameterDataType : uint8_t {
    Unknown = 0,
    Scalar = 1,
    Vector = 2,
    Texture = 3,
    StaticSwitch = 4,
    BasePropertyOverrides = 5,
    Font = 6,
    StaticComponentMask = 7,
    MaterialLayers = 8,
};

// ScriptStruct /Script/GeneBatch.GeneBatchTextureBaseChannelUsage (Size=0xC, Align=0x4)
struct FGeneBatchTextureBaseChannelUsage {
    FName ChannelUsageName; // 0x0000(0x0008)
    EMaterialAtlasUsage MaterialAtlasUsage; // 0x0008(0x0001)
    bool bUseAlpha; // 0x0009(0x0001)
    bool bForceLinearColor; // 0x000A(0x0001)
    bool bAnisotropic; // 0x000B(0x0001)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTextureChannelUsage (Size=0x60, Align=0x8)
struct FGeneBatchTextureChannelUsage : public FGeneBatchTextureBaseChannelUsage {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FName, TEnumAsByte<EPixelFormat>> PlatformPixelFormats; // 0x0010(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasParamVsAtlasMap (Size=0x78, Align=0x8)
struct FGeneAtlasParamVsAtlasMap {
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0000(0x0060)
    FGuid AtlasGuid; // 0x0060(0x0010)
    int32_t AtlasMapIndex; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasMapsArray (Size=0x10, Align=0x8)
struct FGeneAtlasMapsArray {
    TArray<FGeneAtlasParamVsAtlasMap> AtlasMapsArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasMapsArrayLayers (Size=0x10, Align=0x8)
struct FGeneAtlasMapsArrayLayers {
    TArray<FGeneAtlasMapsArray> LayerdAtlasMapsArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasResultRegion (Size=0x50, Align=0x8)
struct FGeneAtlasResultRegion {
    FIntPoint Location; // 0x0000(0x0008)
    FIntPoint Resolution; // 0x0008(0x0008)
    TSoftObjectPtr<UTexture> SourceTexture; // 0x0010(0x0028)
    int32_t SourceMipIndex; // 0x0038(0x0004)
    EMaterialAtlasUsage MaterialAtlasUsage; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    FGuid InputTextureDataHash; // 0x0040(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasResultMap (Size=0x68, Align=0x8)
struct FGeneAtlasResultMap {
    FIntPoint POTBoundingResolution; // 0x0000(0x0008)
    FIntPoint BoundingResolution; // 0x0008(0x0008)
    FIntPoint NetResolution; // 0x0010(0x0008)
    TArray<FGeneAtlasResultRegion> Regions; // 0x0018(0x0010)
    TSoftObjectPtr<UTexture> EditorBakedMapTexture; // 0x0028(0x0028)
    EMaterialAtlasUsage MaterialAtlasUsage; // 0x0050(0x0001)
    EGeneBatchBakeMethod BakeMethod; // 0x0051(0x0001)
    uint8_t Pad_00[0x2]; // 0x0052(0x0002)
    FGuid DataHash; // 0x0054(0x0010)
    bool bAllowNonSquareAtlas; // 0x0064(0x0001)
    uint8_t Pad_01[0x3]; // 0x0065(0x0003)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasResultAtlas (Size=0xA8, Align=0x8)
struct FGeneAtlasResultAtlas {
    FGuid OwnerGroupGuid; // 0x0000(0x0010)
    int32_t AssetNum; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0018(0x0060)
    TArray<FGeneAtlasResultMap> Maps; // 0x0078(0x0010)
    EGeneBatchBakeMethod BakeMethod; // 0x0088(0x0001)
    uint8_t Pad_01[0x7]; // 0x0089(0x0007)
    TArray<FGuid> TextureAtlasGuids; // 0x0090(0x0010)
    int32_t StrictAlignGroupIndex; // 0x00A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasResultMapArray (Size=0x10, Align=0x8)
struct FGeneAtlasResultMapArray {
    TArray<FGeneAtlasResultMap> AtlasMaps; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasResultRegionGroup (Size=0x10, Align=0x8)
struct FGeneAtlasResultRegionGroup {
    TArray<FGeneAtlasResultRegion> Regions; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasStrictAlignGroup (Size=0x20, Align=0x8)
struct FGeneAtlasStrictAlignGroup {
    TArray<FGeneBatchTextureChannelUsage> ChannelUsages; // 0x0000(0x0010)
    TArray<int32_t> MapIndices; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneAtlasTableRowResultAtlasMaterialGroup (Size=0x80, Align=0x8)
struct FGeneAtlasTableRowResultAtlasMaterialGroup : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    TMap<FGeneBatchTextureChannelUsage, FGeneAtlasResultAtlas> ChannelUsageAtlases; // 0x0018(0x0050)
    int32_t AtlasGroupKey; // 0x0068(0x0004)
    bool bIgnoreAnisotropic; // 0x006C(0x0001)
    TEnumAsByte<EPixelFormat> ForcePixelFormat; // 0x006D(0x0001)
    uint8_t Pad_00[0x2]; // 0x006E(0x0002)
    TArray<FGeneAtlasStrictAlignGroup> StrictAlignGroups; // 0x0070(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBakeTableRowResultPrimitveTexture (Size=0x108, Align=0x8)
struct FGeneBakeTableRowResultPrimitveTexture : public FTableRowBase {
    FGeneAtlasResultAtlas Atlas; // 0x0008(0x00A8)
    int32_t MapIndex; // 0x00B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
    FGeneAtlasResultRegion Region; // 0x00B8(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneBakeTableRowResultPrimitive (Size=0x78, Align=0x8)
struct FGeneBakeTableRowResultPrimitive : public FTableRowBase {
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0008(0x0028)
    FVector Location; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FGeneBakeTableRowResultPrimitveTexture> UseTextures; // 0x0040(0x0010)
    TSoftObjectPtr<UMaterialInstance> MaterialInstance; // 0x0050(0x0028)
};

// ScriptStruct /Script/GeneBatch.GeneBakeTableRowResultPrimitives (Size=0x68, Align=0x8)
struct FGeneBakeTableRowResultPrimitives : public FTableRowBase {
    TSoftObjectPtr<AActor> ActorResource; // 0x0008(0x0028)
    TSoftObjectPtr<UMaterial> BaseMaterial; // 0x0030(0x0028)
    TArray<FGeneBakeTableRowResultPrimitive> Primitives; // 0x0058(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAllowMaterialNumericParameter (Size=0x18, Align=0x8)
struct FGeneBatchAllowMaterialNumericParameter {
    FString Name; // 0x0000(0x0010)
    int32_t Offset; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAllowMaterialTextureParameter (Size=0x30, Align=0x8)
struct FGeneBatchAllowMaterialTextureParameter {
    FGeneBatchTextureBaseChannelUsage ChannelUsage; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString SourceMaterialTextureParamRegex; // 0x0010(0x0010)
    FName AtlasMaterialTextureParam; // 0x0020(0x0008)
    EMaterialAtlasUsage SamplingMaterialAtlasUsage; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAllowMaterialLayer (Size=0x60, Align=0x8)
struct FGeneBatchAllowMaterialLayer {
    TSet<FGeneBatchAllowMaterialTextureParameter> TextureParameters; // 0x0000(0x0050)
    TArray<FGeneBatchAllowMaterialNumericParameter> NumericParameters; // 0x0050(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAllowMaterialPermutation (Size=0x60, Align=0x8)
struct FGeneBatchAllowMaterialPermutation {
    TMap<FName, bool> StaticSwitchArguments; // 0x0000(0x0050)
    TArray<FGeneBatchAllowMaterialLayer> BatchParameterLayers; // 0x0050(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAnalyzeAtlasGroupSetting (Size=0x30, Align=0x8)
struct FGeneBatchAnalyzeAtlasGroupSetting {
    int32_t DesiredAtlasResolution; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> ExtraAtlasResolutions; // 0x0008(0x0010)
    bool bAllowDuplicatedTextures; // 0x0018(0x0001)
    bool bAtlasCrossMergeMaterial; // 0x0019(0x0001)
    bool bIgnoreAnisotropic; // 0x001A(0x0001)
    TEnumAsByte<EPixelFormat> ForcePixelFormat; // 0x001B(0x0001)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FString DisplayName; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchLightMapUVSettings (Size=0x18, Align=0x4)
struct FGeneBatchLightMapUVSettings {
    float LightMapUVRangeLimit; // 0x0000(0x0004)
    float ISMLightMapUVRangeLimit; // 0x0004(0x0004)
    float ISMLightMapUVErrorLimit; // 0x0008(0x0004)
    bool bForceFullPrecisionUV; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float FullPrecisionUVErrorPercentageThreshold; // 0x0010(0x0004)
    bool bForceNormalizedLightMapUV; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/GeneBatch.GeneBatchManualGroupSetting (Size=0x3, Align=0x1)
struct FGeneBatchManualGroupSetting {
    bool bEnable; // 0x0000(0x0001)
    bool bCrossGrid; // 0x0001(0x0001)
    bool bCrossLayer; // 0x0002(0x0001)
};

// ScriptStruct /Script/GeneBatch.GeneBatchReductionCondition (Size=0x30, Align=0x8)
struct FGeneBatchReductionCondition {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t AllowLODOffsetFromFirst; // 0x0004(0x0004)
    int32_t AllowLODOffsetFromLast; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<FName> TagBlacklist; // 0x0010(0x0010)
    int32_t VertexNum; // 0x0020(0x0004)
    float VertexSurfaceDensity; // 0x0024(0x0004)
    int32_t BoundHeight; // 0x0028(0x0004)
    float ReductionPercentage; // 0x002C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchReductionSettings (Size=0x10, Align=0x8)
struct FGeneBatchReductionSettings {
    TArray<FGeneBatchReductionCondition> Conditions; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchCustomMaterialParameterClusterLevelIndex (Size=0x30, Align=0x8)
struct FGeneBatchCustomMaterialParameterClusterLevelIndex {
    TSoftObjectPtr<UMaterial> Material; // 0x0000(0x0028)
    int32_t MaterialParameterClusterLevelIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAnalyzePrimitiveFilter (Size=0x78, Align=0x8)
struct FGeneBatchAnalyzePrimitiveFilter {
    TArray<FString> TagWhitelist; // 0x0000(0x0010)
    TArray<FString> TagBlacklist; // 0x0010(0x0010)
    float MinScreenSize; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FString> StaticMeshAssetPathWhitelist; // 0x0028(0x0010)
    TArray<FString> StreamingLayerWhitelist; // 0x0038(0x0010)
    TArray<FName> MeshGroupBlacklist; // 0x0048(0x0010)
    TArray<FName> MeshGroupWhitelist; // 0x0058(0x0010)
    TArray<FString> LevelPathBlacklistWildcards; // 0x0068(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAnalyzeSettings (Size=0x78, Align=0x8)
struct FGeneBatchAnalyzeSettings {
    int32_t ExpectedVertexCount; // 0x0000(0x0004)
    float ExpectedBoundSize; // 0x0004(0x0004)
    TMap<FName, float> StreamingLayerExpectedBoundSizes; // 0x0008(0x0050)
    float HeightGroupUnit; // 0x0058(0x0004)
    bool bAggressive; // 0x005C(0x0001)
    uint8_t Pad_00[0x3]; // 0x005D(0x0003)
    int32_t MinISMNum; // 0x0060(0x0004)
    int32_t MinISMTotalVertexCount; // 0x0064(0x0004)
    float MinForceISMGridDensity; // 0x0068(0x0004)
    int32_t MaxVertexCount; // 0x006C(0x0004)
    int32_t CanMergeMeshLODVertexMaxNum; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAnalyzeHLODSetting (Size=0x3E0, Align=0x8)
struct FGeneBatchAnalyzeHLODSetting {
    FString Name; // 0x0000(0x0010)
    int32_t HLODIndex; // 0x0010(0x0004)
    int32_t ParentHLODIndex; // 0x0014(0x0004)
    FString Label; // 0x0018(0x0010)
    FGeneBatchAnalyzeSettings AnalyzeSettings; // 0x0028(0x0078)
    TArray<float> DrawDistances; // 0x00A0(0x0010)
    TArray<int32_t> MinLODIndex; // 0x00B0(0x0010)
    FString MinLODIndex_MeshOverridePrefix; // 0x00C0(0x0010)
    int32_t MipIndex; // 0x00D0(0x0004)
    int32_t AtlasGroupKey; // 0x00D4(0x0004)
    FGeneBatchAnalyzePrimitiveFilter PrimitiveFilter; // 0x00D8(0x0078)
    int32_t MaterialParameterClusterLevelIndex; // 0x0150(0x0004)
    uint8_t Pad_00[0x4]; // 0x0154(0x0004)
    TArray<FGeneBatchCustomMaterialParameterClusterLevelIndex> CustomMaterialParameterClusterLevelIndices; // 0x0158(0x0010)
    bool bOverrideCastShadow; // 0x0168(0x0001)
    bool bOverrideBaseMaterial; // 0x0169(0x0001)
    bool bIgnoreLightmap; // 0x016A(0x0001)
    bool bIgnoreAOLightmap; // 0x016B(0x0001)
    bool bIgnoreIBL; // 0x016C(0x0001)
    bool bIgnoreIBLForManualGroup; // 0x016D(0x0001)
    bool bClusterISM; // 0x016E(0x0001)
    bool bMergeMeshInstance; // 0x016F(0x0001)
    bool bMergeMaterial; // 0x0170(0x0001)
    bool bMergeMeshType; // 0x0171(0x0001)
    uint8_t Pad_01[0x2]; // 0x0172(0x0002)
    int32_t MergeMaterialMinLOD; // 0x0174(0x0004)
    bool bCrossGrid; // 0x0178(0x0001)
    bool bCrossLayer; // 0x0179(0x0001)
    bool bBakeMeshes; // 0x017A(0x0001)
    bool bBakeMaterials; // 0x017B(0x0001)
    bool bMergeCollision; // 0x017C(0x0001)
    bool bUseOriginalPivotLocation; // 0x017D(0x0001)
    bool bUseOriginalMesh; // 0x017E(0x0001)
    bool bAllowNonSquareAtlas; // 0x017F(0x0001)
    TMap<FName, bool> UseOriginalMesh_MeshGroupOverride; // 0x0180(0x0050)
    TMap<FName, bool> MergeMeshInstance_StreamingLayerOverride; // 0x01D0(0x0050)
    TMap<FName, FGeneBatchIntArray> MinLODIndex_StreamingLayerOverride; // 0x0220(0x0050)
    TMap<FName, FGeneBatchFloatArray> DrawDistances_StreamingLayerOverride; // 0x0270(0x0050)
    TMap<FName, int32_t> AtlasGroupKey_StreamingLayerOverride; // 0x02C0(0x0050)
    TMap<FName, int32_t> MaterialParameterClusterLevelIndex_StreamingLayerOverride; // 0x0310(0x0050)
    TMap<FName, bool> OverrideBaseMaterial_StreamingLayerOverride; // 0x0360(0x0050)
    FGeneBatchReductionSettings ReductionSettings; // 0x03B0(0x0010)
    FGeneBatchManualGroupSetting ManualGroupSetting; // 0x03C0(0x0003)
    uint8_t Pad_02[0x1]; // 0x03C3(0x0001)
    FGeneBatchLightMapUVSettings LightMapUVSettings; // 0x03C4(0x0018)
    uint8_t Pad_03[0x4]; // 0x03DC(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchLODScreenSizeConfig (Size=0x30, Align=0x8)
struct FGeneBatchLODScreenSizeConfig {
    TArray<FName> StreamingLayers; // 0x0000(0x0010)
    TArray<int32_t> HLODLevels; // 0x0010(0x0010)
    TArray<float> MinLODScreenSizes; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchStrictAlignUsages (Size=0x10, Align=0x8)
struct FGeneBatchStrictAlignUsages {
    TArray<FName> ChannelUsages; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAnalyzeHLODSettings (Size=0xD8, Align=0x8)
struct FGeneBatchAnalyzeHLODSettings {
    TArray<FGeneBatchAnalyzeHLODSetting> HLODs; // 0x0000(0x0010)
    bool bHLOD0UseOriginalSMC; // 0x0010(0x0001)
    bool bKeepDrawSectionOrder; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    TArray<FGeneBatchAnalyzeAtlasGroupSetting> AtlasGroupSettings; // 0x0018(0x0010)
    TArray<FGeneBatchStrictAlignUsages> StrictAlignUsages; // 0x0028(0x0010)
    TArray<FName> BakeAtlasUsages; // 0x0038(0x0010)
    TArray<FName> StreamingLayers; // 0x0048(0x0010)
    TMap<FName, float> StreamingLayerGridSizes; // 0x0058(0x0050)
    TArray<FGeneBatchLODScreenSizeConfig> LODScreenSizeConfigs; // 0x00A8(0x0010)
    TArray<FGeneBatchLODScreenSizeConfig> SubBoundsLODScreenSizeConfigs; // 0x00B8(0x0010)
    TArray<int32_t> CheapLODVertexNumThresholds; // 0x00C8(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAtlasCountDetailsItem (Size=0xB0, Align=0x8)
struct FGeneBatchAtlasCountDetailsItem {
    TSoftObjectPtr<UTexture> Texture; // 0x0000(0x0028)
    FIntPoint Resolution; // 0x0028(0x0008)
    int32_t NumUsedPixels; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0038(0x0060)
    int32_t AtlasGroupKey; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
    TArray<TSoftObjectPtr<UTexture>> SourceTextures; // 0x00A0(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAtlasCountDetails (Size=0x20, Align=0x8)
struct FGeneBatchAtlasCountDetails {
    int32_t CountIn2K; // 0x0000(0x0004)
    int32_t CountIn4K; // 0x0004(0x0004)
    int32_t CountIn2K_Set; // 0x0008(0x0004)
    int32_t CountIn2K_Set_Tight; // 0x000C(0x0004)
    TArray<FGeneBatchAtlasCountDetailsItem> Items; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchAtlasMapIndex (Size=0x14, Align=0x4)
struct FGeneBatchAtlasMapIndex {
    FGuid AtlasGroupGuid; // 0x0000(0x0010)
    int32_t AtlasMapIndex; // 0x0010(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMeshInfo (Size=0x18, Align=0x4)
struct FGeneBatchMeshInfo {
    FGuid MeshGuid; // 0x0000(0x0010)
    int32_t LODIndex; // 0x0010(0x0004)
    int32_t SectionIndex; // 0x0014(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchBatchableGroup (Size=0x48, Align=0x8)
struct FGeneBatchBatchableGroup {
    TArray<FName> Primitives; // 0x0000(0x0010)
    TArray<int32_t> LODIndices; // 0x0010(0x0010)
    TArray<int32_t> SectionIndices; // 0x0020(0x0010)
    FGeneBatchMeshInfo MeshInfo; // 0x0030(0x0018)
};

// ScriptStruct /Script/GeneBatch.GeneBatchDrawableLODInfo (Size=0x28, Align=0x8)
struct FGeneBatchDrawableLODInfo {
    int32_t TargetLODIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> SectionIndices; // 0x0008(0x0010)
    TArray<TSoftObjectPtr<UMaterialInterface>> Materials; // 0x0018(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchFloatArray (Size=0x10, Align=0x8)
struct FGeneBatchFloatArray {
    TArray<float> Array; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchReflectionCaptureKey (Size=0x1C, Align=0x4)
struct FGeneBatchReflectionCaptureKey {
    bool bOnlySkylight; // 0x0000(0x0001)
    bool bForceSkylightReflection; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName LocalReflectionGroupBake; // 0x0004(0x0008)
    FGuid LocalReflectionGroupBakeBuildID; // 0x000C(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMeshMapBuildDataKey (Size=0x20, Align=0x8)
struct FGeneBatchMeshMapBuildDataKey {
    bool bValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName LocalLightGroupBake; // 0x0004(0x0008)
    bool bLODsShareStaticLighting; // 0x000C(0x0001)
    bool bEnableAOLightmap; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    TArray<FName> Textures; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchSMCProperties (Size=0x40, Align=0x8)
struct FGeneBatchSMCProperties {
    FGeneBatchMeshMapBuildDataKey MeshMapBuildDataKey; // 0x0000(0x0020)
    FGeneBatchReflectionCaptureKey ReflectionCaptureKey; // 0x0020(0x001C)
    bool bHiddenInGame; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/GeneBatch.InstancedStaticMeshComponentProperties (Size=0xA0, Align=0x8)
struct FInstancedStaticMeshComponentProperties {
    int32_t TranslucencySortPriority; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0008(0x0028)
    bool bCustomizedPhysicsCreating; // 0x0030(0x0001)
    bool bOnlySkylight; // 0x0031(0x0001)
    bool bForceSkylight; // 0x0032(0x0001)
    bool bEnableAOLightmap; // 0x0033(0x0001)
    bool bReverseCulling; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    FName CollisionProfile; // 0x0038(0x0008)
    TSoftObjectPtr<AReflectionCapture> ManuallySpecifyReflectionCapture; // 0x0040(0x0028)
    TArray<TSoftObjectPtr<UMaterialInterface>> OverrideMaterials; // 0x0068(0x0010)
    TArray<TSoftObjectPtr<URuntimeVirtualTexture>> RuntimeVirtualTextures; // 0x0078(0x0010)
    int8_t VirtualTextureLodBias; // 0x0088(0x0001)
    int8_t VirtualTextureCullMips; // 0x0089(0x0001)
    int8_t VirtualTextureMinCoverage; // 0x008A(0x0001)
    ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType; // 0x008B(0x0001)
    ERuntimeVirtualTextureLayerType VirtualTextureRenderLayerType; // 0x008C(0x0001)
    bool bHiddenInGame; // 0x008D(0x0001)
    bool bOverrideCullScreenSize; // 0x008E(0x0001)
    bool bCastShadow; // 0x008F(0x0001)
    bool bCastDynamicShadow; // 0x0090(0x0001)
    bool bCastStaticShadow; // 0x0091(0x0001)
    bool bReceiveShadow; // 0x0092(0x0001)
    bool bUseAsOccluder; // 0x0093(0x0001)
    bool bNotAsSocOccluder; // 0x0094(0x0001)
    uint8_t Pad_02[0x3]; // 0x0095(0x0003)
    float CullingScreenSize; // 0x0098(0x0004)
    float CullingDistance; // 0x009C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchISMProperties (Size=0xE0, Align=0x8)
struct FGeneBatchISMProperties {
    FInstancedStaticMeshComponentProperties Properties; // 0x0000(0x00A0)
    FGeneBatchSMCProperties SMCProperties; // 0x00A0(0x0040)
};

// ScriptStruct /Script/GeneBatch.GeneBatchInputMaterialChannelUsages (Size=0x10, Align=0x8)
struct FGeneBatchInputMaterialChannelUsages {
    TArray<FGeneBatchTextureChannelUsage> ChannelUsages_Flattened; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchIntArray (Size=0x10, Align=0x8)
struct FGeneBatchIntArray {
    TArray<int32_t> Array; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialTextureParam (Size=0x18, Align=0x4)
struct FGeneBatchMaterialTextureParam {
    FName TextureParamName; // 0x0000(0x0008)
    FGuid TextureGuid; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterial (Size=0x38, Align=0x8)
struct FGeneBatchMaterial {
    TSoftObjectPtr<UMaterialInterface> MaterialInstance; // 0x0000(0x0028)
    TArray<FGeneBatchMaterialTextureParam> TextureParamAndTextureGuid; // 0x0028(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialInputData (Size=0x28, Align=0x8)
struct FGeneBatchMaterialInputData {
    TSoftObjectPtr<UMaterialInterface> Material; // 0x0000(0x0028)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialParameterNumericClusterMapping (Size=0x14, Align=0x4)
struct FGeneBatchMaterialParameterNumericClusterMapping {
    FFloatRange ClusterRange; // 0x0000(0x0010)
    float ClusterTarget; // 0x0010(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialParameterClusterConfig (Size=0x50, Align=0x8)
struct FGeneBatchMaterialParameterClusterConfig {
    FString ParameterNameRegex; // 0x0000(0x0010)
    EMaterialParameterDataType ParameterType; // 0x0010(0x0001)
    EMaterialParameterClusterMode ClusterMode; // 0x0011(0x0001)
    EMaterialParameterClusterSaveMode ClusterSaveMode; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    TArray<FGeneBatchMaterialParameterNumericClusterMapping> NumericClusterMap; // 0x0018(0x0010)
    float NumericClusterStep; // 0x0028(0x0004)
    float DefaultScalarValue; // 0x002C(0x0004)
    FLinearColor DefaultVectorValue; // 0x0030(0x0010)
    FName DefaultObjectValue; // 0x0040(0x0008)
    int32_t DefaultUIntValue; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialParameterClusterConfigLevel (Size=0x10, Align=0x8)
struct FGeneBatchMaterialParameterClusterConfigLevel {
    TArray<FGeneBatchMaterialParameterClusterConfig> ParameterClusterConfigs; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialParameterValuePack (Size=0x50, Align=0x8)
struct FGeneBatchMaterialParameterValuePack {
    TMap<FName, FMaterialParameterValue> Values; // 0x0000(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMaterialTextureParameter (Size=0x78, Align=0x8)
struct FGeneBatchMaterialTextureParameter {
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0000(0x0060)
    FString SourceMaterialTextureParamRegex; // 0x0060(0x0010)
    FName AtlasMaterialTextureParam; // 0x0070(0x0008)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeInputInfo (Size=0x20, Align=0x8)
struct FGeneBatchMergeInputInfo {
    FString LevelName; // 0x0000(0x0010)
    TArray<UStaticMeshComponent*> Components; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeResultComponentInfo (Size=0x70, Align=0x10)
struct FGeneBatchMergeResultComponentInfo {
    TArray<UStaticMeshComponent*> SourceComponents; // 0x0000(0x0010)
    TSoftObjectPtr<UStaticMesh> ResultMesh; // 0x0010(0x0028)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FTransform ResultTransform; // 0x0040(0x0030)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeResultSourceSectionInfo (Size=0x30, Align=0x8)
struct FGeneBatchMergeResultSourceSectionInfo {
    TSoftObjectPtr<UStaticMesh> SourceMesh; // 0x0000(0x0028)
    int32_t LODIndex; // 0x0028(0x0004)
    int32_t SectionIndex; // 0x002C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeResultSectionInfo (Size=0x10, Align=0x8)
struct FGeneBatchMergeResultSectionInfo {
    TArray<FGeneBatchMergeResultSourceSectionInfo> SourceSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeResultLODInfo (Size=0x10, Align=0x8)
struct FGeneBatchMergeResultLODInfo {
    TArray<FGeneBatchMergeResultSectionInfo> MergedSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMergeResultInfo (Size=0x38, Align=0x8)
struct FGeneBatchMergeResultInfo {
    TSoftObjectPtr<UStaticMesh> ResultMesh; // 0x0000(0x0028)
    TArray<FGeneBatchMergeResultLODInfo> LODs; // 0x0028(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchRuntimeMergingMeshInputElement (Size=0x60, Align=0x10)
struct FGeneBatchRuntimeMergingMeshInputElement {
    int32_t IndexInStaticMeshTable; // 0x0000(0x0004)
    int32_t LODIndex; // 0x0004(0x0004)
    int32_t DrawSectionIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FTransform StaticMeshTransform; // 0x0010(0x0030)
    int32_t LocalMaterialIndex; // 0x0040(0x0004)
    bool bHasLightMap; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
    FVector2D CoordinateBias; // 0x0048(0x0008)
    FVector2D CoordinateScale; // 0x0050(0x0008)
    uint8_t Pad_02[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/GeneBatch.GeneBatchRuntimeMergingMeshInputMergeDrawSection (Size=0x18, Align=0x8)
struct FGeneBatchRuntimeMergingMeshInputMergeDrawSection {
    TArray<FGeneBatchRuntimeMergingMeshInputElement> Elements; // 0x0000(0x0010)
    int32_t MaterialIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchRuntimeMergingMeshInputLOD (Size=0x10, Align=0x8)
struct FGeneBatchRuntimeMergingMeshInputLOD {
    TArray<FGeneBatchRuntimeMergingMeshInputMergeDrawSection> MergeDrawSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchMeshComponentDataRow (Size=0x40, Align=0x8)
struct FGeneBatchMeshComponentDataRow : public FTableRowBase {
    bool bStandalone; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<FGeneBatchRuntimeMergingMeshInputLOD> LODs; // 0x0010(0x0010)
    FGuid MeshGuid; // 0x0020(0x0010)
    TArray<FGeneBatchMaterial> GeneBatchMaterials; // 0x0030(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchPOI (Size=0x40, Align=0x8)
struct FGeneBatchPOI {
    FName Name; // 0x0000(0x0008)
    TArray<FTransform> Areas; // 0x0008(0x0010)
    TArray<FString> LevelNamePatterns; // 0x0018(0x0010)
    FName GameplayAreaName; // 0x0028(0x0008)
    TArray<FName> ReferencedThemes; // 0x0030(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchParameterOptimizationConfigIntArray (Size=0x10, Align=0x8)
struct FGeneBatchParameterOptimizationConfigIntArray {
    TArray<int32_t> Arr; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchParameterOptimizationConfig (Size=0x40, Align=0x8)
struct FGeneBatchParameterOptimizationConfig {
    TArray<int32_t> BaseSizes; // 0x0000(0x0010)
    TArray<FGeneBatchParameterOptimizationConfigIntArray> Sizes; // 0x0010(0x0010)
    TArray<FGeneBatchParameterOptimizationConfigIntArray> LoadPatterns; // 0x0020(0x0010)
    TArray<FGeneBatchParameterOptimizationConfigIntArray> ISMNums; // 0x0030(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchPrimitiveHLODParentDataRow (Size=0x40, Align=0x8)
struct FGeneBatchPrimitiveHLODParentDataRow : public FTableRowBase {
    TLazyObjectPtr<UPrimitiveComponent> Primitive; // 0x0008(0x001C)
    TLazyObjectPtr<UPrimitiveComponent> Parent; // 0x0024(0x001C)
};

// ScriptStruct /Script/GeneBatch.GeneBatchPrimitiveInstanceCustomData (Size=0x18, Align=0x8)
struct FGeneBatchPrimitiveInstanceCustomData {
    int32_t LODIndex; // 0x0000(0x0004)
    int32_t SectionIndex; // 0x0004(0x0004)
    TArray<float> Data; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchPrimitiveInstanceLODData (Size=0x30, Align=0x4)
struct FGeneBatchPrimitiveInstanceLODData {
    FGuid MapBuildDataGuid; // 0x0000(0x0010)
    FVector2D LightMapCoordinateScale; // 0x0010(0x0008)
    FVector2D LightMapCoordinateBias; // 0x0018(0x0008)
    FGuid UnitScaleBiasDummyGuid; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchPrimitiveInstanceData (Size=0x80, Align=0x10)
struct FGeneBatchPrimitiveInstanceData {
    FTransform Transform; // 0x0000(0x0030)
    FBoxSphereBounds Bounds; // 0x0030(0x001C)
    FName StaticMesh; // 0x004C(0x0008)
    FName LocalLightGroupBake; // 0x0054(0x0008)
    uint8_t CastShadow : 1; // 0x005C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x005D(0x0003)
    TArray<FGeneBatchPrimitiveInstanceLODData> LODData; // 0x0060(0x0010)
    FGuid PrimitiveInstancingGuid; // 0x0070(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchResultAtlasMaterial (Size=0x188, Align=0x8)
struct FGeneBatchResultAtlasMaterial {
    TSoftObjectPtr<UMaterialInstance> AtlasMaterial; // 0x0000(0x0028)
    TSet<TSoftObjectPtr<UMaterialInterface>> LocalUniqueSourceMaterialsSet; // 0x0028(0x0050)
    TMap<FName, FGeneBatchIntArray> ResolvedAtlasBatchIndexerLayers; // 0x0078(0x0050)
    TArray<FGeneAtlasResultRegionGroup> AtlasRegionGroupLayers; // 0x00C8(0x0010)
    TMap<FName, int32_t> ResolvedAtlasBatchIndirectIndex; // 0x00D8(0x0050)
    TArray<FGeneBatchIntArray> AtlasBatchIndexerLayers; // 0x0128(0x0010)
    TArray<FGeneAtlasResultMapArray> ParameterAtlasMapGroupLayers; // 0x0138(0x0010)
    TArray<FLinearColor> AtlasBatchNumericData; // 0x0148(0x0010)
    FString AtlasMaterialObjectName; // 0x0158(0x0010)
    FString AtlasMaterialPackageName; // 0x0168(0x0010)
    FGuid DataHash; // 0x0178(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchResultDrawSectionIndex (Size=0x40, Align=0x8)
struct FGeneBatchResultDrawSectionIndex {
    FName Primitive; // 0x0000(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0008(0x0028)
    int32_t LodIndex; // 0x0030(0x0004)
    int32_t DrawSectionIndex; // 0x0034(0x0004)
    bool bOverrideMaterial; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/GeneBatch.GeneBatchResultUsageHashedAtlasMaps (Size=0x50, Align=0x8)
struct FGeneBatchResultUsageHashedAtlasMaps {
    TMap<FGeneBatchMaterialTextureParameter, FGeneBatchTableRowResultAtlasMapIndex> AtlasMaps; // 0x0000(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneBatchSMCInputData (Size=0x28, Align=0x8)
struct FGeneBatchSMCInputData {
    UStaticMeshComponent* SMC; // 0x0000(0x0008)
    FString OverrideLevelKey; // 0x0008(0x0010)
    FString AdditionalLevelKey; // 0x0018(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchStaticMeshProxyInputElement (Size=0x8, Align=0x4)
struct FGeneBatchStaticMeshProxyInputElement {
    int32_t IndexInStaticMeshTable; // 0x0000(0x0004)
    int32_t LODIndex; // 0x0004(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchStaticMeshProxyInputTableRow (Size=0x18, Align=0x8)
struct FGeneBatchStaticMeshProxyInputTableRow : public FTableRowBase {
    TArray<FGeneBatchStaticMeshProxyInputElement> InputElements; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchStaticMeshTableRow (Size=0x30, Align=0x8)
struct FGeneBatchStaticMeshTableRow : public FTableRowBase {
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0008(0x0028)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowAllowMaterial (Size=0xD8, Align=0x8)
struct FGeneBatchTableRowAllowMaterial : public FTableRowBase {
    TSoftObjectPtr<UMaterial> Material; // 0x0008(0x0028)
    TArray<FGeneBatchAllowMaterialPermutation> BatchParameterPermutations; // 0x0030(0x0010)
    TArray<FGeneBatchMaterialParameterClusterConfigLevel> ParameterClusterLevels; // 0x0040(0x0010)
    TSoftObjectPtr<UMaterialInterface> OverrideMaterial; // 0x0050(0x0028)
    FGeneBatchAllowMaterialPermutation OverrideMaterialParameterPermutations; // 0x0078(0x0060)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowConvertedPrimitive (Size=0x40, Align=0x8)
struct FGeneBatchTableRowConvertedPrimitive : public FTableRowBase {
    TArray<TSoftObjectPtr<UPrimitiveComponent>> SourcePrimitives; // 0x0008(0x0010)
    TSoftObjectPtr<UPrimitiveComponent> TargetPrimitive; // 0x0018(0x0028)
};

// ScriptStruct /Script/GeneBatch.GeneBatchVertexColorData (Size=0x30, Align=0x8)
struct FGeneBatchVertexColorData {
    FGuid Guid; // 0x0000(0x0010)
    FName SourceComponent; // 0x0010(0x0008)
    int32_t LODIndex; // 0x0018(0x0004)
    int32_t NumVertices; // 0x001C(0x0004)
    uint8_t Pad_00[0x10]; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputComponentSection (Size=0x2C, Align=0x4)
struct FGeneBatchTableRowInputComponentSection {
    FName Primitive; // 0x0000(0x0008)
    int32_t LODIndex; // 0x0008(0x0004)
    int32_t SectionIndex; // 0x000C(0x0004)
    FName Mesh; // 0x0010(0x0008)
    FName Material; // 0x0018(0x0008)
    int32_t NumVertices; // 0x0020(0x0004)
    int32_t NumInstances; // 0x0024(0x0004)
    bool bCastShadow; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputComponentLOD (Size=0x40, Align=0x8)
struct FGeneBatchTableRowInputComponentLOD {
    TArray<FGeneBatchTableRowInputComponentSection> DrawSections; // 0x0000(0x0010)
    FGeneBatchVertexColorData VertexColorData; // 0x0010(0x0030)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputComponent (Size=0x290, Align=0x10)
struct FGeneBatchTableRowInputComponent : public FTableRowBase {
    FName PrimitiveName; // 0x0008(0x0008)
    FName Level; // 0x0010(0x0008)
    TArray<FGeneBatchTableRowInputComponentLOD> LODs; // 0x0018(0x0010)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FTransform Transform; // 0x0030(0x0030)
    FBoxSphereBounds Bounds; // 0x0060(0x001C)
    float BoundsScale; // 0x007C(0x0004)
    float CullScreenSize; // 0x0080(0x0004)
    float CullDistance; // 0x0084(0x0004)
    FName StreamingLayer; // 0x0088(0x0008)
    FIntPoint StreamingLayerGrid; // 0x0090(0x0008)
    FName Mesh; // 0x0098(0x0008)
    TArray<FName> Materials; // 0x00A0(0x0010)
    FGeneBatchSMCProperties SMCProperties; // 0x00B0(0x0040)
    FGeneBatchISMProperties ISMProperties; // 0x00F0(0x00E0)
    bool bCanClusterISM; // 0x01D0(0x0001)
    bool bCastShadow; // 0x01D1(0x0001)
    bool bCastDynamicShadow; // 0x01D2(0x0001)
    bool bCastStaticShadow; // 0x01D3(0x0001)
    uint8_t Pad_01[0x4]; // 0x01D4(0x0004)
    TSoftObjectPtr<ULocalLightGroupBake> LocalLightGroupBake; // 0x01D8(0x0028)
    TArray<FGeneBatchPrimitiveInstanceLODData> PrimitiveInstanceLODData; // 0x0200(0x0010)
    TArray<FGeneBatchPrimitiveInstanceLODData> PerInstancePrimitiveInstanceLODData; // 0x0210(0x0010)
    TArray<FName> StaticMeshTags; // 0x0220(0x0010)
    TArray<FName> ComponentTags; // 0x0230(0x0010)
    FName MeshGroup; // 0x0240(0x0008)
    int32_t ISMInstanceNum; // 0x0248(0x0004)
    uint8_t Pad_02[0x4]; // 0x024C(0x0004)
    TArray<FBoxSphereBounds> ISMSubBounds; // 0x0250(0x0010)
    FString LevelKey; // 0x0260(0x0010)
    FString AdditionalLevelKey; // 0x0270(0x0010)
    FName POI; // 0x0280(0x0008)
    uint8_t Pad_03[0x8]; // 0x0288(0x0008)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputLevel (Size=0x58, Align=0x8)
struct FGeneBatchTableRowInputLevel : public FTableRowBase {
    FName LevelName; // 0x0008(0x0008)
    TSoftObjectPtr<UWorld> Level; // 0x0010(0x0028)
    FString LevelPath; // 0x0038(0x0010)
    FGuid DataHash; // 0x0048(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputMaterial (Size=0x170, Align=0x8)
struct FGeneBatchTableRowInputMaterial : public FTableRowBase {
    FName MaterialName; // 0x0008(0x0008)
    TSoftObjectPtr<UMaterialInterface> MaterialInterface; // 0x0010(0x0028)
    FName BaseMaterial; // 0x0038(0x0008)
    TMap<int32_t, FGeneBatchMaterialParameterValuePack> ClusteredParameters; // 0x0040(0x0050)
    FLinearColor UVScaleOffset; // 0x0090(0x0010)
    TArray<int32_t> UsedUVs; // 0x00A0(0x0010)
    bool bIsOverrideMaterial; // 0x00B0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00B1(0x0007)
    TSoftObjectPtr<UMaterialInterface> SourceMaterialInterface; // 0x00B8(0x0028)
    FName OverrideMaterialName; // 0x00E0(0x0008)
    TMap<int32_t, FGeneBatchInputMaterialChannelUsages> ClusteredChannelUsages_Flattened; // 0x00E8(0x0050)
    TArray<FName> Textures_Flattened; // 0x0138(0x0010)
    TArray<FLinearColor> NumericData_Flattened; // 0x0148(0x0010)
    int32_t Layer0NumericDataSize; // 0x0158(0x0004)
    FGuid DataHash; // 0x015C(0x0010)
    uint8_t Pad_01[0x4]; // 0x016C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputMesh (Size=0xD0, Align=0x8)
struct FGeneBatchTableRowInputMesh : public FTableRowBase {
    FName MeshName; // 0x0008(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0010(0x0028)
    TArray<FName> StaticMeshTags; // 0x0038(0x0010)
    int32_t LightMapCoordinateIndex; // 0x0048(0x0004)
    int32_t NumUsedUVs; // 0x004C(0x0004)
    int32_t TotalNumVertices; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    TArray<int32_t> NumSectionsEachLOD; // 0x0058(0x0010)
    TArray<int32_t> NumVerticesEachLOD; // 0x0068(0x0010)
    TArray<float> LODScreenSizes; // 0x0078(0x0010)
    TArray<float> LODDrawDistances; // 0x0088(0x0010)
    FBoxSphereBounds Bounds; // 0x0098(0x001C)
    FName OcclusionMesh; // 0x00B4(0x0008)
    bool bSelfAsOccluder; // 0x00BC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00BD(0x0003)
    FGuid DataHash; // 0x00C0(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowInputTexture (Size=0xB8, Align=0x8)
struct FGeneBatchTableRowInputTexture : public FTableRowBase {
    FName TextureName; // 0x0008(0x0008)
    TSoftObjectPtr<UTexture> Texture; // 0x0010(0x0028)
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0038(0x0060)
    FIntPoint Resolution; // 0x0098(0x0008)
    FIntPoint OriginalResolution; // 0x00A0(0x0008)
    FGuid DataHash; // 0x00A8(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowMergeFailureData (Size=0x30, Align=0x8)
struct FGeneBatchTableRowMergeFailureData : public FTableRowBase {
    FString MergeFailureReason; // 0x0008(0x0010)
    int32_t HLODLayer; // 0x0018(0x0004)
    int32_t PairNum; // 0x001C(0x0004)
    TArray<FString> PrimitivePairs; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowParameterOptimization (Size=0x88, Align=0x8)
struct FGeneBatchTableRowParameterOptimization : public FTableRowBase {
    TArray<int32_t> Sizes; // 0x0008(0x0010)
    TArray<int32_t> LoadPattern; // 0x0018(0x0010)
    TArray<int32_t> ISMNums; // 0x0028(0x0010)
    int32_t EstimateMemoryOff; // 0x0038(0x0004)
    int32_t EstimateMemoryOn; // 0x003C(0x0004)
    int32_t EstimateMemoryDiff; // 0x0040(0x0004)
    int32_t EstimateDrawCallAvgOff; // 0x0044(0x0004)
    int32_t EstimateDrawCallAvgOn; // 0x0048(0x0004)
    int32_t EstimateDrawCallAvgDiff; // 0x004C(0x0004)
    int32_t EstimateDrawCallAvgOff150; // 0x0050(0x0004)
    int32_t EstimateDrawCallAvgOn150; // 0x0054(0x0004)
    int32_t EstimateDrawCallAvgDiff150; // 0x0058(0x0004)
    int32_t EstimateDrawCallMaxOff; // 0x005C(0x0004)
    int32_t EstimateDrawCallMaxOn; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<int32_t> NumComponentsEachHLOD; // 0x0068(0x0010)
    TArray<int32_t> NumISMsEachHLOD; // 0x0078(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResourceConfig (Size=0x38, Align=0x8)
struct FGeneBatchTableRowResourceConfig : public FTableRowBase {
    TSoftObjectPtr<UObject> Object; // 0x0008(0x0028)
    int32_t TextureSize; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultAtlasMapIndex (Size=0x14, Align=0x4)
struct FGeneBatchTableRowResultAtlasMapIndex {
    FGuid AtlasGuid; // 0x0000(0x0010)
    int32_t AtlasMapIndex; // 0x0010(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultDrawSection (Size=0xA8, Align=0x8)
struct FGeneBatchTableRowResultDrawSection : public FTableRowBase {
    FName ActorResource; // 0x0008(0x0008)
    FName Primitive; // 0x0010(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0018(0x0028)
    TSoftObjectPtr<UMaterial> BaseMaterial; // 0x0040(0x0028)
    TSoftObjectPtr<UMaterialInterface> Material; // 0x0068(0x0028)
    FGuid InstancingGuid; // 0x0090(0x0010)
    int32_t InstancingNum; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultHLODDataMergeDrawSection (Size=0x20, Align=0x8)
struct FGeneBatchTableRowResultHLODDataMergeDrawSection {
    TArray<FGeneBatchResultDrawSectionIndex> SourceDrawSections; // 0x0000(0x0010)
    FGuid MergeDrawSectionGuid; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultHLODDataLODData (Size=0x10, Align=0x8)
struct FGeneBatchTableRowResultHLODDataLODData {
    TArray<FGeneBatchTableRowResultHLODDataMergeDrawSection> MergeDrawSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultHLODData (Size=0x260, Align=0x10)
struct FGeneBatchTableRowResultHLODData : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    int32_t HLODLevel; // 0x0018(0x0004)
    FGuid ParentGuid; // 0x001C(0x0010)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString LevelKey; // 0x0030(0x0010)
    bool bStandalone; // 0x0040(0x0001)
    bool bUseStaticMeshProxy; // 0x0041(0x0001)
    bool bUseOriginalSMC; // 0x0042(0x0001)
    EGeneBatchBakeMethod BakeMethod; // 0x0043(0x0001)
    bool bUseISM; // 0x0044(0x0001)
    bool bUseMergeMeshTypeComponent; // 0x0045(0x0001)
    bool bIgnoreTransform; // 0x0046(0x0001)
    bool bUseOriginalStaticMeshTags; // 0x0047(0x0001)
    TSoftObjectPtr<UStaticMesh> OverrideOccluderMesh; // 0x0048(0x0028)
    TArray<FGeneBatchDrawableLODInfo> DrawableLODInfo; // 0x0070(0x0010)
    FGuid MergedMeshGuid; // 0x0080(0x0010)
    FGuid MergeDrawSectionGroupGuid; // 0x0090(0x0010)
    FName ISMName; // 0x00A0(0x0008)
    TArray<FGeneBatchTableRowResultHLODDataLODData> LODs; // 0x00A8(0x0010)
    FVector PivotLocation; // 0x00B8(0x000C)
    float DrawDistance; // 0x00C4(0x0004)
    FBoxSphereBounds StaticMeshBounds; // 0x00C8(0x001C)
    float CullScreenSize; // 0x00E4(0x0004)
    float CullDistance; // 0x00E8(0x0004)
    bool bDisableLightmap; // 0x00EC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00ED(0x0003)
    int32_t NumVertices; // 0x00F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00F4(0x0004)
    TArray<int32_t> UsedUVs; // 0x00F8(0x0010)
    int32_t LightMapUVIndex; // 0x0108(0x0004)
    uint8_t Pad_03[0x4]; // 0x010C(0x0004)
    TArray<float> LODScreenSizes; // 0x0110(0x0010)
    TSoftObjectPtr<UStaticMesh> MergedMeshPtr; // 0x0120(0x0028)
    TSoftObjectPtr<UGeneBatchTableRowResultMeshReuseProperties> ReuseProperties; // 0x0148(0x0028)
    FGeneBatchPrimitiveInstanceData PrimitiveInstanceData; // 0x0170(0x0080)
    float UVDensityScale; // 0x01F0(0x0004)
    bool bCastShadow; // 0x01F4(0x0001)
    bool bIgnoreIBL; // 0x01F5(0x0001)
    uint8_t Pad_04[0x2]; // 0x01F6(0x0002)
    TSet<FName> SourceComponentTags; // 0x01F8(0x0050)
    FName StreamingLayer; // 0x0248(0x0008)
    FIntPoint GridKey; // 0x0250(0x0008)
    int32_t ZIdx; // 0x0258(0x0004)
    uint8_t Pad_05[0x4]; // 0x025C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMaterial (Size=0x188, Align=0x8)
struct FGeneBatchTableRowResultMaterial : public FTableRowBase {
    TArray<FGeneBatchResultAtlasMaterial> AtlasMaterials; // 0x0008(0x0010)
    TSoftObjectPtr<UMaterial> BaseMaterial; // 0x0018(0x0028)
    FGeneAtlasMapsArrayLayers AtlasMapsArrayLayers; // 0x0040(0x0010)
    FGeneBatchMaterialParameterValuePack Parameters; // 0x0050(0x0050)
    TSoftObjectPtr<UMaterialInterface> ParentAtlasMaterial; // 0x00A0(0x0028)
    FGeneBatchMaterialParameterValuePack StaticParameters; // 0x00C8(0x0050)
    FMaterialInstanceBasePropertyOverrides BasePropertyOverrides; // 0x0118(0x0030)
    FStaticParameterSet StaticParameterSet; // 0x0148(0x0040)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMergeDrawSection (Size=0x418, Align=0x8)
struct FGeneBatchTableRowResultMergeDrawSection : public FTableRowBase {
    FString LevelKey; // 0x0008(0x0010)
    TSoftObjectPtr<AActor> ActorResource; // 0x0018(0x0028)
    int32_t HLODLevel; // 0x0040(0x0004)
    bool bOverrideMaterial; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    TSoftObjectPtr<UMaterial> BaseMaterial; // 0x0048(0x0028)
    TSoftObjectPtr<UMaterialInterface> MaterialInstance; // 0x0070(0x0028)
    TArray<FGeneBatchResultUsageHashedAtlasMaps> AtlasMapsLayers; // 0x0098(0x0010)
    TArray<int32_t> AtlasBatchIndirectIndices; // 0x00A8(0x0010)
    int32_t DrawSectionNum; // 0x00B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    TArray<FGeneBatchResultDrawSectionIndex> DrawSections; // 0x00C0(0x0010)
    TSet<TSoftObjectPtr<UMaterialInterface>> SourceMaterialInstances; // 0x00D0(0x0050)
    TSet<FLinearColor> NumericParameters; // 0x0120(0x0050)
    int32_t MeshNum; // 0x0170(0x0004)
    FGuid ResultMeshGuid; // 0x0174(0x0010)
    uint8_t Pad_02[0x4]; // 0x0184(0x0004)
    TSet<FGuid> ResultTextureGuid; // 0x0188(0x0050)
    TMap<FGeneBatchTextureChannelUsage, FGeneBatchTextureSet> ResultTextures; // 0x01D8(0x0050)
    TSet<TSoftObjectPtr<UStaticMesh>> MeshPtrs; // 0x0228(0x0050)
    TSoftObjectPtr<UStaticMesh> OcclusionMesh; // 0x0278(0x0028)
    FGuid InstancingGuid; // 0x02A0(0x0010)
    int32_t InstancingNum; // 0x02B0(0x0004)
    uint8_t Pad_03[0x4]; // 0x02B4(0x0004)
    TArray<float> CustomPrimitiveData; // 0x02B8(0x0010)
    bool bSectionCastShadow; // 0x02C8(0x0001)
    uint8_t Pad_04[0x7]; // 0x02C9(0x0007)
    TMap<FName, int32_t> TextureMipIndices; // 0x02D0(0x0050)
    TArray<FGeneBatchAtlasMapIndex> AtlasMapIndices; // 0x0320(0x0010)
    bool bMergeMaterial; // 0x0330(0x0001)
    bool bIgnoreTransform; // 0x0331(0x0001)
    uint8_t Pad_05[0x2]; // 0x0332(0x0002)
    FVector PivotLocation; // 0x0334(0x000C)
    int32_t NumUsedUVs; // 0x0340(0x0004)
    int32_t MaterialParameterClusterLevelIndex; // 0x0344(0x0004)
    FGeneBatchPrimitiveInstanceLODData PivotLODData; // 0x0348(0x0030)
    TArray<FGeneBatchPrimitiveInstanceLODData> UsedLODData; // 0x0378(0x0010)
    FGuid MergeDrawSectionGroupGuid; // 0x0388(0x0010)
    FGeneAtlasMapsArrayLayers AtlasMapsArrayLayers; // 0x0398(0x0010)
    FGeneBatchMaterialParameterValuePack MaterialParameters; // 0x03A8(0x0050)
    TArray<FGuid> InputMeshDataHashes; // 0x03F8(0x0010)
    TArray<FGuid> InputMaterialDataHashes; // 0x0408(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMesReuseLOD (Size=0x10, Align=0x8)
struct FGeneBatchTableRowResultMesReuseLOD {
    TArray<FColor> VertexColors; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMeshReuseKeySourceDrawSection (Size=0x20, Align=0x4)
struct FGeneBatchTableRowResultMeshReuseKeySourceDrawSection {
    FName MeshName; // 0x0000(0x0008)
    int32_t LODIndex; // 0x0008(0x0004)
    int32_t DrawSectionIndex; // 0x000C(0x0004)
    FLinearColor UVScaleOffset; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMeshReuseKeyMergeDrawSection (Size=0x10, Align=0x8)
struct FGeneBatchTableRowResultMeshReuseKeyMergeDrawSection {
    TArray<FGeneBatchTableRowResultMeshReuseKeySourceDrawSection> SourceDrawSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMeshReuseKeyLOD (Size=0x10, Align=0x8)
struct FGeneBatchTableRowResultMeshReuseKeyLOD {
    TArray<FGeneBatchTableRowResultMeshReuseKeyMergeDrawSection> MergeDrawSections; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMeshReuseKey (Size=0x18, Align=0x8)
struct FGeneBatchTableRowResultMeshReuseKey {
    TArray<FGeneBatchTableRowResultMeshReuseKeyLOD> LODs; // 0x0000(0x0010)
    int32_t HLODLevel; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMeshLOD (Size=0x10, Align=0x8)
struct FGeneBatchTableRowResultMeshLOD {
    TArray<FGuid> MergeDrawSectionGuids; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultMesh (Size=0x158, Align=0x8)
struct FGeneBatchTableRowResultMesh : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    int32_t AssetNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<TSoftObjectPtr<UStaticMesh>> MergeAssets; // 0x0020(0x0010)
    TArray<TSoftObjectPtr<UMaterialInterface>> MergeMaterialInstances; // 0x0030(0x0010)
    TArray<FGeneBatchTableRowResultMeshLOD> LODs; // 0x0040(0x0010)
    TSoftObjectPtr<UStaticMesh> MergedMeshPtr; // 0x0050(0x0028)
    TSoftObjectPtr<UStaticMesh> OcclusionMeshPtr; // 0x0078(0x0028)
    bool bUseOriginalMesh; // 0x00A0(0x0001)
    bool bMergeMaterialOnly; // 0x00A1(0x0001)
    EGeneBatchBakeMethod BakeMethod; // 0x00A2(0x0001)
    bool bDisableLightmap; // 0x00A3(0x0001)
    int32_t LightMapUVIndex; // 0x00A4(0x0004)
    bool bMergeAssetTags; // 0x00A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00A9(0x0007)
    TArray<FGuid> ShouldBakeOcclusionMeshMergeDrawSectionGroups; // 0x00B0(0x0010)
    bool bBakeOcclusionMesh; // 0x00C0(0x0001)
    bool bSelfAsOccluder; // 0x00C1(0x0001)
    uint8_t Pad_02[0x6]; // 0x00C2(0x0006)
    TArray<int32_t> NumVertices; // 0x00C8(0x0010)
    TArray<float> ReductionLODPercentVertices; // 0x00D8(0x0010)
    bool bCastShadow; // 0x00E8(0x0001)
    bool bMergeCollision; // 0x00E9(0x0001)
    uint8_t Pad_03[0x2]; // 0x00EA(0x0002)
    int32_t HLODLevel; // 0x00EC(0x0004)
    bool bUseFullPrecisionUVs; // 0x00F0(0x0001)
    bool bUseNormalizedLightMapUV; // 0x00F1(0x0001)
    uint8_t Pad_04[0x6]; // 0x00F2(0x0006)
    FGeneBatchTableRowResultMeshReuseKey ReuseKey; // 0x00F8(0x0018)
    TSoftObjectPtr<UGeneBatchTableRowResultMeshReuseProperties> ReuseProperties; // 0x0110(0x0028)
    TArray<float> LODScreenSizes; // 0x0138(0x0010)
    FGuid DataHash; // 0x0148(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultParameterTexture (Size=0x120, Align=0x8)
struct FGeneBatchTableRowResultParameterTexture : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    TSet<FGuid> OwnerGuid; // 0x0018(0x0050)
    int32_t AssetNum; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FGeneBatchTextureChannelUsage ChannelUsage; // 0x0070(0x0060)
    TSet<TSoftObjectPtr<UTexture>> MergeAssets; // 0x00D0(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowResultPrimitiveInstanceData (Size=0x90, Align=0x10)
struct FGeneBatchTableRowResultPrimitiveInstanceData : public FTableRowBase {
    FName Primitive; // 0x0008(0x0008)
    FGeneBatchPrimitiveInstanceData PrimitiveInstanceData; // 0x0010(0x0080)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowWhyNotBatchComponentDetail (Size=0x138, Align=0x8)
struct FGeneBatchTableRowWhyNotBatchComponentDetail : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    EGeneBatchWhyNotBatchDetailType Type; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FGuid ParentGuid; // 0x001C(0x0010)
    int32_t HLODIndex; // 0x002C(0x0004)
    TArray<FName> StaticMeshTags; // 0x0030(0x0010)
    TArray<FName> ComponentTags; // 0x0040(0x0010)
    FName MeshName; // 0x0050(0x0008)
    FIntPoint GridLevel; // 0x0058(0x0008)
    FGeneBatchSMCProperties SMCProperties; // 0x0060(0x0040)
    FName POI; // 0x00A0(0x0008)
    FString LevelKey; // 0x00A8(0x0010)
    int32_t VertexCount; // 0x00B8(0x0004)
    FVector BoundSize; // 0x00BC(0x000C)
    FBox2D LightMapUVRange; // 0x00C8(0x0014)
    int32_t HLODLevel; // 0x00DC(0x0004)
    int32_t OriginalMeshKey; // 0x00E0(0x0004)
    bool bUseOriginalMesh; // 0x00E4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E5(0x0003)
    int32_t MaterialGroupKey; // 0x00E8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00EC(0x0004)
    TArray<FName> OverrideMaterials; // 0x00F0(0x0010)
    TArray<int32_t> VertexColorIndices; // 0x0100(0x0010)
    int32_t MergeMeshTypeKey; // 0x0110(0x0004)
    int32_t ISMKey; // 0x0114(0x0004)
    int32_t OriginalISMKey; // 0x0118(0x0004)
    bool bIgnoreTransform; // 0x011C(0x0001)
    bool bCastShadow; // 0x011D(0x0001)
    bool bCastDynamicShadow; // 0x011E(0x0001)
    bool bCastStaticShadow; // 0x011F(0x0001)
    bool bReuseMesh; // 0x0120(0x0001)
    uint8_t Pad_03[0x7]; // 0x0121(0x0007)
    TArray<FName> Units; // 0x0128(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowWhyNotBatchMaterialDetail (Size=0xE0, Align=0x8)
struct FGeneBatchTableRowWhyNotBatchMaterialDetail : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    EGeneBatchWhyNotBatchDetailType Type; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FGuid ParentGuid; // 0x001C(0x0010)
    FName BaseMaterial; // 0x002C(0x0008)
    int32_t MaterialParameterClusterLevelIndex; // 0x0034(0x0004)
    FGeneBatchMaterialParameterValuePack MaterialParameters; // 0x0038(0x0050)
    TArray<FGeneBatchTextureChannelUsage> ChannelUsages_Flatten; // 0x0088(0x0010)
    int32_t AtlasGroupKey; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
    TArray<EGeneBatchWhyNotBatchDetailType> UnitAtlasMaterialReasons; // 0x00A0(0x0010)
    TArray<int32_t> UnitAtlasMaterialReasonStartIndices; // 0x00B0(0x0010)
    TArray<int32_t> UnitAtlasMaterialReasonEndIndices; // 0x00C0(0x0010)
    TArray<FName> Units; // 0x00D0(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchWhyNotBatchPairInDrawSection (Size=0x18, Align=0x8)
struct FGeneBatchWhyNotBatchPairInDrawSection {
    int32_t PrimitiveIndex1; // 0x0000(0x0004)
    int32_t PrimitiveIndex2; // 0x0004(0x0004)
    TArray<EGeneBatchWhyNotBatchReason> Reasons; // 0x0008(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchWhyNotBatchPair (Size=0x20, Align=0x8)
struct FGeneBatchWhyNotBatchPair {
    int32_t Group1; // 0x0000(0x0004)
    int32_t Group2; // 0x0004(0x0004)
    EGeneBatchWhyNotBatchReason Reason; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<FGeneBatchWhyNotBatchPairInDrawSection> DrawSectionPairs; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTableRowWhyNotBatchStats (Size=0x30, Align=0x8)
struct FGeneBatchTableRowWhyNotBatchStats : public FTableRowBase {
    int32_t HLODLevel; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FGeneBatchBatchableGroup> Groups; // 0x0010(0x0010)
    TArray<FGeneBatchWhyNotBatchPair> GroupPairs; // 0x0020(0x0010)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTextureAtlasTableRow (Size=0x80, Align=0x8)
struct FGeneBatchTextureAtlasTableRow : public FTableRowBase {
    FGuid Guid; // 0x0008(0x0010)
    FGeneAtlasResultMap GeneAtlasResultMap; // 0x0018(0x0068)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTextureSet (Size=0x50, Align=0x8)
struct FGeneBatchTextureSet {
    TSet<TSoftObjectPtr<UTexture>> TextureSet; // 0x0000(0x0050)
};

// ScriptStruct /Script/GeneBatch.GeneBatchTheme (Size=0x40, Align=0x8)
struct FGeneBatchTheme {
    FName Name; // 0x0000(0x0008)
    TArray<FName> Collections; // 0x0008(0x0010)
    TArray<FName> BlacklistCollections; // 0x0018(0x0010)
    TArray<FName> ReferencedThemes; // 0x0028(0x0010)
    bool bAcceptTextureCollection; // 0x0038(0x0001)
    bool bAcceptDecorationOnlyTextures; // 0x0039(0x0001)
    bool bRootInPARENT; // 0x003A(0x0001)
    uint8_t Pad_00[0x5]; // 0x003B(0x0005)
};

// ScriptStruct /Script/GeneBatch.GeneBatchWhyNotBatchPairInDrawSectionItem (Size=0x10, Align=0x4)
struct FGeneBatchWhyNotBatchPairInDrawSectionItem {
    FName Primitive; // 0x0000(0x0008)
    int32_t LODIndex; // 0x0008(0x0004)
    int32_t SectionIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/GeneBatch.GeneOpenWorldGridData (Size=0x40, Align=0x8)
struct FGeneOpenWorldGridData {
    FIntPoint GridKey; // 0x0000(0x0008)
    FBox GridBox; // 0x0008(0x001C)
    FName GridLayerName; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString POIName; // 0x0030(0x0010)
};

// ScriptStruct /Script/GeneBatch.MaterialParameterValue (Size=0x24, Align=0x4)
struct FMaterialParameterValue {
    float ScalarValue; // 0x0000(0x0004)
    FLinearColor VectorValue; // 0x0004(0x0010)
    FName ObjectValue; // 0x0014(0x0008)
    uint32_t UIntValue; // 0x001C(0x0004)
    EMaterialParameterDataType ParameterType; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/GeneBatch.MergeFailureDetail (Size=0x18, Align=0x8)
struct FMergeFailureDetail {
    int32_t PairNum; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FString> PrimitivePairs; // 0x0008(0x0010)
};

} // namespace SDK
