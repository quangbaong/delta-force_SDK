#pragma once
// Package: /Script/VariantManagerContent
#include "BasicTypes.hpp"
#include "VariantManagerContent_structs.hpp"

namespace SDK {

class AActor;
class UObject;
class USceneComponent;
struct FCapturedPropSegment;
struct FFunctionCaller;
struct FSoftObjectPath;
enum class EPropertyValueCategory : uint8_t;

// Class /Script/VariantManagerContent.LevelVariantSets (Size=0x90, Align=0x8, Flags=0x003000A0, StaticClass=0x1280B4E8)
class ULevelVariantSets : public UObject {
public:
    TSubclassOf<UObject> DirectorClass; // 0x0028(0x0008)
    TArray<UVariantSet*> VariantSets; // 0x0030(0x0010)
    uint8_t Pad_00[0x50]; // 0x0040(0x0050)

    int32_t GetNumVariantSets(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8867C
    UVariantSet* GetVariantSet(int32_t VariantSetIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E886BC
    UVariantSet* GetVariantSetByName(FString VariantSetName); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12E886FC
};

// Class /Script/VariantManagerContent.LevelVariantSetsActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x128D50D4)
class ALevelVariantSetsActor : public AActor {
public:
    FSoftObjectPath LevelVariantSets; // 0x0370(0x0018)

    ULevelVariantSets* GetLevelVariantSets(bool bLoad); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8873C
    void SetLevelVariantSets(ULevelVariantSets* InVariantSets); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8877C
    bool SwitchOnVariantByIndex(int32_t VariantSetIndex, int32_t VariantIndex); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E887BC
    bool SwitchOnVariantByName(FString VariantSetName, FString VariantName); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E887FC
};

// Class /Script/VariantManagerContent.LevelVariantSetsFunctionDirector (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12A62178)
class ULevelVariantSetsFunctionDirector : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// Class /Script/VariantManagerContent.PropertyValue (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x13679694)
class UPropertyValue : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)
    TArray<TFieldPath<FProperty>> Properties; // 0x0080(0x0010)
    TArray<int32_t> PropertyIndices; // 0x0090(0x0010)
    TArray<FCapturedPropSegment> CapturedPropSegments; // 0x00A0(0x0010)
    FString FullDisplayString; // 0x00B0(0x0010)
    FName PropertySetterName; // 0x00C0(0x0008)
    TMap<FString, FString> PropertySetterParameterDefaults; // 0x00C8(0x0050)
    bool bHasRecordedData; // 0x0118(0x0001)
    uint8_t Pad_01[0x7]; // 0x0119(0x0007)
    TSubclassOf<UObject> LeafPropertyClass; // 0x0120(0x0008)
    uint8_t Pad_02[0x8]; // 0x0128(0x0008)
    TArray<uint8_t> ValueBytes; // 0x0130(0x0010)
    EPropertyValueCategory PropCategory; // 0x0140(0x0001)
    uint8_t Pad_03[0x6F]; // 0x0141(0x006F)

    FString GetFullDisplayString(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E888FC
    FText GetPropertyTooltip(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E8893C
    bool HasRecordedData(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8897C
};

// Class /Script/VariantManagerContent.PropertyValueColor (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF43C)
class UPropertyValueColor : public UPropertyValue {
public:
};

// Class /Script/VariantManagerContent.PropertyValueMaterial (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF4EC)
class UPropertyValueMaterial : public UPropertyValue {
public:
};

// Class /Script/VariantManagerContent.PropertyValueOption (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF59C)
class UPropertyValueOption : public UPropertyValue {
public:
};

// Class /Script/VariantManagerContent.PropertyValueTransform (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF2DC)
class UPropertyValueTransform : public UPropertyValue {
public:
};

// Class /Script/VariantManagerContent.PropertyValueVisibility (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF38C)
class UPropertyValueVisibility : public UPropertyValue {
public:
};

// Class /Script/VariantManagerContent.SwitchActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x128D51AC)
class ASwitchActor : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    USceneComponent* SceneComponent; // 0x0388(0x0008)

    TArray<AActor*> GetOptions(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E88AFC
    int32_t GetSelectedOption(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E88B3C
    void SelectOption(int32_t OptionIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E88B7C
};

// Class /Script/VariantManagerContent.Variant (Size=0x68, Align=0x8, Flags=0x00B000A0, StaticClass=0x1280B680)
class UVariant : public UObject {
public:
    FText DisplayText; // 0x0028(0x0018)
    uint8_t Pad_00[0x18]; // 0x0040(0x0018)
    TArray<UVariantObjectBinding*> ObjectBindings; // 0x0058(0x0010)

    AActor* GetActor(int32_t ActorIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E88BBC
    FText GetDisplayText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E88BFC
    int32_t GetNumActors(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E88C3C
    void SetDisplayText(const FText& NewDisplayText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E88C7C
    void SwitchOn(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E88CBC
};

// Class /Script/VariantManagerContent.VariantObjectBinding (Size=0x80, Align=0x8, Flags=0x003000A0, StaticClass=0x1281C4EC)
class UVariantObjectBinding : public UObject {
public:
    FSoftObjectPath ObjectPtr; // 0x0028(0x0018)
    TLazyObjectPtr<UObject> LazyObjectPtr; // 0x0040(0x001C)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    TArray<UPropertyValue*> CapturedProperties; // 0x0060(0x0010)
    TArray<FFunctionCaller> FunctionCallers; // 0x0070(0x0010)
};

// Class /Script/VariantManagerContent.VariantSet (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x1280B74C)
class UVariantSet : public UObject {
public:
    FText DisplayText; // 0x0028(0x0018)
    uint8_t Pad_00[0x18]; // 0x0040(0x0018)
    bool bExpanded; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
    TArray<UVariant*> Variants; // 0x0060(0x0010)

    FText GetDisplayText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E88D3C
    int32_t GetNumVariants(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E88D7C
    UVariant* GetVariant(int32_t VariantIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E88DBC
    UVariant* GetVariantByName(FString VariantName); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12E88DFC
    void SetDisplayText(const FText& NewDisplayText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E88E3C
};

} // namespace SDK
