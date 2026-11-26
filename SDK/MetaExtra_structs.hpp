#pragma once
// Package: /Script/MetaExtra
#include "BasicTypes.hpp"

namespace SDK {

class UMTTestUObject1;
class UObject;
struct FBoxSphereBounds;
struct FCapsuleShape;
struct FLinearColor;
struct FMatrix;
struct FOrientedBox;
struct FPlane;
struct FQuat;
struct FRay;
struct FRotator;
struct FSphere;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector4;

// Enum /Script/MetaExtra.EMTTestEnum1 (Form=2)
enum class EMTTestEnum1 : uint8_t {
    Excellent = 0,
    Good = 1,
    Normal = 2,
    Underperformed = 3,
    Bad = 4,
};

// ScriptStruct /Script/MetaExtra.MTIOTestData2 (Size=0x3C0, Align=0x10)
struct FMTIOTestData2 {
    int8_t IntVal0; // 0x0000(0x0001)
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
    int16_t IntVal1; // 0x0002(0x0002)
    int32_t IntVal2; // 0x0004(0x0004)
    int64_t IntVal3; // 0x0008(0x0008)
    uint8_t IntVal4; // 0x0010(0x0001)
    uint8_t Pad_01[0x1]; // 0x0011(0x0001)
    uint16_t IntVal5; // 0x0012(0x0002)
    uint32_t IntVal6; // 0x0014(0x0004)
    uint64_t IntVal7; // 0x0018(0x0008)
    bool BoolVal0; // 0x0020(0x0001)
    bool BoolVal1; // 0x0021(0x0001)
    uint8_t BoolVal2 : 1; // 0x0022 (bit 0, mask 0x01)
    uint8_t BoolVal3 : 1; // 0x0022 (bit 1, mask 0x02)
    uint8_t Pad_02[0x1]; // 0x0023(0x0001)
    float FloatVal0; // 0x0024(0x0004)
    double FloatVal1; // 0x0028(0x0008)
    FVector Vec0; // 0x0030(0x000C)
    FVector2D Vec1; // 0x003C(0x0008)
    uint8_t Pad_03[0xC]; // 0x0044(0x000C)
    FVector4 Vec2; // 0x0050(0x0010)
    FQuat Quat; // 0x0060(0x0010)
    FTransform Trans; // 0x0070(0x0030)
    FLinearColor Color; // 0x00A0(0x0010)
    FMatrix Mat; // 0x00B0(0x0040)
    FRotator Rot; // 0x00F0(0x000C)
    FBoxSphereBounds BoxSphereBounds; // 0x00FC(0x001C)
    FOrientedBox OrientedBox; // 0x0118(0x003C)
    FRay Ray; // 0x0154(0x0018)
    FSphere Sphere; // 0x016C(0x0010)
    FCapsuleShape CapsuleShape; // 0x017C(0x0020)
    uint8_t Pad_04[0x4]; // 0x019C(0x0004)
    FPlane Plane; // 0x01A0(0x0010)
    TArray<int64_t> IntArray; // 0x01B0(0x0010)
    TArray<UObject*> UObjArray; // 0x01C0(0x0010)
    TArray<TSubclassOf<UMTTestUObject1>> UObjSubClassArray; // 0x01D0(0x0010)
    TMap<int64_t, int64_t> IntMap; // 0x01E0(0x0050)
    TMap<int64_t, UObject*> UObjMap; // 0x0230(0x0050)
    TMap<int64_t, TSubclassOf<UMTTestUObject1>> UObjSubClassMap; // 0x0280(0x0050)
    TSet<int64_t> IntSet; // 0x02D0(0x0050)
    TSet<UObject*> UObjSet; // 0x0320(0x0050)
    TSet<TSubclassOf<UMTTestUObject1>> UObjSubClassSet; // 0x0370(0x0050)
};

} // namespace SDK
