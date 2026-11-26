#pragma once
// Package: /Script/OpenWorldPhysicsStreaming
#include "BasicTypes.hpp"
#include "OpenWorldPhysicsStreaming_structs.hpp"

namespace SDK {

class AActor;
class UDeveloperSettings;
class UMaterial;
class UObject;
class UPhysicalMaterial;
class UPhysicsAsyncComponent;
class UPrimitiveComponent;
class UWorldSubsystem;
struct FDateTime;
struct FIntPoint;
struct FKAggregateGeom;
struct FPhysXSerialActor;
struct FPhysXSerialBodyInstance;
struct FTransform;
struct FVector;
enum class TextureAddress : uint8_t;

// Class /Script/OpenWorldPhysicsStreaming.PhysXDrawingBase (Size=0x598, Align=0x8, Flags=0x008002AC, StaticClass=0x136BB2A8)
class APhysXDrawingBase : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UPhysXDrawingComponent* StaticDrawingComponent; // 0x0378(0x0008)
    UPhysXDrawingComponent* DynamicDrawingComponent; // 0x0380(0x0008)
    uint8_t Pad_01[0x210]; // 0x0388(0x0210)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXDrawingNet (Size=0x708, Align=0x8, Flags=0x008002AC, StaticClass=0x136BB358)
class APhysXDrawingNet : public APhysXDrawingBase {
public:
    UPhysXDrawingComponent* NetDrawingComponent; // 0x0598(0x0008)
    uint8_t Pad_00[0x168]; // 0x05A0(0x0168)

