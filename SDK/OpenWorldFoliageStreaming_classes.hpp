#pragma once
// Package: /Script/OpenWorldFoliageStreaming
#include "BasicTypes.hpp"
#include "OpenWorldFoliageStreaming_structs.hpp"

namespace SDK {

class AActor;
class AAssetsStreamer;
class AVolume;
class UBlueprintFunctionLibrary;
class UHierarchicalInstancedStaticMeshComponent;
class UObject;
class UOpenWorldBillboardBatchComponent;
struct FBox;
struct FFoliagePhysicsData;
struct FOpenWorldFoliageRawData;
struct FSoftObjectPath;
struct FVector;
enum class EFoliageSwapType : uint8_t;

// Class /Script/OpenWorldFoliageStreaming.CrackedInfoManager (Size=0x410, Align=0x10, Flags=0x009000A4, StaticClass=0x1122F204)
class ACrackedInfoManager : public AActor {
public:
    uint8_t Pad_00[0xA0]; // 0x0370(0x00A0)
};

// Class /Script/OpenWorldFoliageStreaming.FoliageAssetsStreamer (Size=0xCF0, Align=0x10, Flags=0x009000A4, StaticClass=0x12930D78)
class AFoliageAssetsStreamer : public AAssetsStreamer {
public:
    uint8_t Pad_00[0x48]; // 0x07D0(0x0048)
    TSubclassOf<UHierarchicalInstancedStaticMeshComponent> ComponentClass; // 0x0818(0x0008)
    FName FoliageCategory; // 0x0820(0x0008)
    bool bUseCustomizedHISMC; // 0x0828(0x0001)
    uint8_t Pad_01[0x3]; // 0x0829(0x0003)
    int32_t TickInterval; // 0x082C(0x0004)
    uint8_t Pad_02[0x330]; // 0x0830(0x0330)
    TWeakObjectPtr<UOpenWorldBillboardBatchComponent> BillboardBatcher; // 0x0B60(0x0008)
    TWeakObjectPtr<UOpenWorldBillboardBatchComponent> Billboard2DirBatcher; // 0x0B68(0x0008)
    uint8_t Pad_03[0x180]; // 0x0B70(0x0180)
};

// Class /Script/OpenWorldFoliageStreaming.FoliageSwapVolume (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3E400)
class AFoliageSwapVolume : public AVolume {
public:
    TArray<FSoftObjectPath> MainWorldStreamers; // 0x03A8(0x0010)
    TArray<FSoftObjectPath> SubWorldStreamers; // 0x03B8(0x0010)
    EFoliageSwapType Switches; // 0x03C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03CC(0x0004)
};

// Class /Script/OpenWorldFoliageStreaming.OpenWorldFoliageAsset (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x114289BC)
class UOpenWorldFoliageAsset : public UObject {
public:
    TArray<FOpenWorldFoliageRawData> FoliageData; // 0x0028(0x0010)
    TArray<int8_t> CoverTypeMask; // 0x0038(0x0010)
    FFoliagePhysicsData PhysicsData; // 0x0048(0x0040)
    FBox Bounds; // 0x0088(0x001C)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// Class /Script/OpenWorldFoliageStreaming.OpenWorldFoliageStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B638)
class UOpenWorldFoliageStatics : public UBlueprintFunctionLibrary {
public:

    FName QueryCoverType(FVector WorldPosition); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E40D3C
};

} // namespace SDK
