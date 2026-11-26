#pragma once
// Package: /Script/OpenWorldWaterDataStreaming
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UCurveFloat;
class UOpenWorldWaterDataNewAsset;
class UOpenWorldWaterSubsystem;
class UStaticMeshComponent;
class UTexture2D;
class UWaterEffectSetting;
struct FBox;
struct FLinearColor;
struct FSoftObjectPath;
struct FTickFunction;
struct FVector;
struct FVector2D;

// Enum /Script/OpenWorldWaterDataStreaming.EFlowMapBrushMode (Form=2)
enum class EFlowMapBrushMode : uint8_t {
    Direction = 0,
    Speed = 1,
};

// Enum /Script/OpenWorldWaterDataStreaming.EInteractiveWaterType (Form=2)
enum class EInteractiveWaterType : uint8_t {
    TraceAttachPoint = 0,
    EmmitOnce = 1,
    Custom = 2,
};

// Enum /Script/OpenWorldWaterDataStreaming.ETsunamiWaveMode (Form=2)
enum class ETsunamiWaveMode : uint8_t {
    Sin = 0,
    Curve = 1,
};

// Enum /Script/OpenWorldWaterDataStreaming.EWaterBodyType (Form=2)
enum class EWaterBodyType : uint8_t {
    River = 0,
    Lake = 1,
    Ocean = 2,
    Transition = 3,
    Num = 4,
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.FlowMapBakedMeshEntry (Size=0x78, Align=0x8)
struct FFlowMapBakedMeshEntry {
    TSoftObjectPtr<AActor> TargetActor; // 0x0000(0x0028)
    TSoftObjectPtr<UStaticMeshComponent> Component; // 0x0028(0x0028)
    TSoftObjectPtr<UTexture2D> Texture; // 0x0050(0x0028)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.FlowMapDirectionCell (Size=0x30, Align=0x4)
struct FFlowMapDirectionCell {
    FVector Location; // 0x0000(0x000C)
    int32_t GridX; // 0x000C(0x0004)
    int32_t GridY; // 0x0010(0x0004)
    FVector2D Direction; // 0x0014(0x0008)
    float Speed; // 0x001C(0x0004)
    float Foam; // 0x0020(0x0004)
    bool bWakeFoam; // 0x0024(0x0001)
    bool bPainted; // 0x0025(0x0001)
    bool bManual; // 0x0026(0x0001)
    bool bBlocked; // 0x0027(0x0001)
    int32_t TargetActorIndex; // 0x0028(0x0004)
    int32_t SourceComponentIndex; // 0x002C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.FlowMapObstacleCrossSection (Size=0x30, Align=0x8)
struct FFlowMapObstacleCrossSection {
    int32_t SourceComponentIndex; // 0x0000(0x0004)
    FVector2D BoundsMin; // 0x0004(0x0008)
    FVector2D BoundsMax; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FVector2D> Segments; // 0x0018(0x0010)
    bool bHasBounds; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.FlowMapDirectionGrid (Size=0xE8, Align=0x8)
struct FFlowMapDirectionGrid {
    FVector2D Origin; // 0x0000(0x0008)
    float CellSize; // 0x0008(0x0004)
    int32_t Width; // 0x000C(0x0004)
    int32_t Height; // 0x0010(0x0004)
    FVector2D TextureWorldSize; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FFlowMapDirectionCell> Cells; // 0x0020(0x0010)
    TArray<FSoftObjectPath> TargetActorPaths; // 0x0030(0x0010)
    TArray<FSoftObjectPath> SourceComponentPaths; // 0x0040(0x0010)
    uint8_t Pad_01[0x88]; // 0x0050(0x0088)
    TArray<FFlowMapObstacleCrossSection> ObstacleCrossSections; // 0x00D8(0x0010)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldSampledWaterData (Size=0x28, Align=0x4)
struct FOpenWorldSampledWaterData {
    float WaterHeight; // 0x0000(0x0004)
    float WaterDepth; // 0x0004(0x0004)
    float WaveOffset; // 0x0008(0x0004)
    float TsunamiOffset; // 0x000C(0x0004)
    FVector2D ClosestPoint2D; // 0x0010(0x0008)
    bool bIsClosestPointValid; // 0x0018(0x0001)
    bool bIsClosestMaxWaterDepthValid; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    FVector2D ClosestMaxWaterDepthPoint2D; // 0x001C(0x0008)
    float ClosestMaxWaterDepth; // 0x0024(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldSampledWaterParameter (Size=0x6, Align=0x1)
struct FOpenWorldSampledWaterParameter {
    bool bNeedBilinearSampling; // 0x0000(0x0001)
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
    bool bQueryStaticData; // 0x0002(0x0001)
    bool bQueryClosestPoint; // 0x0003(0x0001)
    bool bCalculateTsunami; // 0x0004(0x0001)
    bool bOnlyClientEffectTsunami; // 0x0005(0x0001)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldWaterGerstnerWave (Size=0x30, Align=0x4)
struct FOpenWorldWaterGerstnerWave {
    float WaveLength; // 0x0000(0x0004)
    float Amplitude; // 0x0004(0x0004)
    float Steepness; // 0x0008(0x0004)
    FVector Direction; // 0x000C(0x000C)
    FVector2D WaveVector; // 0x0018(0x0008)
    float WaveSpeed; // 0x0020(0x0004)
    float WKA; // 0x0024(0x0004)
    float Q; // 0x0028(0x0004)
    float PhaseOffset; // 0x002C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldWaterSubsystemTickFunction (Size=0x68, Align=0x8)
struct FOpenWorldWaterSubsystemTickFunction : public FTickFunction {
    UOpenWorldWaterSubsystem* Owner; // 0x0060(0x0008)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldWaterTsunamiWave (Size=0x3C, Align=0x4)
struct FOpenWorldWaterTsunamiWave {
    float WaveLength; // 0x0000(0x0004)
    float Amplitude; // 0x0004(0x0004)
    float Steepness; // 0x0008(0x0004)
    FVector Direction; // 0x000C(0x000C)
    float PropagationSpeed; // 0x0018(0x0004)
    float ImpactForce; // 0x001C(0x0004)
    float AttenuationDistance; // 0x0020(0x0004)
    FVector2D WaveVector; // 0x0024(0x0008)
    float WaveSpeed; // 0x002C(0x0004)
    float WKA; // 0x0030(0x0004)
    float Q; // 0x0034(0x0004)
    float PhaseOffset; // 0x0038(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.OpenWorldWaterVolumeSettings (Size=0xA8, Align=0x4)
struct FOpenWorldWaterVolumeSettings {
    uint8_t bOverride_GerstnerAmplitudeMin : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_GerstnerAmplitudeMax : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bOverride_GerstnerLengthMin : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bOverride_GerstnerLengthMax : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bOverride_GerstnerSteepnessMin : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bOverride_GerstnerSteepnessMax : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bOverride_GerstnerDistribution : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bOverride_GerstnerSpread : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bOverride_GerstnerBigWaveSpeed : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bOverride_GerstnerMediumWaveSpeed : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bOverride_WaterLineColor : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bOverride_WaterHeightOffset : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bOverride_bUnderwaterFogEnableWave : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t bOverride_UnderwaterFogColor : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bOverride_UnderwaterDepthFogDensity : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bOverride_UnderwaterFogAttenuation : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t bOverride_UnderwaterFogStartDistance : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t bOverride_UnderwaterFogAbsorptionColor : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t bOverride_UnderwaterFogInscatteringColor : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t bOverride_UnderwaterFogDensity : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t bOverride_UnderwaterFogHeightFalloff : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t bOverride_UnderwaterFogExponentialStartDistance : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t bOverride_UnderwaterFogCustomData1 : 1; // 0x0002 (bit 6, mask 0x40)
    uint8_t bOverride_UnderwaterFogCustomData2 : 1; // 0x0002 (bit 7, mask 0x80)
    uint8_t bOverride_UnderwaterFogCustomData3 : 1; // 0x0003 (bit 0, mask 0x01)
    uint8_t bOverride_UnderwaterFogCustomData4 : 1; // 0x0003 (bit 1, mask 0x02)
    uint8_t bOverride_UnderwaterVolumetricFogScale : 1; // 0x0003 (bit 2, mask 0x04)
    uint8_t bOverride_WaterClipmapHeightOffset : 1; // 0x0003 (bit 3, mask 0x08)
    uint8_t bOverride_DynamicWaterHeightOffset : 1; // 0x0003 (bit 4, mask 0x10)
    float DynamicWaterHeightOffset; // 0x0004(0x0004)
    float GerstnerAmplitudeMin; // 0x0008(0x0004)
    float GerstnerAmplitudeMax; // 0x000C(0x0004)
    float GerstnerLengthMin; // 0x0010(0x0004)
    float GerstnerLengthMax; // 0x0014(0x0004)
    float GerstnerSteepnessMin; // 0x0018(0x0004)
    float GerstnerSteepnessMax; // 0x001C(0x0004)
    float GerstnerDistribution; // 0x0020(0x0004)
    float GerstnerSpread; // 0x0024(0x0004)
    float GerstnerBigWaveSpeed; // 0x0028(0x0004)
    float GerstnerMediumWaveSpeed; // 0x002C(0x0004)
    FLinearColor WaterLineColor; // 0x0030(0x0010)
    float WaterHeightOffset; // 0x0040(0x0004)
    uint8_t bUnderwaterFogEnableWave : 1; // 0x0044 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    FLinearColor UnderwaterFogColor; // 0x0048(0x0010)
    float UnderwaterDepthFogDensity; // 0x0058(0x0004)
    float UnderwaterFogAttenuation; // 0x005C(0x0004)
    float UnderwaterFogStartDistance; // 0x0060(0x0004)
    FLinearColor UnderwaterFogAbsorptionColor; // 0x0064(0x0010)
    FLinearColor UnderwaterFogInscatteringColor; // 0x0074(0x0010)
    float UnderwaterFogDensity; // 0x0084(0x0004)
    float UnderwaterFogHeightFalloff; // 0x0088(0x0004)
    float UnderwaterFogExponentialStartDistance; // 0x008C(0x0004)
    float UnderwaterFogCustomData1; // 0x0090(0x0004)
    float UnderwaterFogCustomData2; // 0x0094(0x0004)
    float UnderwaterVolumetricFogScale; // 0x0098(0x0004)
    float UnderwaterFogCustomData3; // 0x009C(0x0004)
    float UnderwaterFogCustomData4; // 0x00A0(0x0004)
    float WaterClipmapHeightOffset; // 0x00A4(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.TsunamiCoastWave (Size=0x20, Align=0x4)
struct FTsunamiCoastWave {
    float WaveUVSize; // 0x0000(0x0004)
    float Amp; // 0x0004(0x0004)
    float Scale; // 0x0008(0x0004)
    float Speed; // 0x000C(0x0004)
    float Seed; // 0x0010(0x0004)
    float CrestSharpness; // 0x0014(0x0004)
    float WaveOffset; // 0x0018(0x0004)
    float BaseWaveHeight; // 0x001C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.TsunamiFollowVisualOffset (Size=0x30, Align=0x8)
struct FTsunamiFollowVisualOffset {
    float ProgressOffset; // 0x0000(0x0004)
    FVector ScaleOffset; // 0x0004(0x000C)
    float VisableMinProgress; // 0x0010(0x0004)
    float VisableMaxProgress; // 0x0014(0x0004)
    bool bIsNeedAlphaForParticle; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float FullAlphaProgress; // 0x001C(0x0004)
    UCurveFloat* ProgressToRelativeHeightCurve; // 0x0020(0x0008)
    int32_t MinPerformanceLevel; // 0x0028(0x0004)
    bool bHideWhenLocalUnderWater; // 0x002C(0x0001)
    bool bHideWhenLocalRedeploy; // 0x002D(0x0001)
    bool bUseActivateForParticle; // 0x002E(0x0001)
    uint8_t Pad_01[0x1]; // 0x002F(0x0001)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterActor_WaterEffectSetting (Size=0x38, Align=0x8)
struct FWaterActor_WaterEffectSetting {
    int64_t TOD_ID; // 0x0000(0x0008)
    float BlendTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UWaterEffectSetting> Settings; // 0x0010(0x0028)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterActor_WaterEffectSetting_OceanMaterial (Size=0x5C, Align=0x4)
struct FWaterActor_WaterEffectSetting_OceanMaterial {
    float WaveTextureHeight; // 0x0000(0x0004)
    float WaveTextureDecodeNormal; // 0x0004(0x0004)
    float WaveTextureDecodeHeight; // 0x0008(0x0004)
    float WaveTextureOffsetZ; // 0x000C(0x0004)
    float WaveTextureOffset; // 0x0010(0x0004)
    float WaveTextureChoppiness; // 0x0014(0x0004)
    float WaveTextureDivergenceFoam; // 0x0018(0x0004)
    float WaveTextureDivergenceScale; // 0x001C(0x0004)
    float WaveTextureDivergenceOffset; // 0x0020(0x0004)
    float WaveTextureFoamOffset; // 0x0024(0x0004)
    float WaveTextureFoamScale; // 0x0028(0x0004)
    float WaveTextureVelocityWind; // 0x002C(0x0004)
    float WaveTextureVelocityScaleBottom; // 0x0030(0x0004)
    float WaveTextureVelocityScaleTop; // 0x0034(0x0004)
    float WaveTextureDistanceBlend; // 0x0038(0x0004)
    FLinearColor WaveTextureWind; // 0x003C(0x0010)
    FLinearColor WaveTextureOffsetScale; // 0x004C(0x0010)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterActor_WaterEffectSetting_Other (Size=0x1C, Align=0x4)
struct FWaterActor_WaterEffectSetting_Other {
    bool EnableUnderwaterLightAttenuation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float UnderwaterLightAttenuation; // 0x0004(0x0004)
    float UnderwaterLightScale; // 0x0008(0x0004)
    float CausticLightScale; // 0x000C(0x0004)
    float DefaultWaterHeightTextureOffset; // 0x0010(0x0004)
    bool EnableWaterData; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float MinWaterDataHeightWhenNoFog; // 0x0018(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterActor_WaterSectionInfo (Size=0x50, Align=0x8)
struct FWaterActor_WaterSectionInfo {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    int32_t TileX; // 0x0004(0x0004)
    int32_t TileY; // 0x0008(0x0004)
    uint8_t Pad_01[0xC]; // 0x000C(0x000C)
    int32_t BaseX; // 0x0018(0x0004)
    int32_t BaseY; // 0x001C(0x0004)
    FBox Bounds; // 0x0020(0x001C)
    uint8_t Pad_02[0x14]; // 0x003C(0x0014)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterDataNewAssetIndexTable (Size=0x30, Align=0x8)
struct FWaterDataNewAssetIndexTable {
    TArray<UOpenWorldWaterDataNewAsset*> WaterDataNewAssetArray; // 0x0000(0x0010)
    int16_t NumOfX; // 0x0010(0x0002)
    int16_t NumOfY; // 0x0012(0x0002)
    FVector2D AssetSize; // 0x0014(0x0008)
    FVector2D InvAssetSize; // 0x001C(0x0008)
    FVector2D Origin; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterMeshData (Size=0x10, Align=0x8)
struct FWaterMeshData {
    AActor* WaterMeshActor; // 0x0000(0x0008)
    int32_t GenerateIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterPoint (Size=0x10, Align=0x4)
struct FWaterPoint {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float height; // 0x0008(0x0004)
    float depth; // 0x000C(0x0004)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterPointNew (Size=0x4, Align=0x2)
struct FWaterPointNew {
    int16_t HeightOffset; // 0x0000(0x0002)
    uint16_t Depth; // 0x0002(0x0002)
};

// ScriptStruct /Script/OpenWorldWaterDataStreaming.WaterWaveData (Size=0x68, Align=0x4)
struct FWaterWaveData {
    float BlendWeight; // 0x0000(0x0004)
    float GerstnerAmplitudeMin; // 0x0004(0x0004)
    float GerstnerAmplitudeMax; // 0x0008(0x0004)
    float GerstnerLengthMin; // 0x000C(0x0004)
    float GerstnerLengthMax; // 0x0010(0x0004)
    float GerstnerSteepnessMin; // 0x0014(0x0004)
    float GerstnerSteepnessMax; // 0x0018(0x0004)
    float GerstnerDistribution; // 0x001C(0x0004)
    float GerstnerSpread; // 0x0020(0x0004)
    float GerstnerWaves; // 0x0024(0x0004)
    float GerstnerSeed; // 0x0028(0x0004)
    float GerstnerTileSoftness; // 0x002C(0x0004)
    float InTime; // 0x0030(0x0004)
    float RebaseOffsetZ; // 0x0034(0x0004)
    FLinearColor Wind; // 0x0038(0x0010)
    FLinearColor WaterLineColor; // 0x0048(0x0010)
    float WaterHeightOffset; // 0x0058(0x0004)
    float DynamicWaterHeightOffset; // 0x005C(0x0004)
    uint8_t bUnderwaterFogEnableWave; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    float WaterHeightClipmapOffset; // 0x0064(0x0004)
};

} // namespace SDK
