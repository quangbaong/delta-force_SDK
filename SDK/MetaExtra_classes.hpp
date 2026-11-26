#pragma once
// Package: /Script/MetaExtra
#include "BasicTypes.hpp"
#include "MetaExtra_structs.hpp"

namespace SDK {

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
enum class EMTTestEnum1 : uint8_t;

// Class /Script/MetaExtra.MTIOTestData3 (Size=0x3E0, Align=0x10, Flags=0x000000A0, StaticClass=0x12813F90)
class UMTIOTestData3 : public UObject {
public:
    int8_t IntVal0; // 0x0028(0x0001)
    uint8_t Pad_00[0x1]; // 0x0029(0x0001)
    int16_t IntVal1; // 0x002A(0x0002)
    int32_t IntVal2; // 0x002C(0x0004)
    int64_t IntVal3; // 0x0030(0x0008)
    uint8_t IntVal4; // 0x0038(0x0001)
    uint8_t Pad_01[0x1]; // 0x0039(0x0001)
    uint16_t IntVal5; // 0x003A(0x0002)
    uint32_t IntVal6; // 0x003C(0x0004)
    uint64_t IntVal7; // 0x0040(0x0008)
    bool BoolVal0; // 0x0048(0x0001)
    bool BoolVal1; // 0x0049(0x0001)
    uint8_t BoolVal2 : 1; // 0x004A (bit 0, mask 0x01)
    uint8_t BoolVal3 : 1; // 0x004A (bit 1, mask 0x02)
    uint8_t Pad_02[0x1]; // 0x004B(0x0001)
    float FloatVal0; // 0x004C(0x0004)
    double FloatVal1; // 0x0050(0x0008)
    FVector Vec0; // 0x0058(0x000C)
    FVector2D Vec1; // 0x0064(0x0008)
    uint8_t Pad_03[0x4]; // 0x006C(0x0004)
    FVector4 Vec2; // 0x0070(0x0010)
    FQuat Quat; // 0x0080(0x0010)
    FTransform Trans; // 0x0090(0x0030)
    FLinearColor Color; // 0x00C0(0x0010)
    FMatrix Mat; // 0x00D0(0x0040)
    FRotator Rot; // 0x0110(0x000C)
    FBoxSphereBounds BoxSphereBounds; // 0x011C(0x001C)
    FOrientedBox OrientedBox; // 0x0138(0x003C)
    FRay Ray; // 0x0174(0x0018)
    FSphere Sphere; // 0x018C(0x0010)
    FCapsuleShape CapsuleShape; // 0x019C(0x0020)
    uint8_t Pad_04[0x4]; // 0x01BC(0x0004)
    FPlane Plane; // 0x01C0(0x0010)
    TArray<int64_t> IntArray; // 0x01D0(0x0010)
    TArray<UObject*> UObjArray; // 0x01E0(0x0010)
    TArray<TSubclassOf<UMTTestUObject1>> UObjSubClassArray; // 0x01F0(0x0010)
    TMap<int64_t, int64_t> IntMap; // 0x0200(0x0050)
    TMap<int64_t, UObject*> UObjMap; // 0x0250(0x0050)
    TMap<int64_t, TSubclassOf<UMTTestUObject1>> UObjSubClassMap; // 0x02A0(0x0050)
    TSet<int64_t> IntSet; // 0x02F0(0x0050)
    TSet<UObject*> UObjSet; // 0x0340(0x0050)
    TSet<TSubclassOf<UMTTestUObject1>> UObjSubClassSet; // 0x0390(0x0050)

    void CombinedTest(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1321723C
    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1321727C
    void PrintInfo(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x132172BC
    void TriggerContainerPassTest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132172FC
};

// Class /Script/MetaExtra.MTTestUObject1 (Size=0x48, Align=0x8, Flags=0x000000A0, StaticClass=0x198BAC1C)
class UMTTestUObject1 : public UObject {
public:
    FString Name; // 0x0028(0x0010)
    int64_t ID; // 0x0038(0x0008)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MetaExtra.MTTestUObject2 (Size=0x48, Align=0x8, Flags=0x000000A0, StaticClass=0x12C79B54)
class UMTTestUObject2 : public UMTTestUObject1 {
public:
};

// Class /Script/MetaExtra.MTTestUObject3 (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12B9D350)
class UMTTestUObject3 : public UObject {
public:
    FString Nation; // 0x0028(0x0010)
    int64_t ZipCode; // 0x0038(0x0008)
};

} // namespace SDK
