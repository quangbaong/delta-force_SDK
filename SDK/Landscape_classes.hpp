#pragma once
// Package: /Script/Landscape
#include "BasicTypes.hpp"
#include "Landscape_structs.hpp"

namespace SDK {

class AActor;
class AClipmapActor;
class UActorComponent;
class UBinaryAsset;
class UDeveloperSettings;
class UDynamicTexture2DArray;
class UHierarchicalInstancedStaticMeshComponent;
class UMaterialExpression;
class UMaterialExpressionCustomOutput;
class UMaterialInstanceConstant;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UPhysicalMaterial;
class UPrimitiveComponent;
class URuntimeVirtualTexture;
class USplineComponent;
class USplineMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture;
class UTexture2D;
class UTexture2DArray;
class UTextureRenderTarget2D;
struct FBodyInstance;
struct FBox;
struct FBoxSphereBounds;
struct FCDLODMaterial;
struct FDTAPatchTextureIndices;
struct FExpressionInput;
struct FGrassInput;
struct FGrassVariety;
struct FGuid;
struct FIntPoint;
struct FInterpCurveVector;
struct FLandscapeComponentMaterialOverride;
struct FLandscapeCustomMaskData;
struct FLandscapeLayerComponentData;
struct FLandscapeLayerParameter;
struct FLandscapeProxyMaterialOverride;
struct FLandscapeSplineConnection;
struct FLandscapeSplineInterpPoint;
struct FLandscapeSplineSegmentConnection;
struct FLayerBlendInput;
struct FLightingChannels;
struct FLightmassPrimitiveSettings;
struct FLinearColor;
struct FRotator;
struct FTransform;
struct FVector;
struct FVector4;
struct FWeightmapLayerAllocationInfo;
enum class ELandscapeCustomizedCoordType : uint8_t;
enum class ELandscapeLODFalloff : uint8_t;
enum class ENavDataGatheringMode : uint8_t;
enum class ERuntimeVirtualTextureLayerType : uint8_t;
enum class ERuntimeVirtualTextureMainPassType : uint8_t;
enum class ETerrainCoordMappingType : uint8_t;

// Class /Script/Landscape.CDLODComponent (Size=0x7F0, Align=0x10, Flags=0x00A800A4, StaticClass=0x127667C8)
class UCDLODComponent : public UPrimitiveComponent {
public:
    int32_t HeightmapAssetPatchSize; // 0x05B0(0x0004)
    int32_t ValidPatchSize; // 0x05B4(0x0004)
    FIntPoint PhysicalTextureSize; // 0x05B8(0x0008)
    UTextureRenderTarget2D* HeightmapPhysicalTexture; // 0x05C0(0x0008)
    UTextureRenderTarget2D* HeightmapPhysicalTextureAlternate; // 0x05C8(0x0008)
    UTextureRenderTarget2D* DeformationPhysicalTexture; // 0x05D0(0x0008)
    TArray<FCDLODMaterial> CDLODMaterials; // 0x05D8(0x0010)
    UMaterialInstanceDynamic* CDLODVTMaterial_DTA; // 0x05E8(0x0008)
    UMaterialInstanceDynamic* CDLODVTMaterial_LowRes; // 0x05F0(0x0008)
    UTexture2D* LandscapeShadowmask; // 0x05F8(0x0008)
    FVector4 LandscapePositionAndSize; // 0x0600(0x0010)
    FBoxSphereBounds CachedLocalBounds; // 0x0610(0x001C)
    FGuid MapBuildDataId; // 0x062C(0x0010)
    uint8_t Pad_00[0x4]; // 0x063C(0x0004)
    UBinaryAsset* HeaderAsset; // 0x0640(0x0008)
    UBinaryAsset* CoarseHeightmapAsset; // 0x0648(0x0008)
    FIntPoint HeightmapAssetMaxIndex; // 0x0650(0x0008)
    int32_t WeightmapClipmapPatchCount; // 0x0658(0x0004)
    uint32_t WeightmapClipmapPatchSize; // 0x065C(0x0004)
    AClipmapActor* WeightmapClipmapActor; // 0x0660(0x0008)
    TArray<FString> TexArrayParamName; // 0x0668(0x0010)
    uint32_t DTASlotCount; // 0x0678(0x0004)
    uint32_t LodBias; // 0x067C(0x0004)
    float HeightBiasInLocalSpace; // 0x0680(0x0004)
    float HeightScaleInLocalSpace; // 0x0684(0x0004)
    UDTAComponent* DTAComponent; // 0x0688(0x0008)
    TMap<FString, TSoftObjectPtr<UTexture2D>> LowQualityTexture; // 0x0690(0x0050)
    uint8_t Pad_01[0x28]; // 0x06E0(0x0028)
    TMap<FIntPoint, UBinaryAsset*> HeightmapAssets; // 0x0708(0x0050)
    TArray<FBoxSphereBounds> LocalClipRectBounds; // 0x0758(0x0010)
    uint8_t Pad_02[0x8]; // 0x0768(0x0008)
    FVector4 DeformationCenterPositionAndRadiusScale; // 0x0770(0x0010)
    uint8_t Pad_03[0x70]; // 0x0780(0x0070)

