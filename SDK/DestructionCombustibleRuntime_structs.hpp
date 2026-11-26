#pragma once
// Package: /Script/DestructionCombustibleRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FRotator;
struct FTableRowBase;
struct FVector;
struct FVector2D;

// Enum /Script/DestructionCombustibleRuntime.EBurnStage (Form=2)
enum class EBurnStage : uint8_t {
    None = 0,
    EarlyBurn = 1,
    MidBurn = 2,
    LateBurn = 3,
};

// Enum /Script/DestructionCombustibleRuntime.ECombustibleState (Form=2)
enum class ECombustibleState : uint8_t {
    NonCombustible = 0,
    Combustible = 1,
    Ignited = 2,
    Burning = 3,
};

// Enum /Script/DestructionCombustibleRuntime.EDamageRangeShapeType (Form=2)
enum class EDamageRangeShapeType : uint8_t {
    Rectangle = 0,
    Circle = 1,
};

// Enum /Script/DestructionCombustibleRuntime.EFoliageCombustibleType (Form=2)
enum class EFoliageCombustibleType : uint8_t {
    Tree = 0,
    Bush = 1,
};

// ScriptStruct /Script/DestructionCombustibleRuntime.BurnStageThreshold (Size=0x8, Align=0x4)
struct FBurnStageThreshold {
    float HealthPercentThreshold; // 0x0000(0x0004)
    EBurnStage Stage; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DestructionCombustibleRuntime.CombustibleSurfaceVFXConfig (Size=0x1C, Align=0x4)
struct FCombustibleSurfaceVFXConfig {
    bool bInheritSourceScale; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector LocalOffset; // 0x0004(0x000C)
    FRotator LocalRotationOffset; // 0x0010(0x000C)
};

// ScriptStruct /Script/DestructionCombustibleRuntime.CombustibleParams (Size=0x170, Align=0x8)
struct FCombustibleParams {
    float MaxFireResistance; // 0x0000(0x0004)
    float SpreadCost; // 0x0004(0x0004)
    float BurnDamageInterval; // 0x0008(0x0004)
    int32_t BurnAttackerID; // 0x000C(0x0004)
    int32_t BurnCharacterDamageAttackerID; // 0x0010(0x0004)
    float BurnCharacterDamageInterval; // 0x0014(0x0004)
    EDamageRangeShapeType DamageRangeShapeType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FVector2D DamageAreaHalfSize; // 0x001C(0x0008)
    float DamageAreaRadius; // 0x0024(0x0004)
    float DamageAreaHeight; // 0x0028(0x0004)
    FVector2D DamageAreaCenterOffset; // 0x002C(0x0008)
    FName IgnitedEffectId; // 0x0034(0x0008)
    float IgnitedEffectFadeOutTime; // 0x003C(0x0004)
    FName BurningEffectId; // 0x0040(0x0008)
    float BurningEffectFadeOutTime; // 0x0048(0x0004)
    FName BurnedOutEffectId; // 0x004C(0x0008)
    float BurnedOutEffectFadeOutTime; // 0x0054(0x0004)
    FName ExtinguishEffectId; // 0x0058(0x0008)
    float ExtinguishEffectFadeOutTime; // 0x0060(0x0004)
    float ExtinguishEffectAutoStopTime; // 0x0064(0x0004)
    TMap<EBurnStage, FName> BurnStageEffectIds; // 0x0068(0x0050)
    FCombustibleSurfaceVFXConfig SurfaceVFXConfig; // 0x00B8(0x001C)
    bool bUseCustomVertexVFXStaticMesh; // 0x00D4(0x0001)
    bool bEnableScorchCustomData; // 0x00D5(0x0001)
    uint8_t Pad_01[0x2]; // 0x00D6(0x0002)
    int32_t ScorchCustomDataIndex; // 0x00D8(0x0004)
    bool bEnableGroundFireEffect; // 0x00DC(0x0001)
    uint8_t Pad_02[0x3]; // 0x00DD(0x0003)
    FName GroundFireEffectId; // 0x00E0(0x0008)
    float GroundFireEffectFadeOutTime; // 0x00E8(0x0004)
    FName GroundFireEffectId_Water; // 0x00EC(0x0008)
    float GroundFireEffectFadeOutTime_Water; // 0x00F4(0x0004)
    FName GroundFireFullEffectId; // 0x00F8(0x0008)
    float GroundFireFullEffectFadeOutTime; // 0x0100(0x0004)
    FName GroundFireFullEffectId_Water; // 0x0104(0x0008)
    float GroundFireFullEffectFadeOutTime_Water; // 0x010C(0x0004)
    bool bUseRandomGroundFireEffect; // 0x0110(0x0001)
    uint8_t Pad_03[0x7]; // 0x0111(0x0007)
    TArray<FName> RandomGroundFireEffects; // 0x0118(0x0010)
    TArray<FName> RandomGroundFireEffects_Water; // 0x0128(0x0010)
    float GroundFireSampleSpacing; // 0x0138(0x0004)
    float GroundFireTraceHeightUp; // 0x013C(0x0004)
    float GroundFireTraceHeightDown; // 0x0140(0x0004)
    float GroundFireFullPSMinRate; // 0x0144(0x0004)
    float GroundFireFullEffectMaxRadius; // 0x0148(0x0004)
    float GroundFireFullEffectMaxHeightOffset; // 0x014C(0x0004)
    float GroundFireFullEffectMaxAngleOffset; // 0x0150(0x0004)
    int32_t GroundFireMaxCreatePerFrame; // 0x0154(0x0004)
    float GroundFireOverlapIgnoreRate; // 0x0158(0x0004)
    float GroundFireCellSurfaceMaxAngle; // 0x015C(0x0004)
    float GroundFireCellDamageMaxHeight; // 0x0160(0x0004)
    float GroundFireCellDamageHeightOffset; // 0x0164(0x0004)
    float GroundFireCellTopCheckOffset; // 0x0168(0x0004)
    uint8_t Pad_04[0x4]; // 0x016C(0x0004)
};

// ScriptStruct /Script/DestructionCombustibleRuntime.FoliageCombustibleParams (Size=0x170, Align=0x8)
struct FFoliageCombustibleParams : public FCombustibleParams {
};

// ScriptStruct /Script/DestructionCombustibleRuntime.CombustibleMapConfigRow (Size=0x468, Align=0x8)
struct FCombustibleMapConfigRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    bool bEnableCombustibleSystem; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FCombustibleParams DefaultCombustibleParams; // 0x0010(0x0170)
    bool bFoliageAutoEnableCombustible; // 0x0180(0x0001)
    uint8_t Pad_01[0x7]; // 0x0181(0x0007)
    FFoliageCombustibleParams TreeParams; // 0x0188(0x0170)
    FFoliageCombustibleParams BushParams; // 0x02F8(0x0170)
};

// ScriptStruct /Script/DestructionCombustibleRuntime.GroundFireSamplePoint (Size=0x1C, Align=0x4)
struct FGroundFireSamplePoint {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    bool bIsOnWater; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

} // namespace SDK
