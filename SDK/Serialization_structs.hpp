#pragma once
// Package: /Script/Serialization
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FColor;
struct FGuid;
struct FQuat;
struct FRotator;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FVector;
struct FVector4;

// ScriptStruct /Script/Serialization.StructSerializerBuiltinTestStruct (Size=0x90, Align=0x10)
struct FStructSerializerBuiltinTestStruct {
    FGuid Guid; // 0x0000(0x0010)
    FName Name; // 0x0010(0x0008)
    FString String; // 0x0018(0x0010)
    FText Text; // 0x0028(0x0018)
    FVector Vector; // 0x0040(0x000C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FVector4 Vector4; // 0x0050(0x0010)
    FRotator Rotator; // 0x0060(0x000C)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FQuat Quat; // 0x0070(0x0010)
    FColor Color; // 0x0080(0x0004)
    uint8_t Pad_02[0xC]; // 0x0084(0x000C)
};

// ScriptStruct /Script/Serialization.StructSerializerArrayTestStruct (Size=0x60, Align=0x8)
struct FStructSerializerArrayTestStruct {
    TArray<int32_t> Int32Array; // 0x0000(0x0010)
    TArray<uint8_t> ByteArray; // 0x0010(0x0010)
    int32_t StaticSingleElement; // 0x0020(0x0004)
    int32_t StaticInt32Array[3]; // 0x0024(0x000C)
    float StaticFloatArray[3]; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FVector> VectorArray; // 0x0040(0x0010)
    TArray<FStructSerializerBuiltinTestStruct> StructArray; // 0x0050(0x0010)
};

// ScriptStruct /Script/Serialization.StructSerializerBooleanTestStruct (Size=0x3, Align=0x1)
struct FStructSerializerBooleanTestStruct {
    bool BoolFalse; // 0x0000(0x0001)
    bool BoolTrue; // 0x0001(0x0001)
    uint8_t Bitfield0 : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t Bitfield1 : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t Bitfield2Set : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t Bitfield3 : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t Bitfield4Set : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t Bitfield5Set : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t Bitfield6 : 1; // 0x0002 (bit 6, mask 0x40)
    uint8_t Bitfield7Set : 1; // 0x0002 (bit 7, mask 0x80)
};

// ScriptStruct /Script/Serialization.StructSerializerByteArray (Size=0x38, Align=0x8)
struct FStructSerializerByteArray {
    int32_t Dummy1; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<uint8_t> ByteArray; // 0x0008(0x0010)
    int32_t Dummy2; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<int8_t> Int8Array; // 0x0020(0x0010)
    int32_t Dummy3; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Serialization.StructSerializerMapTestStruct (Size=0x140, Align=0x8)
struct FStructSerializerMapTestStruct {
    TMap<int32_t, FString> IntToStr; // 0x0000(0x0050)
    TMap<FString, FString> StrToStr; // 0x0050(0x0050)
    TMap<FString, FVector> StrToVec; // 0x00A0(0x0050)
    TMap<FString, FStructSerializerBuiltinTestStruct> StrToStruct; // 0x00F0(0x0050)
};

// ScriptStruct /Script/Serialization.StructSerializerNumericTestStruct (Size=0x30, Align=0x8)
struct FStructSerializerNumericTestStruct {
    int8_t Int8; // 0x0000(0x0001)
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
    int16_t Int16; // 0x0002(0x0002)
    int32_t Int32; // 0x0004(0x0004)
    int64_t Int64; // 0x0008(0x0008)
    uint8_t UInt8; // 0x0010(0x0001)
    uint8_t Pad_01[0x1]; // 0x0011(0x0001)
    uint16_t UInt16; // 0x0012(0x0002)
    uint32_t UInt32; // 0x0014(0x0004)
    uint64_t UInt64; // 0x0018(0x0008)
    float Float; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    double Double; // 0x0028(0x0008)
};

// ScriptStruct /Script/Serialization.StructSerializerObjectTestStruct (Size=0xA0, Align=0x8)
struct FStructSerializerObjectTestStruct {
    TSubclassOf<UObject> Class; // 0x0000(0x0008)
    TSubclassOf<UObject> SubClass; // 0x0008(0x0008)
    TSoftClassPtr<UObject> SoftClass; // 0x0010(0x0028)
    UObject* Object; // 0x0038(0x0008)
    TWeakObjectPtr<UObject> WeakObject; // 0x0040(0x0008)
    TSoftObjectPtr<UObject> SoftObject; // 0x0048(0x0028)
    FSoftClassPath ClassPath; // 0x0070(0x0018)
    FSoftObjectPath ObjectPath; // 0x0088(0x0018)
};

// ScriptStruct /Script/Serialization.StructSerializerSetTestStruct (Size=0x140, Align=0x8)
struct FStructSerializerSetTestStruct {
    TSet<FString> StrSet; // 0x0000(0x0050)
    TSet<int32_t> IntSet; // 0x0050(0x0050)
    TSet<FName> NameSet; // 0x00A0(0x0050)
    TSet<FStructSerializerBuiltinTestStruct> StructSet; // 0x00F0(0x0050)
};

// ScriptStruct /Script/Serialization.StructSerializerTestStruct (Size=0x450, Align=0x10)
struct FStructSerializerTestStruct {
    FStructSerializerNumericTestStruct Numerics; // 0x0000(0x0030)
    FStructSerializerBooleanTestStruct Booleans; // 0x0030(0x0003)
    uint8_t Pad_00[0x5]; // 0x0033(0x0005)
    FStructSerializerObjectTestStruct Objects; // 0x0038(0x00A0)
    uint8_t Pad_01[0x8]; // 0x00D8(0x0008)
    FStructSerializerBuiltinTestStruct Builtins; // 0x00E0(0x0090)
    FStructSerializerArrayTestStruct Arrays; // 0x0170(0x0060)
    FStructSerializerMapTestStruct Maps; // 0x01D0(0x0140)
    FStructSerializerSetTestStruct Sets; // 0x0310(0x0140)
};

} // namespace SDK
