#pragma once
// Package: /Script/DFMAI
#include "BasicTypes.hpp"
#include "DFMAI_structs.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class UActorComponent;
class UAnimInstance;
class UCurveFloat;
class UPhysicalAnimationComponent;
class USkeletalMeshComponent;
struct FActiveImpulseRequest;
struct FBodyAgent;
struct FMultiLegConfig;
struct FMultiLegFootholdConeLayer;
struct FMultiLegInterpolatedResult;
struct FMultiLegRuntimeData;
struct FMultiLegSyncItemConfig;
struct FMultiLegSyncSnapshot;
struct FMultiLeggedAnimProxy;
struct FPACharacterPhysicalAnimationBoneSettings;
struct FPACharacterPhysicalAnimationConfig;
struct FRotator;
struct FTransform;
struct FVector;
enum class EMultiLegMissingDataPolicy : uint8_t;
enum class EMultiLegPostAdjustState : uint8_t;
enum class EMultiLegSyncSpace : uint8_t;

// Class /Script/DFMAI.MultiLegControlComponent (Size=0x390, Align=0x10, Flags=0x00A000A4, StaticClass=0x1275A220)
class UMultiLegControlComponent : public UActorComponent {
public:
    TWeakObjectPtr<UMultiLegReplicationComponent> ReplicationComponent; // 0x00F8(0x0008)
    TArray<FMultiLegConfig> LegConfigs; // 0x0100(0x0010)
    float TraceStartHeightOffset; // 0x0110(0x0004)
    float TraceEndHeightOffset; // 0x0114(0x0004)
    float WallAvoidanceOffset; // 0x0118(0x0004)
    float FootholdLengthTolerance; // 0x011C(0x0004)
    TArray<FMultiLegFootholdConeLayer> FootholdConeLayers; // 0x0120(0x0010)
    float IdleFootholdLengthHysteresis; // 0x0130(0x0004)
    float IdleFootholdSwitchScoreHysteresis; // 0x0134(0x0004)
    float LegAdjustDistanceThreshold; // 0x0138(0x0004)
    float IKAdjustDuration; // 0x013C(0x0004)
    float DesiredFootholdFilterSpeed; // 0x0140(0x0004)
    uint8_t Pad_00[0x4]; // 0x0144(0x0004)
    UCurveFloat* SwingDistanceCurve; // 0x0148(0x0008)
    UCurveFloat* SwingHeightCurve; // 0x0150(0x0008)
    UCurveFloat* IKAdjustDurationCurve; // 0x0158(0x0008)
    float BodyHeightAboveGround; // 0x0160(0x0004)
    float MinHeightAboveTerrain; // 0x0164(0x0004)
    float MinHeightSmoothSpeed; // 0x0168(0x0004)
    float TerrainPoseSmoothSpeed; // 0x016C(0x0004)
    float SupportPoseSmoothSpeed; // 0x0170(0x0004)
    FVector MovingOffset; // 0x0174(0x000C)
    float MovingOffsetInterpSpeed; // 0x0180(0x0004)
    float AgentWeightWhenMoving; // 0x0184(0x0004)
    float AgentWeightInterpSpeed; // 0x0188(0x0004)
    float VelocitySmoothSpeed; // 0x018C(0x0004)
    float MovingSpeedThreshold; // 0x0190(0x0004)
    bool bDebugDraw; // 0x0194(0x0001)
    uint8_t Pad_01[0x3]; // 0x0195(0x0003)
    float MinLegDistanceThreshold; // 0x0198(0x0004)
    float MinBodyDistanceThreshold; // 0x019C(0x0004)
    float MaxOffsetThreshold; // 0x01A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x01A4(0x0004)
    TArray<float> AlternativeRadii; // 0x01A8(0x0010)
    float AlternativeAngleStep; // 0x01B8(0x0004)
    int32_t MaxTracesPerFrame; // 0x01BC(0x0004)
    FBodyAgent BodyAgent; // 0x01C0(0x0018)
    uint8_t Pad_03[0x8]; // 0x01D8(0x0008)
    FTransform BodyTransform; // 0x01E0(0x0030)
    TArray<FMultiLegRuntimeData> LegRuntimeData; // 0x0210(0x0010)
    int32_t ActiveGaitGroup; // 0x0220(0x0004)
    float ImpulseDuration; // 0x0224(0x0004)
    float DisplacementInitialSpeed; // 0x0228(0x0004)
    float DisplacementDuration; // 0x022C(0x0004)
    UCurveFloat* DisplacementSpeedCurve; // 0x0230(0x0008)
    TArray<FActiveImpulseRequest> ActiveImpulseRequests; // 0x0238(0x0010)
    float SupportForceThreshold; // 0x0248(0x0004)
    float SupportCollapseDuration; // 0x024C(0x0004)
    float SupportRecoveryDuration; // 0x0250(0x0004)
    bool bImpulseTriggersCollapse; // 0x0254(0x0001)
    uint8_t Pad_04[0x3]; // 0x0255(0x0003)
    float ImpulseCollapseDuration; // 0x0258(0x0004)
    float ImpulseCollapseHoldElapsed; // 0x025C(0x0004)
    bool bDriveOwnerFromSimulationBody; // 0x0260(0x0001)
    uint8_t Pad_05[0x3]; // 0x0261(0x0003)
    FName SimulationRootBoneName; // 0x0264(0x0008)
    float CurrentSupportForce; // 0x026C(0x0004)
    bool bSupportCollapsed; // 0x0270(0x0001)
    uint8_t Pad_06[0x3]; // 0x0271(0x0003)
    float SupportCollapseElapsed; // 0x0274(0x0004)
    float SupportRecoveryElapsed; // 0x0278(0x0004)
    float AirborneWiggleRadiusXY; // 0x027C(0x0004)
    float AirborneWiggleRadiusZ; // 0x0280(0x0004)
    float AirborneWiggleHoldDuration; // 0x0284(0x0004)
    float AirborneWiggleInterpSpeed; // 0x0288(0x0004)
    int32_t AirborneWiggleCandidateCount; // 0x028C(0x0004)
    AActor* CachedOwner; // 0x0290(0x0008)
    uint8_t Pad_07[0x70]; // 0x0298(0x0070)
    EMultiLegPostAdjustState PostAdjustState; // 0x0308(0x0001)
    uint8_t Pad_08[0x87]; // 0x0309(0x0087)