    void AddDeformations(const TArray<FVector4>& InDeformationTasks); // Flags=0x04420403, ParamsSize=0x10, Z_Construct=0x1321F23C
};

// Class /Script/Landscape.ControlPointMeshActor (Size=0x378, Align=0x8, Flags=0x009002A4, StaticClass=0x12C7A1A8)
class AControlPointMeshActor : public AActor {
public:
    UControlPointMeshComponent* ControlPointMeshComponent; // 0x0370(0x0008)
};

// Class /Script/Landscape.ControlPointMeshComponent (Size=0x8A0, Align=0x10, Flags=0x00A810A4, StaticClass=0x12A29BA8)
class UControlPointMeshComponent : public UStaticMeshComponent {
public:
    float VirtualTextureMainPassMaxDrawDistance; // 0x0890(0x0004)
    uint8_t Pad_00[0xC]; // 0x0894(0x000C)
};

// Class /Script/Landscape.DTAComponent (Size=0x398, Align=0x8, Flags=0x00A800A4, StaticClass=0x1293B950)
class UDTAComponent : public UActorComponent {
public:
    TArray<FString> TexArrayParamName; // 0x00F8(0x0010)
    TArray<UDynamicTexture2DArray*> DynamicTextureArrays; // 0x0108(0x0010)
    TArray<UTexture2DArray*> LowResTextureArrays; // 0x0118(0x0010)
    TArray<FLandscapeLayerParameter> LayerParameters; // 0x0128(0x0010)
    TArray<UDynamicTexture2DArray*> ResizeDynamicTextureArrays; // 0x0138(0x0010)
    AClipmapActor* WeightmapClipmapActor; // 0x0148(0x0008)
    TWeakObjectPtr<UCDLODComponent> CDLODComponent; // 0x0150(0x0008)
    uint32_t DTASlotCount; // 0x0158(0x0004)
    uint32_t LodBias; // 0x015C(0x0004)
    uint8_t Pad_00[0x1D0]; // 0x0160(0x01D0)
    TMap<FIntPoint, FDTAPatchTextureIndices> DTAPatchTextureIndices; // 0x0330(0x0050)
    uint8_t Pad_01[0x18]; // 0x0380(0x0018)
};

// Class /Script/Landscape.LandscapeProxy (Size=0x6B0, Align=0x10, Flags=0x008800A5, StaticClass=0x136CD6D8)
class ALandscapeProxy : public AActor {
public:
    ULandscapeSplinesComponent* SplineComponent; // 0x0370(0x0008)
    FGuid LandscapeGuid; // 0x0378(0x0010)
    FIntPoint LandscapeSectionOffset; // 0x0388(0x0008)
    int32_t MaxLODLevel; // 0x0390(0x0004)
    float LODDistanceFactor; // 0x0394(0x0004)
    TEnumAsByte<ELandscapeLODFalloff> LODFalloff; // 0x0398(0x0001)
    uint8_t Pad_00[0x3]; // 0x0399(0x0003)
    float ComponentScreenSizeToUseSubSections; // 0x039C(0x0004)
    float LOD0ScreenSize; // 0x03A0(0x0004)
    float LOD0DistributionSetting; // 0x03A4(0x0004)
    float LODDistributionSetting; // 0x03A8(0x0004)
    float TessellationComponentScreenSize; // 0x03AC(0x0004)
    bool UseTessellationComponentScreenSizeFalloff; // 0x03B0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B1(0x0003)
    float TessellationComponentScreenSizeFalloff; // 0x03B4(0x0004)
    int32_t OccluderGeometryLOD; // 0x03B8(0x0004)
    int32_t StaticLightingLOD; // 0x03BC(0x0004)
    UPhysicalMaterial* DefaultPhysMaterial; // 0x03C0(0x0008)
    float StreamingDistanceMultiplier; // 0x03C8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03CC(0x0004)
    UMaterialInterface* LandscapeMaterial; // 0x03D0(0x0008)
    UMaterialInterface* LandscapeHoleMaterial; // 0x03D8(0x0008)
    UTexture2D* LandscapeShadowmask; // 0x03E0(0x0008)
    uint8_t Pad_03[0x8]; // 0x03E8(0x0008)
    FVector4 LandscapePositionAndSize; // 0x03F0(0x0010)
    FVector4 LandscapeHeightInfo; // 0x0400(0x0010)
    TArray<FLandscapeProxyMaterialOverride> LandscapeMaterialsOverride; // 0x0410(0x0010)
    TArray<URuntimeVirtualTexture*> RuntimeVirtualTextures; // 0x0420(0x0010)
    int32_t VirtualTextureNumLods; // 0x0430(0x0004)
    int32_t VirtualTextureLodBias; // 0x0434(0x0004)
    ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType; // 0x0438(0x0001)
    ERuntimeVirtualTextureLayerType VirtualTextureRenderLayerType; // 0x0439(0x0001)
    uint8_t VirtualTextureRenderPriority; // 0x043A(0x0001)
    uint8_t Pad_04[0x1]; // 0x043B(0x0001)
    float NegativeZBoundsExtension; // 0x043C(0x0004)
    float PositiveZBoundsExtension; // 0x0440(0x0004)
    uint8_t Pad_05[0x4]; // 0x0444(0x0004)
    TArray<ULandscapeComponent*> LandscapeComponents; // 0x0448(0x0010)
    TArray<ULandscapeHeightfieldCollisionComponent*> CollisionComponents; // 0x0458(0x0010)
    TArray<UHierarchicalInstancedStaticMeshComponent*> FoliageComponents; // 0x0468(0x0010)
    uint8_t Pad_06[0x64]; // 0x0478(0x0064)
    bool bHasLandscapeGrass; // 0x04DC(0x0001)
    uint8_t Pad_07[0x3]; // 0x04DD(0x0003)
    float StaticLightingResolution; // 0x04E0(0x0004)
    uint8_t bCastStaticShadow : 1; // 0x04E4 (bit 0, mask 0x01)
    uint8_t bCastShadowAsTwoSided : 1; // 0x04E4 (bit 1, mask 0x02)
    uint8_t bCastFarShadow : 1; // 0x04E4 (bit 2, mask 0x04)
    uint8_t bAffectDistanceFieldLighting : 1; // 0x04E4 (bit 3, mask 0x08)
    uint8_t bAffectDynamicIndirectLighting : 1; // 0x04E4 (bit 4, mask 0x10)
    uint8_t bAffectIndirectLightingWhileHidden : 1; // 0x04E4 (bit 5, mask 0x20)
    FLightingChannels LightingChannels; // 0x04E5(0x0001)
    uint8_t bUseMaterialPositionOffsetInStaticLighting : 1; // 0x04E6 (bit 0, mask 0x01)
    uint8_t bRenderCustomDepth : 1; // 0x04E6 (bit 1, mask 0x02)
    uint8_t Pad_08[0x1]; // 0x04E7(0x0001)
    int32_t CustomDepthStencilValue; // 0x04E8(0x0004)
    float LDMaxDrawDistance; // 0x04EC(0x0004)
    FLightmassPrimitiveSettings LightmassSettings; // 0x04F0(0x0020)
    int32_t CollisionMipLevel; // 0x0510(0x0004)
    int32_t SimpleCollisionMipLevel; // 0x0514(0x0004)
    float CollisionThickness; // 0x0518(0x0004)
    uint8_t Pad_09[0x4]; // 0x051C(0x0004)
    FBodyInstance BodyInstance; // 0x0520(0x0120)
    uint8_t bGenerateOverlapEvents : 1; // 0x0640 (bit 0, mask 0x01)
    uint8_t bBakeMaterialPositionOffsetIntoCollision : 1; // 0x0640 (bit 1, mask 0x02)
    uint8_t Pad_0A[0x3]; // 0x0641(0x0003)
    int32_t ComponentSizeQuads; // 0x0644(0x0004)
    int32_t SubsectionSizeQuads; // 0x0648(0x0004)
    int32_t NumSubsections; // 0x064C(0x0004)
    uint8_t bUsedForNavigation : 1; // 0x0650 (bit 0, mask 0x01)
    bool bUseDynamicMaterialInstance; // 0x0651(0x0001)
    ENavDataGatheringMode NavigationGeometryGatheringMode; // 0x0652(0x0001)
    bool bUseLandscapeForCullingInvisibleHLODVertices; // 0x0653(0x0001)
    bool bHasLayersContent; // 0x0654(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0655(0x0003)
    TMap<UTexture2D*, ULandscapeWeightmapUsage*> WeightmapUsageMap; // 0x0658(0x0050)
    int32_t ExtraDetailForRender; // 0x06A8(0x0004)
    uint8_t Pad_0C[0x4]; // 0x06AC(0x0004)

