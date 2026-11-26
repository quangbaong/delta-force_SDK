#pragma once
// Package: /Script/XPBDPhysicsControlRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UCurveVector;
class UPhysicsAsset;
class USkeletalMesh;
class UXPBDPhysicsControlAsset;
struct FAnimNode_SkeletalControlBase;
struct FBoneReference;
struct FQuat;
struct FVector;
enum class ECollisionChannel : uint8_t;
enum class ECollisionEnabled : uint8_t;
enum class ESimulationSpace : uint8_t;

// Enum /Script/XPBDPhysicsControlRuntime.EXPBDControlType (Form=2)
enum class EXPBDControlType : uint8_t {
    ParentSpace = 0,
    WorldSpace = 1,
};

// Enum /Script/XPBDPhysicsControlRuntime.EXPBDMapConstraintsBehaviorType (Form=2)
enum class EXPBDMapConstraintsBehaviorType : uint8_t {
    AuthoredSkeleton = 0,
    DefaultTransform = 1,
    None = 2,
};

// Enum /Script/XPBDPhysicsControlRuntime.EXPBDMovementType (Form=2)
enum class EXPBDMovementType : uint8_t {
    Static = 0,
    Kinematic = 1,
    Simulated = 2,
    Default = 3,
};

// Enum /Script/XPBDPhysicsControlRuntime.EXPBDSimulationTiming (Form=2)
enum class EXPBDSimulationTiming : uint8_t {
    Default = 0,
    Synchronous = 1,
    Deferred = 2,
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDKinematicTargets (Size=0x50, Align=0x8)
struct FXPBDKinematicTargets {
    TMap<FName, FXPBDKinematicTarget> Targets; // 0x0000(0x0050)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlTargets (Size=0x50, Align=0x8)
struct FXPBDControlTargets {
    TMap<FName, FXPBDControlTarget> Targets; // 0x0000(0x0050)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlModifierSparseData (Size=0x10, Align=0x4)
struct FXPBDControlModifierSparseData {
    EXPBDMovementType MovementType; // 0x0000(0x0001)
    TEnumAsByte<ECollisionEnabled> CollisionType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float GravityMultiplier; // 0x0004(0x0004)
    float PhysicsBlendWeight; // 0x0008(0x0004)
    bool bUseSkeletalAnimation; // 0x000C(0x0001)
    bool bUpdateKinematicFromSimulation; // 0x000D(0x0001)
    uint8_t bEnableMovementType : 1; // 0x000E (bit 0, mask 0x01)
    uint8_t bEnableCollisionType : 1; // 0x000E (bit 1, mask 0x02)
    uint8_t bEnableGravityMultiplier : 1; // 0x000E (bit 2, mask 0x04)
    uint8_t bEnablePhysicsBlendWeight : 1; // 0x000E (bit 3, mask 0x08)
    uint8_t bEnableUseSkeletalAnimation : 1; // 0x000E (bit 4, mask 0x10)
    uint8_t bEnableUpdateKinematicFromSimulation : 1; // 0x000E (bit 5, mask 0x20)
    uint8_t Pad_01[0x1]; // 0x000F(0x0001)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDNamedModifierParameters (Size=0x18, Align=0x4)
struct FXPBDNamedModifierParameters {
    FName Name; // 0x0000(0x0008)
    FXPBDControlModifierSparseData Data; // 0x0008(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlSparseMultiplier (Size=0x44, Align=0x4)
struct FXPBDControlSparseMultiplier {
    FVector LinearStrengthMultiplier; // 0x0000(0x000C)
    FVector LinearDampingRatioMultiplier; // 0x000C(0x000C)
    FVector LinearExtraDampingMultiplier; // 0x0018(0x000C)
    FVector MaxForceMultiplier; // 0x0024(0x000C)
    float AngularStrengthMultiplier; // 0x0030(0x0004)
    float AngularDampingRatioMultiplier; // 0x0034(0x0004)
    float AngularExtraDampingMultiplier; // 0x0038(0x0004)
    float MaxTorqueMultiplier; // 0x003C(0x0004)
    uint8_t bEnableLinearStrengthMultiplier : 1; // 0x0040 (bit 0, mask 0x01)
    uint8_t bEnableLinearDampingRatioMultiplier : 1; // 0x0040 (bit 1, mask 0x02)
    uint8_t bEnableLinearExtraDampingMultiplier : 1; // 0x0040 (bit 2, mask 0x04)
    uint8_t bEnableMaxForceMultiplier : 1; // 0x0040 (bit 3, mask 0x08)
    uint8_t bEnableAngularStrengthMultiplier : 1; // 0x0040 (bit 4, mask 0x10)
    uint8_t bEnableAngularDampingRatioMultiplier : 1; // 0x0040 (bit 5, mask 0x20)
    uint8_t bEnableAngularExtraDampingMultiplier : 1; // 0x0040 (bit 6, mask 0x40)
    uint8_t bEnableMaxTorqueMultiplier : 1; // 0x0040 (bit 7, mask 0x80)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDNamedControlMultiplierParameters (Size=0x4C, Align=0x4)
struct FXPBDNamedControlMultiplierParameters {
    FName Name; // 0x0000(0x0008)
    FXPBDControlSparseMultiplier Data; // 0x0008(0x0044)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlSparseData (Size=0x40, Align=0x4)
struct FXPBDControlSparseData {
    float LinearStrength; // 0x0000(0x0004)
    float LinearDampingRatio; // 0x0004(0x0004)
    float LinearExtraDamping; // 0x0008(0x0004)
    float MaxForce; // 0x000C(0x0004)
    float AngularStrength; // 0x0010(0x0004)
    float AngularDampingRatio; // 0x0014(0x0004)
    float AngularExtraDamping; // 0x0018(0x0004)
    float MaxTorque; // 0x001C(0x0004)
    float LinearTargetVelocityMultiplier; // 0x0020(0x0004)
    float AngularTargetVelocityMultiplier; // 0x0024(0x0004)
    float SkeletalAnimationVelocityMultiplier; // 0x0028(0x0004)
    FVector CustomControlPoint; // 0x002C(0x000C)
    bool bEnabled; // 0x0038(0x0001)
    bool bUseSkeletalAnimation; // 0x0039(0x0001)
    bool bOnlyControlChildObject; // 0x003A(0x0001)
    bool bDisableCollision; // 0x003B(0x0001)
    bool bUseCustomControlPoint; // 0x003C(0x0001)
    uint8_t bEnableLinearStrength : 1; // 0x003D (bit 0, mask 0x01)
    uint8_t bEnableLinearDampingRatio : 1; // 0x003D (bit 1, mask 0x02)
    uint8_t bEnableLinearExtraDamping : 1; // 0x003D (bit 2, mask 0x04)
    uint8_t bEnableMaxForce : 1; // 0x003D (bit 3, mask 0x08)
    uint8_t bEnableAngularStrength : 1; // 0x003D (bit 4, mask 0x10)
    uint8_t bEnableAngularDampingRatio : 1; // 0x003D (bit 5, mask 0x20)
    uint8_t bEnableAngularExtraDamping : 1; // 0x003D (bit 6, mask 0x40)
    uint8_t bEnableMaxTorque : 1; // 0x003D (bit 7, mask 0x80)
    uint8_t bEnableLinearTargetVelocityMultiplier : 1; // 0x003E (bit 0, mask 0x01)
    uint8_t bEnableAngularTargetVelocityMultiplier : 1; // 0x003E (bit 1, mask 0x02)
    uint8_t bEnableSkeletalAnimationVelocityMultiplier : 1; // 0x003E (bit 2, mask 0x04)
    uint8_t bEnableCustomControlPoint : 1; // 0x003E (bit 3, mask 0x08)
    uint8_t bEnableEnabled : 1; // 0x003E (bit 4, mask 0x10)
    uint8_t bEnableUseSkeletalAnimation : 1; // 0x003E (bit 5, mask 0x20)
    uint8_t bEnableOnlyControlChildObject : 1; // 0x003E (bit 6, mask 0x40)
    uint8_t bEnableDisableCollision : 1; // 0x003E (bit 7, mask 0x80)
    uint8_t bEnableUseCustomControlPoint : 1; // 0x003F (bit 0, mask 0x01)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDNamedControlParameters (Size=0x48, Align=0x4)
struct FXPBDNamedControlParameters {
    FName Name; // 0x0000(0x0008)
    FXPBDControlSparseData Data; // 0x0008(0x0040)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlAndModifierUpdates (Size=0x30, Align=0x8)
struct FXPBDControlAndModifierUpdates {
    TArray<FXPBDNamedControlParameters> ControlUpdates; // 0x0000(0x0010)
    TArray<FXPBDNamedControlMultiplierParameters> ControlMultiplierUpdates; // 0x0010(0x0010)
    TArray<FXPBDNamedModifierParameters> ModifierUpdates; // 0x0020(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlAndModifierParameters (Size=0x30, Align=0x8)
struct FXPBDControlAndModifierParameters {
    TArray<FXPBDNamedControlParameters> ControlParameters; // 0x0000(0x0010)
    TArray<FXPBDNamedControlMultiplierParameters> ControlMultiplierParameters; // 0x0010(0x0010)
    TArray<FXPBDNamedModifierParameters> ModifierParameters; // 0x0020(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDPhysicsControlSetUpdate (Size=0x18, Align=0x8)
struct FXPBDPhysicsControlSetUpdate {
    FName SetName; // 0x0000(0x0008)
    TArray<FName> Names; // 0x0008(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDPhysicsControlSetUpdates (Size=0x20, Align=0x8)
struct FXPBDPhysicsControlSetUpdates {
    TArray<FXPBDPhysicsControlSetUpdate> ControlSetUpdates; // 0x0000(0x0010)
    TArray<FXPBDPhysicsControlSetUpdate> ModifierSetUpdates; // 0x0010(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlAndBodyModifierCreationDatas (Size=0xA0, Align=0x8)
struct FXPBDControlAndBodyModifierCreationDatas {
    TMap<FName, FXPBDPhysicsControlCreationData> Controls; // 0x0000(0x0050)
    TMap<FName, FXPBDPhysicsBodyModifierCreationData> Modifiers; // 0x0050(0x0050)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlModifierData (Size=0x10, Align=0x4)
struct FXPBDControlModifierData {
    EXPBDMovementType MovementType; // 0x0000(0x0001)
    TEnumAsByte<ECollisionEnabled> CollisionType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float GravityMultiplier; // 0x0004(0x0004)
    float PhysicsBlendWeight; // 0x0008(0x0004)
    bool bUseSkeletalAnimation; // 0x000C(0x0001)
    bool bUpdateKinematicFromSimulation; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlData (Size=0x40, Align=0x4)
struct FXPBDControlData {
    float LinearStrength; // 0x0000(0x0004)
    float LinearDampingRatio; // 0x0004(0x0004)
    float LinearExtraDamping; // 0x0008(0x0004)
    float MaxForce; // 0x000C(0x0004)
    float AngularStrength; // 0x0010(0x0004)
    float AngularDampingRatio; // 0x0014(0x0004)
    float AngularExtraDamping; // 0x0018(0x0004)
    float MaxTorque; // 0x001C(0x0004)
    float LinearTargetVelocityMultiplier; // 0x0020(0x0004)
    float AngularTargetVelocityMultiplier; // 0x0024(0x0004)
    float SkeletalAnimationVelocityMultiplier; // 0x0028(0x0004)
    FVector CustomControlPoint; // 0x002C(0x000C)
    bool bEnabled; // 0x0038(0x0001)
    bool bUseSkeletalAnimation; // 0x0039(0x0001)
    bool bOnlyControlChildObject; // 0x003A(0x0001)
    bool bDisableCollision; // 0x003B(0x0001)
    bool bUseCustomControlPoint; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDLimbSetupData (Size=0x14, Align=0x4)
struct FXPBDLimbSetupData {
    FName LimbName; // 0x0000(0x0008)
    FName StartBone; // 0x0008(0x0008)
    uint8_t bIncludeParentBone : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t bCreateWorldSpaceControls : 1; // 0x0010 (bit 1, mask 0x02)
    uint8_t bCreateParentSpaceControls : 1; // 0x0010 (bit 2, mask 0x04)
    uint8_t bCreateBodyModifiers : 1; // 0x0010 (bit 3, mask 0x08)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDCharacterSetupData (Size=0xA0, Align=0x8)
struct FXPBDCharacterSetupData {
    TArray<FXPBDLimbSetupData> LimbSetupData; // 0x0000(0x0010)
    FXPBDControlData DefaultWorldSpaceControlData; // 0x0010(0x0040)
    FXPBDControlData DefaultParentSpaceControlData; // 0x0050(0x0040)
    FXPBDControlModifierData DefaultBodyModifierData; // 0x0090(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDSimSpaceSettings (Size=0x40, Align=0x4)
struct FXPBDSimSpaceSettings {
    float WorldAlpha; // 0x0000(0x0004)
    float VelocityScaleZ; // 0x0004(0x0004)
    float DampingAlpha; // 0x0008(0x0004)
    float MaxLinearVelocity; // 0x000C(0x0004)
    float MaxAngularVelocity; // 0x0010(0x0004)
    float MaxLinearAcceleration; // 0x0014(0x0004)
    float MaxAngularAcceleration; // 0x0018(0x0004)
    FVector ExternalLinearDragV; // 0x001C(0x000C)
    FVector ExternalLinearVelocity; // 0x0028(0x000C)
    FVector ExternalAngularVelocity; // 0x0034(0x000C)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.AnimNode_XPBDControl (Size=0xB50, Align=0x10)
struct FAnimNode_XPBDControl : public FAnimNode_SkeletalControlBase {
    UPhysicsAsset* OverridePhysicsAsset; // 0x0108(0x0008)
    bool bDefaultToSkeletalMeshPhysicsAsset; // 0x0110(0x0001)
    uint8_t Pad_00[0x9F]; // 0x0111(0x009F)
    UPhysicsAsset* PhysicsAssetToUse; // 0x01B0(0x0008)
    FVector OverrideWorldGravity; // 0x01B8(0x000C)
    FVector ExternalForce; // 0x01C4(0x000C)
    FName HitForceBoneName; // 0x01D0(0x0008)
    FVector HitBoneForce; // 0x01D8(0x000C)
    FVector ExternalKinematicOffset; // 0x01E4(0x000C)
    FVector ComponentLinearAccScale; // 0x01F0(0x000C)
    FVector ComponentLinearVelScale; // 0x01FC(0x000C)
    FVector ComponentAppliedLinearAccClamp; // 0x0208(0x000C)
    FXPBDSimSpaceSettings SimSpaceSettings; // 0x0214(0x0040)
    float CachedBoundsScale; // 0x0254(0x0004)
    bool bUpdateCacheEveryFrame; // 0x0258(0x0001)
    uint8_t Pad_01[0x3]; // 0x0259(0x0003)
    FBoneReference BaseBoneRef; // 0x025C(0x0010)
    TEnumAsByte<ECollisionChannel> OverlapChannel; // 0x026C(0x0001)
    ESimulationSpace SimulationSpace; // 0x026D(0x0001)
    uint8_t bCalculateVelocitiesForWorldGeometry : 1; // 0x026E (bit 0, mask 0x01)
    uint8_t bForceDisableCollisionBetweenConstraintBodies : 1; // 0x026E (bit 1, mask 0x02)
    uint8_t bUseExternalClothCollision : 1; // 0x026E (bit 2, mask 0x04)
    uint8_t bMakeKinematicConstraints : 1; // 0x026E (bit 3, mask 0x08)
    uint8_t Pad_02[0x1]; // 0x026F(0x0001)
    uint8_t bEnableWorldGeometry : 1; // 0x0270 (bit 0, mask 0x01)
    uint8_t bOverrideWorldGravity : 1; // 0x0270 (bit 1, mask 0x02)
    uint8_t bTransferBoneVelocities : 1; // 0x0270 (bit 2, mask 0x04)
    uint8_t bFreezeIncomingPoseOnStart : 1; // 0x0270 (bit 3, mask 0x08)
    EXPBDMapConstraintsBehaviorType PhysicsAssetConditioningConstraintPosition; // 0x0271(0x0001)
    EXPBDMapConstraintsBehaviorType PhysicsAssetConditioningConstraintOrientation; // 0x0272(0x0001)
    uint8_t Pad_03[0x1]; // 0x0273(0x0001)
    float WorldSpaceMinimumScale; // 0x0274(0x0004)
    float EvaluationResetTime; // 0x0278(0x0004)
    bool bEnableControls; // 0x027C(0x0001)
    uint8_t Pad_04[0x3]; // 0x027D(0x0003)
    UXPBDPhysicsControlAsset* PhysicsControlAsset; // 0x0280(0x0008)
    TMap<FName, FName> BoneToBodyNameMap; // 0x0288(0x0050)
    FXPBDCharacterSetupData CharacterSetupData; // 0x02D8(0x00A0)
    bool bEnableCharacterSetupData; // 0x0378(0x0001)
    uint8_t Pad_05[0x7]; // 0x0379(0x0007)
    FXPBDControlAndBodyModifierCreationDatas AdditionalControlsAndBodyModifiers; // 0x0380(0x00A0)
    FXPBDPhysicsControlSetUpdates AdditionalSets; // 0x0420(0x0020)
    FXPBDControlAndModifierParameters InitialControlAndBodyModifierUpdates; // 0x0440(0x0030)
    FXPBDControlAndModifierParameters ControlAndModifierParameters; // 0x0470(0x0030)
    FXPBDControlAndModifierUpdates ControlAndModifierUpdates; // 0x04A0(0x0030)
    FXPBDControlTargets ControlTargets; // 0x04D0(0x0050)
    FXPBDKinematicTargets KinematicTargets; // 0x0520(0x0050)
    USkeletalMesh* PhysicsAssetAuthoredSkeletalMesh; // 0x0570(0x0008)
    FName ConstraintProfile; // 0x0578(0x0008)
    FName ControlProfile; // 0x0580(0x0008)
    uint8_t Pad_06[0x1]; // 0x0588(0x0001)
    EXPBDSimulationTiming SimulationTiming; // 0x0589(0x0001)
    uint8_t Pad_07[0x34E]; // 0x058A(0x034E)
    USkeletalMesh* SkeletalMeshAtLastPhysicsInit; // 0x08D8(0x0008)
    uint8_t Pad_08[0x270]; // 0x08E0(0x0270)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.GPExplosionReactionTierConfig (Size=0x48, Align=0x8)
struct FGPExplosionReactionTierConfig {
    float DamageMin; // 0x0000(0x0004)
    float DamageMax; // 0x0004(0x0004)
    float ExternalForceSize; // 0x0008(0x0004)
    float KinematicTargetScale; // 0x000C(0x0004)
    FXPBDControlAndModifierUpdates HittingRealtimeControlAndBodyModifierUpdates; // 0x0010(0x0030)
    UCurveVector* AmplitudeCurve; // 0x0040(0x0008)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDBodyModifier (Size=0x18, Align=0x4)
struct FXPBDBodyModifier {
    FName BoneName; // 0x0000(0x0008)
    FXPBDControlModifierData ModifierData; // 0x0008(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlMultiplier (Size=0x40, Align=0x4)
struct FXPBDControlMultiplier {
    FVector LinearStrengthMultiplier; // 0x0000(0x000C)
    FVector LinearDampingRatioMultiplier; // 0x000C(0x000C)
    FVector LinearExtraDampingMultiplier; // 0x0018(0x000C)
    FVector MaxForceMultiplier; // 0x0024(0x000C)
    float AngularStrengthMultiplier; // 0x0030(0x0004)
    float AngularDampingRatioMultiplier; // 0x0034(0x0004)
    float AngularExtraDampingMultiplier; // 0x0038(0x0004)
    float MaxTorqueMultiplier; // 0x003C(0x0004)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControl (Size=0x90, Align=0x4)
struct FXPBDControl {
    FName ParentBoneName; // 0x0000(0x0008)
    FName ChildBoneName; // 0x0008(0x0008)
    FXPBDControlData ControlData; // 0x0010(0x0040)
    FXPBDControlMultiplier ControlMultiplier; // 0x0050(0x0040)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDControlTarget (Size=0x50, Align=0x10)
struct FXPBDControlTarget {
    FVector TargetPosition; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FQuat TargetOrientation; // 0x0010(0x0010)
    FVector TargetLinearVelocity; // 0x0020(0x000C)
    FVector TargetAngularVelocity; // 0x002C(0x000C)
    bool bUseSkeletalAnimation; // 0x0038(0x0001)
    bool bApplyControlPointToTarget; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    float LinearVelocityMultiplier; // 0x003C(0x0004)
    float AngularVelocityMultiplier; // 0x0040(0x0004)
    float SkeletalAnimationVelocityMultiplier; // 0x0044(0x0004)
    uint8_t Pad_02[0x8]; // 0x0048(0x0008)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDKinematicTarget (Size=0x30, Align=0x10)
struct FXPBDKinematicTarget {
    FVector TargetPosition; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FQuat TargetOrientation; // 0x0010(0x0010)
    bool bUseSkeletalAnimation; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float TranslationOffsetMultiplier; // 0x0024(0x0004)
    uint8_t Pad_02[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDPhysicsAssetSolverSettings (Size=0x1C, Align=0x4)
struct FXPBDPhysicsAssetSolverSettings {
    int32_t PositionIterations; // 0x0000(0x0004)
    int32_t VelocityIterations; // 0x0004(0x0004)
    int32_t ProjectionIterations; // 0x0008(0x0004)
    float CullDistance; // 0x000C(0x0004)
    float MaxDepenetrationVelocity; // 0x0010(0x0004)
    float FixedTimeStep; // 0x0014(0x0004)
    bool bUseLinearJointSolver; // 0x0018(0x0001)
    bool bUseManifolds; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDPhysicsBodyModifierCreationData (Size=0x28, Align=0x8)
struct FXPBDPhysicsBodyModifierCreationData {
    FXPBDBodyModifier Modifier; // 0x0000(0x0018)
    TArray<FName> Sets; // 0x0018(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDPhysicsControlCreationData (Size=0xA0, Align=0x8)
struct FXPBDPhysicsControlCreationData {
    FXPBDControl Control; // 0x0000(0x0090)
    TArray<FName> Sets; // 0x0090(0x0010)
};

// ScriptStruct /Script/XPBDPhysicsControlRuntime.XPBDSolverIterations (Size=0x18, Align=0x4)
struct FXPBDSolverIterations {
    int32_t SolverIterations; // 0x0000(0x0004)
    int32_t JointIterations; // 0x0004(0x0004)
    int32_t CollisionIterations; // 0x0008(0x0004)
    int32_t SolverPushOutIterations; // 0x000C(0x0004)
    int32_t JointPushOutIterations; // 0x0010(0x0004)
    int32_t CollisionPushOutIterations; // 0x0014(0x0004)
};

} // namespace SDK
