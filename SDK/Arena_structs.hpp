#pragma once
// Package: /Script/Arena
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/Arena.ArenaCommonCountDownInfo (Size=0x50, Align=0x8)
struct FArenaCommonCountDownInfo {
    FText CountDownTitle; // 0x0000(0x0018)
    float EndCountDownTime; // 0x0018(0x0004)
    bool bShow; // 0x001C(0x0001)
    bool bUseTenSecondsWidgetShow; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    int32_t EmphasizeNum; // 0x0020(0x0004)
    FName KeyName; // 0x0024(0x0008)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText KeyText; // 0x0030(0x0018)
    bool bIsGamePointRound; // 0x0048(0x0001)
    uint8_t Pad_02[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/Arena.EquipmentRentalTypeData (Size=0x8, Align=0x4)
struct FEquipmentRentalTypeData {
    int32_t TypeID; // 0x0000(0x0004)
    int32_t PresetID; // 0x0004(0x0004)
};

// ScriptStruct /Script/Arena.EquipmentRentalData (Size=0x20, Align=0x8)
struct FEquipmentRentalData {
    int32_t CurRentalTypeID; // 0x0000(0x0004)
    int32_t CurApplyScore; // 0x0004(0x0004)
    int32_t RefreshCount; // 0x0008(0x0004)
    int32_t RentalCount; // 0x000C(0x0004)
    TArray<FEquipmentRentalTypeData> RentalTypeDataArr; // 0x0010(0x0010)
};

} // namespace SDK
