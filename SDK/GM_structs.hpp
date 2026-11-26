#pragma once
// Package: /Script/GM
#include "BasicTypes.hpp"

namespace SDK {

class UWorld;
struct FVector;

// Enum /Script/GM.EClimbVaultResult (Form=2)
enum class EClimbVaultResult : uint8_t {
    EChoice_None = 0,
    Succeed = 1,
    NoObstacle = 2,
    TouchAngle = 3,
    ObstacleHeight = 4,
    ApexPoint = 5,
    ObstacleAbruptSlope = 6,
    ObstacleWidth = 7,
    CollideOverHead = 8,
    CollideOverHead_TopNearTarget = 9,
};

// ScriptStruct /Script/GM.ClimbVaultAngleResult (Size=0x20, Align=0x8)
struct FClimbVaultAngleResult {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/GM.MapSelectNavPoint (Size=0x110, Align=0x8)
struct FMapSelectNavPoint {
    UWorld* WorldContent; // 0x0000(0x0008)
    TArray<FVector> AllSelectPoints; // 0x0008(0x0010)
    TArray<FClimbVaultAngleResult> ClimbVaultFaildResult; // 0x0018(0x0010)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    bool DrawPointDebug; // 0x0030(0x0001)
    uint8_t Pad_01[0x9B]; // 0x0031(0x009B)
    float ObstacleHeightCheckInterval; // 0x00CC(0x0004)
    int32_t MaxObstacleHeightCheckCount; // 0x00D0(0x0004)
    uint8_t Pad_02[0x3C]; // 0x00D4(0x003C)
};

} // namespace SDK