    void ChangeComponentScreenSizeToUseSubSections(float InComponentScreenSizeToUseSubSections); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1321FFBC
    void ChangeLODDistanceFactor(float InLODDistanceFactor); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1321FFFC
    void ChangeTessellationComponentScreenSize(float InTessellationComponentScreenSize); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1322003C
    void ChangeTessellationComponentScreenSizeFalloff(float InUseTessellationComponentScreenSizeFalloff); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1322007C
    void ChangeUseTessellationComponentScreenSizeFalloff(bool InComponentScreenSizeToUseSubSections); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x132200BC
    void EditorApplySpline(USplineComponent* InSplineComponent, float StartWidth, float EndWidth, float StartSideFalloff, float EndSideFalloff, float StartRoll, float EndRoll, int32_t NumSubdivisions, bool bRaiseHeights, bool bLowerHeights, ULandscapeLayerInfoObject* PaintLayer); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x132200FC
    void EditorSetLandscapeHoleMaterial(UMaterialInterface* NewLandscapeHoleMaterial); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322013C
    void EditorSetLandscapeMaterial(UMaterialInterface* NewLandscapeMaterial); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322017C
    void EditorSetLandscapeMaxLODLevel(int32_t NewMaxLODLevel); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132201BC
    void SetLandscapeMaterialScalarParameterValue(FName ParameterName, float Value); // Flags=0x04020403, ParamsSize=0xC, Z_Construct=0x132201FC
    void SetLandscapeMaterialTextureParameterValue(FName ParameterName, UTexture* Value); // Flags=0x04020403, ParamsSize=0x10, Z_Construct=0x1322023C
    void SetLandscapeMaterialVectorParameterValue(FName ParameterName, FLinearColor Value); // Flags=0x04820403, ParamsSize=0x18, Z_Construct=0x1322027C
};

// Class /Script/Landscape.Landscape (Size=0x6C0, Align=0x10, Flags=0x008800A4, StaticClass=0x12CA6C40)
class ALandscape : public ALandscapeProxy {
public:
    UTextureRenderTarget2D* LocalHeightmap; // 0x06B0(0x0008)
    uint8_t Pad_00[0x8]; // 0x06B8(0x0008)
};

// Class /Script/Landscape.LandscapeBlueprintBrushBase (Size=0x370, Align=0x8, Flags=0x009000A5, StaticClass=0x12913474)
class ALandscapeBlueprintBrushBase : public AActor {
public:

