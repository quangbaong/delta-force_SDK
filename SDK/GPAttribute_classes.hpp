#pragma once
// Package: /Script/GPAttribute
#include "BasicTypes.hpp"
#include "GPAttribute_structs.hpp"

namespace SDK {

class UActorComponent;
class UCurveTable;
class UGameInstanceSubsystem;
class UInterface;
class UObject;
struct FSoftObjectPath;

// Class /Script/GPAttribute.AttributeDataUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A62610)
class UAttributeDataUtil : public UObject {
public:
};

// Class /Script/GPAttribute.AttributesOperateInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12932090)
class UAttributesOperateInterface : public UInterface {
public:
};

// Class /Script/GPAttribute.GPAttributeBaseComponent (Size=0x100, Align=0x8, Flags=0x00B000A5, StaticClass=0xA7ECC10)
class UGPAttributeBaseComponent : public UActorComponent {
public:
    UGPAttributeCenterBaseComponent* OwnerAttrubteComponent; // 0x00F8(0x0008)
};

// Class /Script/GPAttribute.GPAttributeCenterBaseComponent (Size=0xF8, Align=0x8, Flags=0x00B000A5, StaticClass=0xA7ED194)
class UGPAttributeCenterBaseComponent : public UActorComponent {
public:
};

// Class /Script/GPAttribute.GPAttributeCenterComponent (Size=0x250, Align=0x8, Flags=0x00B000A4, StaticClass=0xA7ED850)
// Interfaces: AttributesOperateInterface(+0xF8)
class UGPAttributeCenterComponent : public UGPAttributeCenterBaseComponent {
public:
    uint8_t Pad_00[0x38]; // 0x00F8(0x0038)
    TArray<TSubclassOf<UGPAttributeSet>> StaticAttributes; // 0x0130(0x0010)
    TArray<UGPAttributeSet*> SpawnedAttributes; // 0x0140(0x0010)
    TArray<FName> InitGroupsNames; // 0x0150(0x0010)
    uint8_t Pad_01[0xF0]; // 0x0160(0x00F0)

    UGPAttributeSet* AddAttributeSetByClassImpl(TSubclassOf<UGPAttributeSet> SetClass, bool bInitDefault); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E8F8FC
    void AddAttributeSetImpl(UGPAttributeSet* Set); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E8F93C
    void MarkAttributeDirty(FString AttributeName, bool bImmediatlyUpdate); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E8F97C
    void OnRep_SpawnedAttributes(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8F9BC
    void RefreshAllDirtyAttributeValue(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8F9FC
    void RefreshCurrentAttributeValue(FString AttributeName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E8FA3C
};

// Class /Script/GPAttribute.GPAttributeGlobal (Size=0x90, Align=0x8, Flags=0x008800A6, StaticClass=0x128D5794)
class UGPAttributeGlobal : public UGameInstanceSubsystem {
public:
    FSoftObjectPath GlobalAttributeSetDefaultsTableName; // 0x0030(0x0018)
    TArray<FSoftObjectPath> GlobalAttributeSetDefaultsTableNames; // 0x0048(0x0010)
    TArray<UCurveTable*> GlobalAttributeDefaultsTables; // 0x0058(0x0010)
    uint8_t Pad_00[0x1]; // 0x0068(0x0001)
    bool bPreloadFinish; // 0x0069(0x0001)
    uint8_t Pad_01[0x6]; // 0x006A(0x0006)
    FMulticastInlineDelegate OnPreloadFinish; // 0x0070(0x0010)
    uint8_t Pad_02[0x10]; // 0x0080(0x0010)

    void OnPreloadAssetFinish(TArray<FSoftObjectPath> Paths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E8FAFC
};

// Class /Script/GPAttribute.GPAttributeSet (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0xA7EEBC0)
class UGPAttributeSet : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

} // namespace SDK
