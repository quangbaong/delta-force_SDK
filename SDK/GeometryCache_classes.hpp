#pragma once
// Package: /Script/GeometryCache
#include "BasicTypes.hpp"
#include "GeometryCache_structs.hpp"

namespace SDK {

class AActor;
class UMaterialInterface;
class UMeshComponent;
class UObject;
struct FGeometryCacheMeshData;

// Class /Script/GeometryCache.GeometryCache (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12B9937C)
// Interfaces: Interface_AssetUserData(+0x28)
class UGeometryCache : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    TArray<UMaterialInterface*> Materials; // 0x0030(0x0010)
    TArray<UGeometryCacheTrack*> Tracks; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)
    int32_t StartFrame; // 0x0060(0x0004)
    int32_t EndFrame; // 0x0064(0x0004)
};

// Class /Script/GeometryCache.GeometryCacheActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x128D5284)
class AGeometryCacheActor : public AActor {
public:
    UGeometryCacheComponent* GeometryCacheComponent; // 0x0370(0x0008)

    UGeometryCacheComponent* GetGeometryCacheComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E88FBC
};

// Class /Script/GeometryCache.GeometryCacheCodecBase (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x136797DC)
class UGeometryCacheCodecBase : public UObject {
public:
    TArray<int32_t> TopologyRanges; // 0x0028(0x0010)
};

// Class /Script/GeometryCache.GeometryCacheCodecRaw (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF64C)
class UGeometryCacheCodecRaw : public UGeometryCacheCodecBase {
public:
    int32_t DummyProperty; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/GeometryCache.GeometryCacheCodecV1 (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBF6FC)
class UGeometryCacheCodecV1 : public UGeometryCacheCodecBase {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/GeometryCache.GeometryCacheComponent (Size=0x770, Align=0x10, Flags=0x00B000A4, StaticClass=0x1282B24C)
class UGeometryCacheComponent : public UMeshComponent {
public:
    bool bRunning; // 0x0720(0x0001)
    bool bLooping; // 0x0721(0x0001)
    uint8_t Pad_00[0x2]; // 0x0722(0x0002)
    float StartTimeOffset; // 0x0724(0x0004)
    float PlaybackSpeed; // 0x0728(0x0004)
    int32_t NumTracks; // 0x072C(0x0004)
    float ElapsedTime; // 0x0730(0x0004)
    uint8_t Pad_01[0x30]; // 0x0734(0x0030)
    float Duration; // 0x0764(0x0004)
    bool bManualTick; // 0x0768(0x0001)
    uint8_t Pad_02[0x7]; // 0x0769(0x0007)

    float GetAnimationTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E890BC
    float GetDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E890FC
    int32_t GetNumberOfFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8913C
    float GetPlaybackDirection(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8917C
    float GetPlaybackSpeed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E891BC
    float GetStartTimeOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E891FC
    bool IsLooping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8923C
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8927C
    bool IsPlayingReversed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E892BC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E892FC
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8933C
    void PlayFromStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8937C
    void PlayReversed(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E893BC
    void PlayReversedFromEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E893FC
    bool SetGeometryCache(UGeometryCache* NewGeomCache); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8943C
    void SetLooping(const bool bNewLooping); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8947C
    void SetPlaybackSpeed(const float NewPlaybackSpeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E894BC
    void SetStartTimeOffset(const float NewStartTimeOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E894FC
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8953C
    void TickAtThisTime(const float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8957C
};

// Class /Script/GeometryCache.GeometryCacheTrack (Size=0x58, Align=0x8, Flags=0x000020A0, StaticClass=0x13679880)
class UGeometryCacheTrack : public UObject {
public:
    float Duration; // 0x0028(0x0004)
    uint8_t Pad_00[0x2C]; // 0x002C(0x002C)
};

// Class /Script/GeometryCache.GeometryCacheTrackStreamable (Size=0x178, Align=0x8, Flags=0x001020A0, StaticClass=0x12BBF7AC)
class UGeometryCacheTrackStreamable : public UGeometryCacheTrack {
public:
    UGeometryCacheCodecBase* Codec; // 0x0058(0x0008)
    uint8_t Pad_00[0x110]; // 0x0060(0x0110)
    float StartSampleTime; // 0x0170(0x0004)
    uint8_t Pad_01[0x4]; // 0x0174(0x0004)
};

// Class /Script/GeometryCache.GeometryCacheTrack_FlipbookAnimation (Size=0x78, Align=0x8, Flags=0x021022A0, StaticClass=0x1284EE88)
class UGeometryCacheTrack_FlipbookAnimation : public UGeometryCacheTrack {
public:
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void AddMeshSample(const FGeometryCacheMeshData& MeshData, const float SampleTime); // Flags=0x00420401, ParamsSize=0xB0, Z_Construct=0x12E8967C
};

// Class /Script/GeometryCache.GeometryCacheTrack_TransformAnimation (Size=0x100, Align=0x8, Flags=0x021022A0, StaticClass=0x1284EF5C)
class UGeometryCacheTrack_TransformAnimation : public UGeometryCacheTrack {
public:
    uint8_t Pad_00[0xA8]; // 0x0058(0x00A8)

    void SetMesh(const FGeometryCacheMeshData& NewMeshData); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12E8973C
};

// Class /Script/GeometryCache.GeometryCacheTrack_TransformGroupAnimation (Size=0x100, Align=0x8, Flags=0x021022A0, StaticClass=0x1284F030)
class UGeometryCacheTrack_TransformGroupAnimation : public UGeometryCacheTrack {
public:
    uint8_t Pad_00[0xA8]; // 0x0058(0x00A8)

    void SetMesh(const FGeometryCacheMeshData& NewMeshData); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12E897BC
};

} // namespace SDK
