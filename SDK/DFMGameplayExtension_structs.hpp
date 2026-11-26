#pragma once
// Package: /Script/DFMGameplayExtension
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
struct FKey;
struct FRotator;
struct FSoftObjectPath;
struct FVector;

// Enum /Script/DFMGameplayExtension.EFishShoalState (Form=2)
enum class EFishShoalState : uint8_t {
    None = 0,
    Idle = 1,
    Swimming = 2,
    SharkEscape = 3,
    CharacterEscape = 4,
    OtherEscape = 5,
};

// Enum /Script/DFMGameplayExtension.EKeyIconType (Form=2)
enum class EKeyIconType : uint8_t {
    Normal = 0,
    SemiTranslucent = 1,
};

// Enum /Script/DFMGameplayExtension.ELootingKeyCondition (Form=2)
enum class ELootingKeyCondition : uint8_t {
    None = 0,
    CheckHover = 1,
    CheckHoverItemMarked = 2,
    CheckHoverItemNotMarked = 3,
    CheckHoverItemNotFromPlayer = 4,
    CheckIsLootingView = 5,
    CheckCanDiscard = 6,
    CheckItemCanBeMoved = 7,
    CheckItemCanBeEquipped = 8,
    CheckIsGamepadInput = 9,
    CheckIsKeyboardInput = 10,
    CheckOpenedItemPopView = 11,
    CheckItemDragStart = 12,
    CheckIsOnSimulatedMouseDragging = 13,
    CheckIsStopSimulatedMouseDrag = 14,
    CheckItemCanBeUsed = 15,
    CheckHoverItemNotUseIn = 16,
    CheckItemCanBeDirectlyEquipped = 17,
    CheckItemCanUsePlaceSubMenu = 18,
    CheckNoItemPopViewOpen = 19,
    CheckNotInCollectionRoom = 20,
    CheckItemAllowedOperateInCollectionRoom = 21,
    CheckItemIsAbleToSplit = 22,
    CheckIsInteractivity = 23,
    CheckIsAbleToDrag = 24,
    CheckCanEquipByGamepadHoldX = 25,
};

// ScriptStruct /Script/DFMGameplayExtension.AdjutantInfo (Size=0x28, Align=0x8)
struct FAdjutantInfo {
    TArray<FString> AdjutantActivityGoalIdStrArray; // 0x0000(0x0010)
    FString AdjutantAITargetName; // 0x0010(0x0010)
    FName AdjutantNameID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplayExtension.FishShoalData (Size=0x1C, Align=0x4)
struct FFishShoalData {
    EFishShoalState FishShoalState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector TriggerVelocity; // 0x0004(0x000C)
    FVector TriggerDirection; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplayExtension.KeyIconBindingTableRow (Size=0xB0, Align=0x8)
struct FKeyIconBindingTableRow : public FDescRowBase {
    FString ActionOrAxisName; // 0x0010(0x0010)
    FText LeftText; // 0x0020(0x0018)
    FText RightText; // 0x0038(0x0018)
    bool bDisplayInput; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)
    TSet<ELootingKeyCondition> Conditions; // 0x0058(0x0050)
    bool bEnabled; // 0x00A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/DFMGameplayExtension.KeyIconDataTableRow (Size=0x78, Align=0x8)
struct FKeyIconDataTableRow : public FDescRowBase {
    FKey Key; // 0x0010(0x0018)
    FText KeyNameTxt; // 0x0028(0x0018)
    bool IsAxisKeyDirIcon; // 0x0040(0x0001)
    bool IsAxisKeyDirPositive; // 0x0041(0x0001)
    uint8_t Pad_00[0x6]; // 0x0042(0x0006)
    FSoftObjectPath KeyIcon; // 0x0048(0x0018)
    FSoftObjectPath KeyIconTrans; // 0x0060(0x0018)
};

// ScriptStruct /Script/DFMGameplayExtension.RankSkillSelectPositionParameter (Size=0x44, Align=0x4)
struct FRankSkillSelectPositionParameter {
    FVector TargetLocation; // 0x0000(0x000C)
    FRotator TargetRotator; // 0x000C(0x000C)
    bool bIsInValidPosition; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FVector SweepStartLocation; // 0x001C(0x000C)
    FVector SweepDirection; // 0x0028(0x000C)
    float SweepDistance; // 0x0034(0x0004)
    FVector CharacterLocation; // 0x0038(0x000C)
};

} // namespace SDK
