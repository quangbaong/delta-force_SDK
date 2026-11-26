#pragma once
// Package: /Script/LiteSequence
#include "BasicTypes.hpp"

namespace SDK {

class UActorComponent;
class ULiteSequence;
class ULiteSequenceTrack;
class UObject;
struct FDescRowBase;
struct FFrameNumber;
struct FFrameRate;
struct FGuid;
struct FTransform;
struct FVector;
enum class ERichCurveExtrapolation : uint8_t;
enum class ERichCurveInterpMode : uint8_t;
enum class ERichCurveTangentMode : uint8_t;
enum class ERichCurveTangentWeightMode : uint8_t;

// Enum /Script/LiteSequence.EAnimSequenceState (Form=2)
enum class EAnimSequenceState : uint8_t {
    Start = 0,
    Pause = 1,
    Resume = 2,
    Stop = 3,
};

// Enum /Script/LiteSequence.ELiteSequenceEvaluationType (Form=2)
enum class ELiteSequenceEvaluationType : uint8_t {
    FrameLocked = 0,
    WithSubFrames = 1,
};

// Enum /Script/LiteSequence.ELiteSequencePlayDirection (Form=2)
enum class ELiteSequencePlayDirection : uint8_t {
    Forwards = 0,
    Backwards = 1,
};

// Enum /Script/LiteSequence.ELiteSequencePlayerStatus (Form=2)
enum class ELiteSequencePlayerStatus : uint8_t {
    Stopped = 0,
    Playing = 1,
    Paused = 2,
    MAX = 3,
};

// Enum /Script/LiteSequence.ELiteSequenceRotationType (Form=2)
enum class ELiteSequenceRotationType : uint8_t {
    None = 0,
    Random = 1,
    Billboard = 2,
};

// Enum /Script/LiteSequence.EParticleKeyType (Form=2)
enum class EParticleKeyType : uint8_t {
    Activate = 0,
    Deactivate = 1,
    Trigger = 2,
};

// Enum /Script/LiteSequence.EUpdateCursorMethod (Form=2)
enum class EUpdateCursorMethod : uint8_t {
    Play = 0,
    Jump = 1,
    Scrub = 2,
};

// ScriptStruct /Script/LiteSequence.LiteSequenceChannel (Size=0x8, Align=0x8)
struct FLiteSequenceChannel {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceTangentData (Size=0x14, Align=0x4)
struct FLiteSequenceTangentData {
    float ArriveTangent; // 0x0000(0x0004)
    float LeaveTangent; // 0x0004(0x0004)
    float ArriveTangentWeight; // 0x0008(0x0004)
    float LeaveTangentWeight; // 0x000C(0x0004)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceFloatValue (Size=0x1C, Align=0x4)
struct FLiteSequenceFloatValue {
    float Value; // 0x0000(0x0004)
    TEnumAsByte<ERichCurveInterpMode> InterpMode; // 0x0004(0x0001)
    TEnumAsByte<ERichCurveTangentMode> TangentMode; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FLiteSequenceTangentData Tangent; // 0x0008(0x0014)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceFloatChannel (Size=0x40, Align=0x8)
struct FLiteSequenceFloatChannel : public FLiteSequenceChannel {
    TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap; // 0x0008(0x0001)
    TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FLiteSequenceFloatValue> Values; // 0x0020(0x0010)
    float DefaultValue; // 0x0030(0x0004)
    bool bHasDefaultValue; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    FFrameRate TickResolution; // 0x0038(0x0008)
};

// ScriptStruct /Script/LiteSequence.ColorParameterCurves (Size=0x108, Align=0x8)
struct FColorParameterCurves {
    FName ParameterName; // 0x0000(0x0008)
    FLiteSequenceFloatChannel RedCurve; // 0x0008(0x0040)
    FLiteSequenceFloatChannel GreenCurve; // 0x0048(0x0040)
    FLiteSequenceFloatChannel BlueCurve; // 0x0088(0x0040)
    FLiteSequenceFloatChannel AlphaCurve; // 0x00C8(0x0040)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceBinding (Size=0x30, Align=0x8)
struct FLiteSequenceBinding {
    FGuid ObjectGuid; // 0x0000(0x0010)
    FString BindingName; // 0x0010(0x0010)
    TArray<ULiteSequenceTrack*> Tracks; // 0x0020(0x0010)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceBoolChannel (Size=0x30, Align=0x8)
struct FLiteSequenceBoolChannel : public FLiteSequenceChannel {
    TArray<FFrameNumber> Times; // 0x0008(0x0010)
    TArray<bool> Values; // 0x0018(0x0010)
    bool DefaultValue; // 0x0028(0x0001)
    bool bHasDefaultValue; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceComponentBinding (Size=0x38, Align=0x8)
struct FLiteSequenceComponentBinding {
    FGuid ObjectGuid; // 0x0000(0x0010)
    FString BindingName; // 0x0010(0x0010)
    UActorComponent* ComponentTemplate; // 0x0020(0x0008)
    TArray<ULiteSequenceTrack*> Tracks; // 0x0028(0x0010)
};

// ScriptStruct /Script/LiteSequence.LiteSequencePlaybackParams (Size=0x8, Align=0x4)
struct FLiteSequencePlaybackParams {
    bool bAutoPlay; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PlayRate; // 0x0004(0x0004)
};

// ScriptStruct /Script/LiteSequence.LiteSequencePlaybackConfig (Size=0x20, Align=0x4)
struct FLiteSequencePlaybackConfig {
    FLiteSequencePlaybackParams PlaybackParams; // 0x0000(0x0008)
    ELiteSequenceRotationType RotationType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t AngleRangeLowerBound; // 0x000C(0x0004)
    int32_t AngleRangeUpperBound; // 0x0010(0x0004)
    FVector SequenceScale; // 0x0014(0x000C)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceDataRow (Size=0xC0, Align=0x8)
struct FLiteSequenceDataRow : public FDescRowBase {
    FName ResourceId; // 0x0010(0x0008)
    TSoftObjectPtr<ULiteSequence> LiteSequencePath; // 0x0018(0x0028)
    TSoftObjectPtr<ULiteSequence> LiteSequencePath_LowQuality; // 0x0040(0x0028)
    TSoftObjectPtr<ULiteSequence> LiteSequencePath_HighQuality; // 0x0068(0x0028)
    FName AudioResourceId; // 0x0090(0x0008)
    bool bLimitByMaxInstanceNum; // 0x0098(0x0001)
    uint8_t Pad_00[0x3]; // 0x0099(0x0003)
    int32_t MaxInstanceNum; // 0x009C(0x0004)
    FLiteSequencePlaybackConfig Config; // 0x00A0(0x0020)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceParticleChannel (Size=0x30, Align=0x8)
struct FLiteSequenceParticleChannel : public FLiteSequenceChannel {
    TArray<FFrameNumber> Times; // 0x0008(0x0010)
    TArray<EParticleKeyType> Values; // 0x0018(0x0010)
    EParticleKeyType DefaultValue; // 0x0028(0x0001)
    bool bHasDefaultValue; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/LiteSequence.LiteSequencePossessable (Size=0x30, Align=0x8)
struct FLiteSequencePossessable {
    FGuid Guid; // 0x0000(0x0010)
    FString Name; // 0x0010(0x0010)
    FGuid ParentGuid; // 0x0020(0x0010)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceSpawnRegister (Size=0x60, Align=0x8)
struct FLiteSequenceSpawnRegister {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TMap<FGuid, UActorComponent*> ComponentRegister; // 0x0010(0x0050)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceSpawnable (Size=0xB0, Align=0x10)
struct FLiteSequenceSpawnable {
    FTransform SpawnTransform; // 0x0000(0x0030)
    bool bContinuouslyRespawn; // 0x0030(0x0001)
    bool bExternal; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    FGuid Guid; // 0x0034(0x0010)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FString Name; // 0x0048(0x0010)
    UObject* ObjectTemplate; // 0x0058(0x0008)
    TMap<FGuid, FLiteSequencePossessable> PossessableBindings; // 0x0060(0x0050)
};

// ScriptStruct /Script/LiteSequence.LiteSequenceSpawnablePoolManger (Size=0x50, Align=0x8)
struct FLiteSequenceSpawnablePoolManger {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/LiteSequence.PlaybackRange (Size=0x8, Align=0x4)
struct FPlaybackRange {
    FFrameNumber LowerFrameBound; // 0x0000(0x0004)
    FFrameNumber UpperFrameBound; // 0x0004(0x0004)
};

// ScriptStruct /Script/LiteSequence.ScalarParameterCurves (Size=0x48, Align=0x8)
struct FScalarParameterCurves {
    FName ParameterName; // 0x0000(0x0008)
    FLiteSequenceFloatChannel ParameterCurve; // 0x0008(0x0040)
};

} // namespace SDK
