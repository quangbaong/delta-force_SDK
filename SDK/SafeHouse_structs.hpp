#pragma once
// Package: /Script/SafeHouse
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ADFMRangeTargetCharacter;
class AGPSplinePath;
class ASafeHouseBuildingProxy;
class UIrisSafeHouseInteractorNPCIcon;
class USHInteractorNPCComponent;
struct FDescRowBase;
struct FQuat;
struct FVector;

// Enum /Script/SafeHouse.DepartmentTitleState (Form=2)
enum class DepartmentTitleState : uint8_t {
    None = 0,
    Hide = 1,
    Show = 2,
};

// Enum /Script/SafeHouse.ECollectionCabinetSide (Form=2)
enum class ECollectionCabinetSide : uint8_t {
    Left = 0,
    Middle = 1,
    Right = 2,
};

// Enum /Script/SafeHouse.ECollectionRoomPutbackType (Form=2)
enum class ECollectionRoomPutbackType : uint8_t {
    SKU = 0,
    WeaponRackWall = 1,
    WeaponRackDesk = 2,
};

// Enum /Script/SafeHouse.ELateralMoveMode (Form=2)
enum class ELateralMoveMode : uint8_t {
    Normal = 0,
    Random = 1,
};

// Enum /Script/SafeHouse.EMinigameDestroyMode (Form=2)
enum class EMinigameDestroyMode : uint8_t {
    Normal = 0,
    HeadshotOnly = 1,
};

// Enum /Script/SafeHouse.EMinigameMoveMode (Form=2)
enum class EMinigameMoveMode : uint8_t {
    UseConfig = 0,
    Static = 1,
    Linear = 2,
    Random = 3,
};

// Enum /Script/SafeHouse.ERangeTargetHPChangeMode (Form=2)
enum class ERangeTargetHPChangeMode : uint8_t {
    None = 0,
    ContinuousDamage = 1,
};

// Enum /Script/SafeHouse.ERangeTargetInitHPMode (Form=2)
enum class ERangeTargetInitHPMode : uint8_t {
    Full = 0,
    Low = 1,
};

// Enum /Script/SafeHouse.IconState (Form=2)
enum class IconState : uint8_t {
    None = 0,
    Hide = 1,
    ShowIcon = 2,
    ShowName = 3,
};

// Enum /Script/SafeHouse.NPCIconState (Form=2)
enum class NPCIconState : uint8_t {
    None = 0,
    Hide = 1,
    ShowName = 2,
};

// Enum /Script/SafeHouse.SafeHouseDepartmentType (Form=2)
enum class SafeHouseDepartmentType : uint8_t {
    None = 0,
    RD = 1,
    Combat = 2,
    Med = 3,
    TE = 4,
    Tactical = 5,
};

// Enum /Script/SafeHouse.SafeHouseInteractiveType (Form=2)
enum class SafeHouseInteractiveType : uint8_t {
    None = 0,
    OpenUI = 1,
    PlayDialogue = 2,
    CallFunction = 3,
};

// Enum /Script/SafeHouse.SafeHouseNPCType (Form=2)
enum class SafeHouseNPCType : uint8_t {
    None = 0,
    CommonNPC = 1,
    Insurance = 2,
    Merchant = 3,
    Scavenger = 4,
};

// ScriptStruct /Script/SafeHouse.BuildingUIInfo (Size=0x8, Align=0x4)
struct FBuildingUIInfo {
    TWeakObjectPtr<ASafeHouseBuildingProxy> BuildingIns; // 0x0000(0x0008)
};

// ScriptStruct /Script/SafeHouse.NPCUIInfo (Size=0x10, Align=0x4)
struct FNPCUIInfo {
    TWeakObjectPtr<UIrisSafeHouseInteractorNPCIcon> UI; // 0x0000(0x0008)
    TWeakObjectPtr<USHInteractorNPCComponent> NPCCmp; // 0x0008(0x0008)
};

// ScriptStruct /Script/SafeHouse.RangeTargetConfig (Size=0x48, Align=0x8)
struct FRangeTargetConfig {
    ADFMRangeTargetCharacter* RangeTarget; // 0x0000(0x0008)
    AActor* RangeTargetParent; // 0x0008(0x0008)
    AGPSplinePath* RefSplinePath; // 0x0010(0x0008)
    bool bMelee; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float StartDistance; // 0x001C(0x0004)
    float EndDistance; // 0x0020(0x0004)
    float DefaultDistance; // 0x0024(0x0004)
    bool bLateralMoving; // 0x0028(0x0001)
    ELateralMoveMode LateralMoveMode; // 0x0029(0x0001)
    uint8_t DefaultLateralSpeedLevel; // 0x002A(0x0001)
    uint8_t Pad_01[0x1]; // 0x002B(0x0001)
    int32_t HealthLvl; // 0x002C(0x0004)
    uint64_t DefaultHelmet; // 0x0030(0x0008)
    uint64_t DefaultBreastPlate; // 0x0038(0x0008)
    bool bDefaultFriendly; // 0x0040(0x0001)
    ERangeTargetInitHPMode InitHPMode; // 0x0041(0x0001)
    ERangeTargetHPChangeMode HPChangeMode; // 0x0042(0x0001)
    bool bAllowModeSwitch; // 0x0043(0x0001)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/SafeHouse.SafeHouseAreaInfoRow (Size=0x98, Align=0x8)
struct FSafeHouseAreaInfoRow : public FDescRowBase {
    int32_t AreaID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText AreaName; // 0x0018(0x0018)
    int32_t MaxLevel; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString Levels_1; // 0x0038(0x0010)
    FString UnlockCondition_1; // 0x0048(0x0010)
    FString Levels_2; // 0x0058(0x0010)
    FString UnlockCondition_2; // 0x0068(0x0010)
    FString Levels_3; // 0x0078(0x0010)
    FString UnlockCondition_3; // 0x0088(0x0010)
};

// ScriptStruct /Script/SafeHouse.SafeHouseBuildingCondition (Size=0x8, Align=0x4)
struct FSafeHouseBuildingCondition {
    int32_t BuildingId; // 0x0000(0x0004)
    int32_t BuildingLevel; // 0x0004(0x0004)
};

// ScriptStruct /Script/SafeHouse.SafeHouseAreaLevelRow (Size=0x50, Align=0x8)
struct FSafeHouseAreaLevelRow : public FDescRowBase {
    FText AreaName; // 0x0010(0x0018)
    int32_t Level; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FString> Levels; // 0x0030(0x0010)
    TArray<FSafeHouseBuildingCondition> Conditions; // 0x0040(0x0010)
};

// ScriptStruct /Script/SafeHouse.SavedTrans (Size=0x30, Align=0x10)
struct FSavedTrans {
    FQuat Rotation; // 0x0000(0x0010)
    FVector Translation; // 0x0010(0x000C)
    FVector Scale3D; // 0x001C(0x000C)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

} // namespace SDK
