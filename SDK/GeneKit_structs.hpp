#pragma once
// Package: /Script/GeneKit
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FRotator;
struct FVector;

// Enum /Script/GeneKit.EGeneKitAnchorType (Form=2)
enum class EGeneKitAnchorType : uint8_t {
    Unknown = 0,
    Socket = 1,
    Plugin = 2,
};

// Enum /Script/GeneKit.EGeneKitConnectType (Form=2)
enum class EGeneKitConnectType : uint8_t {
    Constant = 0,
    Sigle = 1,
    Combined = 2,
};

// Enum /Script/GeneKit.EGeneKitMaterialType (Form=2)
enum class EGeneKitMaterialType : uint8_t {
    Wood = 0,
};

// Enum /Script/GeneKit.EGeneKitPrefabType (Form=2)
enum class EGeneKitPrefabType : uint8_t {
    Unknown = 0,
    Atomic = 1,
    Combined = 2,
};

// Enum /Script/GeneKit.EGeneKitRotateType (Form=2)
enum class EGeneKitRotateType : uint8_t {
    CannotRotate = 0,
    HorizontalRotate = 1,
    VerticalRotate = 2,
    FreeRotate = 3,
};

// Enum /Script/GeneKit.EGeneKitSnapType (Form=2)
enum class EGeneKitSnapType : uint8_t {
    Unknow = 0,
    GripSnap = 1,
    AnchorSnap = 2,
    SocketPluginSnap = 3,
};

// Enum /Script/GeneKit.EPositionSnapArrangeType (Form=2)
enum class EPositionSnapArrangeType : uint8_t {
    TopLeft = 0,
    TopCenter = 1,
    TopRight = 2,
    MiddleLeft = 3,
    MiddleCenter = 4,
    MiddleRight = 5,
    BottomLeft = 6,
    BottomCenter = 7,
    BottomRight = 8,
};

// ScriptStruct /Script/GeneKit.GeneKitAnchorData (Size=0x50, Align=0x8)
struct FGeneKitAnchorData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint64_t AnchorDataConnectId; // 0x0008(0x0008)
    FName SocketOrPluginTag; // 0x0010(0x0008)
    FVector PivotOffset; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FRotator> Rotations; // 0x0028(0x0010)
    uint8_t Pad_02[0x18]; // 0x0038(0x0018)
};

// ScriptStruct /Script/GeneKit.GeneKitPluginTag (Size=0x14, Align=0x4)
struct FGeneKitPluginTag {
    FName PluginTag; // 0x0000(0x0008)
    FName PluginTagDes; // 0x0008(0x0008)
    uint8_t Pad_00[0x4]; // 0x0010(0x0004)
};

// ScriptStruct /Script/GeneKit.GeneKitPrefabInfo (Size=0x30, Align=0x8)
struct FGeneKitPrefabInfo {
    FName GeneKitName; // 0x0000(0x0008)
    TSoftObjectPtr<UObject> GeneKitActorPrefabs; // 0x0008(0x0028)
};

// ScriptStruct /Script/GeneKit.GeneKitSocketPluginBind (Size=0x20, Align=0x8)
struct FGeneKitSocketPluginBind {
    FName SocketTag; // 0x0000(0x0008)
    TArray<FName> CanBindPluginTags; // 0x0008(0x0010)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/GeneKit.GeneKitSocketTag (Size=0x14, Align=0x4)
struct FGeneKitSocketTag {
    FName SocketTag; // 0x0000(0x0008)
    FName SocketTagDes; // 0x0008(0x0008)
    uint8_t Pad_00[0x4]; // 0x0010(0x0004)
};

} // namespace SDK
