#pragma once
// Package: /Script/GPDeformable
#include "BasicTypes.hpp"

namespace SDK {

class AGPDeformableActor;
class UCurveFloat;
class UCurveLinearColor;
class UGPDeformableShapeComponentBase;
class UGPUASMovementComponent;
class UInstancedStaticMeshComponent;
class UMaterialInstance;
class UStaticMesh;
struct FColor;
struct FDescRowBase;
struct FRotator;
struct FTimerHandle;
struct FTransform;
struct FVector;
enum class EDFMGamePlayMode : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class ERendererStencilMask : uint8_t;

// Enum /Script/GPDeformable.EGPDeformableActorStage (Form=2)
enum class EGPDeformableActorStage : uint8_t {
    GPDeformableActor_None = 0,
    GPDeformableActor_GeneratePoint = 1,
    GPDeformableActor_GenerateGrid = 2,
    GPDeformableActor_GenerateSmoke = 3,
};

// Enum /Script/GPDeformable.EGPDeformableStage (Form=2)
enum class EGPDeformableStage : uint8_t {
    Init = 0,
    Move = 1,
    CheckHeight = 2,
    GenerateMesh = 3,
    Normal = 4,
};

// Enum /Script/GPDeformable.ESmokeActorType (Form=2)
enum class ESmokeActorType : uint8_t {
    FX = 0,
    ISM = 1,
};

// Enum /Script/GPDeformable.ESmokeBreakType (Form=2)
enum class ESmokeBreakType : uint8_t {
    None = 0,
    SmokeBreaker = 1,
    SmokeBreakTaker = 2,
};

// Enum /Script/GPDeformable.ESmokeClassType (Form=2)
enum class ESmokeClassType : uint8_t {
    None = 0,
    CharacterSkill = 1,
    Vehicle = 2,
};

// Enum /Script/GPDeformable.ESmokeState (Form=2)
enum class ESmokeState : uint8_t {
    None = 0,
    BlowingOut = 1,
    Recovering = 2,
    Generating = 3,
    Disappearing = 4,
    Playing = 5,
    Disappeared = 6,
    Explosion1X = 7,
    Explosion2X = 8,
    PartDisappearing = 9,
};

// Enum /Script/GPDeformable.EUASMovementMode (Form=2)
enum class EUASMovementMode : uint8_t {
    UASMovementMode_None = 0,
    UASMovementMode_ClientLocalControlled = 1,
    UASMovementMode_ServerAIControlled = 2,
    UASMovementMode_Server = 3,
    UASMovementMode_Simulate = 4,
};

// ScriptStruct /Script/GPDeformable.DeformableConfigAsset (Size=0x68, Align=0x8)
struct FDeformableConfigAsset {
    int32_t Quality; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UStaticMesh> MeshAssetPath; // 0x0008(0x0028)
    TSoftObjectPtr<UMaterialInstance> MaterialAssetPath; // 0x0030(0x0028)
    UStaticMesh* MeshAsset; // 0x0058(0x0008)
    UMaterialInstance* MaterialAsset; // 0x0060(0x0008)
};

// ScriptStruct /Script/GPDeformable.DeformableEmitParticleDeviceConfig (Size=0x30, Align=0x8)
struct FDeformableEmitParticleDeviceConfig {
    int32_t DeviceLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftClassPtr<UGPDeformableShapeComponentBase> ShapeComponentClass; // 0x0008(0x0028)
};

// ScriptStruct /Script/GPDeformable.DeformableEmitParticleConfig (Size=0x40, Align=0x8)
struct FDeformableEmitParticleConfig {
    int32_t QualityLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftClassPtr<UGPDeformableShapeComponentBase> ShapeComponentClass; // 0x0008(0x0028)
    TArray<FDeformableEmitParticleDeviceConfig> DeviceConfigs; // 0x0030(0x0010)
};

// ScriptStruct /Script/GPDeformable.GPDeformableActorConfig (Size=0x80, Align=0x4)
struct FGPDeformableActorConfig {
    float VoxelSize; // 0x0000(0x0004)
    int32_t VerticalGridNum; // 0x0004(0x0004)
    int32_t HonrizontalGridNum; // 0x0008(0x0004)
    int32_t PileNum; // 0x000C(0x0004)
    float MoveSize; // 0x0010(0x0004)
    float GridSizeY; // 0x0014(0x0004)
    float GridSizeZ; // 0x0018(0x0004)
    float ForwardGridDistanceScale; // 0x001C(0x0004)
    float HonrizontalDistanceScale; // 0x0020(0x0004)
    float VerticalDistanceScale; // 0x0024(0x0004)
    float DesignCubeGrideSizeYInHighQuality; // 0x0028(0x0004)
    float DesignCubeGrideSizeZInHighQuality; // 0x002C(0x0004)
    int32_t IteratorGridInFrame; // 0x0030(0x0004)
    bool EnableAnimation; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    float InitMaxRadius; // 0x0038(0x0004)
    float TargetRadius; // 0x003C(0x0004)
    float ExpandLifeMinTime; // 0x0040(0x0004)
    float ExpandLifeMaxTime; // 0x0044(0x0004)
    float ExpandDelayLifeMinTime; // 0x0048(0x0004)
    float ExpandDelayLifeMaxTime; // 0x004C(0x0004)
    float ExpandLocLifeMinTime; // 0x0050(0x0004)
    float ExpandLocLifeMaxTime; // 0x0054(0x0004)
    float ExpandDelayLocLifeMinTime; // 0x0058(0x0004)
    float ExpandDelayLocLifeMaxTime; // 0x005C(0x0004)
    float EmitFallMinSpeed; // 0x0060(0x0004)
    float EmitFallMaxSpeed; // 0x0064(0x0004)
    float PopDistance; // 0x0068(0x0004)
    int32_t UseUASZ; // 0x006C(0x0004)
    float DelayTimePerPile; // 0x0070(0x0004)
    int32_t BeginAnimModuleIndex; // 0x0074(0x0004)
    FName MaterialParameterName; // 0x0078(0x0008)
};

// ScriptStruct /Script/GPDeformable.GPDeformableEmitConfig (Size=0xF8, Align=0x8)
struct FGPDeformableEmitConfig {
    FString EmiterName; // 0x0000(0x0010)
    float MaxEmitDistanceInSingle; // 0x0010(0x0004)
    bool UseSubEmiter; // 0x0014(0x0001)
    bool EmitAtFirstPoint; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float DelayEmitTime; // 0x0018(0x0004)
    float EmitDistance; // 0x001C(0x0004)
    int32_t EmitNumberInPile; // 0x0020(0x0004)
    FVector EmitLocationRandomBox; // 0x0024(0x000C)
    float EmitLocaltionTime; // 0x0030(0x0004)
    float EmitLocationMaxVelocity; // 0x0034(0x0004)
    float EmitLocationAcceletation; // 0x0038(0x0004)
    FVector EmitScaleRandomMax; // 0x003C(0x000C)
    FVector EmitScaleRandomMin; // 0x0048(0x000C)
    FVector EmitInitScale; // 0x0054(0x000C)
    float EmitScaleDelayTime; // 0x0060(0x0004)
    float EmitScaleTime; // 0x0064(0x0004)
    UCurveFloat* EmitScaleCurve; // 0x0068(0x0008)
    FRotator EmitRotatorRandomMax; // 0x0070(0x000C)
    FRotator EmitRotatorRandomMin; // 0x007C(0x000C)
    float EmitRotatorTime; // 0x0088(0x0004)
    FVector InitColorLife; // 0x008C(0x000C)
    FVector TargetColorLife; // 0x0098(0x000C)
    float FadeInTime; // 0x00A4(0x0004)
    FVector FadeOutInitColorLife; // 0x00A8(0x000C)
    FVector FadeOutTargetColorLife; // 0x00B4(0x000C)
    FVector FadeOutTargetScale; // 0x00C0(0x000C)
    bool EnableFadeoutScale; // 0x00CC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00CD(0x0003)
    float DelayFadeOutTime; // 0x00D0(0x0004)
    float FadeOutTime; // 0x00D4(0x0004)
    bool InvisibleInFadeOut; // 0x00D8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D9(0x0007)
    UStaticMesh* StaticMesh; // 0x00E0(0x0008)
    UMaterialInstance* MaterialInstance; // 0x00E8(0x0008)
    int32_t ExplosionFXStencilIndex; // 0x00F0(0x0004)
    ERendererStencilMask ExplosionFXStencilMask; // 0x00F4(0x0001)
    uint8_t Pad_03[0x3]; // 0x00F5(0x0003)
};

// ScriptStruct /Script/GPDeformable.GPDeformableEmitMeshEmitData (Size=0xB0, Align=0x8)
struct FGPDeformableEmitMeshEmitData {
    FVector InitScale; // 0x0000(0x000C)
    FVector TargetScale; // 0x000C(0x000C)
    float ScaleTime; // 0x0018(0x0004)
    FVector InitLocation; // 0x001C(0x000C)
    FVector TargetLocation; // 0x0028(0x000C)
    FVector LocationDelta; // 0x0034(0x000C)
    float CurrnetMoveVelocity; // 0x0040(0x0004)
    float CurrnetMoveDistance; // 0x0044(0x0004)
    float TotalMoveDistance; // 0x0048(0x0004)
    float LocationTime; // 0x004C(0x0004)
    FRotator InitRotator; // 0x0050(0x000C)
    FRotator TargetRotator; // 0x005C(0x000C)
    float RotatorTime; // 0x0068(0x0004)
    float InitAlphaThresholdValue; // 0x006C(0x0004)
    float TargetAlphaThresholdValue; // 0x0070(0x0004)
    float AlphaThresholdTime; // 0x0074(0x0004)
    FVector InitColorLife; // 0x0078(0x000C)
    FVector TargetColorLife; // 0x0084(0x000C)
    float FadeInTime; // 0x0090(0x0004)
    float TickTime; // 0x0094(0x0004)
    bool IsInTick; // 0x0098(0x0001)
    bool IsTickFadeIn; // 0x0099(0x0001)
    bool IsTickFadeOut; // 0x009A(0x0001)
    bool IsTickLocation; // 0x009B(0x0001)
    int32_t PileIndex; // 0x009C(0x0004)
    ESmokeState LastState; // 0x00A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
    FTimerHandle EmitTimerHandle; // 0x00A8(0x0008)
};

// ScriptStruct /Script/GPDeformable.GPDeformableEmitSphere (Size=0x58, Align=0x4)
struct FGPDeformableEmitSphere {
    int32_t GridIndex; // 0x0000(0x0004)
    float InitRadius; // 0x0004(0x0004)
    float TargetRadius; // 0x0008(0x0004)
    int32_t StartVertexIndex; // 0x000C(0x0004)
    int32_t EndVertexIndex; // 0x0010(0x0004)
    float BaseDelayTime; // 0x0014(0x0004)
    float ExpandTime; // 0x0018(0x0004)
    float ExpandDelayTime; // 0x001C(0x0004)
    float ExpandLocTime; // 0x0020(0x0004)
    float ExpandLocDelayTime; // 0x0024(0x0004)
    float BaseExpandTime; // 0x0028(0x0004)
    FVector InitOriginCenter; // 0x002C(0x000C)
    FVector ExpandOriginCenter; // 0x0038(0x000C)
    float LandTime; // 0x0044(0x0004)
    FVector FinalOriginCenter; // 0x0048(0x000C)
    float EmitLifeTime; // 0x0054(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableEmitVolumeCube (Size=0x50, Align=0x4)
struct FGPDeformableEmitVolumeCube {
    int32_t GridIndex; // 0x0000(0x0004)
    float InitRadius; // 0x0004(0x0004)
    float TargetRadius; // 0x0008(0x0004)
    float BaseDelayTime; // 0x000C(0x0004)
    float ExpandTime; // 0x0010(0x0004)
    float ExpandDelayTime; // 0x0014(0x0004)
    float ExpandLocTime; // 0x0018(0x0004)
    float ExpandLocDelayTime; // 0x001C(0x0004)
    float BaseExpandTime; // 0x0020(0x0004)
    FVector InitOriginCenter; // 0x0024(0x000C)
    FVector ExpandOriginCenter; // 0x0030(0x000C)
    float LandTime; // 0x003C(0x0004)
    FVector FinalOriginCenter; // 0x0040(0x000C)
    float EmitLifeTime; // 0x004C(0x0004)
};

// ScriptStruct /Script/GPDeformable.SkillSmokeBreakerInfo (Size=0x48, Align=0x4)
struct FSkillSmokeBreakerInfo {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    bool CanBlow; // 0x0001(0x0001)
    bool bEnableBlowHole; // 0x0002(0x0001)
    bool bEnableBurstOutSmoke; // 0x0003(0x0001)
    bool bEnableBurstOutSmokeInMobile; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float BurstOutDelay; // 0x0008(0x0004)
    bool bUseDamageDistance; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float BurstDistance; // 0x0010(0x0004)
    bool bBlowOutTogether; // 0x0014(0x0001)
    uint8_t Pad_02[0x3]; // 0x0015(0x0003)
    float BurstSpeed; // 0x0018(0x0004)
    float MeanwhileBurstDelayTime; // 0x001C(0x0004)
    float RecoverTime; // 0x0020(0x0004)
    float FadeOutTime_HD; // 0x0024(0x0004)
    float FadeOutTime_MB; // 0x0028(0x0004)
    float FadeInTime_HD; // 0x002C(0x0004)
    float FadeInTime_MB; // 0x0030(0x0004)
    float RecoverHoleTime; // 0x0034(0x0004)
    float FadeOutHoleTime_HD; // 0x0038(0x0004)
    float FadeOutHoleTime_MB; // 0x003C(0x0004)
    float FadeInHoleTime_HD; // 0x0040(0x0004)
    float FadeInHoleTime_MB; // 0x0044(0x0004)
};

// ScriptStruct /Script/GPDeformable.SmokeBreakInfo (Size=0x4C, Align=0x4)
struct FSmokeBreakInfo {
    int32_t SmokeBreakUID; // 0x0000(0x0004)
    FSkillSmokeBreakerInfo SmokeBreakerInfo; // 0x0004(0x0048)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSubEmiter (Size=0x78, Align=0x8)
struct FGPDeformableSubEmiter {
    float EmitStartDistance; // 0x0000(0x0004)
    float CurrentEmitDistance; // 0x0004(0x0004)
    TArray<FGPDeformableEmitMeshEmitData> EmitDataArray; // 0x0008(0x0010)
    TArray<FSmokeBreakInfo> SmokeBreakInfo; // 0x0018(0x0010)
    int32_t CurrentHoleIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FTimerHandle> BurstHoleTimerHandle; // 0x0030(0x0010)
    TArray<FTransform> InstancedTransforms; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)
    FVector ZerodBasedCenter; // 0x0060(0x000C)
    bool bZerodBasedCenterInit; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    UInstancedStaticMeshComponent* InstancedStaticMeshComponent; // 0x0070(0x0008)
};

// ScriptStruct /Script/GPDeformable.GPDeformableEmiter (Size=0x70, Align=0x8)
struct FGPDeformableEmiter {
    float EmitStartDistance; // 0x0000(0x0004)
    float CurrentEmitDistance; // 0x0004(0x0004)
    UCurveFloat* EmitScaleCurve; // 0x0008(0x0008)
    TArray<FGPDeformableEmitMeshEmitData> EmitDataArray; // 0x0010(0x0010)
    TArray<FSmokeBreakInfo> SmokeBreakInfo; // 0x0020(0x0010)
    int32_t CurrentHoleIndex; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<FTimerHandle> BurstHoleTimerHandle; // 0x0038(0x0010)
    TArray<FTransform> InstancedTransforms; // 0x0048(0x0010)
    UInstancedStaticMeshComponent* InstancedStaticMeshComponent; // 0x0058(0x0008)
    TArray<FGPDeformableSubEmiter> SubEmiters; // 0x0060(0x0010)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeEmitterMaterialConfig (Size=0x60, Align=0x8)
struct FGPDeformableSmokeEmitterMaterialConfig {
    UMaterialInstance* MaterialInstance; // 0x0000(0x0008)
    FName BurstHoleLocationParamName; // 0x0008(0x0008)
    FName BurstHoleRadiusParamName; // 0x0010(0x0008)
    FName BurstHoleLocation2ParamName; // 0x0018(0x0008)
    FName BurstHoleRadius2ParamName; // 0x0020(0x0008)
    FName SmokeColorParamName; // 0x0028(0x0008)
    FName SmokeAlphaParamName; // 0x0030(0x0008)
    UCurveFloat* SmokeAlphaCurve; // 0x0038(0x0008)
    UCurveFloat* SmokeParticleCurve; // 0x0040(0x0008)
    EPerfGearQualityLevel SmokeFullQuality; // 0x0048(0x0001)
    EPerfGearQualityLevel SmokeNoFadeQuality; // 0x0049(0x0001)
    uint8_t Pad_00[0x2]; // 0x004A(0x0002)
    float PriorityFadeOutTime; // 0x004C(0x0004)
    float DelayFadeOutTime; // 0x0050(0x0004)
    float PriorityFadeInTime; // 0x0054(0x0004)
    float DelayFadeInTime; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableFXSmokeConfig (Size=0x100, Align=0x8)
struct FGPDeformableFXSmokeConfig {
    FName ExplosionFXID; // 0x0000(0x0008)
    int32_t SmokeBlockNum; // 0x0008(0x0004)
    int32_t SmokeHollowBlockNum; // 0x000C(0x0004)
    FName ExplosionFXRadiusName; // 0x0010(0x0008)
    float BurstCoeff; // 0x0018(0x0004)
    bool bNeedRotate; // 0x001C(0x0001)
    bool bIsCompParam_HD; // 0x001D(0x0001)
    bool bIsNeedEditAlphaAdd; // 0x001E(0x0001)
    uint8_t Pad_00[0x1]; // 0x001F(0x0001)
    FGPDeformableSmokeEmitterMaterialConfig MaterialConfig_HD; // 0x0020(0x0060)
    bool bIsCompParam_MB; // 0x0080(0x0001)
    uint8_t Pad_01[0x7]; // 0x0081(0x0007)
    FGPDeformableSmokeEmitterMaterialConfig MaterialConfig_MB; // 0x0088(0x0060)
    float FadeInTime; // 0x00E8(0x0004)
    float FadeOutTime; // 0x00EC(0x0004)
    int32_t ExplosionFXStencilIndex; // 0x00F0(0x0004)
    ERendererStencilMask ExplosionFXStencilMask; // 0x00F4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F5(0x0003)
    float TranslucencySortDistance; // 0x00F8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00FC(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableNetRuntimeData (Size=0x20, Align=0x8)
struct FGPDeformableNetRuntimeData {
    TArray<FVector> MoveOriginPointList; // 0x0000(0x0010)
    TArray<FVector> MoveForwardList; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPDeformable.SkillSmokeBreakTakerInfo (Size=0x40, Align=0x4)
struct FSkillSmokeBreakTakerInfo {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    bool bBeBlow_HD; // 0x0001(0x0001)
    bool bBeBlow_MB; // 0x0002(0x0001)
    bool bEnableHole; // 0x0003(0x0001)
    bool bEnableBurstOut; // 0x0004(0x0001)
    bool bBurstOut; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float FadeOutTimeCoeff_HD; // 0x0008(0x0004)
    float FadeOutTimeCoeff_MB; // 0x000C(0x0004)
    float RecoverTimeCoeff_HD; // 0x0010(0x0004)
    float RecoverTimeCoeff_MB; // 0x0014(0x0004)
    float FadeInTimeCoeff_HD; // 0x0018(0x0004)
    float FadeInTimeCoeff_MB; // 0x001C(0x0004)
    float FadeOutHoleTimeCoeff_HD; // 0x0020(0x0004)
    float FadeOutHoleTimeCoeff_MB; // 0x0024(0x0004)
    float RecoverHoleTimeCoeff_HD; // 0x0028(0x0004)
    float RecoverHoleTimeCoeff_MB; // 0x002C(0x0004)
    float FadeInHoleTimeCoeff_HD; // 0x0030(0x0004)
    float FadeInHoleTimeCoeff_MB; // 0x0034(0x0004)
    float FadeHoleTickInterval_HD; // 0x0038(0x0004)
    float FadeHoleTickInterval_MB; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeEmitPointConfig (Size=0x60, Align=0x8)
struct FGPDeformableSmokeEmitPointConfig {
    FVector EmitTargetDir; // 0x0000(0x000C)
    bool bGenerateMultiPathPoint; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float EmitIntervalDistance; // 0x0010(0x0004)
    bool bUseSpecializedConfig; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float EmitRadius; // 0x0018(0x0004)
    FVector EmitMaxScale; // 0x001C(0x000C)
    UCurveFloat* EmitVelocityCurve; // 0x0028(0x0008)
    UCurveFloat* EmitFadeInScaleCurve; // 0x0030(0x0008)
    float BurstCoeff; // 0x0038(0x0004)
    FColor EmitStartColor; // 0x003C(0x0004)
    FColor EmitEndColor; // 0x0040(0x0004)
    float EmitFadeInTime_HD; // 0x0044(0x0004)
    float EmitFadeInTime_MB; // 0x0048(0x0004)
    float EmitFadeInDelay; // 0x004C(0x0004)
    float EmitFadeOutTime_HD; // 0x0050(0x0004)
    float EmitFadeOutTime_MB; // 0x0054(0x0004)
    float EmitFadeOutDelay; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeEmitterConfig (Size=0x138, Align=0x8)
struct FGPDeformableSmokeEmitterConfig {
    float CircleRadius; // 0x0000(0x0004)
    float PointRadius; // 0x0004(0x0004)
    float EmitHeight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UStaticMesh* StaticMesh; // 0x0010(0x0008)
    FGPDeformableSmokeEmitterMaterialConfig MaterialConfig_HD; // 0x0018(0x0060)
    FGPDeformableSmokeEmitterMaterialConfig MaterialConfig_MB; // 0x0078(0x0060)
    UCurveFloat* EmitVelocityCurve; // 0x00D8(0x0008)
    UCurveFloat* EmitFadeInScaleCurve; // 0x00E0(0x0008)
    FVector EmitMaxScale; // 0x00E8(0x000C)
    float BurstCoeff; // 0x00F4(0x0004)
    FColor EmitStartColor; // 0x00F8(0x0004)
    FColor EmitEndColor; // 0x00FC(0x0004)
    float EmitFadeInTime_HD; // 0x0100(0x0004)
    float EmitFadeInTime_MB; // 0x0104(0x0004)
    float EmitFadeInDelay; // 0x0108(0x0004)
    float EmitFadeOutTime_HD; // 0x010C(0x0004)
    float EmitFadeOutTime_MB; // 0x0110(0x0004)
    float EmitFadeOutDelay; // 0x0114(0x0004)
    int32_t ExplosionFXStencilIndex; // 0x0118(0x0004)
    ERendererStencilMask ExplosionFXStencilMask; // 0x011C(0x0001)
    uint8_t Pad_01[0x3]; // 0x011D(0x0003)
    float TranslucencySortDistance; // 0x0120(0x0004)
    uint8_t Pad_02[0x4]; // 0x0124(0x0004)
    TArray<FGPDeformableSmokeEmitPointConfig> EmitPointConfigs; // 0x0128(0x0010)
};

// ScriptStruct /Script/GPDeformable.GPSmokeDyeConfig (Size=0x78, Align=0x8)
struct FGPSmokeDyeConfig {
    FName DyeAlphaParamName_HD; // 0x0000(0x0008)
    FName DyeAlphaParamName2_HD; // 0x0008(0x0008)
    FName DyeAlphaParamName_MB; // 0x0010(0x0008)
    FName DyeAlphaParamName2_MB; // 0x0018(0x0008)
    FName DyeColorParamName_HD; // 0x0020(0x0008)
    FName DyeColorParamName_MB; // 0x0028(0x0008)
    float DyeTickTime_HD; // 0x0030(0x0004)
    float DyeTickTime_MB; // 0x0034(0x0004)
    float DyeTickInterval_HD; // 0x0038(0x0004)
    float DyeTickInterval_MB; // 0x003C(0x0004)
    UCurveFloat* DyeAlphaCurve; // 0x0040(0x0008)
    UCurveFloat* DyeAlphaCurve2; // 0x0048(0x0008)
    UCurveLinearColor* DyeColorCurve; // 0x0050(0x0008)
    TArray<int32_t> DyeSmokeBuffList; // 0x0058(0x0010)
    TArray<int32_t> DyeTriggerBuffList; // 0x0068(0x0010)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeDataConfig (Size=0x1E8, Align=0x8)
struct FGPDeformableSmokeDataConfig : public FDescRowBase {
    int32_t SmokeID; // 0x0010(0x0004)
    FName AudioID; // 0x0014(0x0008)
    float SmokeRadius; // 0x001C(0x0004)
    bool SmokeAttachGround; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float AttachGroundDownHeight; // 0x0024(0x0004)
    ESmokeClassType SmokeClassType; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float SmokeHeight; // 0x002C(0x0004)
    bool bEnableChangeSmokeLifeTime; // 0x0030(0x0001)
    uint8_t Pad_02[0x3]; // 0x0031(0x0003)
    float SmokeLifeTime; // 0x0034(0x0004)
    bool bSupportSmokeDye; // 0x0038(0x0001)
    uint8_t Pad_03[0x7]; // 0x0039(0x0007)
    FGPSmokeDyeConfig DyeConfig; // 0x0040(0x0078)
    ESmokeActorType SmokeActorType; // 0x00B8(0x0001)
    uint8_t Pad_04[0x7]; // 0x00B9(0x0007)
    TArray<FGPDeformableSmokeEmitterConfig> EmitterConfigs; // 0x00C0(0x0010)
    FGPDeformableFXSmokeConfig FXConfig; // 0x00D0(0x0100)
    TArray<FSkillSmokeBreakTakerInfo> SmokeBreakTakerInfo; // 0x01D0(0x0010)
    bool bCheckOverlapBeforeRemove; // 0x01E0(0x0001)
    uint8_t Pad_05[0x7]; // 0x01E1(0x0007)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeEmitPoint (Size=0x4C, Align=0x4)
struct FGPDeformableSmokeEmitPoint {
    FVector StartLocation; // 0x0000(0x000C)
    FVector TargetLocation; // 0x000C(0x000C)
    FVector CurrentLocation; // 0x0018(0x000C)
    float InstanceDistance; // 0x0024(0x0004)
    FVector CurrentVelocity; // 0x0028(0x000C)
    FVector CurrentScale; // 0x0034(0x000C)
    FColor CurrentColor; // 0x0040(0x0004)
    float TickTime; // 0x0044(0x0004)
    int32_t PathPointNum; // 0x0048(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeEmitter (Size=0x38, Align=0x8)
struct FGPDeformableSmokeEmitter {
    int32_t EmitterIndex; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    UInstancedStaticMeshComponent* InstancedStaticMeshComponent; // 0x0010(0x0008)
    TArray<FGPDeformableSmokeEmitPoint> PointDatas; // 0x0018(0x0010)
    TArray<int32_t> PathPointIndex; // 0x0028(0x0010)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokePathPoint (Size=0x50, Align=0x8)
struct FGPDeformableSmokePathPoint {
    int32_t SmokeIndex; // 0x0000(0x0004)
    int32_t InstanceIndex; // 0x0004(0x0004)
    int32_t EmitterIndex; // 0x0008(0x0004)
    int32_t EmitPointIndex; // 0x000C(0x0004)
    int32_t DetectBoxIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t VoxelID; // 0x0018(0x0008)
    int32_t ExtinguishBoxIndex; // 0x0020(0x0004)
    FVector PointLocation; // 0x0024(0x000C)
    float PointRadius; // 0x0030(0x0004)
    FVector PointScale; // 0x0034(0x000C)
    FColor PointColor; // 0x0040(0x0004)
    float TickTime; // 0x0044(0x0004)
    int32_t HoleNum; // 0x0048(0x0004)
    ESmokeState PointState; // 0x004C(0x0001)
    ESmokeState PointBurstState; // 0x004D(0x0001)
    uint8_t Pad_01[0x2]; // 0x004E(0x0002)
};

// ScriptStruct /Script/GPDeformable.GPDeformableSmokeRuntimeData (Size=0x10, Align=0x4)
struct FGPDeformableSmokeRuntimeData {
    FVector Location; // 0x0000(0x000C)
    float Radius; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPDeformable.GPSmokeHoleInfo (Size=0x20, Align=0x8)
struct FGPSmokeHoleInfo {
    bool bIsTicking; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FTimerHandle SmokeHoleHandle; // 0x0008(0x0008)
    TArray<int32_t> BurstSmokeIndexArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPDeformable.SkillSmokeBreakSetting (Size=0x1C, Align=0x4)
struct FSkillSmokeBreakSetting {
    ESmokeBreakType SmokeBreakType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName SmokeBreakID; // 0x0004(0x0008)
    int32_t SmokeID_SOL; // 0x000C(0x0004)
    int32_t SmokeID_MP; // 0x0010(0x0004)
    int32_t SmokeID_Bomb; // 0x0014(0x0004)
    int32_t SmokeID_JQQ; // 0x0018(0x0004)
};

// ScriptStruct /Script/GPDeformable.SkillSmokeBreakerDataConfig (Size=0x28, Align=0x8)
struct FSkillSmokeBreakerDataConfig : public FDescRowBase {
    FName SmokeBreakerID; // 0x0010(0x0008)
    TArray<FSkillSmokeBreakerInfo> SmokeBreakerInfo; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPDeformable.SpawnDeformableActorConfig (Size=0x20, Align=0x8)
struct FSpawnDeformableActorConfig {
    int32_t GamePlayMode; // 0x0000(0x0004)
    int32_t MapID; // 0x0004(0x0004)
    FName Desc; // 0x0008(0x0008)
    TSubclassOf<AGPDeformableActor> DeformableActorClass; // 0x0010(0x0008)
    TSubclassOf<UGPUASMovementComponent> DeformableActorMovementClass; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPDeformable.UASMovementStack (Size=0x1C, Align=0x4)
struct FUASMovementStack {
    FVector OriginLocation; // 0x0000(0x000C)
    FVector Velocity; // 0x000C(0x000C)
    float MoveTime; // 0x0018(0x0004)
};

// ScriptStruct /Script/GPDeformable.VolumeSmokeTODMatParameter (Size=0x10, Align=0x4)
struct FVolumeSmokeTODMatParameter {
    int32_t TODWeatherIndex; // 0x0000(0x0004)
    FName MatParameterName; // 0x0004(0x0008)
    float Value; // 0x000C(0x0004)
};

} // namespace SDK