    void GetBlueprintRenderDependencies(TArray<UTexture2D*>& OutStreamableAssets); // Flags=0x08420800, ParamsSize=0x10, Z_Construct=0x1321F4FC
    void Initialize(const FTransform& InLandscapeTransform, const FIntPoint& InLandscapeSize, const FIntPoint& InLandscapeRenderTargetSize); // Flags=0x08C20800, ParamsSize=0x40, Z_Construct=0x1321F53C
    UTextureRenderTarget2D* Render(bool InIsHeightmap, UTextureRenderTarget2D* InCombinedResult, const FName& InWeightmapLayerName); // Flags=0x08420800, ParamsSize=0x20, Z_Construct=0x1321F57C
    void RequestLandscapeUpdate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1321F5BC
};

// Class /Script/Landscape.LandscapeComponent (Size=0x7F0, Align=0x10, Flags=0x00A800A4, StaticClass=0x1291354C)
class ULandscapeComponent : public UPrimitiveComponent {
public:
    int32_t ComponentSizeQuads; // 0x05B0(0x0004)
    int32_t SubsectionSizeQuads; // 0x05B4(0x0004)
    int32_t NumSubsections; // 0x05B8(0x0004)
    uint8_t Pad_00[0x4]; // 0x05BC(0x0004)
    UMaterialInterface* OverrideMaterial; // 0x05C0(0x0008)
    UMaterialInterface* OverrideHoleMaterial; // 0x05C8(0x0008)
    TArray<FLandscapeComponentMaterialOverride> OverrideMaterials; // 0x05D0(0x0010)
    TArray<UMaterialInstanceConstant*> MaterialInstances; // 0x05E0(0x0010)
    TArray<UMaterialInstanceDynamic*> MaterialInstancesDynamic; // 0x05F0(0x0010)
    TArray<int8_t> LODIndexToMaterialIndex; // 0x0600(0x0010)
    TArray<int8_t> MaterialIndexToDisabledTessellationMaterial; // 0x0610(0x0010)
    UTexture2D* XYOffsetmapTexture; // 0x0620(0x0008)
    uint8_t Pad_01[0x8]; // 0x0628(0x0008)
    FVector4 WeightmapScaleBias; // 0x0630(0x0010)
    float WeightmapSubsectionOffset; // 0x0640(0x0004)
    uint8_t Pad_02[0xC]; // 0x0644(0x000C)
    FVector4 HeightmapScaleBias; // 0x0650(0x0010)
    FBox CachedLocalBox; // 0x0660(0x001C)
    TLazyObjectPtr<ULandscapeHeightfieldCollisionComponent> CollisionComponent; // 0x067C(0x001C)
    TMap<FGuid, FLandscapeLayerComponentData> LayersData; // 0x0698(0x0050)
    UTexture2D* HeightmapTexture; // 0x06E8(0x0008)
    TArray<FWeightmapLayerAllocationInfo> WeightmapLayerAllocations; // 0x06F0(0x0010)
    TArray<UTexture2D*> WeightmapTextures; // 0x0700(0x0010)
    FGuid MapBuildDataId; // 0x0710(0x0010)
    TArray<FGuid> IrrelevantLights; // 0x0720(0x0010)
    int32_t CollisionMipLevel; // 0x0730(0x0004)
    int32_t SimpleCollisionMipLevel; // 0x0734(0x0004)
    float NegativeZBoundsExtension; // 0x0738(0x0004)
    float PositiveZBoundsExtension; // 0x073C(0x0004)
    float StaticLightingResolution; // 0x0740(0x0004)
    int32_t ForcedLOD; // 0x0744(0x0004)
    int32_t LODBias; // 0x0748(0x0004)
    FGuid StateId; // 0x074C(0x0010)
    FGuid BakedTextureMaterialGuid; // 0x075C(0x0010)
    uint8_t Pad_03[0x4]; // 0x076C(0x0004)
    UTexture2D* GIBakedBaseColorTexture; // 0x0770(0x0008)
    uint8_t MobileBlendableLayerMask; // 0x0778(0x0001)
    uint8_t Pad_04[0x7]; // 0x0779(0x0007)
    UMaterialInterface* MobileMaterialInterface; // 0x0780(0x0008)
    TArray<UMaterialInterface*> MobileMaterialInterfaces; // 0x0788(0x0010)
    TArray<UTexture2D*> MobileWeightmapTextures; // 0x0798(0x0010)
    uint8_t Pad_05[0x48]; // 0x07A8(0x0048)

