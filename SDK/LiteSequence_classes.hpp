#pragma once
// Package: /Script/LiteSequence
#include "BasicTypes.hpp"
#include "LiteSequence_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class UActorComponent;
class UAnimSequenceBase;
class UDataTableSystemManagerBase;
class UGPAudioEventAsset;
class UGameInstanceSubsystem;
class ULevelSequence;
class UObject;
class USceneComponent;
struct FColorParameterCurves;
struct FFrameNumber;
struct FFrameRate;
struct FGuid;
struct FLiteSequenceBoolChannel;
struct FLiteSequenceComponentBinding;
struct FLiteSequenceFloatChannel;
struct FLiteSequenceParticleChannel;
struct FLiteSequencePlaybackParams;
struct FLiteSequenceSpawnRegister;
struct FPlaybackRange;
struct FQualifiedFrameTime;
struct FRotator;
struct FScalarParameterCurves;
struct FSoftObjectPath;
struct FTransform;
struct FVector;

// Class /Script/LiteSequence.InstanceContainer (Size=0x370, Align=0x8, Flags=0x008000A4, StaticClass=0x12C5379C)
class AInstanceContainer : public AActor {
public:
};

// Class /Script/LiteSequence.LiteSequence (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12B9A7A4)
class ULiteSequence : public UObject {
public:
    TMap<FGuid, FLiteSequenceComponentBinding> ComponentBindings; // 0x0028(0x0050)
    FPlaybackRange PlaybackRange; // 0x0078(0x0008)
    uint64_t TickResolution; // 0x0080(0x0008)
    uint64_t DisplayRate; // 0x0088(0x0008)
};

// Class /Script/LiteSequence.LiteSequenceTrack (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x1367AC5C)
class ULiteSequenceTrack : public UObject {
public:
    bool bIsEvalDisabled; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FGuid BindingGuid; // 0x002C(0x0010)
    FPlaybackRange SectionRange; // 0x003C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// Class /Script/LiteSequence.LiteSequence3DTransformTrack (Size=0x2D0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCA7D8)
class ULiteSequence3DTransformTrack : public ULiteSequenceTrack {
public:
    FLiteSequenceFloatChannel Translation[3]; // 0x0048(0x00C0)
    FLiteSequenceFloatChannel Rotation[3]; // 0x0108(0x00C0)
    FLiteSequenceFloatChannel Scale[3]; // 0x01C8(0x00C0)
    FLiteSequenceFloatChannel ManualWeight; // 0x0288(0x0040)
    bool bUseQuaternionInterpolation; // 0x02C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x02C9(0x0007)
};

// Class /Script/LiteSequence.LiteSequenceComponentMaterialTrack (Size=0x68, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCA9E8)
class ULiteSequenceComponentMaterialTrack : public ULiteSequenceTrack {
public:
    TArray<FScalarParameterCurves> Scalars; // 0x0048(0x0010)
    TArray<FColorParameterCurves> Colors; // 0x0058(0x0010)
};

// Class /Script/LiteSequence.LiteSequenceConsoleCommand (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280DB28)
class ULiteSequenceConsoleCommand : public UObject {
public:

    void TestPlayLiteSequence(const FName& SequenceName); // Flags=0x00420601, ParamsSize=0x8, Z_Construct=0x12F3DABC
};

// Class /Script/LiteSequence.LiteSequenceParticleTrack (Size=0x78, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCA888)
class ULiteSequenceParticleTrack : public ULiteSequenceTrack {
public:
    FLiteSequenceParticleChannel ParticleKeys; // 0x0048(0x0030)
};

// Class /Script/LiteSequence.LiteSequencePerformanceTest (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128DF8BC)
class ALiteSequencePerformanceTest : public AActor {
public:
    FSoftObjectPath LiteSequencePath; // 0x0370(0x0018)
    FSoftObjectPath LevelSequencePath; // 0x0388(0x0018)
    uint8_t Pad_00[0x18]; // 0x03A0(0x0018)
    double CollectingTime; // 0x03B8(0x0008)
    uint8_t Pad_01[0x10]; // 0x03C0(0x0010)
    ULiteSequence* LiteSequence; // 0x03D0(0x0008)
    ULevelSequence* LevelSequence; // 0x03D8(0x0008)

    void PerformanceTestEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3DBFC
    void PerformanceTestStart(bool bTestLevelSequence, float InRate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3DC3C
};

// Class /Script/LiteSequence.LiteSequencePlayerComponent (Size=0x540, Align=0x10, Flags=0x00B000A4, StaticClass=0x128DF994)
// Interfaces: ObjectPoolableInterface(+0xF8)
class ULiteSequencePlayerComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    FSoftObjectPath LiteSequencePath; // 0x0108(0x0018)
    FLiteSequencePlaybackParams Params; // 0x0120(0x0008)
    bool bUseOriginSequenceAsset; // 0x0128(0x0001)
    uint8_t Pad_01[0x7]; // 0x0129(0x0007)
    FSoftObjectPath OriginSequencePath; // 0x0130(0x0018)
    float RTPCValue_Character; // 0x0148(0x0004)
    uint8_t Pad_02[0x4]; // 0x014C(0x0004)
    FLiteSequenceSpawnRegister SpawnRegister; // 0x0150(0x0060)
    uint8_t Pad_03[0xE0]; // 0x01B0(0x00E0)
    ULiteSequence* Sequence; // 0x0290(0x0008)
    TWeakObjectPtr<AActor> AttachOwner; // 0x0298(0x0008)
    AActor* InstanceContainer; // 0x02A0(0x0008)
    USceneComponent* InstanceSocket; // 0x02A8(0x0008)
    FFrameNumber StartTime; // 0x02B0(0x0004)
    int32_t DurationFrames; // 0x02B4(0x0004)
    int32_t CurrentNumLoops; // 0x02B8(0x0004)
    int32_t LoopCount; // 0x02BC(0x0004)
    uint8_t Pad_04[0x18]; // 0x02C0(0x0018)
    USceneComponent* AttachSocket; // 0x02D8(0x0008)
    FName AttachSocketName; // 0x02E0(0x0008)
    UGPAudioEventAsset* AudioEventAsset; // 0x02E8(0x0008)
    uint8_t Pad_05[0x250]; // 0x02F0(0x0250)

