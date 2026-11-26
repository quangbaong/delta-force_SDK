#pragma once
// Package: /Script/DFMAI
#include "BasicTypes.hpp"

namespace SDK {

struct FAnimInstanceProxy;
struct FPhysicalAnimationData;
struct FRotator;
struct FTransform;
struct FVector;

// Enum /Script/DFMAI.EMultiLegMissingDataPolicy (Form=2)
enum class EMultiLegMissingDataPolicy : uint8_t {
    ReturnFailure = 0,
    UseLastValid = 1,
};

// Enum /Script/DFMAI.EMultiLegPostAdjustState (Form=2)
enum class EMultiLegPostAdjustState : uint8_t {
    Idle = 0,
    Evaluating = 1,
    Tracing = 2,
    Adjusting = 3,
};

// Enum /Script/DFMAI.EMultiLegState (Form=2)
enum class EMultiLegState : uint8_t {
    Normal = 0,
    Damaged = 1,
    Severed = 2,
};

// Enum /Script/DFMAI.EMultiLegSyncSource (Form=2)
enum class EMultiLegSyncSource : uint8_t {
    BoneOrSocket = 0,
    Custom = 1,
};

// Enum /Script/DFMAI.EMultiLegSyncSpace (Form=2)
enum class EMultiLegSyncSpace : uint8_t {
    ComponentSpace = 0,
    WorldSpace = 1,
};

// ScriptStruct /Script/DFMAI.ActiveImpulseRequest (Size=0x44, Align=0x4)
struct FActiveImpulseRequest {
    FVector ImpulseDirection; // 0x0000(0x000C)
    float ImpulseMagnitude; // 0x000C(0x0004)
    FVector ApplyLocation; // 0x0010(0x000C)
    FName BoneName; // 0x001C(0x0008)
    float ImpulseDuration; // 0x0024(0x0004)
    float ImpulseElapsed; // 0x0028(0x0004)
    FVector DisplacementDirection; // 0x002C(0x000C)
    float DisplacementInitialSpeed; // 0x0038(0x0004)
    float DisplacementDuration; // 0x003C(0x0004)
    float DisplacementElapsed; // 0x0040(0x0004)
};

// ScriptStruct /Script/DFMAI.BodyAgent (Size=0x18, Align=0x4)
struct FBodyAgent {
    FVector Position; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMAI.MultiLegConfig (Size=0x1C, Align=0x4)
struct FMultiLegConfig {
    FName RootBoneName; // 0x0000(0x0008)
    FVector FootRestOffset; // 0x0008(0x000C)
    float StepHeight; // 0x0014(0x0004)
    int32_t GaitGroup; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMAI.MultiLegFootholdConeLayer (Size=0x8, Align=0x4)
struct FMultiLegFootholdConeLayer {
    float ConeAngleDegrees; // 0x0000(0x0004)
    int32_t PointCount; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAI.MultiLegIKData (Size=0x2C, Align=0x4)
struct FMultiLegIKData {
    FVector IKTargetLocation; // 0x0000(0x000C)
    FVector DesiredFoothold; // 0x000C(0x000C)
    FVector GroundNormal; // 0x0018(0x000C)
    bool bIsAdjusting; // 0x0024(0x0001)
    bool bGroundTraceHit; // 0x0025(0x0001)
    uint8_t Pad_00[0x2]; // 0x0026(0x0002)
    float YawOffset; // 0x0028(0x0004)
};

// ScriptStruct /Script/DFMAI.MultiLegInterpolatedResult (Size=0x40, Align=0x10)
struct FMultiLegInterpolatedResult {
    bool bSuccess; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FTransform Transform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMAI.MultiLegRuntimeData (Size=0x90, Align=0x8)
struct FMultiLegRuntimeData {
    EMultiLegState State; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector DesiredFoothold; // 0x0004(0x000C)
    FVector SmoothedDesiredFoothold; // 0x0010(0x000C)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FVector IKTargetLocation; // 0x0020(0x000C)
    bool bIsAdjusting; // 0x002C(0x0001)
    uint8_t Pad_02[0x13]; // 0x002D(0x0013)
    bool bGroundTraceHit; // 0x0040(0x0001)
    bool bNeedsPostAdjust; // 0x0041(0x0001)
    uint8_t Pad_03[0x2]; // 0x0042(0x0002)
    FVector BestAlternativeFoothold; // 0x0044(0x000C)
    FVector GroundNormal; // 0x0050(0x000C)
    uint8_t Pad_04[0x28]; // 0x005C(0x0028)
    float InitialLegToRootDistance; // 0x0084(0x0004)
    float HealthPercent; // 0x0088(0x0004)
    uint8_t Pad_05[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/DFMAI.MultiLegSyncItemConfig (Size=0xC, Align=0x4)
struct FMultiLegSyncItemConfig {
    FName Name; // 0x0000(0x0008)
    EMultiLegSyncSource Source; // 0x0008(0x0001)
    bool bSyncScale; // 0x0009(0x0001)
    EMultiLegSyncSpace SpaceOverride; // 0x000A(0x0001)
    bool bEnabled; // 0x000B(0x0001)
};

// ScriptStruct /Script/DFMAI.MultiLegSyncItemHistory (Size=0x50, Align=0x10)
struct FMultiLegSyncItemHistory {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMAI.MultiLegSyncItemSample (Size=0x40, Align=0x10)
struct FMultiLegSyncItemSample {
    FName Name; // 0x0000(0x0008)
    bool bValid; // 0x0008(0x0001)
    bool bHasScale; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    FTransform Transform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMAI.MultiLegSyncSnapshot (Size=0x20, Align=0x8)
struct FMultiLegSyncSnapshot {
    uint32_t Sequence; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    double ServerTime; // 0x0008(0x0008)
    TArray<FMultiLegSyncItemSample> Items; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMAI.MultiLeggedAnimProxy (Size=0x800, Align=0x10)
struct FMultiLeggedAnimProxy : public FAnimInstanceProxy {
    FTransform BodyTransform; // 0x07A0(0x0030)
    TArray<FMultiLegIKData> LegIKData; // 0x07D0(0x0010)
    int32_t LegCount; // 0x07E0(0x0004)
    int32_t ActiveGaitGroup; // 0x07E4(0x0004)
    bool bRunning; // 0x07E8(0x0001)
    bool bShouldSimulate; // 0x07E9(0x0001)
    uint8_t Pad_00[0x6]; // 0x07EA(0x0006)
    TArray<FTransform> ReplicatedBones; // 0x07F0(0x0010)
};

// ScriptStruct /Script/DFMAI.PACharacterPhysicalAnimationBoneSettings (Size=0x40, Align=0x8)
struct FPACharacterPhysicalAnimationBoneSettings {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FName> Bones; // 0x0008(0x0010)
    FPhysicalAnimationData PhysicalAnimationData; // 0x0018(0x0024)
    float BonesBelowPhysicsWeight; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMAI.PACharacterPhysicalAnimationConfig (Size=0x18, Align=0x8)
struct FPACharacterPhysicalAnimationConfig {
    TArray<FPACharacterPhysicalAnimationBoneSettings> BonePhysicalAnimationSettings; // 0x0000(0x0010)
    float OverrideStrengthMultiplyer; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

} // namespace SDK
