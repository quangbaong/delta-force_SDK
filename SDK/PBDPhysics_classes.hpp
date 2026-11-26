#pragma once
// Package: /Script/PBDPhysics
#include "BasicTypes.hpp"
#include "PBDPhysics_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UCurveFloat;
class UDataAsset;
class UObject;
struct FChainWindTurbulenceData;
struct FOutSideBoxCollisionInfo;
struct FOutSideSphereCollisionInfo;
struct FOutsideCapsuleCollisionInfo;
struct FOutsidePlaneCollisionInfo;
struct FVector;
struct FVector2D;
enum class EBoneControlSpace : uint8_t;
enum class EWindType : uint8_t;

// Class /Script/PBDPhysics.PBDChainCollisionData (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x128BAD50)
class UPBDChainCollisionData : public UDataAsset {
public:
    TArray<FOutSideSphereCollisionInfo> Spheres; // 0x0030(0x0010)
    TArray<FOutsideCapsuleCollisionInfo> Capsules; // 0x0040(0x0010)
    TArray<FOutSideBoxCollisionInfo> Boxes; // 0x0050(0x0010)
    TArray<FOutsidePlaneCollisionInfo> Planes; // 0x0060(0x0010)
};

// Class /Script/PBDPhysics.PBDChainWindConfig (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x128BAE08)
class UPBDChainWindConfig : public UDataAsset {
public:
    TArray<UPBDChainWindData*> WinDataArray; // 0x0030(0x0010)
};

// Class /Script/PBDPhysics.PBDChainWindData (Size=0x90, Align=0x8, Flags=0x001010A0, StaticClass=0x1281C01C)
class UPBDChainWindData : public UObject {
public:
    FName WindName; // 0x0028(0x0008)
    float WindPower; // 0x0030(0x0004)
    TEnumAsByte<EBoneControlSpace> WindSpace; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    FVector WindDirection; // 0x0038(0x000C)
    float WindPowerFluctuation; // 0x0044(0x0004)
    float WindPowerFluctuationFrequency; // 0x0048(0x0004)
    TEnumAsByte<EWindType> WindWaveType; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    float WaveFrequency; // 0x0050(0x0004)
    FVector2D WaveRange; // 0x0054(0x0008)
    bool bEnableTurbulence; // 0x005C(0x0001)
    uint8_t Pad_02[0x3]; // 0x005D(0x0003)
    FChainWindTurbulenceData WindTurbulenceData; // 0x0060(0x001C)
    float WindBoneDepthDelay; // 0x007C(0x0004)
    float WindRootBoneDelay; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    UCurveFloat* WindPowerScaleCurve; // 0x0088(0x0008)
};

// Class /Script/PBDPhysics.PBDPhysicsBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E148)
class UPBDPhysicsBPLibrary : public UBlueprintFunctionLibrary {
public:

    float SquaredDistanceAndReferencePointFromPointToSegment(FVector CapsulePointA, FVector CapsulePointB, FVector TestPoint, FVector& ReferencePoint); // Flags=0x14C22401, ParamsSize=0x34, Z_Construct=0x12E7C0FC
    float SquaredDistanceFromPointToSegment(FVector CapsulePointA, FVector CapsulePointB, FVector TestPoint); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x12E7C13C
};

} // namespace SDK
