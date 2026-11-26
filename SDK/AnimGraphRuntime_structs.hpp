#pragma once
// Package: /Script/AnimGraphRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UAnimSequence;
class UAnimSequenceBase;
class UBlendProfile;
class UBlendSpaceBase;
class UCurveFloat;
class UPhysicsAsset;
class UPoseAsset;
class USkeletalMeshComponent;
struct FAlphaBlend;
struct FAnimCurveParam;
struct FAnimInstanceProxy;
struct FAnimNode_AssetPlayerBase;
struct FAnimNode_Base;
struct FAnimNode_Root;
struct FAxis;
struct FBoneReference;
struct FComponentSpacePoseLink;
struct FFilterOptionPerAxis;
struct FGuid;
struct FInputAlphaBoolBlend;
struct FInputBlendPose;
struct FInputScaleBias;
struct FInputScaleBiasClamp;
struct FPerBoneBlendWeight;
struct FPoseLink;
struct FPoseSnapshot;
struct FRichCurve;
struct FRotator;
struct FRuntimeFloatCurve;
struct FTransform;
struct FVector;
enum class AnimPhysCollisionType : uint8_t;
enum class AnimPhysTwistAxis : uint8_t;
enum class EAlphaBlendOption : uint8_t;
enum class EAnimAlphaInputType : uint8_t;
enum class EAxis : uint8_t;
enum class EBoneAxis : uint8_t;
enum class EBoneControlSpace : uint8_t;
enum class EBoneRotationSource : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EComponentType : uint8_t;
enum class ECurveBlendOption : uint8_t;
enum class EInterpCurveMode : uint8_t;
enum class ETransformConstraintType : uint8_t;

// Enum /Script/AnimGraphRuntime.AnimPhysAngularConstraintType (Form=2)
enum class AnimPhysAngularConstraintType : uint8_t {
    Angular = 0,
    Cone = 1,
};

// Enum /Script/AnimGraphRuntime.AnimPhysLinearConstraintType (Form=2)
enum class AnimPhysLinearConstraintType : uint8_t {
    Free = 0,
    Limited = 1,
};

// Enum /Script/AnimGraphRuntime.AnimPhysSimSpaceType (Form=2)
enum class AnimPhysSimSpaceType : uint8_t {
    Component = 0,
    Actor = 1,
    World = 2,
    RootRelative = 3,
    BoneRelative = 4,
};

// Enum /Script/AnimGraphRuntime.CopyBoneDeltaMode (Form=2)
enum class CopyBoneDeltaMode : uint8_t {
    Accumulate = 0,
    Copy = 1,
};

// Enum /Script/AnimGraphRuntime.EBlendListTransitionType (Form=2)
enum class EBlendListTransitionType : uint8_t {
    StandardBlend = 0,
    Inertialization = 1,
};

// Enum /Script/AnimGraphRuntime.EBoneModificationMode (Form=0)
enum class EBoneModificationMode : uint8_t {
    BMM_Ignore = 0,
    BMM_Replace = 1,
    BMM_Additive = 2,
};

// Enum /Script/AnimGraphRuntime.EConstraintOffsetOption (Form=2)
enum class EConstraintOffsetOption : uint8_t {
    None = 0,
    Offset_RefPose = 1,
};

// Enum /Script/AnimGraphRuntime.EDrivenBoneModificationMode (Form=2)
enum class EDrivenBoneModificationMode : uint8_t {
    AddToInput = 0,
    ReplaceComponent = 1,
    AddToRefPose = 2,
};

// Enum /Script/AnimGraphRuntime.EDrivenDestinationMode (Form=2)
enum class EDrivenDestinationMode : uint8_t {
    Bone = 0,
    MorphTarget = 1,
    MaterialParameter = 2,
};

// Enum /Script/AnimGraphRuntime.EEasingFuncType (Form=2)
enum class EEasingFuncType : uint8_t {
    Linear = 0,
    Sinusoidal = 1,
    Cubic = 2,
    QuadraticInOut = 3,
    CubicInOut = 4,
    HermiteCubic = 5,
    QuarticInOut = 6,
    QuinticInOut = 7,
    CircularIn = 8,
    CircularOut = 9,
    CircularInOut = 10,
    ExpIn = 11,
    ExpOut = 12,
    ExpInOut = 13,
    CustomCurve = 14,
};

// Enum /Script/AnimGraphRuntime.EInterpolationBlend (Form=1)
enum class EInterpolationBlend : uint8_t {
    Linear = 0,
    Cubic = 1,
    Sinusoidal = 2,
    EaseInOutExponent2 = 3,
    EaseInOutExponent3 = 4,
    EaseInOutExponent4 = 5,
    EaseInOutExponent5 = 6,
    MAX = 7,
};

// Enum /Script/AnimGraphRuntime.EModifyCurveApplyMode (Form=2)
enum class EModifyCurveApplyMode : uint8_t {
    Add = 0,
    Scale = 1,
    Blend = 2,
    WeightedMovingAverage = 3,
    RemapCurve = 4,
};

// Enum /Script/AnimGraphRuntime.EPoseDriverOutput (Form=2)
enum class EPoseDriverOutput : uint8_t {
    DrivePoses = 0,
    DriveCurves = 1,
};

// Enum /Script/AnimGraphRuntime.EPoseDriverSource (Form=2)
enum class EPoseDriverSource : uint8_t {
    Rotation = 0,
    Translation = 1,
};

// Enum /Script/AnimGraphRuntime.EPoseDriverType (Form=2)
enum class EPoseDriverType : uint8_t {
    SwingAndTwist = 0,
    SwingOnly = 1,
    Translation = 2,
};

// Enum /Script/AnimGraphRuntime.ERBFDistanceMethod (Form=2)
enum class ERBFDistanceMethod : uint8_t {
    Euclidean = 0,
    Quaternion = 1,
    SwingAngle = 2,
    DefaultMethod = 3,
};

// Enum /Script/AnimGraphRuntime.ERBFFunctionType (Form=2)
enum class ERBFFunctionType : uint8_t {
    Gaussian = 0,
    Exponential = 1,
    Linear = 2,
    Cubic = 3,
    Quintic = 4,
    DefaultFunction = 5,
};

// Enum /Script/AnimGraphRuntime.ERBFNormalizeMethod (Form=2)
enum class ERBFNormalizeMethod : uint8_t {
    OnlyNormalizeAboveOne = 0,
    AlwaysNormalize = 1,
    NormalizeWithinMedian = 2,
};

// Enum /Script/AnimGraphRuntime.ERefPoseType (Form=0)
enum class ERefPoseType : uint8_t {
    EIT_LocalSpace = 0,
    EIT_Additive = 1,
};

// Enum /Script/AnimGraphRuntime.ERotationComponent (Form=2)
enum class ERotationComponent : uint8_t {
    EulerX = 0,
    EulerY = 1,
    EulerZ = 2,
    QuaternionAngle = 3,
    SwingAngle = 4,
    TwistAngle = 5,
};

// Enum /Script/AnimGraphRuntime.EScaleChainInitialLength (Form=2)
enum class EScaleChainInitialLength : uint8_t {
    FixedDefaultLengthValue = 0,
    Distance = 1,
    ChainLength = 2,
};

// Enum /Script/AnimGraphRuntime.ESequenceEvalReinit (Form=1)
enum class ESequenceEvalReinit : uint8_t {
    NoReset = 0,
    StartPosition = 1,
    ExplicitTime = 2,
};

// Enum /Script/AnimGraphRuntime.ESimulationSpace (Form=2)
enum class ESimulationSpace : uint8_t {
    ComponentSpace = 0,
    WorldSpace = 1,
    BaseBoneSpace = 2,
};

// Enum /Script/AnimGraphRuntime.ESnapshotSourceMode (Form=2)
enum class ESnapshotSourceMode : uint8_t {
    NamedSnapshot = 0,
    SnapshotPin = 1,
};

