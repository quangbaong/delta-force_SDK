#pragma once
// Package: /Script/Landscape
#include "BasicTypes.hpp"

namespace SDK {

class ULandscapeGrassType;
class ULandscapeLayerInfoObject;
class ULandscapeSplineControlPoint;
class ULandscapeSplineSegment;
class ULandscapeWeightmapUsage;
class UMaterialInstanceConstant;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UStaticMesh;
class UTexture2D;
struct FExpressionInput;
struct FFloatInterval;
struct FGuid;
struct FLightingChannels;
struct FLinearColor;
struct FPerPlatformFloat;
struct FPerPlatformInt;
struct FVector;
struct FVector2D;
struct FVector4;
enum class ESplineMeshAxis : uint8_t;

// Enum /Script/Landscape.EGrassScaling (Form=2)
enum class EGrassScaling : uint8_t {
    Uniform = 0,
    Free = 1,
    LockXY = 2,
};

// Enum /Script/Landscape.ELandscapeBlendMode (Form=0)
enum class ELandscapeBlendMode : uint8_t {
    LSBM_AdditiveBlend = 0,
    LSBM_AlphaBlend = 1,
    LSBM_MAX = 2,
};

// Enum /Script/Landscape.ELandscapeClearMode (Form=0)
enum class ELandscapeClearMode : uint8_t {
    Clear_Weightmap = 1,
    Clear_Heightmap = 2,
    Clear_All = 3,
};

// Enum /Script/Landscape.ELandscapeCustomizedCoordType (Form=0)
enum class ELandscapeCustomizedCoordType : uint8_t {
    LCCT_None = 0,
    LCCT_CustomUV0 = 1,
    LCCT_CustomUV1 = 2,
    LCCT_CustomUV2 = 3,
    LCCT_WeightMapUV = 4,
    LCCT_MAX = 5,
};

// Enum /Script/Landscape.ELandscapeGizmoType (Form=0)
enum class ELandscapeGizmoType : uint8_t {
    LGT_None = 0,
    LGT_Height = 1,
    LGT_Weight = 2,
    LGT_MAX = 3,
};

// Enum /Script/Landscape.ELandscapeImportAlphamapType (Form=2)
enum class ELandscapeImportAlphamapType : uint8_t {
    Additive = 0,
    Layered = 1,
};

// Enum /Script/Landscape.ELandscapeLODFalloff (Form=1)
enum class ELandscapeLODFalloff : uint8_t {
    Linear = 0,
    SquareRoot = 1,
};

// Enum /Script/Landscape.ELandscapeLayerBlendType (Form=0)
enum class ELandscapeLayerBlendType : uint8_t {
    LB_WeightBlend = 0,
    LB_AlphaBlend = 1,
    LB_HeightBlend = 2,
};

// Enum /Script/Landscape.ELandscapeLayerDisplayMode (Form=2)
enum class ELandscapeLayerDisplayMode : uint8_t {
    Default = 0,
    Alphabetical = 1,
    UserSpecific = 2,
};

// Enum /Script/Landscape.ELandscapeLayerPaintingRestriction (Form=2)
enum class ELandscapeLayerPaintingRestriction : uint8_t {
    None = 0,
    UseMaxLayers = 1,
    ExistingOnly = 2,
    UseComponentWhitelist = 3,
};

// Enum /Script/Landscape.ELandscapeSetupErrors (Form=0)
enum class ELandscapeSetupErrors : uint8_t {
    LSE_None = 0,
    LSE_NoLandscapeInfo = 1,
    LSE_CollsionXY = 2,
    LSE_NoLayerInfo = 3,
    LSE_MAX = 4,
};

// Enum /Script/Landscape.ESplineModulationColorMask (Form=2)
enum class ESplineModulationColorMask : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};

// Enum /Script/Landscape.ETerrainCoordMappingType (Form=0)
enum class ETerrainCoordMappingType : uint8_t {
    TCMT_Auto = 0,
    TCMT_XY = 1,
    TCMT_XZ = 2,
    TCMT_YZ = 3,
    TCMT_MAX = 4,
};