    void ClientReceivePacket(const TArray<uint8_t>& PacketData, int32_t NumPackets); // Flags=0x01080CC0, ParamsSize=0x18, Z_Construct=0x12E3EBBC
    void ServerCreatePackets(const FVector& Position, float Distance); // Flags=0x00A80CC0, ParamsSize=0x10, Z_Construct=0x12E3EBFC
    void ServerDestroy(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12E3EC3C
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXDrawing (Size=0x708, Align=0x8, Flags=0x008002AC, StaticClass=0x12C3E130)
class APhysXDrawing : public APhysXDrawingNet {
public:
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXDrawingComponent (Size=0x600, Align=0x10, Flags=0x00A002AC, StaticClass=0x12C96E88)
class UPhysXDrawingComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x50]; // 0x05B0(0x0050)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXDrawingSettings (Size=0x1D0, Align=0x8, Flags=0x000000A4, StaticClass=0x12C3E07C)
class UPhysXDrawingSettings : public UDeveloperSettings {
public:
    bool bFreeze; // 0x0038(0x0001)
    bool bMessage; // 0x0039(0x0001)
    bool bMainCharacter; // 0x003A(0x0001)
    bool bSolidTrigger; // 0x003B(0x0001)
    bool bDoubleSided; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    float Opacity; // 0x0040(0x0004)
    float Offset; // 0x0044(0x0004)
    float CullingScreenSize; // 0x0048(0x0004)
    float FarClippingDistance; // 0x004C(0x0004)
    float MaxTranslucentExtent; // 0x0050(0x0004)
    float MaxTriggerExtent; // 0x0054(0x0004)
    float StaticInterval; // 0x0058(0x0004)
    float SceneMessageInterval; // 0x005C(0x0004)
    float SelectionInterval; // 0x0060(0x0004)
    float MessageSize; // 0x0064(0x0004)
    int32_t MarginX; // 0x0068(0x0004)
    int32_t MarginY; // 0x006C(0x0004)
    int32_t Mode; // 0x0070(0x0004)
    int32_t PhysicsAsyncMode; // 0x0074(0x0004)
    int32_t Color; // 0x0078(0x0004)
    int32_t ElementLimit; // 0x007C(0x0004)
    int32_t Inclusion; // 0x0080(0x0004)
    int32_t Exclusion; // 0x0084(0x0004)
    int32_t TracingChannel; // 0x0088(0x0004)
    int32_t HiddenChannel; // 0x008C(0x0004)
    int32_t Selection; // 0x0090(0x0004)
    int32_t SelectionColor; // 0x0094(0x0004)
    int32_t SelectionSize; // 0x0098(0x0004)
    bool bResolve; // 0x009C(0x0001)
    uint8_t Pad_01[0x3]; // 0x009D(0x0003)
    float ResolveOpacity; // 0x00A0(0x0004)
    float ResolveSize; // 0x00A4(0x0004)
    int32_t Net; // 0x00A8(0x0004)
    float NetDistance; // 0x00AC(0x0004)
    int32_t NetPackets; // 0x00B0(0x0004)
    int32_t NetColor; // 0x00B4(0x0004)
    int32_t NetMode; // 0x00B8(0x0004)
    float NetOpacity; // 0x00BC(0x0004)
    float NetOffset; // 0x00C0(0x0004)
    bool bOffline; // 0x00C4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C5(0x0003)
    TArray<FString> IgnoreComponentWildcards; // 0x00C8(0x0010)
    TArray<FString> EnableDrawingCommands; // 0x00D8(0x0010)
    TArray<FString> DisableDrawingCommands; // 0x00E8(0x0010)
    TArray<FString> ShowOthersCommands; // 0x00F8(0x0010)
    TArray<FString> HideOthersCommands; // 0x0108(0x0010)
    TArray<FString> EnableDiffCommands; // 0x0118(0x0010)
    TArray<FString> DisableDiffCommands; // 0x0128(0x0010)
    TSoftObjectPtr<UMaterial> OpaqueMaterialPath; // 0x0138(0x0028)
    TSoftObjectPtr<UMaterial> TranslucentMaterialPath; // 0x0160(0x0028)
    TSoftObjectPtr<UMaterial> UnlitMaterialPath; // 0x0188(0x0028)
    FName DecorationCollisionProfleName; // 0x01B0(0x0008)
    float SceneProfileCellSize; // 0x01B8(0x0004)
    int32_t ProfileActorThreshold; // 0x01BC(0x0004)
    int32_t ProfileShapeThreshold; // 0x01C0(0x0004)
    int32_t ProfileTriangleFaceThreshold; // 0x01C4(0x0004)
    int32_t ProfileConvexFaceThreshold; // 0x01C8(0x0004)
    uint8_t Pad_03[0x4]; // 0x01CC(0x0004)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXProxyScheduler (Size=0x70, Align=0x10, Flags=0x001000A2, StaticClass=0x12C96F40)
class UPhysXProxyScheduler : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x40]; // 0x0030(0x0040)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXProxySettings (Size=0x48, Align=0x8, Flags=0x000000A4, StaticClass=0x12C96FF8)
class UPhysXProxySettings : public UDeveloperSettings {
public:
    bool bDisableBlendMask; // 0x0038(0x0001)
    bool bDisableScheduler; // 0x0039(0x0001)
    bool bPruningStructure; // 0x003A(0x0001)
    uint8_t Pad_00[0x1]; // 0x003B(0x0001)
    int32_t SchedulerStep; // 0x003C(0x0004)
    float SchedulerTimeLimit; // 0x0040(0x0004)
    float SchedulerInterval; // 0x0044(0x0004)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXSceneProxyActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x129E24A8)
class APhysXSceneProxyActor : public AActor {
public:
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXSerialBlendMask (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97D50)
class UPhysXSerialBlendMask : public UObject {
public:
    uint8_t UVChannel; // 0x0028(0x0001)
    TEnumAsByte<TextureAddress> AddressX; // 0x0029(0x0001)
    TEnumAsByte<TextureAddress> AddressY; // 0x002A(0x0001)
    uint8_t Pad_00[0x1]; // 0x002B(0x0001)
    FIntPoint TextureSize; // 0x002C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    TArray<uint8_t> TextureData; // 0x0038(0x0010)
    FName SourceInfo; // 0x0048(0x0008)
    FDateTime Timestamp; // 0x0050(0x0008)
    TArray<UPhysicalMaterial*> Materials; // 0x0058(0x0010)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXSerialBodySetup (Size=0x150, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B784)
class UPhysXSerialBodySetup : public UObject {
public:
    FName SourceInfo; // 0x0028(0x0008)
    FDateTime Timestamp; // 0x0030(0x0008)
    FKAggregateGeom AggGeom; // 0x0038(0x0058)
    TArray<FIntPoint> ConvexMeshToMirrored; // 0x0090(0x0010)
    TArray<FIntPoint> GeomToShape; // 0x00A0(0x0010)
    TArray<uint8_t> FilterDataBytes; // 0x00B0(0x0010)
    TArray<UPhysicalMaterial*> Materials; // 0x00C0(0x0010)
    TArray<UPhysXSerialBlendMask*> BlendMasks; // 0x00D0(0x0010)
    TArray<uint8_t> FaceMaterialIndices; // 0x00E0(0x0010)
    uint8_t bIsHeightField : 1; // 0x00F0 (bit 0, mask 0x01)
    uint8_t Pad_00[0x5F]; // 0x00F1(0x005F)
};

// Class /Script/OpenWorldPhysicsStreaming.PhysXSerialComponent (Size=0x780, Align=0x10, Flags=0x00B000A4, StaticClass=0x127C2AC4)
class UPhysXSerialComponent : public UPhysicsAsyncComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0620(0x0008)
    TArray<FPhysXSerialBodyInstance> SerialBodyInstances; // 0x0628(0x0010)
    TMap<int32_t, UPhysicalMaterial*> MaterialMapping; // 0x0638(0x0050)
    FDateTime Timestamp; // 0x0688(0x0008)
    uint8_t bDestructible : 1; // 0x0690 (bit 0, mask 0x01)
    uint8_t Pad_01[0xEF]; // 0x0691(0x00EF)

    FTransform GetTransformFromBodyInstance(int32_t BIIndex, bool bScaled); // Flags=0x40820401, ParamsSize=0x40, Z_Construct=0x12E3ED7C
};

} // namespace SDK