    void ApplyImpulse(FVector ImpulseDirection, float ImpulseMagnitude, FVector ApplyLocation, FName BoneName, FVector DisplacementDirectionOverride); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x12F775FC
    int32_t GetActiveGaitGroup(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F7763C
    FTransform GetBodyTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x12F7767C
    FVector GetDesiredFoothold(int32_t LegIndex); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12F776BC
    float GetEffectiveIKAdjustDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F776FC
    FVector GetIKTargetLocation(int32_t LegIndex); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12F7773C
    int32_t GetLegCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F7777C
    float GetLegSupportScore(int32_t LegIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F777BC
    float GetSmoothedSpeed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F777FC
    FVector GetSmoothedVelocity(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12F7783C
    float GetTotalSupportForce(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F7787C
    bool IsMoving(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F778BC
    bool IsSupportCollapsed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F778FC
    void SetBodyAgentTransform(const FVector& InPosition, const FRotator& InRotation); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12F7793C
    bool TriggerLegStepInPlace(int32_t LegIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F7797C
};

// Class /Script/DFMAI.MultiLegReplicationComponent (Size=0x278, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E6D2C)
class UMultiLegReplicationComponent : public UActorComponent {
public:
    TArray<FMultiLegSyncItemConfig> SyncItems; // 0x00F8(0x0010)
    EMultiLegSyncSpace DefaultSyncSpace; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    TWeakObjectPtr<USkeletalMeshComponent> TargetMeshComponent; // 0x010C(0x0008)
    bool bSyncEnabled; // 0x0114(0x0001)
    uint8_t Pad_01[0x3]; // 0x0115(0x0003)
    float SnapshotFrequency; // 0x0118(0x0004)
    float InterpolationDelay; // 0x011C(0x0004)
    int32_t MaxBufferedSnapshots; // 0x0120(0x0004)
    EMultiLegMissingDataPolicy MissingDataPolicy; // 0x0124(0x0001)
    bool bForceLocalSimulation; // 0x0125(0x0001)
    uint8_t Pad_02[0x2]; // 0x0126(0x0002)
    float StarvationTimeout; // 0x0128(0x0004)
    bool bAutoPauseOnRagdoll; // 0x012C(0x0001)
    bool bSamplingPaused; // 0x012D(0x0001)
    uint8_t Pad_03[0x2]; // 0x012E(0x0002)
    float MinLocationDelta; // 0x0130(0x0004)
    float MinRotationDeltaDegrees; // 0x0134(0x0004)
    float ForceSnapshotInterval; // 0x0138(0x0004)
    bool bDebugLogEnabled; // 0x013C(0x0001)
    bool bDebugDraw; // 0x013D(0x0001)
    bool bDebugDrawBufferEntries; // 0x013E(0x0001)
    uint8_t Pad_04[0x1]; // 0x013F(0x0001)
    float DebugDrawLifeTime; // 0x0140(0x0004)
    uint8_t Pad_05[0x4]; // 0x0144(0x0004)
    TArray<FMultiLegSyncItemConfig> ResolvedItems; // 0x0148(0x0010)
    uint8_t Pad_06[0xE0]; // 0x0158(0x00E0)
    FMultiLegSyncSnapshot LatestSnapshot; // 0x0238(0x0020)
    uint8_t Pad_07[0x20]; // 0x0258(0x0020)

    bool AddSyncItem(const FMultiLegSyncItemConfig& Item); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F77BBC
    void ClearSnapshotBuffer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F77BFC
    FTransform ConvertWorldToSyncSpace(const FTransform& WorldTransform); // Flags=0x54C20401, ParamsSize=0x60, Z_Construct=0x12F77C3C
    FString GetDebugStatusString(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F77C7C
    EMultiLegSyncSpace GetEffectiveSyncSpace(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F77CBC
    FMultiLegInterpolatedResult GetInterpolatedTransform(FName Name); // Flags=0x54020401, ParamsSize=0x50, Z_Construct=0x12F77CFC
    FTransform GetInterpolatedTransformChecked(FName Name, bool& bOutSuccess); // Flags=0x54C20401, ParamsSize=0x40, Z_Construct=0x12F77D3C
    void GetInterpolatedTransforms(const TArray<FName>& Names, TArray<FMultiLegInterpolatedResult>& OutResults); // Flags=0x54420401, ParamsSize=0x20, Z_Construct=0x12F77D7C
    FTransform GetInterpolatedWorldTransform(FName Name, bool& bOutSuccess); // Flags=0x54C20401, ParamsSize=0x40, Z_Construct=0x12F77DBC
    int32_t GetNumSyncItems(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F77DFC
    TArray<FName> GetSyncedNames(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F77E3C
    float GetTimeSinceLastSnapshot(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F77E7C
    int32_t GetTotalBufferedSnapshots(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F77EBC
    bool HasSyncItem(FName Name); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12F77EFC
    bool IsClientStarving(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F77F3C
    bool IsRemoteProxy(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F77F7C
    bool IsSyncEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F77FBC
    void OnRep_LatestSnapshot(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F77FFC
    void RebuildNameMap(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7803C
    bool RemoveSyncItem(FName Name); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F7807C
    void SetCustomSourceTransform(FName Name, const FTransform& Transform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12F780BC
    void SetCustomSourceWorldTransform(FName Name, const FTransform& WorldTransform); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12F780FC
    void SetSyncEnabled(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F7813C
    bool ShouldUseReplicatedPose(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F7817C
};

// Class /Script/DFMAI.MultiLeggedAnimInstance (Size=0xA80, Align=0x10, Flags=0x008000A8, StaticClass=0x12C56AF0)
class UMultiLeggedAnimInstance : public UAnimInstance {
public:
    FMultiLeggedAnimProxy LocalProxy; // 0x0270(0x0800)
    UMultiLegControlComponent* CachedLegControlComp; // 0x0A70(0x0008)
    UMultiLegReplicationComponent* CachedLegReplicationComp; // 0x0A78(0x0008)
};

// Class /Script/DFMAI.PACharacterPhysicalAnimationComponent (Size=0x2B0, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E6E04)
class UPACharacterPhysicalAnimationComponent : public UPhysicalAnimationComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0138(0x0004)
    FName SimulationRootBoneName; // 0x013C(0x0008)
    bool bAutoSimulateBelowRoot; // 0x0144(0x0001)
    bool bApplySetupOnBeginPlay; // 0x0145(0x0001)
    uint8_t Pad_01[0x2]; // 0x0146(0x0002)
    TArray<FPACharacterPhysicalAnimationBoneSettings> BonePhysicalAnimationSettings; // 0x0148(0x0010)
    float DefaultOrientationStrength; // 0x0158(0x0004)
    bool IncludeBody; // 0x015C(0x0001)
    uint8_t Pad_02[0x3]; // 0x015D(0x0003)
    float DefaultAngularVelocityStrength; // 0x0160(0x0004)
    float DefaultPositionStrength; // 0x0164(0x0004)
    float DefaultVelocityStrength; // 0x0168(0x0004)
    float DefaultMaxLinearForce; // 0x016C(0x0004)
    float DefaultMaxAngularForce; // 0x0170(0x0004)
    bool bDefaultLocalSimulation; // 0x0174(0x0001)
    bool bEnableUprightAssist; // 0x0175(0x0001)
    uint8_t Pad_03[0x2]; // 0x0176(0x0002)
    FName UprightAssistBodyName; // 0x0178(0x0008)
    FVector UprightAssistLocalUpAxis; // 0x0180(0x000C)
    FVector UprightAssistLocalForwardAxis; // 0x018C(0x000C)
    float UprightAssistStrength; // 0x0198(0x0004)
    float UprightAssistDamping; // 0x019C(0x0004)
    float UprightAssistMaxTorque; // 0x01A0(0x0004)
    bool bUprightAssistOnlyAlignUp; // 0x01A4(0x0001)
    bool bDebugDrawPhysicalAnimationTargets; // 0x01A5(0x0001)
    bool bDebugDrawPhysicalAnimationLocalTargets; // 0x01A6(0x0001)
    uint8_t Pad_04[0x1]; // 0x01A7(0x0001)
    float DebugDrawPhysicalAnimationAxisScale; // 0x01A8(0x0004)
    bool bDebugDrawPhysicalAnimationForces; // 0x01AC(0x0001)
    uint8_t Pad_05[0x3]; // 0x01AD(0x0003)
    float DebugLinearForceScale; // 0x01B0(0x0004)
    float DebugAngularTorqueScale; // 0x01B4(0x0004)
    float DebugForceArrowMaxLength; // 0x01B8(0x0004)
    bool bDebugDrawPhysicalAnimationForceText; // 0x01BC(0x0001)
    uint8_t Pad_06[0x3]; // 0x01BD(0x0003)
    TMap<FName, FPACharacterPhysicalAnimationConfig> NamedConfigs; // 0x01C0(0x0050)
    FMulticastInlineDelegate OnConfigBlendCompleted; // 0x0210(0x0010)
    TWeakObjectPtr<UMultiLegReplicationComponent> ReplicationComponent; // 0x0220(0x0008)
    uint8_t Pad_07[0x88]; // 0x0228(0x0088)

    bool ApplyConfigByName(FName ConfigName, float BlendTime); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F7823C
    void ApplyPhysicalAnimationSetup(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7827C
    void OverrideAllBodiesLocalSimulation(bool bEnableOverride, bool bForceLocal); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F782BC
};

// Class /Script/DFMAI.PhysicalAnimCharacter (Size=0x3A90, Align=0x10, Flags=0x008000A4, StaticClass=0x12C56BA4)
class APhysicalAnimCharacter : public ADFMCharacter {
public:
};

} // namespace SDK