    float EditorGetPaintLayerWeightAtLocation(const FVector& InLocation, ULandscapeLayerInfoObject* PaintLayer); // Flags=0x04C20403, ParamsSize=0x20, Z_Construct=0x1321F77C
    float EditorGetPaintLayerWeightByNameAtLocation(const FVector& InLocation, const FName InPaintLayerName); // Flags=0x04C20403, ParamsSize=0x18, Z_Construct=0x1321F7BC
    UMaterialInstanceDynamic* GetMaterialInstanceDynamic(int32_t InIndex); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321F7FC
};

// Class /Script/Landscape.LandscapeComponentPatch (Size=0xC8, Align=0x8, Flags=0x000000A0, StaticClass=0x1282226C)
class ULandscapeComponentPatch : public UObject {
public:
    TMap<FGuid, FLandscapeLayerComponentData> EditorLayersData; // 0x0028(0x0050)
    UTexture2D* HeightmapTexture; // 0x0078(0x0008)
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)
    TArray<FWeightmapLayerAllocationInfo> WeightmapLayerAllocations; // 0x0090(0x0010)
    TArray<UTexture2D*> WeightmapTextures; // 0x00A0(0x0010)
    FIntPoint ComponentXYPos; // 0x00B0(0x0008)
    TArray<FLandscapeCustomMaskData> CustomMaskData; // 0x00B8(0x0010)
};

// Class /Script/Landscape.LandscapeCustomMaskDataLayersObject (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A677C4)
class ULandscapeCustomMaskDataLayersObject : public UObject {
public:
};

// Class /Script/Landscape.LandscapeGizmoActor (Size=0x370, Align=0x8, Flags=0x008802A4, StaticClass=0x128CA434)
class ALandscapeGizmoActor : public AActor {
public:
};

// Class /Script/Landscape.LandscapeGizmoActiveActor (Size=0x3C0, Align=0x8, Flags=0x008802A4, StaticClass=0x12C7A25C)
class ALandscapeGizmoActiveActor : public ALandscapeGizmoActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
};

// Class /Script/Landscape.LandscapeGizmoRenderComponent (Size=0x5B0, Align=0x10, Flags=0x00A000A4, StaticClass=0x12CA6CF8)
class ULandscapeGizmoRenderComponent : public UPrimitiveComponent {
public:
};

