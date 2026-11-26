#pragma once
// Package: /Script/ZZAnimationLib
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UAnimInstance;
class UAnimSequence;
class UAnimSequenceBase;
class UBlendSpaceBase;
class UCharacterMovementComponent;
class UCurveFloat;
class UMSAISkeletalMeshComponent;
class USkeletalMeshComponent;
struct FAlphaBlend;
struct FAnimInstanceProxy;
struct FAnimNode_Base;
struct FAnimNode_LayeredBoneBlend;
struct FAnimNode_ModifyBone;
struct FAnimNode_PoseHandler;
struct FAnimNode_RotationOffsetBlendSpace;
struct FAnimNode_SequencePlayer;
struct FAnimNode_SkeletalControlBase;
struct FAnimNode_Slot;
struct FAxis;
struct FBoneReference;
struct FBoneSocketTarget;
struct FComponentSpacePoseLink;
struct FEncVector;
struct FGuid;
struct FInputBlendPose;
struct FPerBoneBlendWeight;
struct FPoseLink;
struct FRichCurve;
struct FRotator;
struct FTickFunction;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVectorRK4SpringInterpolator;
enum class EAlphaBlendOption : uint8_t;
enum class EAxis : uint8_t;
enum class EBoneAxis : uint8_t;
enum class EBoneControlSpace : uint8_t;
enum class EBoneModificationMode : uint8_t;
enum class ECurveBlendOption : uint8_t;
enum class EInterpCurveMode : uint8_t;

// Enum /Script/ZZAnimationLib.CopySingleBoneMode (Form=2)
enum class CopySingleBoneMode : uint8_t {
    Accumulate = 0,
    Copy = 1,
};

// Enum /Script/ZZAnimationLib.ECacheBlendBoneState (Form=2)
enum class ECacheBlendBoneState : uint8_t {
    Invalid = 0,
    Valid = 1,
    Excluded = 2,
};

// Enum /Script/ZZAnimationLib.ECharacterLocalDirection (Form=2)
enum class ECharacterLocalDirection : uint8_t {
    NORTH = 0,
    EAST = 1,
    SOUTH = 2,
    WEST = 3,
    Count = 4,
};

// Enum /Script/ZZAnimationLib.EFindTargetFrameResult (Form=2)
enum class EFindTargetFrameResult : uint8_t {
    NORMAL = 0,
    CANNOTFIND = 1,
    DIVIDEBYZERO = 2,
    Count = 3,
};

// Enum /Script/ZZAnimationLib.EIKFootRootLocalAxis (Form=2)
enum class EIKFootRootLocalAxis : uint8_t {
    NONE = 0,
    X = 1,
    Y = 2,
    Z = 3,
    Velocity = 4,
};

// Enum /Script/ZZAnimationLib.ELinearSplineBoneAxis (Form=2)
enum class ELinearSplineBoneAxis : uint8_t {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
};

// Enum /Script/ZZAnimationLib.EZZPoseDriverOutput (Form=2)
enum class EZZPoseDriverOutput : uint8_t {
    DrivePoses = 0,
    DriveCurves = 1,
};

// Enum /Script/ZZAnimationLib.EZZPoseDriverSource (Form=2)
enum class EZZPoseDriverSource : uint8_t {
    Rotation = 0,
    Translation = 1,
};

// Enum /Script/ZZAnimationLib.EZZRBFDistanceMethod (Form=2)
enum class EZZRBFDistanceMethod : uint8_t {
    Euclidean = 0,
    Quaternion = 1,
    SwingAngle = 2,
    TwistAngle = 3,
    LegacySwingAngle = 4,
    DefaultMethod = 5,
};

// Enum /Script/ZZAnimationLib.EZZRBFFunctionType (Form=2)
enum class EZZRBFFunctionType : uint8_t {
    Gaussian = 0,
    Exponential = 1,
    Linear = 2,
    Cubic = 3,
    Quintic = 4,
    DefaultFunction = 5,
};

// Enum /Script/ZZAnimationLib.EZZRBFNormalizeMethod (Form=2)
enum class EZZRBFNormalizeMethod : uint8_t {
    OnlyNormalizeAboveOne = 0,
    AlwaysNormalize = 1,
    NormalizeWithinMedian = 2,
    NoNormalization = 3,
};

// Enum /Script/ZZAnimationLib.EZZRBFSolverType (Form=2)
enum class EZZRBFSolverType : uint8_t {
    Additive = 0,
    Interpolative = 1,
};

// ScriptStruct /Script/ZZAnimationLib.AnimInstanceAttributeDict (Size=0x1E0, Align=0x8)
struct FAnimInstanceAttributeDict {
    TMap<FName, bool> BoolAttrs; // 0x0000(0x0050)
    TMap<FName, float> FloatAttrs; // 0x0050(0x0050)
    TMap<FName, FVector> VectorAttrs; // 0x00A0(0x0050)
    TMap<FName, FRotator> RotatorAttrs; // 0x00F0(0x0050)
    TMap<FName, int32_t> IntegerAttrs; // 0x0140(0x0050)
    TMap<FName, UAnimSequence*> SequenceAttrs; // 0x0190(0x0050)
};

