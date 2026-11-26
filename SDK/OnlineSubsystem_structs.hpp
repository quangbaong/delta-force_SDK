#pragma once
// Package: /Script/OnlineSubsystem
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Enum /Script/OnlineSubsystem.EInAppPurchaseState (Form=1)
enum class EInAppPurchaseState : uint8_t {
    Unknown = 0,
    Success = 1,
    Failed = 2,
    Cancelled = 3,
    Invalid = 4,
    NotAllowed = 5,
    Restored = 6,
    AlreadyOwned = 7,
};

// Enum /Script/OnlineSubsystem.EMPMatchOutcome (Form=1)
enum class EMPMatchOutcome : uint8_t {
    None = 0,
    Quit = 1,
    Won = 2,
    Lost = 3,
    Tied = 4,
    TimeExpired = 5,
    First = 6,
    Second = 7,
    Third = 8,
    Fourth = 9,
};

// ScriptStruct /Script/OnlineSubsystem.InAppPurchaseProductInfo (Size=0xA8, Align=0x8)
struct FInAppPurchaseProductInfo {
    FString Identifier; // 0x0000(0x0010)
    FString TransactionIdentifier; // 0x0010(0x0010)
    FString DisplayName; // 0x0020(0x0010)
    FString DisplayDescription; // 0x0030(0x0010)
    FString DisplayPrice; // 0x0040(0x0010)
    float RawPrice; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    FString CurrencyCode; // 0x0058(0x0010)
    FString CurrencySymbol; // 0x0068(0x0010)
    FString DecimalSeparator; // 0x0078(0x0010)
    FString GroupingSeparator; // 0x0088(0x0010)
    FString ReceiptData; // 0x0098(0x0010)
};

// ScriptStruct /Script/OnlineSubsystem.InAppPurchaseProductRequest (Size=0x18, Align=0x8)
struct FInAppPurchaseProductRequest {
    FString ProductIdentifier; // 0x0000(0x0010)
    bool bIsConsumable; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/OnlineSubsystem.InAppPurchaseRestoreInfo (Size=0x30, Align=0x8)
struct FInAppPurchaseRestoreInfo {
    FString Identifier; // 0x0000(0x0010)
    FString ReceiptData; // 0x0010(0x0010)
    FString TransactionIdentifier; // 0x0020(0x0010)
};

// ScriptStruct /Script/OnlineSubsystem.NamedInterface (Size=0x10, Align=0x8)
struct FNamedInterface {
    FName InterfaceName; // 0x0000(0x0008)
    UObject* InterfaceObject; // 0x0008(0x0008)
};

// ScriptStruct /Script/OnlineSubsystem.NamedInterfaceDef (Size=0x18, Align=0x8)
struct FNamedInterfaceDef {
    FName InterfaceName; // 0x0000(0x0008)
    FString InterfaceClassName; // 0x0008(0x0010)
};

} // namespace SDK