// Class /Script/Landscape.LandscapeGrassType (Size=0x60, Align=0x8, Flags=0x000800A0, StaticClass=0x12B9DAB4)
class ULandscapeGrassType : public UObject {
public:
    TArray<FGrassVariety> GrassVarieties; // 0x0028(0x0010)
    uint8_t bEnableDensityScaling : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    UStaticMesh* GrassMesh; // 0x0040(0x0008)
    float GrassDensity; // 0x0048(0x0004)
    float PlacementJitter; // 0x004C(0x0004)
    int32_t StartCullDistance; // 0x0050(0x0004)
    int32_t EndCullDistance; // 0x0054(0x0004)
    bool RandomRotation; // 0x0058(0x0001)
    bool AlignToSurface; // 0x0059(0x0001)
    uint8_t Pad_01[0x6]; // 0x005A(0x0006)
};

// Class /Script/Landscape.LandscapeHeightfieldCollisionComponent (Size=0x690, Align=0x10, Flags=0x00A800A4, StaticClass=0x1AA44AC0)
class ULandscapeHeightfieldCollisionComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05B0(0x0008)
    int32_t SectionBaseX; // 0x05B8(0x0004)
    int32_t SectionBaseY; // 0x05BC(0x0004)
    int32_t CollisionSizeQuads; // 0x05C0(0x0004)
    float CollisionScale; // 0x05C4(0x0004)
    int32_t SimpleCollisionSizeQuads; // 0x05C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x05CC(0x0004)
    TArray<uint8_t> CollisionQuadFlags; // 0x05D0(0x0010)
    FGuid HeightfieldGuid; // 0x05E0(0x0010)
    FBox CachedLocalBox; // 0x05F0(0x001C)
    TLazyObjectPtr<ULandscapeComponent> RenderComponent; // 0x060C(0x001C)
    uint8_t Pad_02[0x10]; // 0x0628(0x0010)
    TArray<UPhysicalMaterial*> CookedPhysicalMaterials; // 0x0638(0x0010)
    uint8_t Pad_03[0x48]; // 0x0648(0x0048)

    ULandscapeComponent* GetRenderComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321FA7C
};

// Class /Script/Landscape.LandscapeInfo (Size=0x210, Align=0x8, Flags=0x000000A8, StaticClass=0x12B9DB60)
class ULandscapeInfo : public UObject {
public:
    TLazyObjectPtr<ALandscape> LandscapeActor; // 0x0028(0x001C)
    FGuid LandscapeGuid; // 0x0044(0x0010)
    int32_t ComponentSizeQuads; // 0x0054(0x0004)
    int32_t SubsectionSizeQuads; // 0x0058(0x0004)
    int32_t ComponentNumSubsections; // 0x005C(0x0004)
    FVector DrawScale; // 0x0060(0x000C)
    uint8_t Pad_00[0xA4]; // 0x006C(0x00A4)
    TArray<ALandscapeStreamingProxy*> Proxies; // 0x0110(0x0010)
    uint8_t Pad_01[0xF0]; // 0x0120(0x00F0)
};

// Class /Script/Landscape.LandscapeInfoMap (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12B9DC0C)
class ULandscapeInfoMap : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)
};

// Class /Script/Landscape.LandscapeLayerInfoObject (Size=0x90, Align=0x10, Flags=0x000800A0, StaticClass=0x12B9DCB8)
class ULandscapeLayerInfoObject : public UObject {
public:
    FName LayerName; // 0x0028(0x0008)
    UPhysicalMaterial* PhysMaterial; // 0x0030(0x0008)
    float Hardness; // 0x0038(0x0004)
    float LayerTilling; // 0x003C(0x0004)
    float LayerSpecular; // 0x0040(0x0004)
    uint8_t Pad_00[0xC]; // 0x0044(0x000C)
    FVector4 LayerHeightScaleOffset; // 0x0050(0x0010)
    uint32_t TextureArrayIndex; // 0x0060(0x0004)
    float FarTillingScale; // 0x0064(0x0004)
    uint8_t bOverride_FarTillingStart : 1; // 0x0068 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0069(0x0003)
    uint32_t FarTillingStart; // 0x006C(0x0004)
    uint8_t bOverride_NearTillingEnd : 1; // 0x0070 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0071(0x0003)
    uint32_t NearTillingEnd; // 0x0074(0x0004)
    FLinearColor LayerUsageDebugColor; // 0x0078(0x0010)
    uint8_t Pad_03[0x8]; // 0x0088(0x0008)
};

