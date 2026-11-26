#pragma once
// Package: /Script/HudFramework
#include "BasicTypes.hpp"

namespace SDK {

class UBaseHudController;
class UObject;
class UUserWidget;
struct FDateTime;
struct FDescRowBase;
struct FSoftClassPath;

// Enum /Script/HudFramework.EHudLayer (Form=2)
enum class EHudLayer : uint8_t {
    None = 0,
    ScreenEffect = 11,
    Mark = 12,
    Common = 13,
    Hint = 14,
    Feedback = 15,
    Touch = 16,
    Popup = 17,
    LargePopup = 18,
};

// Enum /Script/HudFramework.EHudShowType (Form=2)
enum class EHudShowType : uint8_t {
    OnDemand = 0,
    AutoShow = 1,
    OnlyPreCreateController = 2,
};

// Enum /Script/HudFramework.EHudUpdateFrequency (Form=2)
enum class EHudUpdateFrequency : uint8_t {
    NeverTick = 0,
    FPS1 = 1,
    FPS10 = 10,
    FPS20 = 20,
    FPS30 = 30,
    FPS40 = 40,
    FPS50 = 50,
    FPS60 = 60,
    EveryFrame = 255,
};

// Enum /Script/HudFramework.EHudVisibleDeltaChangeType (Form=2)
enum class EHudVisibleDeltaChangeType : uint8_t {
    Added = 0,
    Modified = 1,
    Removed = 2,
};

// Enum /Script/HudFramework.EHudVisibleDeltaMapType (Form=2)
enum class EHudVisibleDeltaMapType : uint8_t {
    InvisibleStateMap = 0,
    InvisibleLayerMap = 1,
};

// ScriptStruct /Script/HudFramework.HudAnimationNameSelector (Size=0x8, Align=0x4)
struct FHudAnimationNameSelector {
    FName Name; // 0x0000(0x0008)
};

// ScriptStruct /Script/HudFramework.HudConfigRow (Size=0x70, Align=0x8)
struct FHudConfigRow : public FDescRowBase {
    FName ViewName; // 0x0010(0x0008)
    bool bEnable; // 0x0018(0x0001)
    EHudLayer HudLayer; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    int32_t ZorderOffset; // 0x001C(0x0004)
    int32_t SubIndex; // 0x0020(0x0004)
    bool bSafeZone; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    TSoftClassPtr<UBaseHudController> ControllerSoftClass; // 0x0028(0x0028)
    FSoftClassPath ViewSoftClassPath; // 0x0050(0x0018)
    EHudShowType HudShowType; // 0x0068(0x0001)
    EHudUpdateFrequency UpdateFrequncy; // 0x0069(0x0001)
    bool DisableTickWhenHide; // 0x006A(0x0001)
    bool bShippingNoCreate; // 0x006B(0x0001)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/HudFramework.HudDebugInfo (Size=0x40, Align=0x8)
struct FHudDebugInfo {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/HudFramework.HudLRUItem (Size=0xC, Align=0x4)
struct FHudLRUItem {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/HudFramework.HudVisibleDeltaEntry (Size=0x38, Align=0x8)
struct FHudVisibleDeltaEntry {
    EHudVisibleDeltaMapType MapType; // 0x0000(0x0001)
    EHudVisibleDeltaChangeType ChangeType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString Key; // 0x0008(0x0010)
    FString OldValue; // 0x0018(0x0010)
    FString NewValue; // 0x0028(0x0010)
};

// ScriptStruct /Script/HudFramework.HudVisibleDeltaRecord (Size=0x18, Align=0x8)
struct FHudVisibleDeltaRecord {
    FDateTime Timestamp; // 0x0000(0x0008)
    TArray<FHudVisibleDeltaEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/HudFramework.SwitchableHudConfigRow (Size=0x48, Align=0x8)
struct FSwitchableHudConfigRow : public FDescRowBase {
    FName ViewName; // 0x0010(0x0008)
    FSoftClassPath ViewSoftClassPathV1; // 0x0018(0x0018)
    FSoftClassPath ViewSoftClassPathV2; // 0x0030(0x0018)
};

// ScriptStruct /Script/HudFramework.ViewAssetCacheInfo (Size=0x28, Align=0x8)
struct FViewAssetCacheInfo {
    UObject* Asset; // 0x0000(0x0008)
    UUserWidget* CacheUserWidget; // 0x0008(0x0008)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

} // namespace SDK
