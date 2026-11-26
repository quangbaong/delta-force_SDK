#pragma once
// Package: /Script/GPGameplayExtension
#include "BasicTypes.hpp"

namespace SDK {

class UTexture2D;
struct FDescRowBase;
struct FSoftObjectPath;
enum class EVehicleDeployType : uint8_t;

// ScriptStruct /Script/GPGameplayExtension.VehicleHudDataTableRow (Size=0x158, Align=0x8)
struct FVehicleHudDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    int32_t UpgradeId; // 0x0014(0x0004)
    FText VehicleName; // 0x0018(0x0018)
    FText DeployShortDesc; // 0x0030(0x0018)
    FText UpgradeGenericName; // 0x0048(0x0018)
    EVehicleDeployType DeployType; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
    FSoftObjectPath SoftRefIcon; // 0x0068(0x0018)
    FSoftObjectPath SoftRefIconInMap; // 0x0080(0x0018)
    bool bShowInEdgeWhenRedeploy; // 0x0098(0x0001)
    uint8_t Pad_01[0x7]; // 0x0099(0x0007)
    FSoftObjectPath KillBroadcastIconPath; // 0x00A0(0x0018)
    TSoftObjectPtr<UTexture2D> VehicleIcon; // 0x00B8(0x0028)
    TArray<FName> CommonHUDNames; // 0x00E0(0x0010)
    int32_t SeatLayoutType; // 0x00F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00F4(0x0004)
    TMap<FName, FVehicleSeatHUDConfig> SeatHUDConfigs; // 0x00F8(0x0050)
    TArray<FName> DynamicHUDNames; // 0x0148(0x0010)
};

// ScriptStruct /Script/GPGameplayExtension.VehicleSeatHUDConfig (Size=0x10, Align=0x8)
struct FVehicleSeatHUDConfig {
    TArray<FName> SeatHUDNames; // 0x0000(0x0010)
};

} // namespace SDK
