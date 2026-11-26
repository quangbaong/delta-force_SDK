#pragma once
// Package: /Script/Swarms
#include "BasicTypes.hpp"

namespace SDK {

class UCurveFloat;
class UMaterialInterface;
class UStaticMesh;
struct FLinearColor;
struct FQuat;
struct FVector;
struct FVector2D;
enum class ECollisionChannel : uint8_t;

// Enum /Script/Swarms.ESwarmsFadeInType (Form=2)
enum class ESwarmsFadeInType : uint8_t {
    None = 0,
    Scale = 1,
    ScaleAsAlpha = 2,
    Alpha = 3,
};

// Enum /Script/Swarms.ESwarmsQualityLevel (Form=2)
enum class ESwarmsQualityLevel : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
};

// ScriptStruct /Script/Swarms.SwarmsBlockSyncData (Size=0x10, Align=0x8)
struct FSwarmsBlockSyncData {
    TArray<uint8_t> CellsInfo; // 0x0000(0x0010)
};

// ScriptStruct /Script/Swarms.SwarmsBoidsData (Size=0x44, Align=0x4)
struct FSwarmsBoidsData {
    uint8_t Pad_00[0x44]; // 0x0000(0x0044)
};

// ScriptStruct /Script/Swarms.SwarmsBoidsSettings (Size=0x98, Align=0x8)
struct FSwarmsBoidsSettings {
    float MaxLifeTime; // 0x0000(0x0004)
    FVector MainVolumeSize; // 0x0004(0x000C)
    float SpawnAlphaRate; // 0x0010(0x0004)
    float SpawnAlphaMin; // 0x0014(0x0004)
    float SpawnAlphaMax; // 0x0018(0x0004)
    float SpawnDuration; // 0x001C(0x0004)
    float PitchLimitValue; // 0x0020(0x0004)
    float YawLimitValue; // 0x0024(0x0004)
    float Acceleration; // 0x0028(0x0004)
    float SpawnVelocity; // 0x002C(0x0004)
    float SpawnTurningDelay; // 0x0030(0x0004)
    float BaseVelocity; // 0x0034(0x0004)
    float RandomAddVelocity; // 0x0038(0x0004)
    float TurningSpeed; // 0x003C(0x0004)
    float XMoveExtraSpace; // 0x0040(0x0004)
    float NavPathRollbackDistance; // 0x0044(0x0004)
    float NavPathVelocityRatio; // 0x0048(0x0004)
    float NavPathMaxVelocityRatio; // 0x004C(0x0004)
    float NavPathMinCellDistance; // 0x0050(0x0004)
    float StopNavPitchRandomRange; // 0x0054(0x0004)
    float StopNavYawRandomRange; // 0x0058(0x0004)
    float DeathLoopFadeOutSpeed; // 0x005C(0x0004)
    float MoveToTargetMaxDisToCamera; // 0x0060(0x0004)
    float MoveToTargetTime; // 0x0064(0x0004)
    UCurveFloat* MoveToTargetCurve; // 0x0068(0x0008)
    float MoveToTargetHitRate; // 0x0070(0x0004)
    float MoveToTargetFadeInRate; // 0x0074(0x0004)
    float MoveToTargetZMoveCostRate; // 0x0078(0x0004)
    float MoveToTargetMaxDis; // 0x007C(0x0004)
    float MoveToTargetMinSpeedRate; // 0x0080(0x0004)
    float MoveToTargetMaxSpeedRate; // 0x0084(0x0004)
    float MoveToTargetPathRadius; // 0x0088(0x0004)
    float MoveToTargetPathRandomOffset; // 0x008C(0x0004)
    float NoiseOffset; // 0x0090(0x0004)
    float NoiseSpeed; // 0x0094(0x0004)
};

// ScriptStruct /Script/Swarms.SwarmsFindPathData (Size=0x10, Align=0x4)
struct FSwarmsFindPathData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Swarms.SwarmsForbiddenBox (Size=0x40, Align=0x10)
struct FSwarmsForbiddenBox {
    FVector Center; // 0x0000(0x000C)
    FVector Extent; // 0x000C(0x000C)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    FQuat Rotation; // 0x0020(0x0010)
    uint8_t Pad_01[0x10]; // 0x0030(0x0010)
};

// ScriptStruct /Script/Swarms.SwarmsMapCellData (Size=0x29, Align=0x1)
struct FSwarmsMapCellData {
    uint8_t Pad_00[0x29]; // 0x0000(0x0029)
};

// ScriptStruct /Script/Swarms.SwarmsMeshRendererData (Size=0x48, Align=0x8)
struct FSwarmsMeshRendererData {
    TArray<UStaticMesh*> AllMeshes; // 0x0000(0x0010)
    TArray<UMaterialInterface*> AllMaterials; // 0x0010(0x0010)
    FLinearColor EmissiveColor; // 0x0020(0x0010)
    FLinearColor EnemyEmissiveColor; // 0x0030(0x0010)
    float FadeInTime; // 0x0040(0x0004)
    float FadeInMaxVal; // 0x0044(0x0004)
};

// ScriptStruct /Script/Swarms.SwarmsMoveToTargetData (Size=0x70, Align=0x8)
struct FSwarmsMoveToTargetData {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

// ScriptStruct /Script/Swarms.SwarmsQualitySettings (Size=0x28, Align=0x8)
struct FSwarmsQualitySettings {
    int32_t BoidsNum; // 0x0000(0x0004)
    uint8_t MaxTargetNum; // 0x0004(0x0001)
    uint8_t TargetBoidsNum; // 0x0005(0x0001)
    bool bCastShadow; // 0x0006(0x0001)
    bool bUseLowLODShadow; // 0x0007(0x0001)
    ESwarmsFadeInType FadeInType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t ClientOneFrameCheckNum; // 0x000C(0x0004)
    int32_t CellsNextTargetCheckDistance; // 0x0010(0x0004)
    bool bIsLowMoveMode; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    TArray<float> LODDistanceSettings; // 0x0018(0x0010)
};

// ScriptStruct /Script/Swarms.SwarmsVoxelSettings (Size=0x44, Align=0x4)
struct FSwarmsVoxelSettings {
    TEnumAsByte<ECollisionChannel> CellTraceChannel; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector CellCheckSize; // 0x0004(0x000C)
    int32_t BlockSize; // 0x0010(0x0004)
    float FirstBlockCheckRate; // 0x0014(0x0004)
    int32_t FirstCheckBlockNum; // 0x0018(0x0004)
    int32_t ClientStartMinBlock; // 0x001C(0x0004)
    float ClientMaxWaitTime; // 0x0020(0x0004)
    int32_t BackConnecteCellNum; // 0x0024(0x0004)
    float DiffuseSimCenterOffsetZ; // 0x0028(0x0004)
    FVector2D DamageCheckStart; // 0x002C(0x0008)
    FVector2D DiffuseSimStart; // 0x0034(0x0008)
    float DiffuseSimStopDistance; // 0x003C(0x0004)
    float CellsNextTargetYZWeight; // 0x0040(0x0004)
};

} // namespace SDK