// Enum /Script/AnimGraphRuntime.ESphericalLimitType (Form=2)
enum class ESphericalLimitType : uint8_t {
    Inner = 0,
    Outer = 1,
};

// Enum /Script/AnimGraphRuntime.ESplineBoneAxis (Form=2)
enum class ESplineBoneAxis : uint8_t {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
};

// ScriptStruct /Script/AnimGraphRuntime.AngularRangeLimit (Size=0x28, Align=0x4)
struct FAngularRangeLimit {
    FVector LimitMin; // 0x0000(0x000C)
    FVector LimitMax; // 0x000C(0x000C)
    FBoneReference Bone; // 0x0018(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimLegIKData (Size=0xA0, Align=0x10)
struct FAnimLegIKData {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimLegIKDefinition (Size=0x2C, Align=0x4)
struct FAnimLegIKDefinition {
    FBoneReference IKFootBone; // 0x0000(0x0010)
    FBoneReference FKFootBone; // 0x0010(0x0010)
    int32_t NumBonesInLimb; // 0x0020(0x0004)
    float MinRotationAngle; // 0x0024(0x0004)
    TEnumAsByte<EAxis> FootBoneForwardAxis; // 0x0028(0x0001)
    TEnumAsByte<EAxis> HingeRotationAxis; // 0x0029(0x0001)
    bool bEnableRotationLimit; // 0x002A(0x0001)
    bool bEnableKneeTwistCorrection; // 0x002B(0x0001)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendSpacePlayer (Size=0x300, Align=0x8)
struct FAnimNode_BlendSpacePlayer : public FAnimNode_AssetPlayerBase {
    float X; // 0x0068(0x0004)
    float Y; // 0x006C(0x0004)
    float Z; // 0x0070(0x0004)
    float PlayRate; // 0x0074(0x0004)
    bool bLoop; // 0x0078(0x0001)
    bool bResetPlayTimeWhenBlendSpaceChanges; // 0x0079(0x0001)
    bool bUseCachePose; // 0x007A(0x0001)
    uint8_t Pad_00[0x1]; // 0x007B(0x0001)
    float StartPosition; // 0x007C(0x0004)
    UBlendSpaceBase* BlendSpace; // 0x0080(0x0008)
    uint8_t Pad_01[0x88]; // 0x0088(0x0088)
    UBlendSpaceBase* PreviousBlendSpace; // 0x0110(0x0008)
    uint8_t Pad_02[0x1E8]; // 0x0118(0x01E8)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_AimOffsetLookAt (Size=0x3D0, Align=0x10)
struct FAnimNode_AimOffsetLookAt : public FAnimNode_BlendSpacePlayer {
    uint8_t Pad_00[0x60]; // 0x0300(0x0060)
    FPoseLink BasePose; // 0x0360(0x0018)
    int32_t LODThreshold; // 0x0378(0x0004)
    FName SourceSocketName; // 0x037C(0x0008)
    FName PivotSocketName; // 0x0384(0x0008)
    FVector LookAtLocation; // 0x038C(0x000C)
    FVector SocketAxis; // 0x0398(0x000C)
    float Alpha; // 0x03A4(0x0004)
    uint8_t Pad_01[0x28]; // 0x03A8(0x0028)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_SkeletalControlBase (Size=0x108, Align=0x8)
struct FAnimNode_SkeletalControlBase : public FAnimNode_Base {
    FComponentSpacePoseLink ComponentPose; // 0x0048(0x0018)
    int32_t LODThreshold; // 0x0060(0x0004)
    float ActualAlpha; // 0x0064(0x0004)
    EAnimAlphaInputType AlphaInputType; // 0x0068(0x0001)
    bool bAlphaBoolEnabled; // 0x0069(0x0001)
    uint8_t Pad_00[0x2]; // 0x006A(0x0002)
    float Alpha; // 0x006C(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x0070(0x0008)
    FInputAlphaBoolBlend AlphaBoolBlend; // 0x0078(0x0048)
    FName AlphaCurveName; // 0x00C0(0x0008)
    FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00C8(0x0030)
    uint8_t Pad_01[0x10]; // 0x00F8(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.RotationRetargetingInfo (Size=0x150, Align=0x10)
struct FRotationRetargetingInfo {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FTransform Source; // 0x0010(0x0030)
    FTransform Target; // 0x0040(0x0030)
    ERotationComponent RotationComponent; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    FVector TwistAxis; // 0x0074(0x000C)
    bool bUseAbsoluteAngle; // 0x0080(0x0001)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    float SourceMinimum; // 0x0084(0x0004)
    float SourceMaximum; // 0x0088(0x0004)
    float TargetMinimum; // 0x008C(0x0004)
    float TargetMaximum; // 0x0090(0x0004)
    EEasingFuncType EasingType; // 0x0094(0x0001)
    uint8_t Pad_03[0x3]; // 0x0095(0x0003)
    FRuntimeFloatCurve CustomCurve; // 0x0098(0x00A0)
    bool bFlipEasing; // 0x0138(0x0001)
    uint8_t Pad_04[0x3]; // 0x0139(0x0003)
    float EasingWeight; // 0x013C(0x0004)
    bool bClamp; // 0x0140(0x0001)
    uint8_t Pad_05[0xF]; // 0x0141(0x000F)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimPhysPlanarLimit (Size=0x40, Align=0x10)
struct FAnimPhysPlanarLimit {
    FBoneReference DrivingBone; // 0x0000(0x0010)
    FTransform PlaneTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimPhysSphericalLimit (Size=0x24, Align=0x4)
struct FAnimPhysSphericalLimit {
    FBoneReference DrivingBone; // 0x0000(0x0010)
    FVector SphereLocalOffset; // 0x0010(0x000C)
    float LimitRadius; // 0x001C(0x0004)
    ESphericalLimitType LimitType; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimPhysConstraintSetup (Size=0x48, Align=0x4)
struct FAnimPhysConstraintSetup {
    AnimPhysLinearConstraintType LinearXLimitType; // 0x0000(0x0001)
    AnimPhysLinearConstraintType LinearYLimitType; // 0x0001(0x0001)
    AnimPhysLinearConstraintType LinearZLimitType; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    FVector LinearAxesMin; // 0x0004(0x000C)
    FVector LinearAxesMax; // 0x0010(0x000C)
    AnimPhysAngularConstraintType AngularConstraintType; // 0x001C(0x0001)
    AnimPhysTwistAxis TwistAxis; // 0x001D(0x0001)
    AnimPhysTwistAxis AngularTargetAxis; // 0x001E(0x0001)
    uint8_t Pad_01[0x1]; // 0x001F(0x0001)
    float ConeAngle; // 0x0020(0x0004)
    FVector AngularLimitsMin; // 0x0024(0x000C)
    FVector AngularLimitsMax; // 0x0030(0x000C)
    FVector AngularTarget; // 0x003C(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_AnimDynamics (Size=0x4A0, Align=0x10)
struct FAnimNode_AnimDynamics : public FAnimNode_SkeletalControlBase {
    float LinearDampingOverride; // 0x0108(0x0004)
    float AngularDampingOverride; // 0x010C(0x0004)
    uint8_t Pad_00[0x60]; // 0x0110(0x0060)
    FBoneReference RelativeSpaceBone; // 0x0170(0x0010)
    FBoneReference BoundBone; // 0x0180(0x0010)
    FBoneReference ChainEnd; // 0x0190(0x0010)
    FVector BoxExtents; // 0x01A0(0x000C)
    FVector LocalJointOffset; // 0x01AC(0x000C)
    float GravityScale; // 0x01B8(0x0004)
    FVector GravityOverride; // 0x01BC(0x000C)
    float LinearSpringConstant; // 0x01C8(0x0004)
    float AngularSpringConstant; // 0x01CC(0x0004)
    float WindScale; // 0x01D0(0x0004)
    FVector ComponentLinearAccScale; // 0x01D4(0x000C)
    FVector ComponentLinearVelScale; // 0x01E0(0x000C)
    FVector ComponentAppliedLinearAccClamp; // 0x01EC(0x000C)
    float AngularBiasOverride; // 0x01F8(0x0004)
    int32_t NumSolverIterationsPreUpdate; // 0x01FC(0x0004)
    int32_t NumSolverIterationsPostUpdate; // 0x0200(0x0004)
    FAnimPhysConstraintSetup ConstraintSetup; // 0x0204(0x0048)
    uint8_t Pad_01[0x4]; // 0x024C(0x0004)
    TArray<FAnimPhysSphericalLimit> SphericalLimits; // 0x0250(0x0010)
    float SphereCollisionRadius; // 0x0260(0x0004)
    FVector ExternalForce; // 0x0264(0x000C)
    TArray<FAnimPhysPlanarLimit> PlanarLimits; // 0x0270(0x0010)
    AnimPhysCollisionType CollisionType; // 0x0280(0x0001)
    AnimPhysSimSpaceType SimulationSpace; // 0x0281(0x0001)
    uint8_t Pad_02[0x2]; // 0x0282(0x0002)
    uint8_t bUseSphericalLimits : 1; // 0x0284 (bit 0, mask 0x01)
    uint8_t bUsePlanarLimit : 1; // 0x0284 (bit 1, mask 0x02)
    uint8_t bDoUpdate : 1; // 0x0284 (bit 2, mask 0x04)
    uint8_t bDoEval : 1; // 0x0284 (bit 3, mask 0x08)
    uint8_t bOverrideLinearDamping : 1; // 0x0284 (bit 4, mask 0x10)
    uint8_t bOverrideAngularBias : 1; // 0x0284 (bit 5, mask 0x20)
    uint8_t bOverrideAngularDamping : 1; // 0x0284 (bit 6, mask 0x40)
    uint8_t bEnableWind : 1; // 0x0284 (bit 7, mask 0x80)
    uint8_t bUseGravityOverride : 1; // 0x0285 (bit 1, mask 0x02)
    uint8_t bLinearSpring : 1; // 0x0285 (bit 2, mask 0x04)
    uint8_t bAngularSpring : 1; // 0x0285 (bit 3, mask 0x08)
    uint8_t bChain : 1; // 0x0285 (bit 4, mask 0x10)
    uint8_t Pad_03[0xA]; // 0x0286(0x000A)
    FRotationRetargetingInfo RetargetingSettings; // 0x0290(0x0150)
    uint8_t Pad_04[0xC0]; // 0x03E0(0x00C0)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ApplyAdditive (Size=0x128, Align=0x8)
struct FAnimNode_ApplyAdditive : public FAnimNode_Base {
    FPoseLink Base; // 0x0048(0x0018)
    FPoseLink Additive; // 0x0060(0x0018)
    float Alpha; // 0x0078(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x007C(0x0008)
    int32_t LODThreshold; // 0x0084(0x0004)
    FInputAlphaBoolBlend AlphaBoolBlend; // 0x0088(0x0048)
    FName AlphaCurveName; // 0x00D0(0x0008)
    FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00D8(0x0030)
    uint8_t Pad_00[0x4]; // 0x0108(0x0004)
    EAnimAlphaInputType AlphaInputType; // 0x010C(0x0001)
    bool bAlphaBoolEnabled; // 0x010D(0x0001)
    uint8_t Pad_01[0x13]; // 0x010E(0x0013)
    bool bEnableRawPtr; // 0x0121(0x0001)
    bool bEnableNodeJump; // 0x0122(0x0001)
    uint8_t Pad_02[0x5]; // 0x0123(0x0005)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ApplyLimits (Size=0x128, Align=0x8)
struct FAnimNode_ApplyLimits : public FAnimNode_SkeletalControlBase {
    TArray<FAngularRangeLimit> AngularRangeLimits; // 0x0108(0x0010)
    TArray<FVector> AngularOffsets; // 0x0118(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.BlendBoneByChannelEntry (Size=0x24, Align=0x4)
struct FBlendBoneByChannelEntry {
    FBoneReference SourceBone; // 0x0000(0x0010)
    FBoneReference TargetBone; // 0x0010(0x0010)
    bool bBlendTranslation; // 0x0020(0x0001)
    bool bBlendRotation; // 0x0021(0x0001)
    bool bBlendScale; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendBoneByChannel (Size=0xC0, Align=0x8)
struct FAnimNode_BlendBoneByChannel : public FAnimNode_Base {
    bool bEnableRawPtr; // 0x0048(0x0001)
    uint8_t Pad_00[0xF]; // 0x0049(0x000F)
    FPoseLink A; // 0x0058(0x0018)
    FPoseLink B; // 0x0070(0x0018)
    TArray<FBlendBoneByChannelEntry> BoneDefinitions; // 0x0088(0x0010)
    uint8_t Pad_01[0x10]; // 0x0098(0x0010)
    float Alpha; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x00B0(0x0008)
    TEnumAsByte<EBoneControlSpace> TransformsSpace; // 0x00B8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendListBase (Size=0xE8, Align=0x8)
struct FAnimNode_BlendListBase : public FAnimNode_Base {
    TArray<FPoseLink> BlendPose; // 0x0048(0x0010)
    bool bAllPosesUseSameBlendTime; // 0x0058(0x0001)
    uint8_t Pad_00[0x3]; // 0x0059(0x0003)
    float AllPosesSameBlendTime; // 0x005C(0x0004)
    TArray<float> BlendTime; // 0x0060(0x0010)
    EBlendListTransitionType TransitionType; // 0x0070(0x0001)
    EAlphaBlendOption BlendType; // 0x0071(0x0001)
    bool bResetChildOnActivation; // 0x0072(0x0001)
    uint8_t Pad_01[0x5]; // 0x0073(0x0005)
    UCurveFloat* CustomBlendCurve; // 0x0078(0x0008)
    UBlendProfile* BlendProfile; // 0x0080(0x0008)
    int32_t BlendProfileLODThreshold; // 0x0088(0x0004)
    uint8_t Pad_02[0x5C]; // 0x008C(0x005C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendListByBool (Size=0x108, Align=0x8)
struct FAnimNode_BlendListByBool : public FAnimNode_BlendListBase {
    uint8_t Pad_00[0x9]; // 0x00E8(0x0009)
    bool bEnableBlendTimeRawPtr; // 0x00F1(0x0001)
    uint8_t Pad_01[0x16]; // 0x00F2(0x0016)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendListByEnum (Size=0x108, Align=0x8)
struct FAnimNode_BlendListByEnum : public FAnimNode_BlendListBase {
    uint8_t Pad_00[0x8]; // 0x00E8(0x0008)
    TArray<int32_t> EnumToPoseIndex; // 0x00F0(0x0010)
    uint8_t ActiveEnumValue; // 0x0100(0x0001)
    uint8_t Pad_01[0x7]; // 0x0101(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendListByInt (Size=0xF8, Align=0x8)
struct FAnimNode_BlendListByInt : public FAnimNode_BlendListBase {
    uint8_t Pad_00[0x8]; // 0x00E8(0x0008)
    int32_t ActiveChildIndex; // 0x00F0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00F4(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BlendSpaceEvaluator (Size=0x308, Align=0x8)
struct FAnimNode_BlendSpaceEvaluator : public FAnimNode_BlendSpacePlayer {
    float NormalizedTime; // 0x0300(0x0004)
    uint8_t Pad_00[0x4]; // 0x0304(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_BoneDrivenController (Size=0x158, Align=0x8)
struct FAnimNode_BoneDrivenController : public FAnimNode_SkeletalControlBase {
    FBoneReference SourceBone; // 0x0108(0x0010)
    UCurveFloat* DrivingCurve; // 0x0118(0x0008)
    float Multiplier; // 0x0120(0x0004)
    float RangeMin; // 0x0124(0x0004)
    float RangeMax; // 0x0128(0x0004)
    float RemappedMin; // 0x012C(0x0004)
    float RemappedMax; // 0x0130(0x0004)
    FName ParameterName; // 0x0134(0x0008)
    FBoneReference TargetBone; // 0x013C(0x0010)
    EDrivenDestinationMode DestinationMode; // 0x014C(0x0001)
    EDrivenBoneModificationMode ModificationMode; // 0x014D(0x0001)
    TEnumAsByte<EComponentType> SourceComponent; // 0x014E(0x0001)
    uint8_t bUseRange : 1; // 0x014F (bit 0, mask 0x01)
    uint8_t bAffectTargetTranslationX : 1; // 0x014F (bit 1, mask 0x02)
    uint8_t bAffectTargetTranslationY : 1; // 0x014F (bit 2, mask 0x04)
    uint8_t bAffectTargetTranslationZ : 1; // 0x014F (bit 3, mask 0x08)
    uint8_t bAffectTargetRotationX : 1; // 0x014F (bit 4, mask 0x10)
    uint8_t bAffectTargetRotationY : 1; // 0x014F (bit 5, mask 0x20)
    uint8_t bAffectTargetRotationZ : 1; // 0x014F (bit 6, mask 0x40)
    uint8_t bAffectTargetScaleX : 1; // 0x014F (bit 7, mask 0x80)
    uint8_t bAffectTargetScaleY : 1; // 0x0150 (bit 0, mask 0x01)
    uint8_t bAffectTargetScaleZ : 1; // 0x0150 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0151(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.SocketReference (Size=0x40, Align=0x10)
struct FSocketReference {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
    FName SocketName; // 0x0030(0x0008)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/AnimGraphRuntime.BoneSocketTarget (Size=0x60, Align=0x10)
struct FBoneSocketTarget {
    bool bUseSocket; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FBoneReference BoneReference; // 0x0004(0x0010)
    uint8_t Pad_01[0xC]; // 0x0014(0x000C)
    FSocketReference SocketReference; // 0x0020(0x0040)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_CCDIK (Size=0x1C0, Align=0x10)
struct FAnimNode_CCDIK : public FAnimNode_SkeletalControlBase {
    FVector EffectorLocation; // 0x0108(0x000C)
    TEnumAsByte<EBoneControlSpace> EffectorLocationSpace; // 0x0114(0x0001)
    uint8_t Pad_00[0xB]; // 0x0115(0x000B)
    FBoneSocketTarget EffectorTarget; // 0x0120(0x0060)
    FBoneReference TipBone; // 0x0180(0x0010)
    FBoneReference RootBone; // 0x0190(0x0010)
    float Precision; // 0x01A0(0x0004)
    int32_t MaxIterations; // 0x01A4(0x0004)
    bool bStartFromTail; // 0x01A8(0x0001)
    bool bEnableRotationLimit; // 0x01A9(0x0001)
    uint8_t Pad_01[0x6]; // 0x01AA(0x0006)
    TArray<float> RotationLimitPerJoints; // 0x01B0(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.LookAtEyeBoneInfo (Size=0x30, Align=0x4)
struct FLookAtEyeBoneInfo {
    FBoneReference EyeBone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    FAxis LookAt_Axis; // 0x0014(0x0010)
    FVector ClampDegree; // 0x0024(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.LookAtBoneInfo (Size=0x18, Align=0x4)
struct FLookAtBoneInfo {
    FBoneReference Bone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    float ClampDegree; // 0x0014(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ChainLookAt (Size=0x1F0, Align=0x10)
struct FAnimNode_ChainLookAt : public FAnimNode_SkeletalControlBase {
    FAxis LookAt_Axis; // 0x0108(0x0010)
    bool bUseLookUpAxis; // 0x0118(0x0001)
    uint8_t Pad_00[0x3]; // 0x0119(0x0003)
    FAxis LookUp_Axis; // 0x011C(0x0010)
    uint8_t Pad_01[0x4]; // 0x012C(0x0004)
    TArray<FLookAtBoneInfo> BonesToModify; // 0x0130(0x0010)
    TArray<FLookAtEyeBoneInfo> EyeBonesToModify; // 0x0140(0x0010)
    FBoneSocketTarget LookAtTarget; // 0x0150(0x0060)
    FVector LookAtLocation; // 0x01B0(0x000C)
    float LookAtSpeedStrength; // 0x01BC(0x0004)
    uint8_t Pad_02[0x30]; // 0x01C0(0x0030)
};

// ScriptStruct /Script/AnimGraphRuntime.Constraint (Size=0x1C, Align=0x4)
struct FConstraint {
    FBoneReference TargetBone; // 0x0000(0x0010)
    EConstraintOffsetOption OffsetOption; // 0x0010(0x0001)
    ETransformConstraintType TransformType; // 0x0011(0x0001)
    FFilterOptionPerAxis PerAxis; // 0x0012(0x0003)
    uint8_t Pad_00[0x7]; // 0x0015(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_Constraint (Size=0x148, Align=0x8)
struct FAnimNode_Constraint : public FAnimNode_SkeletalControlBase {
    FBoneReference BoneToModify; // 0x0108(0x0010)
    TArray<FConstraint> ConstraintSetup; // 0x0118(0x0010)
    TArray<float> ConstraintWeights; // 0x0128(0x0010)
    uint8_t Pad_00[0x10]; // 0x0138(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_CopyBone (Size=0x130, Align=0x8)
struct FAnimNode_CopyBone : public FAnimNode_SkeletalControlBase {
    FBoneReference SourceBone; // 0x0108(0x0010)
    FBoneReference TargetBone; // 0x0118(0x0010)
    bool bCopyTranslation; // 0x0128(0x0001)
    bool bCopyRotation; // 0x0129(0x0001)
    bool bCopyScale; // 0x012A(0x0001)
    TEnumAsByte<EBoneControlSpace> ControlSpace; // 0x012B(0x0001)
    bool bEnableFastPath; // 0x012C(0x0001)
    uint8_t Pad_00[0x3]; // 0x012D(0x0003)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_CopyBoneDelta (Size=0x138, Align=0x8)
struct FAnimNode_CopyBoneDelta : public FAnimNode_SkeletalControlBase {
    FBoneReference SourceBone; // 0x0108(0x0010)
    FBoneReference TargetBone; // 0x0118(0x0010)
    bool bCopyTranslation; // 0x0128(0x0001)
    bool bCopyRotation; // 0x0129(0x0001)
    bool bCopyScale; // 0x012A(0x0001)
    CopyBoneDeltaMode CopyMode; // 0x012B(0x0001)
    float TranslationMultiplier; // 0x012C(0x0004)
    float RotationMultiplier; // 0x0130(0x0004)
    float ScaleMultiplier; // 0x0134(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_CopyPoseFromMesh (Size=0x178, Align=0x8)
struct FAnimNode_CopyPoseFromMesh : public FAnimNode_Base {
    TWeakObjectPtr<USkeletalMeshComponent> SourceMeshComponent; // 0x0048(0x0008)
    bool bUseAttachedParent; // 0x0050(0x0001)
    bool bCopyCurves; // 0x0051(0x0001)
    uint8_t Pad_00[0x126]; // 0x0052(0x0126)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_CurveSource (Size=0x80, Align=0x8)
struct FAnimNode_CurveSource : public FAnimNode_Base {
    FPoseLink SourcePose; // 0x0048(0x0018)
    FName SourceBinding; // 0x0060(0x0008)
    float Alpha; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    TScriptInterface<ICurveSourceInterface> CurveSource; // 0x0070(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_Fabrik (Size=0x1F0, Align=0x10)
struct FAnimNode_Fabrik : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FTransform EffectorTransform; // 0x0110(0x0030)
    FBoneSocketTarget EffectorTarget; // 0x0140(0x0060)
    FBoneReference TipBone; // 0x01A0(0x0010)
    FBoneReference RootBone; // 0x01B0(0x0010)
    float Precision; // 0x01C0(0x0004)
    int32_t MaxIterations; // 0x01C4(0x0004)
    TEnumAsByte<EBoneControlSpace> EffectorTransformSpace; // 0x01C8(0x0001)
    TEnumAsByte<EBoneRotationSource> EffectorRotationSource; // 0x01C9(0x0001)
    uint8_t Pad_01[0x1F]; // 0x01CA(0x001F)
    bool bEnableRawPtr; // 0x01E9(0x0001)
    uint8_t Pad_02[0x6]; // 0x01EA(0x0006)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_HandIKRetargeting (Size=0x160, Align=0x8)
struct FAnimNode_HandIKRetargeting : public FAnimNode_SkeletalControlBase {
    FBoneReference RightHandFK; // 0x0108(0x0010)
    FBoneReference LeftHandFK; // 0x0118(0x0010)
    FBoneReference RightHandIK; // 0x0128(0x0010)
    FBoneReference LeftHandIK; // 0x0138(0x0010)
    TArray<FBoneReference> IKBonesToMove; // 0x0148(0x0010)
    float HandFKWeight; // 0x0158(0x0004)
    uint8_t Pad_00[0x4]; // 0x015C(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_LayeredBoneBlend (Size=0x128, Align=0x8)
struct FAnimNode_LayeredBoneBlend : public FAnimNode_Base {
    bool bEnableRawPtr; // 0x0048(0x0001)
    uint8_t Pad_00[0x17]; // 0x0049(0x0017)
    FPoseLink BasePose; // 0x0060(0x0018)
    TArray<FPoseLink> BlendPoses; // 0x0078(0x0010)
    TArray<FInputBlendPose> LayerSetup; // 0x0088(0x0010)
    TArray<float> BlendWeights; // 0x0098(0x0010)
    bool bMeshSpaceRotationBlend; // 0x00A8(0x0001)
    bool bMeshSpaceScaleBlend; // 0x00A9(0x0001)
    TEnumAsByte<ECurveBlendOption> CurveBlendOption; // 0x00AA(0x0001)
    bool bBlendRootMotionBasedOnRootBone; // 0x00AB(0x0001)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    int32_t LODThreshold; // 0x00B0(0x0004)
    bool bEnableBlendWeightsCache; // 0x00B4(0x0001)
    bool bEnableSameCachedPoseLinkSkip; // 0x00B5(0x0001)
    uint8_t Pad_02[0x2]; // 0x00B6(0x0002)
    TArray<FPerBoneBlendWeight> PerBoneBlendWeights; // 0x00B8(0x0010)
    FGuid SkeletonGuid; // 0x00C8(0x0010)
    FGuid VirtualBoneGuid; // 0x00D8(0x0010)
    uint8_t Pad_03[0x40]; // 0x00E8(0x0040)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_LegIK (Size=0x138, Align=0x8)
struct FAnimNode_LegIK : public FAnimNode_SkeletalControlBase {
    float ReachPrecision; // 0x0108(0x0004)
    int32_t MaxIterations; // 0x010C(0x0004)
    TArray<FAnimLegIKDefinition> LegsDefinition; // 0x0110(0x0010)
    uint8_t Pad_00[0x18]; // 0x0120(0x0018)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_LookAt (Size=0x1F0, Align=0x10)
struct FAnimNode_LookAt : public FAnimNode_SkeletalControlBase {
    FBoneReference BoneToModify; // 0x0108(0x0010)
    uint8_t Pad_00[0x8]; // 0x0118(0x0008)
    FBoneSocketTarget LookAtTarget; // 0x0120(0x0060)
    FVector LookAtLocation; // 0x0180(0x000C)
    FAxis LookAt_Axis; // 0x018C(0x0010)
    bool bUseLookUpAxis; // 0x019C(0x0001)
    TEnumAsByte<EInterpolationBlend> InterpolationType; // 0x019D(0x0001)
    uint8_t Pad_01[0x2]; // 0x019E(0x0002)
    FAxis LookUp_Axis; // 0x01A0(0x0010)
    float LookAtClamp; // 0x01B0(0x0004)
    float InterpolationTime; // 0x01B4(0x0004)
    float InterpolationTriggerThreashold; // 0x01B8(0x0004)
    uint8_t Pad_02[0x34]; // 0x01BC(0x0034)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_MakeDynamicAdditive (Size=0x80, Align=0x8)
struct FAnimNode_MakeDynamicAdditive : public FAnimNode_Base {
    FPoseLink Base; // 0x0048(0x0018)
    FPoseLink Additive; // 0x0060(0x0018)
    bool bMeshSpaceAdditive; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_MeshSpaceRefPose (Size=0x48, Align=0x8)
struct FAnimNode_MeshSpaceRefPose : public FAnimNode_Base {
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ModifyBone (Size=0x160, Align=0x8)
struct FAnimNode_ModifyBone : public FAnimNode_SkeletalControlBase {
    FBoneReference BoneToModify; // 0x0108(0x0010)
    FVector Translation; // 0x0118(0x000C)
    FRotator Rotation; // 0x0124(0x000C)
    FVector Scale; // 0x0130(0x000C)
    TEnumAsByte<EBoneModificationMode> TranslationMode; // 0x013C(0x0001)
    TEnumAsByte<EBoneModificationMode> RotationMode; // 0x013D(0x0001)
    TEnumAsByte<EBoneModificationMode> ScaleMode; // 0x013E(0x0001)
    TEnumAsByte<EBoneControlSpace> TranslationSpace; // 0x013F(0x0001)
    TEnumAsByte<EBoneControlSpace> RotationSpace; // 0x0140(0x0001)
    TEnumAsByte<EBoneControlSpace> ScaleSpace; // 0x0141(0x0001)
    bool bDefendNan; // 0x0142(0x0001)
    bool bEnableRawPtr; // 0x0143(0x0001)
    uint8_t Pad_00[0x1C]; // 0x0144(0x001C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ModifyCurve (Size=0x98, Align=0x8)
struct FAnimNode_ModifyCurve : public FAnimNode_Base {
    FPoseLink SourcePose; // 0x0048(0x0018)
    TArray<float> CurveValues; // 0x0060(0x0010)
    TArray<FName> CurveNames; // 0x0070(0x0010)
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)
    float Alpha; // 0x0090(0x0004)
    EModifyCurveApplyMode ApplyMode; // 0x0094(0x0001)
    uint8_t Pad_01[0x3]; // 0x0095(0x0003)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_MultiWayBlend (Size=0x88, Align=0x8)
struct FAnimNode_MultiWayBlend : public FAnimNode_Base {
    TArray<FPoseLink> Poses; // 0x0048(0x0010)
    TArray<float> DesiredAlphas; // 0x0058(0x0010)
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)
    FInputScaleBias AlphaScaleBias; // 0x0078(0x0008)
    bool bAdditiveNode; // 0x0080(0x0001)
    bool bNormalizeAlpha; // 0x0081(0x0001)
    uint8_t Pad_01[0x6]; // 0x0082(0x0006)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ObserveBone (Size=0x140, Align=0x8)
struct FAnimNode_ObserveBone : public FAnimNode_SkeletalControlBase {
    FBoneReference BoneToObserve; // 0x0108(0x0010)
    TEnumAsByte<EBoneControlSpace> DisplaySpace; // 0x0118(0x0001)
    bool bRelativeToRefPose; // 0x0119(0x0001)
    uint8_t Pad_00[0x2]; // 0x011A(0x0002)
    FVector Translation; // 0x011C(0x000C)
    FRotator Rotation; // 0x0128(0x000C)
    FVector Scale; // 0x0134(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_PoseHandler (Size=0xB0, Align=0x8)
struct FAnimNode_PoseHandler : public FAnimNode_AssetPlayerBase {
    UPoseAsset* PoseAsset; // 0x0068(0x0008)
    uint8_t Pad_00[0x40]; // 0x0070(0x0040)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_PoseBlendNode (Size=0xD8, Align=0x8)
struct FAnimNode_PoseBlendNode : public FAnimNode_PoseHandler {
    FPoseLink SourcePose; // 0x00B0(0x0018)
    EAlphaBlendOption BlendOption; // 0x00C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00C9(0x0007)
    UCurveFloat* CustomCurve; // 0x00D0(0x0008)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_PoseByName (Size=0xC8, Align=0x8)
struct FAnimNode_PoseByName : public FAnimNode_PoseHandler {
    FName PoseName; // 0x00B0(0x0008)
    float PoseWeight; // 0x00B8(0x0004)
    uint8_t Pad_00[0xC]; // 0x00BC(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.RBFParams (Size=0x28, Align=0x4)
struct FRBFParams {
    int32_t TargetDimensions; // 0x0000(0x0004)
    float Radius; // 0x0004(0x0004)
    ERBFFunctionType Function; // 0x0008(0x0001)
    ERBFDistanceMethod DistanceMethod; // 0x0009(0x0001)
    TEnumAsByte<EBoneAxis> TwistAxis; // 0x000A(0x0001)
    uint8_t Pad_00[0x1]; // 0x000B(0x0001)
    float WeightThreshold; // 0x000C(0x0004)
    ERBFNormalizeMethod NormalizeMethod; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    FVector MedianReference; // 0x0014(0x000C)
    float MedianMin; // 0x0020(0x0004)
    float MedianMax; // 0x0024(0x0004)
};

// ScriptStruct /Script/AnimGraphRuntime.PoseDriverTransform (Size=0x18, Align=0x4)
struct FPoseDriverTransform {
    FVector TargetTranslation; // 0x0000(0x000C)
    FRotator TargetRotation; // 0x000C(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.PoseDriverTarget (Size=0xD8, Align=0x8)
struct FPoseDriverTarget {
    TArray<FPoseDriverTransform> BoneTransforms; // 0x0000(0x0010)
    FRotator TargetRotation; // 0x0010(0x000C)
    float TargetScale; // 0x001C(0x0004)
    ERBFDistanceMethod DistanceMethod; // 0x0020(0x0001)
    ERBFFunctionType FunctionType; // 0x0021(0x0001)
    bool bApplyCustomCurve; // 0x0022(0x0001)
    uint8_t Pad_00[0x5]; // 0x0023(0x0005)
    FRichCurve CustomCurve; // 0x0028(0x0098)
    FName DrivenName; // 0x00C0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
    bool bIsHidden; // 0x00D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D1(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_PoseDriver (Size=0x168, Align=0x8)
struct FAnimNode_PoseDriver : public FAnimNode_PoseHandler {
    FPoseLink SourcePose; // 0x00B0(0x0018)
    TArray<FBoneReference> SourceBones; // 0x00C8(0x0010)
    TArray<FBoneReference> OnlyDriveBones; // 0x00D8(0x0010)
    TArray<FPoseDriverTarget> PoseTargets; // 0x00E8(0x0010)
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
    FBoneReference EvalSpaceBone; // 0x0128(0x0010)
    FRBFParams RBFParams; // 0x0138(0x0028)
    EPoseDriverSource DriveSource; // 0x0160(0x0001)
    EPoseDriverOutput DriveOutput; // 0x0161(0x0001)
    uint8_t bOnlyDriveSelectedBones : 1; // 0x0162 (bit 0, mask 0x01)
    uint8_t Pad_01[0x5]; // 0x0163(0x0005)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_PoseSnapshot (Size=0xC8, Align=0x8)
struct FAnimNode_PoseSnapshot : public FAnimNode_Base {
    FName SnapshotName; // 0x0048(0x0008)
    FPoseSnapshot Snapshot; // 0x0050(0x0038)
    ESnapshotSourceMode Mode; // 0x0088(0x0001)
    uint8_t Pad_00[0x3F]; // 0x0089(0x003F)
};

// ScriptStruct /Script/AnimGraphRuntime.RandomPlayerSequenceEntry (Size=0x50, Align=0x8)
struct FRandomPlayerSequenceEntry {
    UAnimSequence* Sequence; // 0x0000(0x0008)
    float ChanceToPlay; // 0x0008(0x0004)
    int32_t MinLoopCount; // 0x000C(0x0004)
    int32_t MaxLoopCount; // 0x0010(0x0004)
    float MinPlayRate; // 0x0014(0x0004)
    float MaxPlayRate; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FAlphaBlend BlendIn; // 0x0020(0x0030)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RandomPlayer (Size=0xA0, Align=0x8)
struct FAnimNode_RandomPlayer : public FAnimNode_Base {
    TArray<FRandomPlayerSequenceEntry> Entries; // 0x0048(0x0010)
    uint8_t Pad_00[0x44]; // 0x0058(0x0044)
    bool bShuffleMode; // 0x009C(0x0001)
    uint8_t Pad_01[0x3]; // 0x009D(0x0003)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RefPose (Size=0x50, Align=0x8)
struct FAnimNode_RefPose : public FAnimNode_Base {
    TEnumAsByte<ERefPoseType> RefPoseType; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ResetRoot (Size=0x118, Align=0x8)
struct FAnimNode_ResetRoot : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x10]; // 0x0108(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RigidBody (Size=0x5B0, Align=0x10)
struct FAnimNode_RigidBody : public FAnimNode_SkeletalControlBase {
    UPhysicsAsset* OverridePhysicsAsset; // 0x0108(0x0008)
    uint8_t Pad_00[0x98]; // 0x0110(0x0098)
    FVector OverrideWorldGravity; // 0x01A8(0x000C)
    FVector RadialForceOrigin; // 0x01B4(0x000C)
    float RadialForceStrength; // 0x01C0(0x0004)
    float RadialForceRadius; // 0x01C4(0x0004)
    FVector ExternalForce; // 0x01C8(0x000C)
    FVector ComponentLinearAccScale; // 0x01D4(0x000C)
    FVector ComponentLinearVelScale; // 0x01E0(0x000C)
    FVector ComponentAppliedLinearAccClamp; // 0x01EC(0x000C)
    float CachedBoundsScale; // 0x01F8(0x0004)
    FBoneReference BaseBoneRef; // 0x01FC(0x0010)
    TEnumAsByte<ECollisionChannel> OverlapChannel; // 0x020C(0x0001)
    ESimulationSpace SimulationSpace; // 0x020D(0x0001)
    bool bForceDisableCollisionBetweenConstraintBodies; // 0x020E(0x0001)
    uint8_t Pad_01[0x1]; // 0x020F(0x0001)
    uint8_t bEnableWorldGeometry : 1; // 0x0210 (bit 0, mask 0x01)
    uint8_t bOverrideWorldGravity : 1; // 0x0210 (bit 1, mask 0x02)
    uint8_t bTransferBoneVelocities : 1; // 0x0210 (bit 2, mask 0x04)
    uint8_t bFreezeIncomingPoseOnStart : 1; // 0x0210 (bit 3, mask 0x08)
    uint8_t bClampLinearTranslationLimitToRefPose : 1; // 0x0210 (bit 4, mask 0x10)
    uint8_t Pad_02[0x39F]; // 0x0211(0x039F)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RigidBody_Chaos (Size=0x5A0, Align=0x10)
struct FAnimNode_RigidBody_Chaos : public FAnimNode_SkeletalControlBase {
    UPhysicsAsset* OverridePhysicsAsset; // 0x0108(0x0008)
    FVector OverrideWorldGravity; // 0x0110(0x000C)
    FVector ExternalForce; // 0x011C(0x000C)
    FVector ComponentLinearAccScale; // 0x0128(0x000C)
    FVector ComponentLinearVelScale; // 0x0134(0x000C)
    FVector ComponentAppliedLinearAccClamp; // 0x0140(0x000C)
    float CachedBoundsScale; // 0x014C(0x0004)
    FBoneReference BaseBoneRef; // 0x0150(0x0010)
    TEnumAsByte<ECollisionChannel> OverlapChannel; // 0x0160(0x0001)
    ESimulationSpace SimulationSpace; // 0x0161(0x0001)
    bool bForceDisableCollisionBetweenConstraintBodies; // 0x0162(0x0001)
    uint8_t bEnableWorldGeometry : 1; // 0x0163 (bit 0, mask 0x01)
    uint8_t bOverrideWorldGravity : 1; // 0x0163 (bit 1, mask 0x02)
    uint8_t bTransferBoneVelocities : 1; // 0x0163 (bit 2, mask 0x04)
    uint8_t bFreezeIncomingPoseOnStart : 1; // 0x0163 (bit 3, mask 0x08)
    uint8_t bClampLinearTranslationLimitToRefPose : 1; // 0x0163 (bit 4, mask 0x10)
    uint8_t Pad_00[0x43C]; // 0x0164(0x043C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RotateRootBone (Size=0xE0, Align=0x8)
struct FAnimNode_RotateRootBone : public FAnimNode_Base {
    FPoseLink BasePose; // 0x0048(0x0018)
    float Pitch; // 0x0060(0x0004)
    float Yaw; // 0x0064(0x0004)
    FInputScaleBiasClamp PitchScaleBiasClamp; // 0x0068(0x0030)
    FInputScaleBiasClamp YawScaleBiasClamp; // 0x0098(0x0030)
    FRotator MeshToComponent; // 0x00C8(0x000C)
    uint8_t Pad_00[0xC]; // 0x00D4(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RotationMultiplier (Size=0x150, Align=0x8)
struct FAnimNode_RotationMultiplier : public FAnimNode_SkeletalControlBase {
    FBoneReference TargetBone; // 0x0108(0x0010)
    FBoneReference SourceBone; // 0x0118(0x0010)
    float Multiplier; // 0x0128(0x0004)
    TEnumAsByte<EBoneAxis> RotationAxisToRefer; // 0x012C(0x0001)
    bool bIsAdditive; // 0x012D(0x0001)
    uint8_t Pad_00[0x1B]; // 0x012E(0x001B)
    bool bEnableRawPtr; // 0x0149(0x0001)
    uint8_t Pad_01[0x6]; // 0x014A(0x0006)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_RotationOffsetBlendSpace (Size=0x3B0, Align=0x8)
struct FAnimNode_RotationOffsetBlendSpace : public FAnimNode_BlendSpacePlayer {
    FPoseLink BasePose; // 0x0300(0x0018)
    int32_t LODThreshold; // 0x0318(0x0004)
    float Alpha; // 0x031C(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x0320(0x0008)
    FInputAlphaBoolBlend AlphaBoolBlend; // 0x0328(0x0048)
    FName AlphaCurveName; // 0x0370(0x0008)
    FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x0378(0x0030)
    uint8_t Pad_00[0x4]; // 0x03A8(0x0004)
    EAnimAlphaInputType AlphaInputType; // 0x03AC(0x0001)
    bool bAlphaBoolEnabled; // 0x03AD(0x0001)
    uint8_t Pad_01[0x2]; // 0x03AE(0x0002)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_ScaleChainLength (Size=0xB8, Align=0x8)
struct FAnimNode_ScaleChainLength : public FAnimNode_Base {
    FPoseLink InputPose; // 0x0048(0x0018)
    float DefaultChainLength; // 0x0060(0x0004)
    FBoneReference ChainStartBone; // 0x0064(0x0010)
    FBoneReference ChainEndBone; // 0x0074(0x0010)
    FVector TargetLocation; // 0x0084(0x000C)
    float Alpha; // 0x0090(0x0004)
    uint8_t Pad_00[0x4]; // 0x0094(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x0098(0x0008)
    EScaleChainInitialLength ChainInitialLength; // 0x00A0(0x0001)
    uint8_t Pad_01[0x17]; // 0x00A1(0x0017)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_SequenceEvaluator (Size=0xE0, Align=0x8)
struct FAnimNode_SequenceEvaluator : public FAnimNode_AssetPlayerBase {
    UAnimSequenceBase* Sequence; // 0x0068(0x0008)
    float ExplicitTime; // 0x0070(0x0004)
    bool bShouldLoop; // 0x0074(0x0001)
    bool bUseCachePose; // 0x0075(0x0001)
    bool bSequenceChangedResetTime; // 0x0076(0x0001)
    bool bTeleportToExplicitTime; // 0x0077(0x0001)
    TEnumAsByte<ESequenceEvalReinit> ReinitializationBehavior; // 0x0078(0x0001)
    uint8_t Pad_00[0x3]; // 0x0079(0x0003)
    float StartPosition; // 0x007C(0x0004)
    uint8_t Pad_01[0x10]; // 0x0080(0x0010)
    bool bEnableRawPtr; // 0x0090(0x0001)
    uint8_t Pad_02[0x7]; // 0x0091(0x0007)
    UAnimSequenceBase* PreviousSequence; // 0x0098(0x0008)
    uint8_t Pad_03[0x40]; // 0x00A0(0x0040)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_Slot (Size=0x88, Align=0x8)
struct FAnimNode_Slot : public FAnimNode_Base {
    FPoseLink Source; // 0x0048(0x0018)
    FName SlotName; // 0x0060(0x0008)
    bool bAlwaysUpdateSourcePose; // 0x0068(0x0001)
    uint8_t Pad_00[0x1F]; // 0x0069(0x001F)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_SplineIK (Size=0x2A8, Align=0x8)
struct FAnimNode_SplineIK : public FAnimNode_SkeletalControlBase {
    FBoneReference StartBone; // 0x0108(0x0010)
    FBoneReference EndBone; // 0x0118(0x0010)
    ESplineBoneAxis BoneAxis; // 0x0128(0x0001)
    bool bAutoCalculateSpline; // 0x0129(0x0001)
    uint8_t Pad_00[0x2]; // 0x012A(0x0002)
    int32_t PointCount; // 0x012C(0x0004)
    TArray<FTransform> ControlPoints; // 0x0130(0x0010)
    float Roll; // 0x0140(0x0004)
    float TwistStart; // 0x0144(0x0004)
    float TwistEnd; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    FAlphaBlend TwistBlend; // 0x0150(0x0030)
    float Stretch; // 0x0180(0x0004)
    float Offset; // 0x0184(0x0004)
    TEnumAsByte<EInterpCurveMode> PositionInterpMode; // 0x0188(0x0001)
    TEnumAsByte<EInterpCurveMode> RotationInterpMode; // 0x0189(0x0001)
    TEnumAsByte<EInterpCurveMode> ScaleInterpMode; // 0x018A(0x0001)
    uint8_t Pad_02[0x11D]; // 0x018B(0x011D)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_SpringBone (Size=0x168, Align=0x8)
struct FAnimNode_SpringBone : public FAnimNode_SkeletalControlBase {
    FBoneReference SpringBone; // 0x0108(0x0010)
    float MaxDisplacement; // 0x0118(0x0004)
    float SpringStiffness; // 0x011C(0x0004)
    float SpringDamping; // 0x0120(0x0004)
    float ErrorResetThresh; // 0x0124(0x0004)
    uint8_t Pad_00[0x3C]; // 0x0128(0x003C)
    uint8_t bLimitDisplacement : 1; // 0x0164 (bit 0, mask 0x01)
    uint8_t bTranslateX : 1; // 0x0164 (bit 1, mask 0x02)
    uint8_t bTranslateY : 1; // 0x0164 (bit 2, mask 0x04)
    uint8_t bTranslateZ : 1; // 0x0164 (bit 3, mask 0x08)
    uint8_t bRotateX : 1; // 0x0164 (bit 4, mask 0x10)
    uint8_t bRotateY : 1; // 0x0164 (bit 5, mask 0x20)
    uint8_t bRotateZ : 1; // 0x0164 (bit 6, mask 0x40)
    uint8_t Pad_01[0x3]; // 0x0165(0x0003)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_StateResult (Size=0x70, Align=0x8)
struct FAnimNode_StateResult : public FAnimNode_Root {
};

// ScriptStruct /Script/AnimGraphRuntime.RotationLimit (Size=0x18, Align=0x4)
struct FRotationLimit {
    FVector LimitMin; // 0x0000(0x000C)
    FVector LimitMax; // 0x000C(0x000C)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_Trail (Size=0x2C0, Align=0x10)
struct FAnimNode_Trail : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x38]; // 0x0108(0x0038)
    FBoneReference TrailBone; // 0x0140(0x0010)
    int32_t ChainLength; // 0x0150(0x0004)
    TEnumAsByte<EAxis> ChainBoneAxis; // 0x0154(0x0001)
    uint8_t bInvertChainBoneAxis : 1; // 0x0155 (bit 0, mask 0x01)
    uint8_t bLimitStretch : 1; // 0x0155 (bit 1, mask 0x02)
    uint8_t bLimitRotation : 1; // 0x0155 (bit 2, mask 0x04)
    uint8_t bUsePlanarLimit : 1; // 0x0155 (bit 3, mask 0x08)
    uint8_t bActorSpaceFakeVel : 1; // 0x0155 (bit 4, mask 0x10)
    uint8_t bReorientParentToChild : 1; // 0x0155 (bit 5, mask 0x20)
    uint8_t Pad_01[0x2]; // 0x0156(0x0002)
    float MaxDeltaTime; // 0x0158(0x0004)
    float RelaxationSpeedScale; // 0x015C(0x0004)
    FRuntimeFloatCurve TrailRelaxationSpeed; // 0x0160(0x00A0)
    FInputScaleBiasClamp RelaxationSpeedScaleInputProcessor; // 0x0200(0x0030)
    TArray<FRotationLimit> RotationLimits; // 0x0230(0x0010)
    TArray<FVector> RotationOffsets; // 0x0240(0x0010)
    TArray<FAnimPhysPlanarLimit> PlanarLimits; // 0x0250(0x0010)
    float StretchLimit; // 0x0260(0x0004)
    FVector FakeVelocity; // 0x0264(0x000C)
    FBoneReference BaseJoint; // 0x0270(0x0010)
    float LastBoneRotationAnimAlphaBlend; // 0x0280(0x0004)
    uint8_t Pad_02[0x3C]; // 0x0284(0x003C)
};

// ScriptStruct /Script/AnimGraphRuntime.ReferenceBoneFrame (Size=0x20, Align=0x4)
struct FReferenceBoneFrame {
    FBoneReference Bone; // 0x0000(0x0010)
    FAxis Axis; // 0x0010(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_TwistCorrectiveNode (Size=0x178, Align=0x8)
struct FAnimNode_TwistCorrectiveNode : public FAnimNode_SkeletalControlBase {
    FReferenceBoneFrame BaseFrame; // 0x0108(0x0020)
    FReferenceBoneFrame TwistFrame; // 0x0128(0x0020)
    FAxis TwistPlaneNormalAxis; // 0x0148(0x0010)
    float RangeMax; // 0x0158(0x0004)
    float RemappedMin; // 0x015C(0x0004)
    float RemappedMax; // 0x0160(0x0004)
    FAnimCurveParam Curve; // 0x0164(0x000C)
    uint8_t Pad_00[0x8]; // 0x0170(0x0008)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_TwoBoneIK (Size=0x220, Align=0x10)
struct FAnimNode_TwoBoneIK : public FAnimNode_SkeletalControlBase {
    FBoneReference IKBone; // 0x0108(0x0010)
    float StartStretchRatio; // 0x0118(0x0004)
    float MaxStretchScale; // 0x011C(0x0004)
    FVector EffectorLocation; // 0x0120(0x000C)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
    FBoneSocketTarget EffectorTarget; // 0x0130(0x0060)
    FVector JointTargetLocation; // 0x0190(0x000C)
    uint8_t Pad_01[0x4]; // 0x019C(0x0004)
    FBoneSocketTarget JointTarget; // 0x01A0(0x0060)
    FAxis TwistAxis; // 0x0200(0x0010)
    TEnumAsByte<EBoneControlSpace> EffectorLocationSpace; // 0x0210(0x0001)
    TEnumAsByte<EBoneControlSpace> JointTargetLocationSpace; // 0x0211(0x0001)
    uint8_t bAllowStretching : 1; // 0x0212 (bit 0, mask 0x01)
    uint8_t bTakeRotationFromEffectorSpace : 1; // 0x0212 (bit 1, mask 0x02)
    uint8_t bMaintainEffectorRelRot : 1; // 0x0212 (bit 2, mask 0x04)
    uint8_t bAllowTwist : 1; // 0x0212 (bit 3, mask 0x08)
    uint8_t Pad_02[0xD]; // 0x0213(0x000D)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimNode_TwoWayBlend (Size=0x120, Align=0x8)
struct FAnimNode_TwoWayBlend : public FAnimNode_Base {
    FPoseLink A; // 0x0048(0x0018)
    FPoseLink B; // 0x0060(0x0018)
    EAnimAlphaInputType AlphaInputType; // 0x0078(0x0001)
    uint8_t bAlphaBoolEnabled : 1; // 0x0079 (bit 0, mask 0x01)
    uint8_t bResetChildOnActivation : 1; // 0x0079 (bit 3, mask 0x08)
    uint8_t Pad_00[0x2]; // 0x007A(0x0002)
    float Alpha; // 0x007C(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x0080(0x0008)
    FInputAlphaBoolBlend AlphaBoolBlend; // 0x0088(0x0048)
    FName AlphaCurveName; // 0x00D0(0x0008)
    FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00D8(0x0030)
    uint8_t Pad_01[0x11]; // 0x0108(0x0011)
    bool bEnableRawPtr; // 0x0119(0x0001)
    uint8_t Pad_02[0x6]; // 0x011A(0x0006)
};

// ScriptStruct /Script/AnimGraphRuntime.AnimSequencerInstanceProxy (Size=0xAF0, Align=0x10)
struct FAnimSequencerInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x350]; // 0x07A0(0x0350)
};

// ScriptStruct /Script/AnimGraphRuntime.IKChain (Size=0x38, Align=0x8)
struct FIKChain {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/AnimGraphRuntime.IKChainLink (Size=0x3C, Align=0x4)
struct FIKChainLink {
    uint8_t Pad_00[0x3C]; // 0x0000(0x003C)
};

// ScriptStruct /Script/AnimGraphRuntime.LookAtLink (Size=0x80, Align=0x10)
struct FLookAtLink {
    uint8_t Pad_00[0x80]; // 0x0000(0x0080)
};

// ScriptStruct /Script/AnimGraphRuntime.PositionHistory (Size=0x30, Align=0x8)
struct FPositionHistory {
    TArray<FVector> Positions; // 0x0000(0x0010)
    float Range; // 0x0010(0x0004)
    uint8_t Pad_00[0x1C]; // 0x0014(0x001C)
};

// ScriptStruct /Script/AnimGraphRuntime.RBFEntry (Size=0x10, Align=0x8)
struct FRBFEntry {
    TArray<float> Values; // 0x0000(0x0010)
};

// ScriptStruct /Script/AnimGraphRuntime.RBFTarget (Size=0xB8, Align=0x8)
struct FRBFTarget : public FRBFEntry {
    float ScaleFactor; // 0x0010(0x0004)
    bool bApplyCustomCurve; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FRichCurve CustomCurve; // 0x0018(0x0098)
    ERBFDistanceMethod DistanceMethod; // 0x00B0(0x0001)
    ERBFFunctionType FunctionType; // 0x00B1(0x0001)
    uint8_t Pad_01[0x6]; // 0x00B2(0x0006)
};

// ScriptStruct /Script/AnimGraphRuntime.SplineIKCachedBoneData (Size=0x14, Align=0x4)
struct FSplineIKCachedBoneData {
    FBoneReference Bone; // 0x0000(0x0010)
    int32_t RefSkeletonIndex; // 0x0010(0x0004)
};

} // namespace SDK