// Enum /Script/Landscape.LandscapeSplineMeshOrientation (Form=0)
enum class LandscapeSplineMeshOrientation : uint8_t {
    LSMO_XUp = 0,
    LSMO_YUp = 1,
    LSMO_MAX = 2,
};

// ScriptStruct /Script/Landscape.CDLODMaterial (Size=0x28, Align=0x8)
struct FCDLODMaterial {
    UMaterialInterface* Material; // 0x0000(0x0008)
    UMaterialInstanceConstant* MaterialInterface; // 0x0008(0x0008)
    UMaterialInstanceConstant* MaterialInterfaceNoVT; // 0x0010(0x0008)
    UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x0018(0x0008)
    float StartDistance; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Landscape.DTAPatchTextureIndices (Size=0x18, Align=0x8)
struct FDTAPatchTextureIndices {
    TArray<int32_t> TextureIndices; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/Landscape.EditorLayerInfo (Size=0x20, Align=0x8)
struct FEditorLayerInfo {
    FString Name; // 0x0000(0x0010)
    FGuid Guid; // 0x0010(0x0010)
};

// ScriptStruct /Script/Landscape.ForeignControlPointData (Size=0x1, Align=0x1)
struct FForeignControlPointData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.ForeignSplineSegmentData (Size=0x1, Align=0x1)
struct FForeignSplineSegmentData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.ForeignWorldSplineData (Size=0x1, Align=0x1)
struct FForeignWorldSplineData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.GizmoSelectData (Size=0x50, Align=0x8)
struct FGizmoSelectData {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/Landscape.GrassInput (Size=0x28, Align=0x8)
struct FGrassInput {
    FName Name; // 0x0000(0x0008)
    ULandscapeGrassType* GrassType; // 0x0008(0x0008)
    FExpressionInput Input; // 0x0010(0x000C)
    uint8_t Pad_00[0xC]; // 0x001C(0x000C)
};

// ScriptStruct /Script/Landscape.GrassVariety (Size=0x48, Align=0x8)
struct FGrassVariety {
    UStaticMesh* GrassMesh; // 0x0000(0x0008)
    FPerPlatformFloat GrassDensity; // 0x0008(0x0004)
    bool bUseGrid; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float PlacementJitter; // 0x0010(0x0004)
    FPerPlatformInt StartCullDistance; // 0x0014(0x0004)
    FPerPlatformInt EndCullDistance; // 0x0018(0x0004)
    int32_t MinLOD; // 0x001C(0x0004)
    EGrassScaling Scaling; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FFloatInterval ScaleX; // 0x0024(0x0008)
    FFloatInterval ScaleY; // 0x002C(0x0008)
    FFloatInterval ScaleZ; // 0x0034(0x0008)
    bool RandomRotation; // 0x003C(0x0001)
    bool AlignToSurface; // 0x003D(0x0001)
    bool bUseLandscapeLightmap; // 0x003E(0x0001)
    FLightingChannels LightingChannels; // 0x003F(0x0001)
    bool bReceivesDecals; // 0x0040(0x0001)
    bool bCastDynamicShadow; // 0x0041(0x0001)
    bool bKeepInstanceBufferCPUCopy; // 0x0042(0x0001)
    uint8_t Pad_02[0x5]; // 0x0043(0x0005)
};

// ScriptStruct /Script/Landscape.HeightmapData (Size=0x8, Align=0x8)
struct FHeightmapData {
    UTexture2D* Texture; // 0x0000(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeComponentMaterialOverride (Size=0x10, Align=0x8)
struct FLandscapeComponentMaterialOverride {
    FPerPlatformInt LODIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UMaterialInterface* Material; // 0x0008(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeCustomMaskDataProperties (Size=0x10, Align=0x4)
struct FLandscapeCustomMaskDataProperties {
    FLinearColor HighlightColor; // 0x0000(0x0010)
};

// ScriptStruct /Script/Landscape.LandscapeCustomMaskData (Size=0x30, Align=0x8)
struct FLandscapeCustomMaskData {
    FGuid Guid; // 0x0000(0x0010)
    UTexture2D* DataTexture; // 0x0010(0x0008)
    bool bVisible; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FLandscapeCustomMaskDataProperties Properties; // 0x001C(0x0010)
    bool bUnused; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/Landscape.LandscapeCustomMaskDataLayer (Size=0x44, Align=0x4)
struct FLandscapeCustomMaskDataLayer {
    FGuid Guid; // 0x0000(0x0010)
    FName Name; // 0x0010(0x0008)
    int32_t MaterialID; // 0x0018(0x0004)
    FGuid ParentGuid; // 0x001C(0x0010)
    FLandscapeCustomMaskDataProperties Properties; // 0x002C(0x0010)
    bool bLocked; // 0x003C(0x0001)
    bool bEnableGroupMask; // 0x003D(0x0001)
    bool bMutualExclusive; // 0x003E(0x0001)
    bool bEnableErase; // 0x003F(0x0001)
    bool bDisableFalloff; // 0x0040(0x0001)
    bool bVisible; // 0x0041(0x0001)
    uint8_t Pad_00[0x2]; // 0x0042(0x0002)
};

// ScriptStruct /Script/Landscape.LandscapeCustomMaskDataLayerSettings (Size=0x1, Align=0x1)
struct FLandscapeCustomMaskDataLayerSettings {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.LandscapeEditToolRenderData (Size=0x38, Align=0x8)
struct FLandscapeEditToolRenderData {
    UMaterialInterface* ToolMaterial; // 0x0000(0x0008)
    UMaterialInterface* GizmoMaterial; // 0x0008(0x0008)
    int32_t SelectedType; // 0x0010(0x0004)
    int32_t DebugChannelR; // 0x0014(0x0004)
    int32_t DebugChannelG; // 0x0018(0x0004)
    int32_t DebugChannelB; // 0x001C(0x0004)
    UTexture2D* DataTexture; // 0x0020(0x0008)
    UTexture2D* LayerContributionTexture; // 0x0028(0x0008)
    UTexture2D* DirtyTexture; // 0x0030(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeEditorLayerSettings (Size=0x1, Align=0x1)
struct FLandscapeEditorLayerSettings {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.LandscapeImportLayerInfo (Size=0x1, Align=0x1)
struct FLandscapeImportLayerInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.LandscapeInfoLayerSettings (Size=0x10, Align=0x8)
struct FLandscapeInfoLayerSettings {
    ULandscapeLayerInfoObject* LayerInfoObj; // 0x0000(0x0008)
    FName LayerName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeLayerBrush (Size=0x1, Align=0x1)
struct FLandscapeLayerBrush {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Landscape.LandscapeLayer (Size=0x88, Align=0x8)
struct FLandscapeLayer {
    FGuid Guid; // 0x0000(0x0010)
    FName Name; // 0x0010(0x0008)
    bool bVisible; // 0x0018(0x0001)
    bool bIsAdditiveLayer; // 0x0019(0x0001)
    bool bStoreInPatch; // 0x001A(0x0001)
    bool bLocked; // 0x001B(0x0001)
    float HeightmapAlpha; // 0x001C(0x0004)
    float WeightmapAlpha; // 0x0020(0x0004)
    TEnumAsByte<ELandscapeBlendMode> BlendMode; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    TArray<FLandscapeLayerBrush> Brushes; // 0x0028(0x0010)
    TMap<ULandscapeLayerInfoObject*, bool> WeightmapLayerAllocationBlend; // 0x0038(0x0050)
};

// ScriptStruct /Script/Landscape.WeightmapLayerAllocationInfo (Size=0x10, Align=0x8)
struct FWeightmapLayerAllocationInfo {
    ULandscapeLayerInfoObject* LayerInfo; // 0x0000(0x0008)
    uint8_t WeightmapTextureIndex; // 0x0008(0x0001)
    uint8_t WeightmapTextureChannel; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
};

// ScriptStruct /Script/Landscape.WeightmapData (Size=0x30, Align=0x8)
struct FWeightmapData {
    TArray<UTexture2D*> Textures; // 0x0000(0x0010)
    TArray<FWeightmapLayerAllocationInfo> LayerAllocations; // 0x0010(0x0010)
    TArray<ULandscapeWeightmapUsage*> TextureUsages; // 0x0020(0x0010)
};

// ScriptStruct /Script/Landscape.LandscapeLayerComponentData (Size=0x38, Align=0x8)
struct FLandscapeLayerComponentData {
    FHeightmapData HeightmapData; // 0x0000(0x0008)
    FWeightmapData WeightmapData; // 0x0008(0x0030)
};

// ScriptStruct /Script/Landscape.LandscapeLayerParameter (Size=0x20, Align=0x10)
struct FLandscapeLayerParameter {
    FVector4 TextureHeightScaleOffsetParameters; // 0x0000(0x0010)
    float TillingParameter; // 0x0010(0x0004)
    uint32_t TextureArrayIndexAndTillingStarEnd; // 0x0014(0x0004)
    float FarTillingScale; // 0x0018(0x0004)
    float SpecularParameter; // 0x001C(0x0004)
};

// ScriptStruct /Script/Landscape.LandscapeLayerStruct (Size=0x8, Align=0x8)
struct FLandscapeLayerStruct {
    ULandscapeLayerInfoObject* LayerInfoObj; // 0x0000(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeProxyMaterialOverride (Size=0x10, Align=0x8)
struct FLandscapeProxyMaterialOverride {
    FPerPlatformInt LODIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UMaterialInterface* Material; // 0x0008(0x0008)
};

// ScriptStruct /Script/Landscape.LandscapeSplineConnection (Size=0x10, Align=0x8)
struct FLandscapeSplineConnection {
    ULandscapeSplineSegment* Segment; // 0x0000(0x0008)
    uint8_t End : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/Landscape.LandscapeSplineInterpPoint (Size=0x70, Align=0x4)
struct FLandscapeSplineInterpPoint {
    FVector Center; // 0x0000(0x000C)
    FVector Left; // 0x000C(0x000C)
    FVector Right; // 0x0018(0x000C)
    FVector FalloffLeft; // 0x0024(0x000C)
    FVector FalloffRight; // 0x0030(0x000C)
    FVector LayerLeft; // 0x003C(0x000C)
    FVector LayerRight; // 0x0048(0x000C)
    FVector LayerFalloffLeft; // 0x0054(0x000C)
    FVector LayerFalloffRight; // 0x0060(0x000C)
    float StartEndFalloff; // 0x006C(0x0004)
};

// ScriptStruct /Script/Landscape.LandscapeSplineMeshEntry (Size=0x38, Align=0x8)
struct FLandscapeSplineMeshEntry {
    UStaticMesh* Mesh; // 0x0000(0x0008)
    TArray<UMaterialInterface*> MaterialOverrides; // 0x0008(0x0010)
    uint8_t bCenterH : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FVector2D CenterAdjust; // 0x001C(0x0008)
    uint8_t bScaleToWidth : 1; // 0x0024 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FVector Scale; // 0x0028(0x000C)
    TEnumAsByte<LandscapeSplineMeshOrientation> Orientation; // 0x0034(0x0001)
    TEnumAsByte<ESplineMeshAxis> ForwardAxis; // 0x0035(0x0001)
    TEnumAsByte<ESplineMeshAxis> UpAxis; // 0x0036(0x0001)
    uint8_t Pad_02[0x1]; // 0x0037(0x0001)
};

// ScriptStruct /Script/Landscape.LandscapeSplineSegmentConnection (Size=0x18, Align=0x8)
struct FLandscapeSplineSegmentConnection {
    ULandscapeSplineControlPoint* ControlPoint; // 0x0000(0x0008)
    float TangentLen; // 0x0008(0x0004)
    FName SocketName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Landscape.LayerBlendInput (Size=0x48, Align=0x4)
struct FLayerBlendInput {
    FName LayerName; // 0x0000(0x0008)
    TEnumAsByte<ELandscapeLayerBlendType> BlendType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FExpressionInput LayerInput; // 0x000C(0x000C)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
    FExpressionInput HeightInput; // 0x0020(0x000C)
    uint8_t Pad_02[0x8]; // 0x002C(0x0008)
    float PreviewWeight; // 0x0034(0x0004)
    FVector ConstLayerInput; // 0x0038(0x000C)
    float ConstHeightInput; // 0x0044(0x0004)
};

} // namespace SDK