// Class /Script/Landscape.LandscapeMaterialInstanceConstant (Size=0x258, Align=0x8, Flags=0x008820A0, StaticClass=0x12C12F7C)
class ULandscapeMaterialInstanceConstant : public UMaterialInstanceConstant {
public:
    uint8_t bIsLayerThumbnail : 1; // 0x0250 (bit 0, mask 0x01)
    uint8_t bDisableTessellation : 1; // 0x0250 (bit 1, mask 0x02)
    uint8_t bMobile : 1; // 0x0250 (bit 2, mask 0x04)
    uint8_t bEditorToolUsage : 1; // 0x0250 (bit 3, mask 0x08)
    uint8_t bIsUsedWithCDLOD : 1; // 0x0250 (bit 4, mask 0x10)
    uint8_t Pad_00[0x7]; // 0x0251(0x0007)
};

// Class /Script/Landscape.LandscapeMeshCollisionComponent (Size=0x6A0, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C7A310)
class ULandscapeMeshCollisionComponent : public ULandscapeHeightfieldCollisionComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0690(0x0010)
};

// Class /Script/Landscape.LandscapeMeshProxyActor (Size=0x378, Align=0x8, Flags=0x008800A4, StaticClass=0x12C7A3C4)
class ALandscapeMeshProxyActor : public AActor {
public:
    ULandscapeMeshProxyComponent* LandscapeMeshProxyComponent; // 0x0370(0x0008)
};

// Class /Script/Landscape.LandscapeMeshProxyComponent (Size=0x8C0, Align=0x10, Flags=0x00A810A4, StaticClass=0x12983DD8)
class ULandscapeMeshProxyComponent : public UStaticMeshComponent {
public:
    FGuid LandscapeGuid; // 0x0890(0x0010)
    TArray<FIntPoint> ProxyComponentBases; // 0x08A0(0x0010)
    int8_t ProxyLOD; // 0x08B0(0x0001)
    uint8_t Pad_00[0xF]; // 0x08B1(0x000F)
};

// Class /Script/Landscape.LandscapeProxyPatch (Size=0x118, Align=0x8, Flags=0x000000A0, StaticClass=0x12A678C0)
class ULandscapeProxyPatch : public UObject {
public:
    TArray<ULandscapeComponentPatch*> LandscapeComponentPatchs; // 0x0028(0x0010)
    TMap<FString, FGuid> PatchLayerGuid; // 0x0038(0x0050)
    FGuid PatchGuid; // 0x0088(0x0010)
    FName LandscapeName; // 0x0098(0x0008)
    TSoftObjectPtr<ALandscape> LandscapePtr; // 0x00A0(0x0028)
    uint8_t Pad_00[0x50]; // 0x00C8(0x0050)
};

// Class /Script/Landscape.LandscapeSettings (Size=0x50, Align=0x8, Flags=0x001000A6, StaticClass=0x12C7A478)
class ULandscapeSettings : public UDeveloperSettings {
public:
    int32_t MaxNumberOfLayers; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FString> MapsToLockToolModePaint; // 0x0040(0x0010)
};

// Class /Script/Landscape.LandscapeSplineControlPoint (Size=0xA8, Align=0x8, Flags=0x008800A0, StaticClass=0x12C7A52C)
class ULandscapeSplineControlPoint : public UObject {
public:
    FVector Location; // 0x0028(0x000C)
    FRotator Rotation; // 0x0034(0x000C)
    float Width; // 0x0040(0x0004)
    float LayerWidthRatio; // 0x0044(0x0004)
    float SideFalloff; // 0x0048(0x0004)
    float LeftSideFalloffFactor; // 0x004C(0x0004)
    float RightSideFalloffFactor; // 0x0050(0x0004)
    float LeftSideLayerFalloffFactor; // 0x0054(0x0004)
    float RightSideLayerFalloffFactor; // 0x0058(0x0004)
    float EndFalloff; // 0x005C(0x0004)
    TArray<FLandscapeSplineConnection> ConnectedSegments; // 0x0060(0x0010)
    TArray<FLandscapeSplineInterpPoint> Points; // 0x0070(0x0010)
    FBox Bounds; // 0x0080(0x001C)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
    UControlPointMeshComponent* LocalMeshComponent; // 0x00A0(0x0008)
};

// Class /Script/Landscape.LandscapeSplineSegment (Size=0xB0, Align=0x8, Flags=0x008800A0, StaticClass=0x12C7A5E0)
class ULandscapeSplineSegment : public UObject {
public:
    FLandscapeSplineSegmentConnection Connections[2]; // 0x0028(0x0030)
    FInterpCurveVector SplineInfo; // 0x0058(0x0018)
    TArray<FLandscapeSplineInterpPoint> Points; // 0x0070(0x0010)
    FBox Bounds; // 0x0080(0x001C)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
    TArray<USplineMeshComponent*> LocalMeshComponents; // 0x00A0(0x0010)
};

