#pragma once
// Package: /Script/GeneKit
#include "BasicTypes.hpp"
#include "GeneKit_structs.hpp"

namespace SDK {

class AActor;
class UObject;
class USceneComponent;
struct FGeneKitAnchorData;
struct FGeneKitPluginTag;
struct FGeneKitPrefabInfo;
struct FGeneKitSocketPluginBind;
struct FGeneKitSocketTag;

// Class /Script/GeneKit.GeneKitActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40188)
class AGeneKitActor : public AActor {
public:
    UGeneKitComponent* GeneKit; // 0x0370(0x0008)
};

// Class /Script/GeneKit.GeneKitAnchorDataConfig (Size=0x60, Align=0x8, Flags=0x003010A0, StaticClass=0x12B980AC)
class UGeneKitAnchorDataConfig : public UObject {
public:
    TArray<FGeneKitAnchorData> GeneKitSocketDatas; // 0x0028(0x0010)
    TArray<FGeneKitAnchorData> GeneKitPluginDatas; // 0x0038(0x0010)
    TArray<uint64_t> AnchorDataConnectIds; // 0x0048(0x0010)
    bool IgnorePick; // 0x0058(0x0001)
    uint8_t Pad_00[0x7]; // 0x0059(0x0007)
};

// Class /Script/GeneKit.GeneKitAssetCollection (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61110)
class UGeneKitAssetCollection : public UObject {
public:
};

// Class /Script/GeneKit.GeneKitComponent (Size=0x330, Align=0x10, Flags=0x00B000A4, StaticClass=0x129AA780)
class UGeneKitComponent : public USceneComponent {
public:
    TArray<UGeneKitComponent*> ChildrenGeneKitComponents; // 0x0240(0x0010)
    UGeneKitComponent* ParentGeneKitComponent; // 0x0250(0x0008)
    uint8_t Pad_00[0x8]; // 0x0258(0x0008)
    UGeneKitAnchorDataConfig* GeneKitAnchorDataConfig; // 0x0260(0x0008)
    uint8_t Pad_01[0x80]; // 0x0268(0x0080)
    TSoftObjectPtr<UGeneKitAnchorDataConfig> GeneKitConfigAsset; // 0x02E8(0x0028)
    uint8_t Pad_02[0x20]; // 0x0310(0x0020)
};

// Class /Script/GeneKit.GeneKitPluginSettings (Size=0x80, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98158)
class UGeneKitPluginSettings : public UObject {
public:
    TSoftObjectPtr<USocketPluginAssets> AnchorTagAssetReference; // 0x0028(0x0028)
    TSoftObjectPtr<UGeneKitRuntimeAssets> GeneKitRuntimeAssetReference; // 0x0050(0x0028)
    bool OpenDebug; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
};

// Class /Script/GeneKit.GeneKitRuntimeAssets (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1281BAF4)
class UGeneKitRuntimeAssets : public UObject {
public:
    TArray<FGeneKitPrefabInfo> LstGeneKitAssets; // 0x0028(0x0010)
};

// Class /Script/GeneKit.SocketPluginAssets (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1281BBA4)
class USocketPluginAssets : public UObject {
public:
    TArray<FGeneKitSocketTag> DefineGeneKitSocketTags; // 0x0028(0x0010)
    TArray<FGeneKitPluginTag> DefineGeneKitPluginTags; // 0x0038(0x0010)
    TArray<FGeneKitSocketPluginBind> SocketPluginBinds; // 0x0048(0x0010)
};

} // namespace SDK
