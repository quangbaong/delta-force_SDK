#pragma once
// Package: /Script/LevelSequence
#include "BasicTypes.hpp"

namespace SDK {

class UCameraComponent;
class ULevelSequence;
class UObject;
struct FFrameRate;
struct FGuid;
struct FMovieSceneSequenceID;
struct FQualifiedFrameTime;
struct FSoftObjectPath;
enum class EAspectRatioAxisConstraint : uint8_t;

// Enum /Script/LevelSequence.ESubLevelSequenceType (Form=0)
enum class ESubLevelSequenceType : uint8_t {
    Base = 0,
    Dynamic = 1,
};

// ScriptStruct /Script/LevelSequence.BoundActorProxy (Size=0x1, Align=0x1)
struct FBoundActorProxy {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceBindingReference (Size=0x38, Align=0x8)
struct FLevelSequenceBindingReference {
    FString PackageName; // 0x0000(0x0010)
    FSoftObjectPath ExternalObjectPath; // 0x0010(0x0018)
    FString ObjectPath; // 0x0028(0x0010)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceBindingReferenceArray (Size=0x10, Align=0x8)
struct FLevelSequenceBindingReferenceArray {
    TArray<FLevelSequenceBindingReference> References; // 0x0000(0x0010)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceBindingReferences (Size=0xA0, Align=0x8)
struct FLevelSequenceBindingReferences {
    TMap<FGuid, FLevelSequenceBindingReferenceArray> BindingIdToReferences; // 0x0000(0x0050)
    TSet<FGuid> AnimSequenceInstances; // 0x0050(0x0050)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceCameraSettings (Size=0x2, Align=0x1)
struct FLevelSequenceCameraSettings {
    bool bOverrideAspectRatioAxisConstraint; // 0x0000(0x0001)
    TEnumAsByte<EAspectRatioAxisConstraint> AspectRatioAxisConstraint; // 0x0001(0x0001)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceLegacyObjectReference (Size=0x20, Align=0x8)
struct FLevelSequenceLegacyObjectReference {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceObject (Size=0x38, Align=0x8)
struct FLevelSequenceObject {
    TLazyObjectPtr<UObject> ObjectOrOwner; // 0x0000(0x001C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString ComponentName; // 0x0020(0x0010)
    TWeakObjectPtr<UObject> CachedComponent; // 0x0030(0x0008)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceObjectReferenceMap (Size=0x50, Align=0x8)
struct FLevelSequenceObjectReferenceMap {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/LevelSequence.LevelSequenceSnapshotSettings (Size=0xC, Align=0x4)
struct FLevelSequenceSnapshotSettings {
    uint8_t ZeroPadAmount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FFrameRate FrameRate; // 0x0004(0x0008)
};

// ScriptStruct /Script/LevelSequence.LevelSequencePlayerSnapshot (Size=0xB8, Align=0x8)
struct FLevelSequencePlayerSnapshot {
    FString MasterName; // 0x0000(0x0010)
    FQualifiedFrameTime MasterTime; // 0x0010(0x0010)
    FQualifiedFrameTime SourceTime; // 0x0020(0x0010)
    FString CurrentShotName; // 0x0030(0x0010)
    FQualifiedFrameTime CurrentShotLocalTime; // 0x0040(0x0010)
    FQualifiedFrameTime CurrentShotSourceTime; // 0x0050(0x0010)
    FString SourceTimecode; // 0x0060(0x0010)
    TSoftObjectPtr<UCameraComponent> CameraComponent; // 0x0070(0x0028)
    FLevelSequenceSnapshotSettings Settings; // 0x0098(0x000C)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
    ULevelSequence* ActiveShot; // 0x00A8(0x0008)
    FMovieSceneSequenceID ShotID; // 0x00B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct /Script/LevelSequence.SequenceInfo (Size=0x20, Align=0x8)
struct FSequenceInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/LevelSequence.SubLevelSequence (Size=0x28, Align=0x8)
struct FSubLevelSequence {
    FSoftObjectPath Sequence; // 0x0000(0x0018)
    int32_t Priority; // 0x0018(0x0004)
    float Weight; // 0x001C(0x0004)
    bool bEnable; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/LevelSequence.SubLevelSequenceGroup (Size=0x58, Align=0x8)
struct FSubLevelSequenceGroup {
    int32_t GroupPriority; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TMap<FString, FSubLevelSequence> SubLevelSequences; // 0x0008(0x0050)
};

// ScriptStruct /Script/LevelSequence.VolumeSequence (Size=0x20, Align=0x8)
struct FVolumeSequence {
    FSoftObjectPath Sequence; // 0x0000(0x0018)
    int32_t Priority; // 0x0018(0x0004)
    bool Enable; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

} // namespace SDK