    ULiteSequencePlayerComponent* AcquireFromPool(UObject* WorldContext, int32_t SubTypeHash); // Flags=0x00042401, ParamsSize=0x18, Z_Construct=0x12F3DDFC
    ULiteSequencePlayerComponent* AcquireLiteSequencePlayer(UObject* Outer, FName InResourceID, const FTransform& PlayTransform, AActor* CreatorOwner, bool bUseObjectPool, bool bUseSubObjectPool, USceneComponent* Socket, FName InSocketName, bool bAutoRecycle, ACharacter* InCharacterToBlame, float RTPCValue); // Flags=0x04C22401, ParamsSize=0x80, Z_Construct=0x12F3DE3C
    ULiteSequencePlayerComponent* AcquireLiteSequencePlayerInternal(UObject* Outer, ULiteSequence* LiteSequence, const FTransform& PlayTransform, bool bUseObjectPool, bool bUseSubObjectPool, bool bAutoRecycle); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x12F3DE7C
    void CancelLoadAsset(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3DEBC
    ULiteSequence* CreateLiteSequenceFromOriginLoad(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3DEFC
    ULiteSequence* CreateLiteSequenceFromOriginResolve(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3DF3C
    FQualifiedFrameTime GetCurrentTime(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3DF7C
    FQualifiedFrameTime GetDuration(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3DFBC
    FQualifiedFrameTime GetEndTime(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3DFFC
    int32_t GetFrameDuration(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F3E03C
    FFrameRate GetFrameRate(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3E07C
    FTransform GetPlaybackTransform(); // Flags=0x40820401, ParamsSize=0x30, Z_Construct=0x12F3E0BC
    FQualifiedFrameTime GetStartTime(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3E0FC
    bool IsBlamedCharacter1P(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F3E13C
    bool IsInObjectPool(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3E17C
    bool IsPaused(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3E1BC
    bool IsPlaying(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3E1FC
    bool IsStopped(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3E23C
    void OnAssetLoaded(const FSoftObjectPath& ResourcePaths); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F3E27C
    void OnAudioLoaded(const FSoftObjectPath& ResourcePaths); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F3E2BC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3E2FC
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3E33C
    void PlayAttachAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3E37C
    void RecycleLiteSequencePlayer(ULiteSequencePlayerComponent* Component); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F3E3BC
    bool RecycleToPool(ULiteSequencePlayerComponent* Component); // Flags=0x00042401, ParamsSize=0x10, Z_Construct=0x12F3E3FC
    void SetFrameRange(int32_t StartFrame, int32_t Duration); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3E43C
    void SetFrameRate(FFrameRate FrameRate); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3E47C
    void SetLooping(int32_t NumLoops); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3E4BC
    void SetPlaybackParams(FLiteSequencePlaybackParams InParams); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3E4FC
    void SetPlaybackPosition(const FVector& InWorldPosition); // Flags=0x00C20401, ParamsSize=0xC, Z_Construct=0x12F3E53C
    void SetPlaybackRotation(const FRotator& InRotation); // Flags=0x00C20401, ParamsSize=0xC, Z_Construct=0x12F3E57C
    void SetPlaybackScale(const FVector& InScale); // Flags=0x00C20401, ParamsSize=0xC, Z_Construct=0x12F3E5BC
    void SetPlaybackTransform(const FTransform& TransformOverride); // Flags=0x00C20401, ParamsSize=0x30, Z_Construct=0x12F3E5FC
    void SetTimeRange(float StartTimeSeconds, float DurationSeconds); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3E63C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3E67C
    bool TryLoadAssetFromDataTable(const FName& InResourceID); // Flags=0x00440401, ParamsSize=0xC, Z_Construct=0x12F3E6BC
    bool TryLoadAssetInternal(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F3E6FC
    void TryLoadAudio(const FName& InAudioID); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12F3E73C
    void TryLoadAudioInternal(const FSoftObjectPath& AudioPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F3E77C
};

// Class /Script/LiteSequence.LiteSequencePlayerManager (Size=0xD8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA678)
class ULiteSequencePlayerManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xA8]; // 0x0030(0x00A8)
};

// Class /Script/LiteSequence.LiteSequenceResourceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA728)
class ULiteSequenceResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/LiteSequence.LiteSequenceSkeletalAnimationTrack (Size=0x60, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCAA98)
class ULiteSequenceSkeletalAnimationTrack : public ULiteSequenceTrack {
public:
    UAnimSequenceBase* Animation; // 0x0048(0x0008)
    FFrameNumber FirstLoopStartFrameOffset; // 0x0050(0x0004)
    FFrameNumber StartFrameOffset; // 0x0054(0x0004)
    FFrameNumber EndFrameOffset; // 0x0058(0x0004)
    float PlayRate; // 0x005C(0x0004)
};

// Class /Script/LiteSequence.LiteSequenceSpawnTrack (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA938)
class ULiteSequenceSpawnTrack : public ULiteSequenceTrack {
public:
    FLiteSequenceBoolChannel BoolCurve; // 0x0048(0x0030)
};

} // namespace SDK
