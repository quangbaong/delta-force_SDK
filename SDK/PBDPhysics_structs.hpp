#pragma once
// Package: /Script/PBDPhysics
#include "BasicTypes.hpp"

namespace SDK {

class UCurveFloat;
class UPBDChainCollisionData;
class UPBDChainWindConfig;
struct FAnimNode_SkeletalControlBase;
struct FAxis;
struct FBoneReference;
struct FQuat;
struct FRotator;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EAxis : uint8_t;

// Enum /Script/PBDPhysics.EChainCollisionMode (Form=2)
enum class EChainCollisionMode : uint8_t {
    None = 0,
    Discrete = 1,
    CCD = 2,
};

// Enum /Script/PBDPhysics.EChainSAPGridNumMode (Form=2)
enum class EChainSAPGridNumMode : uint8_t {
    None = 0,
    Grid8 = 1,
    Grid12 = 2,
    Grid16 = 3,
};

// Enum /Script/PBDPhysics.ELengthConstraintMode (Form=2)
enum class ELengthConstraintMode : uint8_t {
    SimpleClamp = 0,
    LengthConstraint = 1,
    Custom = 2,
};

// Enum /Script/PBDPhysics.EWindType (Form=0)
enum class EWindType : uint8_t {
    Wind_TriangleWave = 0,
    Wind_SinWave = 1,
    Wind_Custom = 2,
};

// ScriptStruct /Script/PBDPhysics.ConstraintInfoBase (Size=0x10, Align=0x8)
struct FConstraintInfoBase {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Stiffness; // 0x0004(0x0004)
    UCurveFloat* StrengthCurve; // 0x0008(0x0008)
};

// ScriptStruct /Script/PBDPhysics.AngleConstraintInfo (Size=0x20, Align=0x8)
struct FAngleConstraintInfo : public FConstraintInfoBase {
    float AngleLimit; // 0x0010(0x0004)
    float ConstraintAxisWeight; // 0x0014(0x0004)
    TEnumAsByte<EAxis> ConstraintAxis; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/PBDPhysics.GlobalConstraintPhyAttrOverride (Size=0x10, Align=0x4)
struct FGlobalConstraintPhyAttrOverride {
    FName ChildParticleRelatedBoneName; // 0x0000(0x0008)
    bool OverrideStiffnessValue; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Stiffness; // 0x000C(0x0004)
};

// ScriptStruct /Script/PBDPhysics.LocalConstraintPhyAttrOverride (Size=0x1C, Align=0x4)
struct FLocalConstraintPhyAttrOverride {
    FName ParentParticleRelatedBoneName; // 0x0000(0x0008)
    FName ChildParticleRelatedBoneName; // 0x0008(0x0008)
    bool OverrideStiffnessValue; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Stiffness; // 0x0014(0x0004)
    bool ParentDominate; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/PBDPhysics.LengthConstraintPhyAttrOverride (Size=0x1C, Align=0x4)
struct FLengthConstraintPhyAttrOverride {
    FName ParentParticleRelatedBoneName; // 0x0000(0x0008)
    FName ChildParticleRelatedBoneName; // 0x0008(0x0008)
    bool OverrideStiffnessValue; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Stiffness; // 0x0014(0x0004)
    bool ParentDominate; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/PBDPhysics.ParticlePhyAttrOverride (Size=0x18, Align=0x4)
struct FParticlePhyAttrOverride {
    FName ParticleRelatedBoneName; // 0x0000(0x0008)
    bool OverrideDampingValue; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float DampingValue; // 0x000C(0x0004)
    bool OverrideParticleRadiusValue; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float ParticleRadiusValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/PBDPhysics.CollisionInfoBase (Size=0x10, Align=0x4)
struct FCollisionInfoBase {
    FVector TranslationOffset; // 0x0000(0x000C)
    int32_t LODThreshold; // 0x000C(0x0004)
};

// ScriptStruct /Script/PBDPhysics.CapsuleCollisionInfoBase (Size=0x30, Align=0x4)
struct FCapsuleCollisionInfoBase : public FCollisionInfoBase {
    float Radius; // 0x0010(0x0004)
    bool bEnableDiffRadius; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float Radius1; // 0x0018(0x0004)
    float HalfHeight; // 0x001C(0x0004)
    FAxis LocalAxis; // 0x0020(0x0010)
};

// ScriptStruct /Script/PBDPhysics.OuterCapsuleCollisionInfo (Size=0x60, Align=0x10)
struct FOuterCapsuleCollisionInfo : public FCapsuleCollisionInfoBase {
    FName Key; // 0x0030(0x0008)
    FVector LocationWS; // 0x0038(0x000C)
    uint8_t Pad_00[0xC]; // 0x0044(0x000C)
    FQuat RotationWS; // 0x0050(0x0010)
};

// ScriptStruct /Script/PBDPhysics.OuterCapsuleCollisionInfos (Size=0x18, Align=0x8)
struct FOuterCapsuleCollisionInfos {
    bool bTriggerChange; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FOuterCapsuleCollisionInfo> OuterCapsuleCollisionInfos; // 0x0008(0x0010)
};

// ScriptStruct /Script/PBDPhysics.PlaneCollisionInfoBase (Size=0x20, Align=0x4)
struct FPlaneCollisionInfoBase : public FCollisionInfoBase {
    FAxis LocalNormal; // 0x0010(0x0010)
};

// ScriptStruct /Script/PBDPhysics.PlaneCollisionInfo (Size=0x40, Align=0x8)
struct FPlaneCollisionInfo : public FPlaneCollisionInfoBase {
    FBoneReference AttachedBone; // 0x0020(0x0010)
    TArray<FBoneReference> IgnoredBones; // 0x0030(0x0010)
};

// ScriptStruct /Script/PBDPhysics.BoxCollisionInfoBase (Size=0x1C, Align=0x4)
struct FBoxCollisionInfoBase : public FCollisionInfoBase {
    FVector BoxExtend; // 0x0010(0x000C)
};

// ScriptStruct /Script/PBDPhysics.BoxCollisionInfo (Size=0x40, Align=0x8)
struct FBoxCollisionInfo : public FBoxCollisionInfoBase {
    FBoneReference AttachedBone; // 0x001C(0x0010)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FBoneReference> IgnoredBones; // 0x0030(0x0010)
};

// ScriptStruct /Script/PBDPhysics.CapsuleCollisionBonePair (Size=0x20, Align=0x4)
struct FCapsuleCollisionBonePair {
    FBoneReference FirstBone; // 0x0000(0x0010)
    FBoneReference SecondBone; // 0x0010(0x0010)
};

// ScriptStruct /Script/PBDPhysics.CapsuleCollisionInfo (Size=0x70, Align=0x8)
struct FCapsuleCollisionInfo : public FCapsuleCollisionInfoBase {
    FCapsuleCollisionBonePair PairBone; // 0x0030(0x0020)
    FBoneReference AttachedBone; // 0x0050(0x0010)
    TArray<FBoneReference> IgnoredBones; // 0x0060(0x0010)
};

// ScriptStruct /Script/PBDPhysics.SphereCollisionInfoBase (Size=0x14, Align=0x4)
struct FSphereCollisionInfoBase : public FCollisionInfoBase {
    float Radius; // 0x0010(0x0004)
};

// ScriptStruct /Script/PBDPhysics.SphereCollisionInfo (Size=0x38, Align=0x8)
struct FSphereCollisionInfo : public FSphereCollisionInfoBase {
    FBoneReference AttachedBone; // 0x0014(0x0010)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FBoneReference> IgnoredBones; // 0x0028(0x0010)
};

// ScriptStruct /Script/PBDPhysics.ParticleExternalRadialForceInfo (Size=0x30, Align=0x8)
struct FParticleExternalRadialForceInfo {
    TArray<FVector> ForceCentersWS; // 0x0000(0x0010)
    TArray<float> ForceStrength; // 0x0010(0x0010)
    TArray<float> ForceRadius; // 0x0020(0x0010)
};

// ScriptStruct /Script/PBDPhysics.BonePair (Size=0x20, Align=0x4)
struct FBonePair {
    FBoneReference FirstBone; // 0x0000(0x0010)
    FBoneReference SecondBone; // 0x0010(0x0010)
};

// ScriptStruct /Script/PBDPhysics.ShearConstraintInfo (Size=0x28, Align=0x8)
struct FShearConstraintInfo : public FConstraintInfoBase {
    bool bShearLoopConstraint; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FBonePair> ShearBonePairs; // 0x0018(0x0010)
};

// ScriptStruct /Script/PBDPhysics.EulerAngleConstraintInfo (Size=0x20, Align=0x8)
struct FEulerAngleConstraintInfo : public FConstraintInfoBase {
    FRotator EulerAngleLimit; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/PBDPhysics.PoseSphereConstraintInfo (Size=0x18, Align=0x8)
struct FPoseSphereConstraintInfo : public FConstraintInfoBase {
    float Radius; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/PBDPhysics.ExternalFixedLocation (Size=0x14, Align=0x4)
struct FExternalFixedLocation {
    FName BoneName; // 0x0000(0x0008)
    FVector FixedLocation; // 0x0008(0x000C)
};

// ScriptStruct /Script/PBDPhysics.ChainVirtualParticleConnectInfo (Size=0x20, Align=0x8)
struct FChainVirtualParticleConnectInfo {
    int32_t ChainBoneRootIndex1; // 0x0000(0x0004)
    int32_t ChainBoneRootIndex2; // 0x0004(0x0004)
    int32_t VirtualParticleBetweenBone; // 0x0008(0x0004)
    float RadiusScale; // 0x000C(0x0004)
    TArray<int32_t> ExcludeConnectIndex; // 0x0010(0x0010)
};

// ScriptStruct /Script/PBDPhysics.ChainVirtualParticleData (Size=0x10, Align=0x4)
struct FChainVirtualParticleData {
    FVector Axis; // 0x0000(0x000C)
    float Distance; // 0x000C(0x0004)
};

// ScriptStruct /Script/PBDPhysics.ChainVirtualParticleInfo (Size=0x18, Align=0x8)
struct FChainVirtualParticleInfo {
    int32_t VirtualParticleBetweenBone; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FChainVirtualParticleData> VirtualParticleAttach; // 0x0008(0x0010)
};

// ScriptStruct /Script/PBDPhysics.ChainBones (Size=0x70, Align=0x8)
struct FChainBones {
    FBoneReference ChainHeadBone; // 0x0000(0x0010)
    TArray<FBoneReference> ChainEndBones; // 0x0010(0x0010)
    TArray<FBoneReference> CustomChainBones; // 0x0020(0x0010)
    float DampScale; // 0x0030(0x0004)
    float RadiusScale; // 0x0034(0x0004)
    float WindScale; // 0x0038(0x0004)
    float AngleStrength; // 0x003C(0x0004)
    FVector DummyBoneLocation; // 0x0040(0x000C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FChainVirtualParticleInfo VirtualParticleInfo; // 0x0050(0x0018)
    int32_t LODThreshold; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/PBDPhysics.AnimNode_Chain (Size=0x860, Align=0x10)
struct FAnimNode_Chain : public FAnimNode_SkeletalControlBase {
    bool bToggleReset; // 0x0108(0x0001)
    bool bShouldRootFixed; // 0x0109(0x0001)
    uint8_t Pad_00[0x6]; // 0x010A(0x0006)
    TArray<FChainBones> ChainBones; // 0x0110(0x0010)
    TArray<FBoneReference> ChainFixedBones; // 0x0120(0x0010)
    TArray<FChainVirtualParticleConnectInfo> VirtualParticleConnectInfo; // 0x0130(0x0010)
    TArray<FExternalFixedLocation> ExternalFixedBoneLocations; // 0x0140(0x0010)
    bool bUpdatePhysicsSettingsRuntime; // 0x0150(0x0001)
    uint8_t Pad_01[0x3]; // 0x0151(0x0003)
    int32_t TargetFrameRate; // 0x0154(0x0004)
    FVector GravityAcceleration; // 0x0158(0x000C)
    float DampFrameRateScaleWhenLargeThanTargetFrame; // 0x0164(0x0004)
    float EliminatePhantomVelocityScale; // 0x0168(0x0004)
    float Damp; // 0x016C(0x0004)
    bool bEnableHighFPSOpt; // 0x0170(0x0001)
    bool bEnableHighFPSOptVelocityInterp; // 0x0171(0x0001)
    uint8_t Pad_02[0x2]; // 0x0172(0x0002)
    float VelocityInterpSpeed; // 0x0174(0x0004)
    float RadiusSize; // 0x0178(0x0004)
    float MaxIntegrateVelocity; // 0x017C(0x0004)
    UCurveFloat* ParticleDampingCoefficientCurve; // 0x0180(0x0008)
    UCurveFloat* ParticleRadiusCurve; // 0x0188(0x0008)
    float ComponentFrameRateScaleWhenLargeThanTargetFrame; // 0x0190(0x0004)
    uint8_t Pad_03[0xC]; // 0x0194(0x000C)
    FTransform OffsetTransform; // 0x01A0(0x0030)
    bool bUseCustomComponentTransform; // 0x01D0(0x0001)
    uint8_t Pad_04[0xF]; // 0x01D1(0x000F)
    FTransform CustomComponentTransform; // 0x01E0(0x0030)
    bool bEnableComponentZOffset; // 0x0210(0x0001)
    uint8_t Pad_05[0x3]; // 0x0211(0x0003)
    float ComponentMaxMoveValue; // 0x0214(0x0004)
    FVector ComponentMoveInfluence; // 0x0218(0x000C)
    float ComponentRotateInfluence; // 0x0224(0x0004)
    bool bUseOriginRotation; // 0x0228(0x0001)
    uint8_t Pad_06[0x3]; // 0x0229(0x0003)
    float SphapeConstraintFrameRateScaleWhenLargeThanTargetFrame; // 0x022C(0x0004)
    FPoseSphereConstraintInfo PoseSphereConstraintInfo; // 0x0230(0x0018)
    FAngleConstraintInfo PoseAngleConstraintInfo; // 0x0248(0x0020)
    FEulerAngleConstraintInfo PoseEulerAngleConstraintInfo; // 0x0268(0x0020)
    FConstraintInfoBase LocalShapeConstraintInfo; // 0x0288(0x0010)
    FConstraintInfoBase GlobalShapeConstraintInfo; // 0x0298(0x0010)
    ELengthConstraintMode LengthConstraintMode; // 0x02A8(0x0001)
    bool ChainLengthNeverChange; // 0x02A9(0x0001)
    uint8_t Pad_07[0x2]; // 0x02AA(0x0002)
    int32_t LengthConstraintIteration; // 0x02AC(0x0004)
    bool bUseFullCorrectionForLockedLengthConstraint; // 0x02B0(0x0001)
    bool bRedistributeChainAfterLengthConstraint; // 0x02B1(0x0001)
    uint8_t Pad_08[0x6]; // 0x02B2(0x0006)
    FConstraintInfoBase StretchInfo; // 0x02B8(0x0010)
    FConstraintInfoBase BendInfo; // 0x02C8(0x0010)
    FShearConstraintInfo ShearInfo; // 0x02D8(0x0028)
    FConstraintInfoBase LRAInfo; // 0x0300(0x0010)
    bool bEvaluateWindFromWindDirectionSource; // 0x0310(0x0001)
    uint8_t Pad_09[0x3]; // 0x0311(0x0003)
    float WindFromWindDirectionSourceScale; // 0x0314(0x0004)
    FVector2D WindFromWindDirectionSourceScaleRandRange; // 0x0318(0x0008)
    float WindScale; // 0x0320(0x0004)
    int32_t WindDataIndex; // 0x0324(0x0004)
    float WindDataIndexChangeSpeed; // 0x0328(0x0004)
    uint8_t Pad_0A[0x4]; // 0x032C(0x0004)
    UPBDChainWindConfig* WindDataConfig; // 0x0330(0x0008)
    FParticleExternalRadialForceInfo ExternalRadialForce; // 0x0338(0x0030)
    EChainCollisionMode CollisionType; // 0x0368(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0369(0x0003)
    float CollisionFriction; // 0x036C(0x0004)
    float CollisionStrength; // 0x0370(0x0004)
    EChainSAPGridNumMode CollisionSAPGrid; // 0x0374(0x0001)
    uint8_t Pad_0C[0x3]; // 0x0375(0x0003)
    int32_t CollisionSAPBoundsUpdateInterval; // 0x0378(0x0004)
    uint8_t Pad_0D[0x4]; // 0x037C(0x0004)
    TArray<FSphereCollisionInfo> Spheres; // 0x0380(0x0010)
    TArray<FCapsuleCollisionInfo> Capsules; // 0x0390(0x0010)
    TArray<FBoxCollisionInfo> Boxes; // 0x03A0(0x0010)
    TArray<FPlaneCollisionInfo> Planes; // 0x03B0(0x0010)
    FOuterCapsuleCollisionInfos OuterCapsuleCollisionInfos; // 0x03C0(0x0018)
    UPBDChainCollisionData* ConfigCollisionData; // 0x03D8(0x0008)
    bool bEnableDebugRuntimeDraw; // 0x03E0(0x0001)
    uint8_t Pad_0E[0x3]; // 0x03E1(0x0003)
    float DebugLengthConstraintDrawSize; // 0x03E4(0x0004)
    float DebugLocalShapeConstraintDrawSize; // 0x03E8(0x0004)
    uint8_t Pad_0F[0x4]; // 0x03EC(0x0004)
    TArray<FParticlePhyAttrOverride> OverrideParticlePhysInfo; // 0x03F0(0x0010)
    TArray<FLengthConstraintPhyAttrOverride> OverrideLengthConstraintPhysInfo; // 0x0400(0x0010)
    TArray<FLocalConstraintPhyAttrOverride> OverrideLocalConstraintPhysInfo; // 0x0410(0x0010)
    TArray<FGlobalConstraintPhyAttrOverride> OverrideGlobalConstraintPhysInfo; // 0x0420(0x0010)
    bool NeedUpdateWhenMeshNotVisible; // 0x0430(0x0001)
    uint8_t Pad_10[0x3]; // 0x0431(0x0003)
    FName ChildSkeletonMeshContainName; // 0x0434(0x0008)
    int32_t MaxSubsteps; // 0x043C(0x0004)
    float MaxPhysicsDeltaTime; // 0x0440(0x0004)
    int32_t MaxSimulateFrameRate; // 0x0444(0x0004)
    float ExponentialScaleWhenLessThanOne; // 0x0448(0x0004)
    int32_t ForceLODLevel; // 0x044C(0x0004)
    TArray<EChainCollisionMode> CollisionModeByLOD; // 0x0450(0x0010)
    bool bResetConstraintsOnInit; // 0x0460(0x0001)
    bool bResetOnBecomingRelevant; // 0x0461(0x0001)
    uint8_t Pad_11[0x3FE]; // 0x0462(0x03FE)
};

// ScriptStruct /Script/PBDPhysics.CollisionBase (Size=0xF0, Align=0x10)
struct FCollisionBase {
    uint8_t Pad_00[0xF0]; // 0x0000(0x00F0)
};

// ScriptStruct /Script/PBDPhysics.BoxCollision (Size=0x150, Align=0x10)
struct FBoxCollision : public FCollisionBase {
    uint8_t Pad_00[0x60]; // 0x00F0(0x0060)
};

// ScriptStruct /Script/PBDPhysics.CapsuleCollision (Size=0x240, Align=0x10)
struct FCapsuleCollision : public FCollisionBase {
    uint8_t Pad_00[0x150]; // 0x00F0(0x0150)
};

// ScriptStruct /Script/PBDPhysics.CapsuleCollisionPreCache (Size=0x90, Align=0x10)
struct FCapsuleCollisionPreCache {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/PBDPhysics.ChainWindTurbulenceData (Size=0x1C, Align=0x4)
struct FChainWindTurbulenceData {
    float Intensity1; // 0x0000(0x0004)
    float Intensity2; // 0x0004(0x0004)
    float Frequency1; // 0x0008(0x0004)
    float Frequency2; // 0x000C(0x0004)
    FVector TBDir; // 0x0010(0x000C)
};

// ScriptStruct /Script/PBDPhysics.OutSideBoxCollisionInfo (Size=0x2C, Align=0x4)
struct FOutSideBoxCollisionInfo : public FBoxCollisionInfoBase {
    FName AttachedBoneName; // 0x001C(0x0008)
    FName AttachedSkeletalMeshName; // 0x0024(0x0008)
};

// ScriptStruct /Script/PBDPhysics.OutSideSphereCollisionInfo (Size=0x24, Align=0x4)
struct FOutSideSphereCollisionInfo : public FSphereCollisionInfoBase {
    FName AttachedBoneName; // 0x0014(0x0008)
    FName AttachedSkeletalMeshName; // 0x001C(0x0008)
};

// ScriptStruct /Script/PBDPhysics.OutsideCapsuleCollisionInfo (Size=0x50, Align=0x4)
struct FOutsideCapsuleCollisionInfo : public FCapsuleCollisionInfoBase {
    FName AttachedBoneName; // 0x0030(0x0008)
    FName AttachedPairBoneFirstName; // 0x0038(0x0008)
    FName AttachedPairBoneSecondName; // 0x0040(0x0008)
    FName AttachedSkeletalMeshName; // 0x0048(0x0008)
};

// ScriptStruct /Script/PBDPhysics.OutsidePlaneCollisionInfo (Size=0x30, Align=0x4)
struct FOutsidePlaneCollisionInfo : public FPlaneCollisionInfoBase {
    FName AttachedBoneName; // 0x0020(0x0008)
    FName AttachedSkeletalMeshName; // 0x0028(0x0008)
};

// ScriptStruct /Script/PBDPhysics.PlaneCollision (Size=0x100, Align=0x10)
struct FPlaneCollision : public FCollisionBase {
    uint8_t Pad_00[0x10]; // 0x00F0(0x0010)
};

// ScriptStruct /Script/PBDPhysics.PredictCollisionContact (Size=0x10, Align=0x4)
struct FPredictCollisionContact {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/PBDPhysics.SphereCollision (Size=0x100, Align=0x10)
struct FSphereCollision : public FCollisionBase {
    uint8_t Pad_00[0x10]; // 0x00F0(0x0010)
};

} // namespace SDK