// Class /Script/Landscape.LandscapeSplinesComponent (Size=0x5E0, Align=0x10, Flags=0x00A800A4, StaticClass=0x1AA47B8C)
class ULandscapeSplinesComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05B0(0x0008)
    TArray<ULandscapeSplineSegment*> Segments; // 0x05B8(0x0010)
    TArray<UMeshComponent*> CookedForeignMeshComponents; // 0x05C8(0x0010)
    uint8_t Pad_01[0x8]; // 0x05D8(0x0008)

    TArray<USplineMeshComponent*> GetSplineMeshComponents(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132204FC
};

// Class /Script/Landscape.LandscapeStreamingProxy (Size=0x6D0, Align=0x10, Flags=0x008802A4, StaticClass=0x1293BA0C)
class ALandscapeStreamingProxy : public ALandscapeProxy {
public:
    uint8_t Pad_00[0x18]; // 0x06B0(0x0018)
    bool IsGenerateOccluder; // 0x06C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x06C9(0x0007)
};

// Class /Script/Landscape.LandscapeWeightmapUsage (Size=0x58, Align=0x8, Flags=0x008800A0, StaticClass=0x12B9DD64)
class ULandscapeWeightmapUsage : public UObject {
public:
    ULandscapeComponent* ChannelUsage[4]; // 0x0028(0x0020)
    FGuid LayerGuid; // 0x0048(0x0010)
};

// Class /Script/Landscape.MaterialExpressionLandscapeGrassOutput (Size=0x50, Align=0x8, Flags=0x001020A0, StaticClass=0x12C130B0)
class UMaterialExpressionLandscapeGrassOutput : public UMaterialExpressionCustomOutput {
public:
    TArray<FGrassInput> GrassTypes; // 0x0040(0x0010)
};

// Class /Script/Landscape.MaterialExpressionLandscapeLayerBlend (Size=0x60, Align=0x8, Flags=0x001020A0, StaticClass=0x12C7A694)
class UMaterialExpressionLandscapeLayerBlend : public UMaterialExpression {
public:
    TArray<FLayerBlendInput> Layers; // 0x0040(0x0010)
    FGuid ExpressionGUID; // 0x0050(0x0010)
};

// Class /Script/Landscape.MaterialExpressionLandscapeLayerCoords (Size=0x50, Align=0x8, Flags=0x001020A0, StaticClass=0x12C13160)
class UMaterialExpressionLandscapeLayerCoords : public UMaterialExpression {
public:
    float MappingRotation; // 0x0040(0x0004)
    float MappingPanU; // 0x0044(0x0004)
    float MappingPanV; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// Class /Script/Landscape.MaterialExpressionLandscapeLayerSample (Size=0x58, Align=0x8, Flags=0x001020A0, StaticClass=0x12C7A748)
class UMaterialExpressionLandscapeLayerSample : public UMaterialExpression {
public:
    uint8_t Pad_00[0x4]; // 0x0040(0x0004)
    float PreviewWeight; // 0x0044(0x0004)
    FGuid ExpressionGUID; // 0x0048(0x0010)
};

// Class /Script/Landscape.MaterialExpressionLandscapeLayerSwitch (Size=0x80, Align=0x8, Flags=0x001020A0, StaticClass=0x12C7A7FC)
class UMaterialExpressionLandscapeLayerSwitch : public UMaterialExpression {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    FExpressionInput LayerNotUsed; // 0x0050(0x000C)
    uint8_t Pad_01[0x8]; // 0x005C(0x0008)
    FName ParameterName; // 0x0064(0x0008)
    uint8_t PreviewUsed : 1; // 0x006C (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    FGuid ExpressionGUID; // 0x0070(0x0010)
};

// Class /Script/Landscape.MaterialExpressionLandscapeLayerWeight (Size=0x98, Align=0x8, Flags=0x001020A0, StaticClass=0x12C7A8B0)
class UMaterialExpressionLandscapeLayerWeight : public UMaterialExpression {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    FExpressionInput Layer; // 0x0050(0x000C)
    uint8_t Pad_01[0x8]; // 0x005C(0x0008)
    int32_t SampleBlockOffsetIndex; // 0x0064(0x0004)
    int32_t SampleTextureSize; // 0x0068(0x0004)
    FName ParameterName; // 0x006C(0x0008)
    float PreviewWeight; // 0x0074(0x0004)
    FVector ConstBase; // 0x0078(0x000C)
    FGuid ExpressionGUID; // 0x0084(0x0010)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
};

// Class /Script/Landscape.MaterialExpressionLandscapeVisibilityMask (Size=0x50, Align=0x8, Flags=0x001020A0, StaticClass=0x12C7A964)
class UMaterialExpressionLandscapeVisibilityMask : public UMaterialExpression {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
};

} // namespace SDK
