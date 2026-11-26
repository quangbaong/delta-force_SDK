#pragma once
// Package: /Script/DFMItemFeatures
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UInventoryItemBase;
struct FInteractiveBridgeMessage;
enum class EEndPlayReason : uint8_t;
enum class EUseItemAddBuffFunctionType : uint8_t;

// Class /Script/DFMItemFeatures.InventoryItem_ConsumableDuration (Size=0xB00, Align=0x8, Flags=0x000800A0, StaticClass=0x136B0908)
class UInventoryItem_ConsumableDuration : public UInventoryItemBase {
public:
    TArray<int32_t> AddBuffIDs; // 0x09D8(0x0010)
    TArray<EUseItemAddBuffFunctionType> AddBuffConditions; // 0x09E8(0x0010)
    uint8_t Pad_00[0x108]; // 0x09F8(0x0108)

    bool ApplyEffect(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1320DB7C
    float GetTimeToUse(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1320DBBC
};

// Class /Script/DFMItemFeatures.InventoryItem_ArmorPackage (Size=0xB18, Align=0x8, Flags=0x000000A0, StaticClass=0x12C11DC8)
class UInventoryItem_ArmorPackage : public UInventoryItem_ConsumableDuration {
public:
    uint8_t Pad_00[0x18]; // 0x0B00(0x0018)
};

// Class /Script/DFMItemFeatures.InventoryItem_Medicine (Size=0xB00, Align=0x8, Flags=0x000800A0, StaticClass=0x197F9288)
class UInventoryItem_Medicine : public UInventoryItem_ConsumableDuration {
public:
};

// Class /Script/DFMItemFeatures.InventoryItem_SharedDrink (Size=0xB80, Align=0x8, Flags=0x001000A0, StaticClass=0x1273BBF0)
class UInventoryItem_SharedDrink : public UInventoryItem_Medicine {
public:
    TArray<UInventoryItem_SharedDrink*> Members; // 0x0B00(0x0010)
    uint8_t Pad_00[0x70]; // 0x0B10(0x0070)

    void OnCharacterEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1320DC3C
    void OnInteractionRequestMessage(FInteractiveBridgeMessage Message); // Flags=0x00040401, ParamsSize=0x90, Z_Construct=0x1320DC7C
};

} // namespace SDK