// ScriptStruct /Script/ZZAnimationLib.BoneRef (Size=0x10, Align=0x4)
struct FBoneRef {
    FBoneReference Bone; // 0x0000(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.AxisSettings (Size=0x8, Align=0x4)
struct FAxisSettings {
    TEnumAsByte<EAxis> YawRotationAxis; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float BodyOrientationAlpha; // 0x0004(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.AnimMode_OrientationWarping (Size=0x98, Align=0x8)
struct FAnimMode_OrientationWarping : public FAnimNode_Base {
    FPoseLink BasePose; // 0x0048(0x0018)
    float LocomotionAngle; // 0x0060(0x0004)
    FAxisSettings Settings; // 0x0064(0x0008)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    TArray<FBoneRef> SpineBones; // 0x0070(0x0010)
    FBoneReference IKFootRootBone; // 0x0080(0x0010)
    bool bEnableOrientationWarping; // 0x0090(0x0001)
    uint8_t Pad_01[0x7]; // 0x0091(0x0007)
};

// ScriptStruct /Script/ZZAnimationLib.AnimMovementData (Size=0x60, Align=0x4)
struct FAnimMovementData {
    FVector MovementInputVector; // 0x0000(0x000C)
    FVector MovementLastInputVector; // 0x000C(0x000C)
    FVector Velocity; // 0x0018(0x000C)
    FVector HorizontalVelocity; // 0x0024(0x000C)
    FVector Acceleration; // 0x0030(0x000C)
    FRotator VelocityRotation; // 0x003C(0x000C)
    FRotator AccelerationRotation; // 0x0048(0x000C)
    float VelocitySize; // 0x0054(0x0004)
    float VelocityHorizontalSize; // 0x0058(0x0004)
    bool HasMovementInput; // 0x005C(0x0001)
    bool HasAcceleration; // 0x005D(0x0001)
    uint8_t Pad_00[0x2]; // 0x005E(0x0002)
};

// ScriptStruct /Script/ZZAnimationLib.CCDLookAtEyeBoneInfo (Size=0x34, Align=0x4)
struct FCCDLookAtEyeBoneInfo {
    FBoneReference EyeBone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    FAxis LookAt_Axis; // 0x0014(0x0010)
    bool bClampBasedOnRefPose; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FVector ClampDegree; // 0x0028(0x000C)
};

// ScriptStruct /Script/ZZAnimationLib.CCDLookAtBoneInfo (Size=0x20, Align=0x4)
struct FCCDLookAtBoneInfo {
    FBoneReference Bone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    float ClampDegree; // 0x0014(0x0004)
    bool bClampBasedOnRefPose; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float UpAxisWeight; // 0x001C(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_CCDLookAt (Size=0x220, Align=0x10)
struct FAnimNode_CCDLookAt : public FAnimNode_SkeletalControlBase {
    TArray<FCCDLookAtBoneInfo> BonesToModify; // 0x0108(0x0010)
    TArray<FCCDLookAtEyeBoneInfo> EyeBonesToModify; // 0x0118(0x0010)
    float EyeTriggerBodyRotateAngleThreshold; // 0x0128(0x0004)
    FAxis LookAt_Axis; // 0x012C(0x0010)
    FAxis LookUp_Axis; // 0x013C(0x0010)
    uint8_t Pad_00[0x4]; // 0x014C(0x0004)
    FBoneSocketTarget LookAtTarget; // 0x0150(0x0060)
    FVector LookAtLocation; // 0x01B0(0x000C)
    float LookAtSpeedStrength; // 0x01BC(0x0004)
    uint8_t Pad_01[0x60]; // 0x01C0(0x0060)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_CSCopySingleBone (Size=0x148, Align=0x8)
struct FAnimNode_CSCopySingleBone : public FAnimNode_SkeletalControlBase {
    FComponentSpacePoseLink SourcePose; // 0x0108(0x0018)
    FBoneReference CopyBone; // 0x0120(0x0010)
    bool bCopyTranslation; // 0x0130(0x0001)
    bool bCopyRotation; // 0x0131(0x0001)
    bool bCopyScale; // 0x0132(0x0001)
    uint8_t Pad_00[0x1]; // 0x0133(0x0001)
    float TranslationMultiplier; // 0x0134(0x0004)
    float RotationMultiplier; // 0x0138(0x0004)
    float ScaleMultiplier; // 0x013C(0x0004)
    CopySingleBoneMode CopyMode; // 0x0140(0x0001)
    uint8_t Pad_01[0x7]; // 0x0141(0x0007)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_CacheBlend (Size=0x100, Align=0x8)
struct FAnimNode_CacheBlend : public FAnimNode_Base {
    FPoseLink Source; // 0x0048(0x0018)
    float BlendTime; // 0x0060(0x0004)
    bool ToggleFlag; // 0x0064(0x0001)
    EAlphaBlendOption BlendType; // 0x0065(0x0001)
    uint8_t Pad_00[0x2]; // 0x0066(0x0002)
    UCurveFloat* CustomBlendCurve; // 0x0068(0x0008)
    int32_t LODThreshold; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
    bool bResetChildOnActivation; // 0x0078(0x0001)
    uint8_t Pad_02[0x87]; // 0x0079(0x0087)
};

// ScriptStruct /Script/ZZAnimationLib.ZZBoneAngleConstraints (Size=0x1C, Align=0x4)
struct FZZBoneAngleConstraints {
    FBoneReference BoneName; // 0x0000(0x0010)
    float MinRotationAngleRadians; // 0x0010(0x0004)
    float AngleRange; // 0x0014(0x0004)
    TEnumAsByte<EAxis> ConstraintPlaneNormalAxis; // 0x0018(0x0001)
    bool FlipAxis; // 0x0019(0x0001)
    bool EnableLimit; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
};

// ScriptStruct /Script/ZZAnimationLib.ZZAnimConstraintedLegIKDefinition (Size=0x40, Align=0x8)
struct FZZAnimConstraintedLegIKDefinition {
    FBoneReference IKFootBone; // 0x0000(0x0010)
    FBoneReference FKFootBone; // 0x0010(0x0010)
    int32_t NumBonesInLimb; // 0x0020(0x0004)
    float MinRotationAngle; // 0x0024(0x0004)
    TArray<FZZBoneAngleConstraints> BoneConstraints; // 0x0028(0x0010)
    TEnumAsByte<EAxis> FootBoneForwardAxis; // 0x0038(0x0001)
    TEnumAsByte<EAxis> HingeRotationAxis; // 0x0039(0x0001)
    bool bEnableRotationLimit; // 0x003A(0x0001)
    bool bEnableKneeTwistCorrection; // 0x003B(0x0001)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.ZZBlueprintableLegDefinition (Size=0x10, Align=0x8)
struct FZZBlueprintableLegDefinition {
    TArray<FZZAnimConstraintedLegIKDefinition> Legs; // 0x0000(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ConstraintedLegIK (Size=0x138, Align=0x8)
struct FAnimNode_ConstraintedLegIK : public FAnimNode_SkeletalControlBase {
    float ReachPrecision; // 0x0108(0x0004)
    int32_t MaxIterations; // 0x010C(0x0004)
    FZZBlueprintableLegDefinition LegsDefinition; // 0x0110(0x0010)
    uint8_t Pad_00[0x18]; // 0x0120(0x0018)
};

// ScriptStruct /Script/ZZAnimationLib.FootLockLimbDataDefine (Size=0xA0, Align=0x10)
struct FFootLockLimbDataDefine {
    FBoneReference FootBone; // 0x0000(0x0010)
    FBoneReference ToeBone; // 0x0010(0x0010)
    FBoneReference IkTarget; // 0x0020(0x0010)
    int32_t LimbBoneCount; // 0x0030(0x0004)
    uint8_t Pad_00[0x6C]; // 0x0034(0x006C)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_FootModify (Size=0x3A0, Align=0x10)
struct FAnimNode_FootModify : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FFootLockLimbDataDefine LeftFootDefinition; // 0x0110(0x00A0)
    FFootLockLimbDataDefine RightFootDefinition; // 0x01B0(0x00A0)
    FBoneReference RootBoneToModify; // 0x0250(0x0010)
    FBoneReference HipsToModify; // 0x0260(0x0010)
    FBoneReference LegEndToModify; // 0x0270(0x0010)
    FVector LeftFootTranslation; // 0x0280(0x000C)
    FRotator LeftFootRotation; // 0x028C(0x000C)
    FVector RightFootTranslation; // 0x0298(0x000C)
    FRotator RightFootRotation; // 0x02A4(0x000C)
    bool ModifyRoot; // 0x02B0(0x0001)
    bool bRootOffsetIs2D; // 0x02B1(0x0001)
    bool VerticalVelocityClamp; // 0x02B2(0x0001)
    uint8_t Pad_01[0x1]; // 0x02B3(0x0001)
    FName LeftFootCurveName; // 0x02B4(0x0008)
    FName RightFootCurveName; // 0x02BC(0x0008)
    FName LeftFootToeCurveName; // 0x02C4(0x0008)
    FName RightFootToeCurveName; // 0x02CC(0x0008)
    float VelocitySize; // 0x02D4(0x0004)
    float BaseVelocitySize; // 0x02D8(0x0004)
    FVector ActorVelocity; // 0x02DC(0x000C)
    float LockReleaseSmoothTime; // 0x02E8(0x0004)
    bool bInComponentSpace; // 0x02EC(0x0001)
    bool bEnableComponentSpaceLockStability; // 0x02ED(0x0001)
    uint8_t Pad_02[0x6E]; // 0x02EE(0x006E)
    bool bEnableRawPtr; // 0x035C(0x0001)
    uint8_t Pad_03[0x43]; // 0x035D(0x0043)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_LayerBlend2 (Size=0x130, Align=0x8)
struct FAnimNode_LayerBlend2 : public FAnimNode_LayeredBoneBlend {
    float MeshSpaceRotBlendWeight; // 0x0128(0x0004)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_LayeredBoneBlendSlotOpt (Size=0x120, Align=0x8)
struct FAnimNode_LayeredBoneBlendSlotOpt : public FAnimNode_Slot {
    FPoseLink BasePose; // 0x0088(0x0018)
    FInputBlendPose LayerSetup; // 0x00A0(0x0010)
    float BlendWeight; // 0x00B0(0x0004)
    bool bMeshSpaceRotationBlend; // 0x00B4(0x0001)
    bool bMeshSpaceScaleBlend; // 0x00B5(0x0001)
    TEnumAsByte<ECurveBlendOption> CurveBlendOption; // 0x00B6(0x0001)
    bool bBlendRootMotionBasedOnRootBone; // 0x00B7(0x0001)
    uint8_t Pad_00[0x4]; // 0x00B8(0x0004)
    int32_t LODThreshold; // 0x00BC(0x0004)
    TArray<FPerBoneBlendWeight> PerBoneBlendWeights; // 0x00C0(0x0010)
    FGuid SkeletonGuid; // 0x00D0(0x0010)
    FGuid VirtualBoneGuid; // 0x00E0(0x0010)
    uint8_t Pad_01[0x30]; // 0x00F0(0x0030)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_LinearSplineIK (Size=0x2A8, Align=0x8)
struct FAnimNode_LinearSplineIK : public FAnimNode_SkeletalControlBase {
    FBoneReference StartBone; // 0x0108(0x0010)
    FBoneReference EndBone; // 0x0118(0x0010)
    ELinearSplineBoneAxis BoneAxis; // 0x0128(0x0001)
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

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ModifyBoneOffset (Size=0x150, Align=0x8)
struct FAnimNode_ModifyBoneOffset : public FAnimNode_SkeletalControlBase {
    FBoneReference BoneToModify; // 0x0108(0x0010)
    FVector Translation; // 0x0118(0x000C)
    FRotator Rotation; // 0x0124(0x000C)
    TEnumAsByte<EBoneModificationMode> TranslationMode; // 0x0130(0x0001)
    TEnumAsByte<EBoneModificationMode> RotationMode; // 0x0131(0x0001)
    uint8_t Pad_00[0x2]; // 0x0132(0x0002)
    FName RootBoneSpace; // 0x0134(0x0008)
    FBoneReference RootBoneReference; // 0x013C(0x0010)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.ModifyMultBoneStructForPin (Size=0x70, Align=0x8)
struct FModifyMultBoneStructForPin {
    TArray<FBoneReference> BoneToModifys; // 0x0000(0x0010)
    TArray<FVector> Translations; // 0x0010(0x0010)
    TArray<TEnumAsByte<EBoneModificationMode>> TranslationModes; // 0x0020(0x0010)
    TArray<TEnumAsByte<EBoneControlSpace>> TranslationSpaces; // 0x0030(0x0010)
    TArray<FRotator> Rotations; // 0x0040(0x0010)
    TArray<TEnumAsByte<EBoneModificationMode>> RotationModes; // 0x0050(0x0010)
    TArray<TEnumAsByte<EBoneControlSpace>> RotationSpace; // 0x0060(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ModifyMultBone (Size=0x198, Align=0x8)
struct FAnimNode_ModifyMultBone : public FAnimNode_SkeletalControlBase {
    FModifyMultBoneStructForPin ModifyMultBoneStruct; // 0x0108(0x0070)
    TArray<FBoneReference> BoneToModifys; // 0x0178(0x0010)
    bool bDefendNan; // 0x0188(0x0001)
    uint8_t Pad_00[0x3]; // 0x0189(0x0003)
    int32_t LastBoneIndex; // 0x018C(0x0004)
    bool bPrintLog; // 0x0190(0x0001)
    uint8_t Pad_01[0x7]; // 0x0191(0x0007)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_NaNGuard (Size=0x88, Align=0x8)
struct FAnimNode_NaNGuard : public FAnimNode_Base {
    FPoseLink Source; // 0x0048(0x0018)
    TArray<FBoneReference> MonitoredBones; // 0x0060(0x0010)
    uint8_t Pad_00[0x18]; // 0x0070(0x0018)
};

// ScriptStruct /Script/ZZAnimationLib.PartAnimStructForPin (Size=0x10, Align=0x8)
struct FPartAnimStructForPin {
    TArray<UAnimSequenceBase*> PartAnims; // 0x0000(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_PartAnimPlayer (Size=0x1E8, Align=0x8)
struct FAnimNode_PartAnimPlayer : public FAnimNode_SequencePlayer {
    FPartAnimStructForPin PartAnimStruct; // 0x0108(0x0010)
    bool ResetAccumulatedTimeToggle; // 0x0118(0x0001)
    bool EvaluatePartAnimByName; // 0x0119(0x0001)
    uint8_t Pad_00[0xCE]; // 0x011A(0x00CE)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ResetNaN (Size=0x110, Align=0x8)
struct FAnimNode_ResetNaN : public FAnimNode_SkeletalControlBase {
    bool bEnableCheck; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ResetPose (Size=0x78, Align=0x8)
struct FAnimNode_ResetPose : public FAnimNode_Base {
    FPoseLink Source; // 0x0048(0x0018)
    bool ToggleFlag; // 0x0060(0x0001)
    bool bEnableRawPtr; // 0x0061(0x0001)
    uint8_t Pad_00[0x16]; // 0x0062(0x0016)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_SafeModifyBone (Size=0x160, Align=0x8)
struct FAnimNode_SafeModifyBone : public FAnimNode_ModifyBone {
};

// ScriptStruct /Script/ZZAnimationLib.SlopeWarpingFootData (Size=0x60, Align=0x10)
struct FSlopeWarpingFootData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/ZZAnimationLib.SlopeWarpingFootDefinition (Size=0x28, Align=0x4)
struct FSlopeWarpingFootDefinition {
    FBoneReference IKFootBone; // 0x0000(0x0010)
    FBoneReference FKFootBone; // 0x0010(0x0010)
    int32_t NumBonesInLimb; // 0x0020(0x0004)
    float FootSize; // 0x0024(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_SlopeWarping (Size=0x310, Align=0x8)
struct FAnimNode_SlopeWarping : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FBoneReference IKFootRootBone; // 0x0110(0x0010)
    FBoneReference PelvisBone; // 0x0120(0x0010)
    TArray<FSlopeWarpingFootDefinition> FeetDefinitions; // 0x0130(0x0010)
    TArray<FSlopeWarpingFootData> FeetData; // 0x0140(0x0010)
    FVectorRK4SpringInterpolator PelvisOffsetInterpolator; // 0x0150(0x0008)
    uint8_t Pad_01[0x34]; // 0x0158(0x0034)
    FVector GravityDir; // 0x018C(0x000C)
    FVector CustomFloorOffset; // 0x0198(0x000C)
    bool bIsAI; // 0x01A4(0x0001)
    uint8_t Pad_02[0x3]; // 0x01A5(0x0003)
    float CachedDeltaTime; // 0x01A8(0x0004)
    FVector TargetFloorNormalWorldSpace; // 0x01AC(0x000C)
    FVectorRK4SpringInterpolator FloorNormalInterpolator; // 0x01B8(0x0008)
    uint8_t Pad_03[0x34]; // 0x01C0(0x0034)
    FVector TargetFloorOffsetLocalSpace; // 0x01F4(0x000C)
    FVectorRK4SpringInterpolator FloorOffsetInterpolator; // 0x0200(0x0008)
    uint8_t Pad_04[0x34]; // 0x0208(0x0034)
    float MaxStepHeight; // 0x023C(0x0004)
    uint8_t bKeepMeshInsideOfCapsule : 1; // 0x0240 (bit 0, mask 0x01)
    uint8_t bPullPelvisDown : 1; // 0x0240 (bit 1, mask 0x02)
    uint8_t bPullPelvisDownBreakthrough : 1; // 0x0240 (bit 2, mask 0x04)
    uint8_t bForbidClampIKFeetToFKLeg : 1; // 0x0240 (bit 3, mask 0x08)
    uint8_t bUseCustomFloorOffset : 1; // 0x0240 (bit 4, mask 0x10)
    uint8_t bWasOnGround : 1; // 0x0240 (bit 5, mask 0x20)
    uint8_t bShowDebug : 1; // 0x0240 (bit 6, mask 0x40)
    uint8_t bFloorSmoothingInitialized : 1; // 0x0240 (bit 7, mask 0x80)
    uint8_t Pad_05[0x3]; // 0x0241(0x0003)
    FEncVector ActorLocation; // 0x0244(0x0010)
    uint8_t bUseFloorInfoFromProxy : 1; // 0x0254 (bit 0, mask 0x01)
    uint8_t bBlockHitFromProxy : 1; // 0x0254 (bit 1, mask 0x02)
    uint8_t Pad_06[0x3]; // 0x0255(0x0003)
    FVector FloorNormalFromProxy; // 0x0258(0x000C)
    FVector FloorOffsetFromProxy; // 0x0264(0x000C)
    bool bInterpolatorPositionNotEqualToFloorNormal; // 0x0270(0x0001)
    uint8_t bForceResetInterpolator : 1; // 0x0271 (bit 0, mask 0x01)
    uint8_t bIsBreakthroughMode : 1; // 0x0271 (bit 1, mask 0x02)
    uint8_t bOnlyEnableSlopeIKWhenStop : 1; // 0x0271 (bit 2, mask 0x04)
    uint8_t bPoseNeetToBeModifiedByIK : 1; // 0x0271 (bit 3, mask 0x08)
    uint8_t Pad_07[0x2]; // 0x0272(0x0002)
    float FootIKDeltaHeight[2]; // 0x0274(0x0008)
    float FootIKLerpDeltaTime; // 0x027C(0x0004)
    uint8_t bStop : 1; // 0x0280 (bit 0, mask 0x01)
    uint8_t Pad_08[0x3]; // 0x0281(0x0003)
    FVector StopLeftFootIKDeltaHeight; // 0x0284(0x000C)
    FVector StopRightFootIKDeltaHeight; // 0x0290(0x000C)
    FVector StopLeftFootIKNormal; // 0x029C(0x000C)
    FVector StopRightFootIKNormal; // 0x02A8(0x000C)
    uint8_t bEnableRawPtr : 1; // 0x02B4 (bit 0, mask 0x01)
    uint8_t Pad_09[0x37]; // 0x02B5(0x0037)
    FVector GravityDirCompSpace; // 0x02EC(0x000C)
    USkeletalMeshComponent* MySkelMeshComponent; // 0x02F8(0x0008)
    UCharacterMovementComponent* MyMovementComponent; // 0x0300(0x0008)
    uint8_t Pad_0A[0x8]; // 0x0308(0x0008)
};

// ScriptStruct /Script/ZZAnimationLib.PelvisAdjustmentInterp (Size=0x8, Align=0x4)
struct FPelvisAdjustmentInterp {
    float Stiffness; // 0x0000(0x0004)
    float Dampen; // 0x0004(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.IKBones (Size=0x20, Align=0x4)
struct FIKBones {
    FBoneReference IKFootBone; // 0x0000(0x0010)
    FBoneReference FKFootBone; // 0x0010(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_SpeedWarping (Size=0x1C0, Align=0x8)
struct FAnimNode_SpeedWarping : public FAnimNode_SkeletalControlBase {
    FBoneReference IkFootRootBone; // 0x0108(0x0010)
    TArray<FIKBones> FeetDefinitions; // 0x0118(0x0010)
    FBoneReference PelvisBone; // 0x0128(0x0010)
    EIKFootRootLocalAxis SpeedWarpingAxisMode; // 0x0138(0x0001)
    uint8_t Pad_00[0x3]; // 0x0139(0x0003)
    float SpeedScaling; // 0x013C(0x0004)
    float PelvisAdjustmentAlpha; // 0x0140(0x0004)
    float MaxIter; // 0x0144(0x0004)
    FPelvisAdjustmentInterp PelvisAdjustmentInterp; // 0x0148(0x0008)
    bool ClampIKUsingFKLeg; // 0x0150(0x0001)
    bool bClampResult; // 0x0151(0x0001)
    uint8_t Pad_01[0x2]; // 0x0152(0x0002)
    float ClampMin; // 0x0154(0x0004)
    float ClampMax; // 0x0158(0x0004)
    bool bInterpResult; // 0x015C(0x0001)
    uint8_t Pad_02[0x3]; // 0x015D(0x0003)
    float InterpSpeedIncreasing; // 0x0160(0x0004)
    float InterpSpeedDecreasing; // 0x0164(0x0004)
    float VelocityModeMinThreshold; // 0x0168(0x0004)
    uint8_t Pad_03[0x54]; // 0x016C(0x0054)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_SpringArmSocket (Size=0x1E0, Align=0x10)
struct FAnimNode_SpringArmSocket : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FBoneSocketTarget SpringArmEndSocket; // 0x0110(0x0060)
    FBoneReference SpringArmRootBone; // 0x0170(0x0010)
    float SpringStiffness; // 0x0180(0x0004)
    float damp; // 0x0184(0x0004)
    float subStepTime; // 0x0188(0x0004)
    float springArmOffsetThreshold; // 0x018C(0x0004)
    bool flipSpringArm; // 0x0190(0x0001)
    bool simpleLagSpringArm; // 0x0191(0x0001)
    uint8_t Pad_01[0x2]; // 0x0192(0x0002)
    float LagSpeed; // 0x0194(0x0004)
    float angleConstraint; // 0x0198(0x0004)
    int32_t MaxIterationCount; // 0x019C(0x0004)
    uint8_t Pad_02[0x40]; // 0x01A0(0x0040)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_VirtualParent (Size=0x1E0, Align=0x10)
struct FAnimNode_VirtualParent : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FBoneSocketTarget VirtualParentSocket; // 0x0110(0x0060)
    TArray<FBoneReference> VirtualChildren; // 0x0170(0x0010)
    TArray<FBoneReference> VirtualChildrenFromParent; // 0x0180(0x0010)
    FVector AdditiveParentLocationOffset; // 0x0190(0x000C)
    FRotator AddRotationInBoneSpace; // 0x019C(0x000C)
    bool NeedToApplyRotationToParentAsWell; // 0x01A8(0x0001)
    bool VirtualParentTransformLocOffset; // 0x01A9(0x0001)
    bool bEnableRawPtr; // 0x01AA(0x0001)
    uint8_t Pad_01[0x35]; // 0x01AB(0x0035)
};

// ScriptStruct /Script/ZZAnimationLib.ZZChainLookAtAxis (Size=0x10, Align=0x4)
struct FZZChainLookAtAxis {
    FVector Axis; // 0x0000(0x000C)
    bool bInLocalSpace; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/ZZAnimationLib.ZZChainLookAtEyeBoneInfo (Size=0x30, Align=0x4)
struct FZZChainLookAtEyeBoneInfo {
    FBoneReference EyeBone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    FZZChainLookAtAxis LookAtAxis; // 0x0014(0x0010)
    FVector ClampDegree; // 0x0024(0x000C)
};

// ScriptStruct /Script/ZZAnimationLib.ZZChainLookAtBoneInfo (Size=0x1C, Align=0x4)
struct FZZChainLookAtBoneInfo {
    FBoneReference Bone; // 0x0000(0x0010)
    float RotateSpeed; // 0x0010(0x0004)
    float ClampDegree; // 0x0014(0x0004)
    float Alpha; // 0x0018(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ZZChainLookAt (Size=0x1F0, Align=0x10)
struct FAnimNode_ZZChainLookAt : public FAnimNode_SkeletalControlBase {
    FZZChainLookAtAxis LookAtAxis; // 0x0108(0x0010)
    bool bUseLookUpAxis; // 0x0118(0x0001)
    uint8_t Pad_00[0x3]; // 0x0119(0x0003)
    FZZChainLookAtAxis LookUpAxis; // 0x011C(0x0010)
    uint8_t Pad_01[0x4]; // 0x012C(0x0004)
    TArray<FZZChainLookAtBoneInfo> BonesToModify; // 0x0130(0x0010)
    TArray<FZZChainLookAtEyeBoneInfo> EyeBonesToModify; // 0x0140(0x0010)
    FBoneSocketTarget LookAtTarget; // 0x0150(0x0060)
    FVector LookAtLocation; // 0x01B0(0x000C)
    float LookAtSpeedStrength; // 0x01BC(0x0004)
    uint8_t Pad_02[0x30]; // 0x01C0(0x0030)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ZZLayeredBoneBlend (Size=0x140, Align=0x8)
struct FAnimNode_ZZLayeredBoneBlend : public FAnimNode_LayeredBoneBlend {
    uint8_t Pad_00[0x18]; // 0x0128(0x0018)
};

// ScriptStruct /Script/ZZAnimationLib.ZZRBFParams (Size=0x2C, Align=0x4)
struct FZZRBFParams {
    int32_t TargetDimensions; // 0x0000(0x0004)
    EZZRBFSolverType SolverType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float Radius; // 0x0008(0x0004)
    bool bAutomaticRadius; // 0x000C(0x0001)
    EZZRBFFunctionType Function; // 0x000D(0x0001)
    EZZRBFDistanceMethod DistanceMethod; // 0x000E(0x0001)
    TEnumAsByte<EBoneAxis> TwistAxis; // 0x000F(0x0001)
    float WeightThreshold; // 0x0010(0x0004)
    EZZRBFNormalizeMethod NormalizeMethod; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    FVector MedianReference; // 0x0018(0x000C)
    float MedianMin; // 0x0024(0x0004)
    float MedianMax; // 0x0028(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.ZZPoseDriverTransform (Size=0x18, Align=0x4)
struct FZZPoseDriverTransform {
    FVector TargetTranslation; // 0x0000(0x000C)
    FRotator TargetRotation; // 0x000C(0x000C)
};

// ScriptStruct /Script/ZZAnimationLib.ZZPoseDriverTarget (Size=0xD8, Align=0x8)
struct FZZPoseDriverTarget {
    TArray<FZZPoseDriverTransform> BoneTransforms; // 0x0000(0x0010)
    FRotator TargetRotation; // 0x0010(0x000C)
    float TargetScale; // 0x001C(0x0004)
    EZZRBFDistanceMethod DistanceMethod; // 0x0020(0x0001)
    EZZRBFFunctionType FunctionType; // 0x0021(0x0001)
    bool bApplyCustomCurve; // 0x0022(0x0001)
    uint8_t Pad_00[0x5]; // 0x0023(0x0005)
    FRichCurve CustomCurve; // 0x0028(0x0098)
    FName DrivenName; // 0x00C0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
    bool bIsHidden; // 0x00D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D1(0x0007)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ZZPoseDriver (Size=0x1A0, Align=0x8)
struct FAnimNode_ZZPoseDriver : public FAnimNode_PoseHandler {
    FPoseLink SourcePose; // 0x00B0(0x0018)
    TArray<FBoneReference> SourceBones; // 0x00C8(0x0010)
    TArray<FBoneReference> OnlyDriveBones; // 0x00D8(0x0010)
    TArray<FZZPoseDriverTarget> PoseTargets; // 0x00E8(0x0010)
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
    FBoneReference EvalSpaceBone; // 0x0128(0x0010)
    bool bEvalFromRefPose; // 0x0138(0x0001)
    uint8_t Pad_01[0x3]; // 0x0139(0x0003)
    int32_t LODThreshold; // 0x013C(0x0004)
    FZZRBFParams RBFParams; // 0x0140(0x002C)
    EZZPoseDriverSource DriveSource; // 0x016C(0x0001)
    EZZPoseDriverOutput DriveOutput; // 0x016D(0x0001)
    uint8_t Pad_02[0x32]; // 0x016E(0x0032)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ZZRotationOffsetBlendSpace (Size=0x440, Align=0x8)
struct FAnimNode_ZZRotationOffsetBlendSpace : public FAnimNode_RotationOffsetBlendSpace {
    uint8_t Pad_00[0x10]; // 0x03B0(0x0010)
    UBlendSpaceBase* CachedBlendSpaceForUncovered; // 0x03C0(0x0008)
    uint8_t Pad_01[0x78]; // 0x03C8(0x0078)
};

// ScriptStruct /Script/ZZAnimationLib.AnimNode_ZZSequencePlayer (Size=0x158, Align=0x8)
struct FAnimNode_ZZSequencePlayer : public FAnimNode_SequencePlayer {
    uint8_t Pad_00[0x50]; // 0x0108(0x0050)
};

// ScriptStruct /Script/ZZAnimationLib.CCDEyeballBone (Size=0x50, Align=0x10)
struct FCCDEyeballBone {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/ZZAnimationLib.CCDLookAtBone (Size=0xE0, Align=0x10)
struct FCCDLookAtBone {
    uint8_t Pad_00[0xE0]; // 0x0000(0x00E0)
};

// ScriptStruct /Script/ZZAnimationLib.CCDLookAtFixBone (Size=0x40, Align=0x10)
struct FCCDLookAtFixBone {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/ZZAnimationLib.CacheBlendPose (Size=0x20, Align=0x8)
struct FCacheBlendPose {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/ZZAnimationLib.CustomizedOrientationWarpingAngleRange (Size=0xC, Align=0x4)
struct FCustomizedOrientationWarpingAngleRange {
    FVector2D AngleRange; // 0x0000(0x0008)
    int32_t DirectionIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.CustomizedOrientationWarpingAngleSetting (Size=0x20, Align=0x8)
struct FCustomizedOrientationWarpingAngleSetting {
    TArray<FCustomizedOrientationWarpingAngleRange> RangeSetting; // 0x0000(0x0010)
    TArray<float> DirectionAngleSetting; // 0x0010(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.DynamicAttrAnimInstanceProxy (Size=0x980, Align=0x10)
struct FDynamicAttrAnimInstanceProxy : public FAnimInstanceProxy {
    FAnimInstanceAttributeDict AttrDicts; // 0x07A0(0x01E0)
};

// ScriptStruct /Script/ZZAnimationLib.IKFootLocation (Size=0x30, Align=0x4)
struct FIKFootLocation {
    FVector LimbRootLocation; // 0x0000(0x000C)
    FVector OriginLocation; // 0x000C(0x000C)
    FVector ActualLocation; // 0x0018(0x000C)
    FVector NewLocation; // 0x0024(0x000C)
};

// ScriptStruct /Script/ZZAnimationLib.JogStartAnimBPValues (Size=0x38, Align=0x8)
struct FJogStartAnimBPValues {
    UAnimSequence* JogStartFirstStepAnimation1; // 0x0000(0x0008)
    UAnimSequence* JogStartFirstStepAnimation2; // 0x0008(0x0008)
    UAnimSequence* JogStartAnimation; // 0x0010(0x0008)
    float JogStartFirstStepAnimation1CurrentTime; // 0x0018(0x0004)
    float JogStartFirstStepAnimation2CurrentTime; // 0x001C(0x0004)
    float JogStartAnimationCurrentTime; // 0x0020(0x0004)
    float JogStartFirstStepAlpha; // 0x0024(0x0004)
    float JogStartFirstStepAngleAlpha; // 0x0028(0x0004)
    float JogStartOrientationWarpingAngleAlpha; // 0x002C(0x0004)
    bool JogStartNormalToJogging; // 0x0030(0x0001)
    bool JogStartEarlyOutToJogging; // 0x0031(0x0001)
    bool IdleNormalToJogStarting; // 0x0032(0x0001)
    uint8_t Pad_00[0x5]; // 0x0033(0x0005)
};

// ScriptStruct /Script/ZZAnimationLib.LinearSplineIKCachedBoneData (Size=0x14, Align=0x4)
struct FLinearSplineIKCachedBoneData {
    FBoneReference Bone; // 0x0000(0x0010)
    int32_t RefSkeletonIndex; // 0x0010(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.MSAISkeletalMeshComponentAppendedTickFunction (Size=0x70, Align=0x8)
struct FMSAISkeletalMeshComponentAppendedTickFunction : public FTickFunction {
    UMSAISkeletalMeshComponent* Target; // 0x0060(0x0008)
    UAnimInstance* RelatedAnimInstance; // 0x0068(0x0008)
};

// ScriptStruct /Script/ZZAnimationLib.SingleBoneLayeredConfig (Size=0x14, Align=0x4)
struct FSingleBoneLayeredConfig {
    FBoneReference Bone; // 0x0000(0x0010)
    float BoneBlendWeight; // 0x0010(0x0004)
};

// ScriptStruct /Script/ZZAnimationLib.ZZAnimConstraintedLegIKData (Size=0xA0, Align=0x10)
struct FZZAnimConstraintedLegIKData {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/ZZAnimationLib.ZZAnimNode_HoldGunIK (Size=0x290, Align=0x10)
struct FZZAnimNode_HoldGunIK : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    FBoneSocketTarget HoldingPoint; // 0x0110(0x0060)
    FBoneReference IKBone; // 0x0170(0x0010)
    float StartStretchRatio; // 0x0180(0x0004)
    float MaxStretchScale; // 0x0184(0x0004)
    FVector EffectorLocation; // 0x0188(0x000C)
    uint8_t Pad_01[0xC]; // 0x0194(0x000C)
    FBoneSocketTarget EffectorTarget; // 0x01A0(0x0060)
    FVector JointTargetLocation; // 0x0200(0x000C)
    uint8_t Pad_02[0x4]; // 0x020C(0x0004)
    FBoneSocketTarget JointTarget; // 0x0210(0x0060)
    FAxis TwistAxis; // 0x0270(0x0010)
    TEnumAsByte<EBoneControlSpace> EffectorLocationSpace; // 0x0280(0x0001)
    TEnumAsByte<EBoneControlSpace> JointTargetLocationSpace; // 0x0281(0x0001)
    uint8_t bAllowStretching : 1; // 0x0282 (bit 0, mask 0x01)
    uint8_t bTakeRotationFromEffectorSpace : 1; // 0x0282 (bit 1, mask 0x02)
    uint8_t bMaintainEffectorRelRot : 1; // 0x0282 (bit 2, mask 0x04)
    uint8_t bAllowTwist : 1; // 0x0282 (bit 3, mask 0x08)
    uint8_t Pad_03[0xD]; // 0x0283(0x000D)
};

// ScriptStruct /Script/ZZAnimationLib.ZZConstraintedIKChain (Size=0x40, Align=0x8)
struct FZZConstraintedIKChain {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/ZZAnimationLib.ZZConstraintedIKChainLink (Size=0x3C, Align=0x4)
struct FZZConstraintedIKChainLink {
    uint8_t Pad_00[0x3C]; // 0x0000(0x003C)
};

// ScriptStruct /Script/ZZAnimationLib.ZZRBFEntry (Size=0x10, Align=0x8)
struct FZZRBFEntry {
    TArray<float> Values; // 0x0000(0x0010)
};

// ScriptStruct /Script/ZZAnimationLib.ZZRBFTarget (Size=0xB8, Align=0x8)
struct FZZRBFTarget : public FZZRBFEntry {
    float ScaleFactor; // 0x0010(0x0004)
    bool bApplyCustomCurve; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FRichCurve CustomCurve; // 0x0018(0x0098)
    EZZRBFDistanceMethod DistanceMethod; // 0x00B0(0x0001)
    EZZRBFFunctionType FunctionType; // 0x00B1(0x0001)
    uint8_t Pad_01[0x6]; // 0x00B2(0x0006)
};

} // namespace SDK
