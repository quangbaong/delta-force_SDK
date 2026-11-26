#pragma once
// Package: /Script/MovieScene
#include "BasicTypes.hpp"

namespace SDK {

class UMaterialInterface;
class UMovieSceneSection;
class UMovieSceneSubSection;
class UMovieSceneTrack;
class UObject;
struct FFloatRange;
struct FFrameNumber;
struct FFrameRate;
struct FFrameTime;
struct FGuid;
struct FKeyHandleLookupTable;
struct FSoftObjectPath;
struct FTimecode;
struct FTransform;
enum class ERichCurveExtrapolation : uint8_t;
enum class ERichCurveInterpMode : uint8_t;
enum class ERichCurveTangentMode : uint8_t;
enum class ERichCurveTangentWeightMode : uint8_t;

// Enum /Script/MovieScene.EEvaluationMethod (Form=2)
enum class EEvaluationMethod : uint8_t {
    Static = 0,
    Swept = 1,
};

// Enum /Script/MovieScene.EMovieSceneBlendType (Form=2)
enum class EMovieSceneBlendType : uint8_t {
    Invalid = 0,
    Absolute = 1,
    Additive = 2,
    Relative = 4,
};

// Enum /Script/MovieScene.EMovieSceneBuiltInEasing (Form=2)
enum class EMovieSceneBuiltInEasing : uint8_t {
    Linear = 0,
    SinIn = 1,
    SinOut = 2,
    SinInOut = 3,
    QuadIn = 4,
    QuadOut = 5,
    QuadInOut = 6,
    CubicIn = 7,
    CubicOut = 8,
    CubicInOut = 9,
    QuartIn = 10,
    QuartOut = 11,
    QuartInOut = 12,
    QuintIn = 13,
    QuintOut = 14,
    QuintInOut = 15,
    ExpoIn = 16,
    ExpoOut = 17,
    ExpoInOut = 18,
    CircIn = 19,
    CircOut = 20,
    CircInOut = 21,
};

// Enum /Script/MovieScene.EMovieSceneCompletionMode (Form=2)
enum class EMovieSceneCompletionMode : uint8_t {
    KeepState = 0,
    RestoreState = 1,
    ProjectDefault = 2,
};

// Enum /Script/MovieScene.EMovieSceneEvaluationType (Form=2)
enum class EMovieSceneEvaluationType : uint8_t {
    FrameLocked = 0,
    WithSubFrames = 1,
};

// Enum /Script/MovieScene.EMovieSceneKeyInterpolation (Form=2)
enum class EMovieSceneKeyInterpolation : uint8_t {
    Auto = 0,
    User = 1,
    Break = 2,
    Linear = 3,
    Constant = 4,
};

// Enum /Script/MovieScene.EMovieSceneObjectBindingSpace (Form=2)
enum class EMovieSceneObjectBindingSpace : uint8_t {
    Local = 0,
    Root = 1,
};

// Enum /Script/MovieScene.EMovieScenePlayerStatus (Form=1)
enum class EMovieScenePlayerStatus : uint8_t {
    Stopped = 0,
    Playing = 1,
    Recording = 2,
    Scrubbing = 3,
    Jumping = 4,
    Stepping = 5,
    Paused = 6,
    MAX = 7,
};

// Enum /Script/MovieScene.ESectionEvaluationFlags (Form=2)
enum class ESectionEvaluationFlags : uint8_t {
    None = 0,
    PreRoll = 1,
    PostRoll = 2,
};

// Enum /Script/MovieScene.ESequenceQualityLevel (Form=2)
enum class ESequenceQualityLevel : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
};

// Enum /Script/MovieScene.ESpawnOwnership (Form=2)
enum class ESpawnOwnership : uint8_t {
    InnerSequence = 0,
    MasterSequence = 1,
    External = 2,
};

// Enum /Script/MovieScene.ESubSequenceTimeType (Form=0)
enum class ESubSequenceTimeType : uint8_t {
    Nearest = 0,
    Floor = 1,
    Ceil = 2,
};

// Enum /Script/MovieScene.EUpdateClockSource (Form=2)
enum class EUpdateClockSource : uint8_t {
    Tick = 0,
    Platform = 1,
    Audio = 2,
    Timecode = 3,
};

// Enum /Script/MovieScene.EUpdatePositionMethod (Form=2)
enum class EUpdatePositionMethod : uint8_t {
    Play = 0,
    Jump = 1,
    Scrub = 2,
};

// ScriptStruct /Script/MovieScene.GeneratedMovieSceneKeyStruct (Size=0x50, Align=0x10)
struct FGeneratedMovieSceneKeyStruct {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/MovieScene.MovieSceneBinding (Size=0x30, Align=0x8)
struct FMovieSceneBinding {
    FGuid ObjectGuid; // 0x0000(0x0010)
    FString BindingName; // 0x0010(0x0010)
    TArray<UMovieSceneTrack*> Tracks; // 0x0020(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneObjectBindingID (Size=0x18, Align=0x4)
struct FMovieSceneObjectBindingID {
    int32_t SequenceID; // 0x0000(0x0004)
    EMovieSceneObjectBindingSpace Space; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FGuid Guid; // 0x0008(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneBindingOverrideData (Size=0x24, Align=0x4)
struct FMovieSceneBindingOverrideData {
    FMovieSceneObjectBindingID ObjectBindingId; // 0x0000(0x0018)
    TWeakObjectPtr<UObject> Object; // 0x0018(0x0008)
    bool bOverridesDefault; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/MovieScene.MovieSceneChannel (Size=0x10, Align=0x8)
struct FMovieSceneChannel {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint8_t bActive : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/MovieScene.MovieSceneBoolChannel (Size=0x98, Align=0x8)
struct FMovieSceneBoolChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    bool DefaultValue; // 0x0020(0x0001)
    bool bHasDefaultValue; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<bool> Values; // 0x0028(0x0010)
    uint8_t Pad_01[0x60]; // 0x0038(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneByteChannel (Size=0xA0, Align=0x8)
struct FMovieSceneByteChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    uint8_t DefaultValue; // 0x0020(0x0001)
    bool bHasDefaultValue; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<uint8_t> Values; // 0x0028(0x0010)
    UObject* Enum; // 0x0038(0x0008)
    uint8_t Pad_01[0x60]; // 0x0040(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneEasingSettings (Size=0x48, Align=0x8)
struct FMovieSceneEasingSettings {
    int32_t AutoEaseInDuration; // 0x0000(0x0004)
    int32_t AutoEaseOutDuration; // 0x0004(0x0004)
    uint8_t MovieSceneBuiltInEaseInTypeProxy; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TScriptInterface<IMovieSceneEasingFunction> EaseIn; // 0x0010(0x0010)
    bool bManualEaseIn; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    int32_t ManualEaseInDuration; // 0x0024(0x0004)
    uint8_t MovieSceneBuiltInEaseOutTypeProxy; // 0x0028(0x0001)
    uint8_t Pad_02[0x7]; // 0x0029(0x0007)
    TScriptInterface<IMovieSceneEasingFunction> EaseOut; // 0x0030(0x0010)
    bool bManualEaseOut; // 0x0040(0x0001)
    uint8_t Pad_03[0x3]; // 0x0041(0x0003)
    int32_t ManualEaseOutDuration; // 0x0044(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneEditorData (Size=0xF0, Align=0x8)
struct FMovieSceneEditorData {
    TMap<FString, FMovieSceneExpansionState> ExpansionStates; // 0x0000(0x0050)
    TArray<FString> PinnedNodes; // 0x0050(0x0010)
    double ViewStart; // 0x0060(0x0008)
    double ViewEnd; // 0x0068(0x0008)
    double WorkStart; // 0x0070(0x0008)
    double WorkEnd; // 0x0078(0x0008)
    TSet<FFrameNumber> MarkedFrames; // 0x0080(0x0050)
    FFloatRange WorkingRange; // 0x00D0(0x0010)
    FFloatRange ViewRange; // 0x00E0(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneEmptyStruct (Size=0x1, Align=0x1)
struct FMovieSceneEmptyStruct {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvalTemplateBase (Size=0x10, Align=0x8)
struct FMovieSceneEvalTemplateBase {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvalTemplate (Size=0x18, Align=0x8)
struct FMovieSceneEvalTemplate : public FMovieSceneEvalTemplateBase {
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvalTemplatePtr (Size=0x88, Align=0x8)
struct FMovieSceneEvalTemplatePtr {
    uint8_t Pad_00[0x88]; // 0x0000(0x0088)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackIdentifier (Size=0x4, Align=0x4)
struct FMovieSceneTrackIdentifier {
    uint32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceID (Size=0x4, Align=0x4)
struct FMovieSceneSequenceID {
    uint32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationKey (Size=0xC, Align=0x4)
struct FMovieSceneEvaluationKey {
    FMovieSceneSequenceID SequenceID; // 0x0000(0x0004)
    FMovieSceneTrackIdentifier TrackIdentifier; // 0x0004(0x0004)
    uint32_t SectionIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneOrderedEvaluationKey (Size=0x10, Align=0x4)
struct FMovieSceneOrderedEvaluationKey {
    FMovieSceneEvaluationKey Key; // 0x0000(0x000C)
    uint16_t SetupIndex; // 0x000C(0x0002)
    uint16_t TearDownIndex; // 0x000E(0x0002)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationMetaData (Size=0x70, Align=0x8)
struct FMovieSceneEvaluationMetaData {
    TArray<FMovieSceneSequenceID> ActiveSequences; // 0x0000(0x0010)
    TArray<FMovieSceneOrderedEvaluationKey> ActiveEntities; // 0x0010(0x0010)
    TMap<FMovieSceneSequenceID, uint32_t> SubTemplateSerialNumbers; // 0x0020(0x0050)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationFieldTrackPtr (Size=0x8, Align=0x4)
struct FMovieSceneEvaluationFieldTrackPtr {
    FMovieSceneSequenceID SequenceID; // 0x0000(0x0004)
    FMovieSceneTrackIdentifier TrackIdentifier; // 0x0004(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSegmentIdentifier (Size=0x4, Align=0x4)
struct FMovieSceneSegmentIdentifier {
    int32_t IdentifierIndex; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationFieldSegmentPtr (Size=0xC, Align=0x4)
struct FMovieSceneEvaluationFieldSegmentPtr : public FMovieSceneEvaluationFieldTrackPtr {
    FMovieSceneSegmentIdentifier SegmentID; // 0x0008(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationGroupLUTIndex (Size=0xC, Align=0x4)
struct FMovieSceneEvaluationGroupLUTIndex {
    int32_t LUTOffset; // 0x0000(0x0004)
    int32_t NumInitPtrs; // 0x0004(0x0004)
    int32_t NumEvalPtrs; // 0x0008(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationGroup (Size=0x20, Align=0x8)
struct FMovieSceneEvaluationGroup {
    TArray<FMovieSceneEvaluationGroupLUTIndex> LUTIndices; // 0x0000(0x0010)
    TArray<FMovieSceneEvaluationFieldSegmentPtr> SegmentPtrLUT; // 0x0010(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneFrameRange (Size=0x10, Align=0x4)
struct FMovieSceneFrameRange {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationField (Size=0x30, Align=0x8)
struct FMovieSceneEvaluationField {
    TArray<FMovieSceneFrameRange> Ranges; // 0x0000(0x0010)
    TArray<FMovieSceneEvaluationGroup> Groups; // 0x0010(0x0010)
    TArray<FMovieSceneEvaluationMetaData> MetaData; // 0x0020(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationOperand (Size=0x14, Align=0x4)
struct FMovieSceneEvaluationOperand {
    FGuid ObjectBindingID; // 0x0000(0x0010)
    FMovieSceneSequenceID SequenceID; // 0x0010(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSubSectionFieldData (Size=0x60, Align=0x8)
struct FMovieSceneSubSectionFieldData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackFieldData (Size=0x60, Align=0x8)
struct FMovieSceneTrackFieldData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneTemplateGenerationLedger (Size=0xA8, Align=0x8)
struct FMovieSceneTemplateGenerationLedger {
    FMovieSceneTrackIdentifier LastTrackIdentifier; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TMap<FGuid, FMovieSceneTrackIdentifier> TrackSignatureToTrackIdentifier; // 0x0008(0x0050)
    TMap<FGuid, FMovieSceneFrameRange> SubSectionRanges; // 0x0058(0x0050)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationTemplateSerialNumber (Size=0x4, Align=0x4)
struct FMovieSceneEvaluationTemplateSerialNumber {
    uint32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceHierarchy (Size=0xA0, Align=0x8)
struct FMovieSceneSequenceHierarchy {
    TMap<FMovieSceneSequenceID, FMovieSceneSubSequenceData> SubSequences; // 0x0000(0x0050)
    TMap<FMovieSceneSequenceID, FMovieSceneSequenceHierarchyNode> Hierarchy; // 0x0050(0x0050)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationTemplate (Size=0x2F0, Align=0x8)
struct FMovieSceneEvaluationTemplate {
    TMap<FMovieSceneTrackIdentifier, FMovieSceneEvaluationTrack> Tracks; // 0x0000(0x0050)
    uint8_t Pad_00[0x50]; // 0x0050(0x0050)
    FMovieSceneEvaluationField EvaluationField; // 0x00A0(0x0030)
    FMovieSceneSequenceHierarchy Hierarchy; // 0x00D0(0x00A0)
    FGuid SequenceSignature; // 0x0170(0x0010)
    FMovieSceneEvaluationTemplateSerialNumber TemplateSerialNumber; // 0x0180(0x0004)
    uint8_t Pad_01[0x4]; // 0x0184(0x0004)
    FMovieSceneTemplateGenerationLedger TemplateLedger; // 0x0188(0x00A8)
    FMovieSceneTrackFieldData TrackFieldData; // 0x0230(0x0060)
    FMovieSceneSubSectionFieldData SubSectionFieldData; // 0x0290(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackImplementationPtr (Size=0x38, Align=0x8)
struct FMovieSceneTrackImplementationPtr {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/MovieScene.SectionEvaluationDataTree (Size=0x60, Align=0x8)
struct FSectionEvaluationDataTree {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneSegment (Size=0x58, Align=0x8)
struct FMovieSceneSegment {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationTrackSegments (Size=0x20, Align=0x8)
struct FMovieSceneEvaluationTrackSegments {
    TArray<int32_t> SegmentIdentifierToIndex; // 0x0000(0x0010)
    TArray<FMovieSceneSegment> SortedSegments; // 0x0010(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneEvaluationTrack (Size=0xF8, Align=0x8)
struct FMovieSceneEvaluationTrack {
    FGuid ObjectBindingID; // 0x0000(0x0010)
    uint16_t EvaluationPriority; // 0x0010(0x0002)
    EEvaluationMethod EvaluationMethod; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    FMovieSceneEvaluationTrackSegments Segments; // 0x0018(0x0020)
    UMovieSceneTrack* SourceTrack; // 0x0038(0x0008)
    FSectionEvaluationDataTree EvaluationTree; // 0x0040(0x0060)
    TArray<FMovieSceneEvalTemplatePtr> ChildTemplates; // 0x00A0(0x0010)
    FMovieSceneTrackImplementationPtr TrackTemplate; // 0x00B0(0x0038)
    FName EvaluationGroup; // 0x00E8(0x0008)
    uint8_t bEvaluateInPreroll : 1; // 0x00F0 (bit 0, mask 0x01)
    uint8_t bEvaluateInPostroll : 1; // 0x00F0 (bit 1, mask 0x02)
    uint8_t bTearDownPriority : 1; // 0x00F0 (bit 2, mask 0x04)
    uint8_t Pad_01[0x7]; // 0x00F1(0x0007)
};

// ScriptStruct /Script/MovieScene.MovieSceneExpansionState (Size=0x1, Align=0x1)
struct FMovieSceneExpansionState {
    bool bExpanded; // 0x0000(0x0001)
};

// ScriptStruct /Script/MovieScene.MovieSceneKeyHandleMap (Size=0x60, Align=0x8)
struct FMovieSceneKeyHandleMap : public FKeyHandleLookupTable {
};

// ScriptStruct /Script/MovieScene.MovieSceneTangentData (Size=0x14, Align=0x4)
struct FMovieSceneTangentData {
    float ArriveTangent; // 0x0000(0x0004)
    float LeaveTangent; // 0x0004(0x0004)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ArriveTangentWeight; // 0x000C(0x0004)
    float LeaveTangentWeight; // 0x0010(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneFloatValue (Size=0x24, Align=0x4)
struct FMovieSceneFloatValue {
    float Value; // 0x0000(0x0004)
    TEnumAsByte<ERichCurveInterpMode> InterpMode; // 0x0004(0x0001)
    TEnumAsByte<ERichCurveTangentMode> TangentMode; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FMovieSceneTangentData Tangent; // 0x0008(0x0014)
    FName Tag; // 0x001C(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneFloatChannel (Size=0xA0, Align=0x8)
struct FMovieSceneFloatChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FMovieSceneFloatValue> Values; // 0x0020(0x0010)
    float DefaultValue; // 0x0030(0x0004)
    bool bHasDefaultValue; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    FMovieSceneKeyHandleMap KeyHandles; // 0x0038(0x0060)
    FFrameRate TickResolution; // 0x0098(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneIntegerChannel (Size=0x98, Align=0x8)
struct FMovieSceneIntegerChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    int32_t DefaultValue; // 0x0020(0x0004)
    bool bHasDefaultValue; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    TArray<int32_t> Values; // 0x0028(0x0010)
    uint8_t Pad_01[0x60]; // 0x0038(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneKeyStruct (Size=0x8, Align=0x8)
struct FMovieSceneKeyStruct {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneKeyTimeStruct (Size=0x28, Align=0x8)
struct FMovieSceneKeyTimeStruct : public FMovieSceneKeyStruct {
    FFrameNumber Time; // 0x0008(0x0004)
    uint8_t Pad_00[0x1C]; // 0x000C(0x001C)
};

// ScriptStruct /Script/MovieScene.MovieSceneMarkedFrame (Size=0x18, Align=0x8)
struct FMovieSceneMarkedFrame {
    FFrameNumber FrameNumber; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString Label; // 0x0008(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneMaterialChannel (Size=0x98, Align=0x8)
struct FMovieSceneMaterialChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    bool DefaultValue; // 0x0020(0x0001)
    bool bHasDefaultValue; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<UMaterialInterface*> Values; // 0x0028(0x0010)
    uint8_t Pad_01[0x60]; // 0x0038(0x0060)
};

// ScriptStruct /Script/MovieScene.MovieSceneObjectBindingIDs (Size=0x10, Align=0x8)
struct FMovieSceneObjectBindingIDs {
    TArray<FMovieSceneObjectBindingID> IDs; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneObjectPathChannelKeyValue (Size=0x30, Align=0x8)
struct FMovieSceneObjectPathChannelKeyValue {
    TSoftObjectPtr<UObject> SoftPtr; // 0x0000(0x0028)
    UObject* HardPtr; // 0x0028(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneObjectPathChannel (Size=0xD0, Align=0x8)
struct FMovieSceneObjectPathChannel : public FMovieSceneChannel {
    TSubclassOf<UObject> PropertyClass; // 0x0010(0x0008)
    TArray<FFrameNumber> Times; // 0x0018(0x0010)
    TArray<FMovieSceneObjectPathChannelKeyValue> Values; // 0x0028(0x0010)
    FMovieSceneObjectPathChannelKeyValue DefaultValue; // 0x0038(0x0030)
    uint8_t Pad_00[0x60]; // 0x0068(0x0060)
    bool bForceSoftPtr; // 0x00C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C9(0x0007)
};

// ScriptStruct /Script/MovieScene.MovieScenePossessable (Size=0x48, Align=0x8)
struct FMovieScenePossessable {
    TArray<FName> Tags; // 0x0000(0x0010)
    FGuid Guid; // 0x0010(0x0010)
    FString Name; // 0x0020(0x0010)
    TSubclassOf<UObject> PossessedObjectClass; // 0x0030(0x0008)
    FGuid ParentGuid; // 0x0038(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieScenePropertySectionData (Size=0x28, Align=0x8)
struct FMovieScenePropertySectionData {
    FName PropertyName; // 0x0000(0x0008)
    FString PropertyPath; // 0x0008(0x0010)
    FName FunctionName; // 0x0018(0x0008)
    FName NotifyFunctionName; // 0x0020(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieScenePropertySectionTemplate (Size=0x40, Align=0x8)
struct FMovieScenePropertySectionTemplate : public FMovieSceneEvalTemplate {
    FMovieScenePropertySectionData PropertyData; // 0x0018(0x0028)
};

// ScriptStruct /Script/MovieScene.MovieSceneQualityLevelWhitelist (Size=0xA0, Align=0x8)
struct FMovieSceneQualityLevelWhitelist {
    TSet<ESequenceQualityLevel> AllowedLevels_HD; // 0x0000(0x0050)
    TSet<ESequenceQualityLevel> AllowedLevels_Mobile; // 0x0050(0x0050)
};

// ScriptStruct /Script/MovieScene.MovieSceneRootEvaluationTemplateInstance (Size=0x3F8, Align=0x8)
struct FMovieSceneRootEvaluationTemplateInstance {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
    TMap<FMovieSceneSequenceID, UObject*> DirectorInstances; // 0x0068(0x0050)
    uint8_t Pad_01[0x340]; // 0x00B8(0x0340)
};

// ScriptStruct /Script/MovieScene.MovieSceneSectionEvalOptions (Size=0x2, Align=0x1)
struct FMovieSceneSectionEvalOptions {
    bool bCanEditCompletionMode; // 0x0000(0x0001)
    EMovieSceneCompletionMode CompletionMode; // 0x0001(0x0001)
};

// ScriptStruct /Script/MovieScene.MovieSceneSectionGroup (Size=0x10, Align=0x8)
struct FMovieSceneSectionGroup {
    TArray<TWeakObjectPtr<UMovieSceneSection>> Sections; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneSectionParameters (Size=0x18, Align=0x4)
struct FMovieSceneSectionParameters {
    FFrameNumber StartFrameOffset; // 0x0000(0x0004)
    float TimeScale; // 0x0004(0x0004)
    int32_t HierarchicalBias; // 0x0008(0x0004)
    float StartOffset; // 0x000C(0x0004)
    float PrerollTime; // 0x0010(0x0004)
    float PostrollTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceHierarchyNode (Size=0x18, Align=0x8)
struct FMovieSceneSequenceHierarchyNode {
    FMovieSceneSequenceID ParentID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FMovieSceneSequenceID> Children; // 0x0008(0x0010)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceInstanceData (Size=0x8, Align=0x8)
struct FMovieSceneSequenceInstanceData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceInstanceDataPtr (Size=0x18, Align=0x8)
struct FMovieSceneSequenceInstanceDataPtr {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceLoopCount (Size=0x4, Align=0x4)
struct FMovieSceneSequenceLoopCount {
    int32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequencePlaybackSettings (Size=0x14, Align=0x4)
struct FMovieSceneSequencePlaybackSettings {
    uint8_t bAutoPlay : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FMovieSceneSequenceLoopCount LoopCount; // 0x0004(0x0004)
    float PlayRate; // 0x0008(0x0004)
    float StartTime; // 0x000C(0x0004)
    uint8_t bRandomStartTime : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t bRestoreState : 1; // 0x0010 (bit 1, mask 0x02)
    uint8_t bDisableMovementInput : 1; // 0x0010 (bit 2, mask 0x04)
    uint8_t bDisableLookAtInput : 1; // 0x0010 (bit 3, mask 0x08)
    uint8_t bHidePlayer : 1; // 0x0010 (bit 4, mask 0x10)
    uint8_t bHideHud : 1; // 0x0010 (bit 5, mask 0x20)
    uint8_t bDisableCameraCuts : 1; // 0x0010 (bit 6, mask 0x40)
    uint8_t bPauseAtEnd : 1; // 0x0010 (bit 7, mask 0x80)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceReplProperties (Size=0x10, Align=0x4)
struct FMovieSceneSequenceReplProperties {
    FFrameTime LastKnownPosition; // 0x0000(0x0008)
    TEnumAsByte<EMovieScenePlayerStatus> LastKnownStatus; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t LastKnownNumLoops; // 0x000C(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSequenceTransform (Size=0xC, Align=0x4)
struct FMovieSceneSequenceTransform {
    float TimeScale; // 0x0000(0x0004)
    FFrameTime Offset; // 0x0004(0x0008)
};

// ScriptStruct /Script/MovieScene.MovieSceneSpawnable (Size=0x90, Align=0x10)
struct FMovieSceneSpawnable {
    FTransform SpawnTransform; // 0x0000(0x0030)
    TArray<FName> Tags; // 0x0030(0x0010)
    bool bContinuouslyRespawn; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FGuid Guid; // 0x0044(0x0010)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FString Name; // 0x0058(0x0010)
    UObject* ObjectTemplate; // 0x0068(0x0008)
    TArray<FGuid> ChildPossessables; // 0x0070(0x0010)
    ESpawnOwnership Ownership; // 0x0080(0x0001)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    FName LevelName; // 0x0084(0x0008)
    uint8_t Pad_03[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneSubSectionData (Size=0x1C, Align=0x4)
struct FMovieSceneSubSectionData {
    TWeakObjectPtr<UMovieSceneSubSection> Section; // 0x0000(0x0008)
    FGuid ObjectBindingId; // 0x0008(0x0010)
    ESectionEvaluationFlags Flags; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/MovieScene.MovieSceneSubSequenceData (Size=0xA8, Align=0x8)
struct FMovieSceneSubSequenceData {
    FSoftObjectPath Sequence; // 0x0000(0x0018)
    FMovieSceneSequenceTransform RootToSequenceTransform; // 0x0018(0x000C)
    FFrameRate TickResolution; // 0x0024(0x0008)
    FMovieSceneSequenceID DeterministicSequenceID; // 0x002C(0x0004)
    FMovieSceneFrameRange PlayRange; // 0x0030(0x0010)
    FMovieSceneFrameRange PreRollRange; // 0x0040(0x0010)
    FMovieSceneFrameRange PostRollRange; // 0x0050(0x0010)
    int32_t HierarchicalBias; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    FMovieSceneSequenceInstanceDataPtr InstanceData; // 0x0068(0x0018)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)
    FGuid SubSectionSignature; // 0x0088(0x0010)
    FMovieSceneSequenceTransform OuterToInnerTransform; // 0x0098(0x000C)
    uint8_t Pad_02[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneTimecodeSource (Size=0x18, Align=0x4)
struct FMovieSceneTimecodeSource {
    FTimecode Timecode; // 0x0000(0x0014)
    FFrameNumber DeltaFrame; // 0x0014(0x0004)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackDisplayOptions (Size=0x4, Align=0x4)
struct FMovieSceneTrackDisplayOptions {
    uint8_t bShowVerticalFrames : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackEvalOptions (Size=0x4, Align=0x4)
struct FMovieSceneTrackEvalOptions {
    uint8_t bCanEvaluateNearestSection : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bEvalNearestSection : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bEvaluateInPreroll : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bEvaluateInPostroll : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bEvaluateNearestSection : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackImplementation (Size=0x10, Align=0x8)
struct FMovieSceneTrackImplementation : public FMovieSceneEvalTemplateBase {
};

// ScriptStruct /Script/MovieScene.MovieSceneTrackLabels (Size=0x10, Align=0x8)
struct FMovieSceneTrackLabels {
    TArray<FString> Strings; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieScene.OptionalMovieSceneBlendType (Size=0x2, Align=0x1)
struct FOptionalMovieSceneBlendType {
    EMovieSceneBlendType BlendType; // 0x0000(0x0001)
    bool bIsValid; // 0x0001(0x0001)
};

// ScriptStruct /Script/MovieScene.SectionEvaluationData (Size=0xC, Align=0x4)
struct FSectionEvaluationData {
    int32_t ImplIndex; // 0x0000(0x0004)
    FFrameNumber ForcedTime; // 0x0004(0x0004)
    ESectionEvaluationFlags Flags; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/MovieScene.TestMovieSceneEvalTemplate (Size=0x18, Align=0x8)
struct FTestMovieSceneEvalTemplate : public FMovieSceneEvalTemplate {
};

} // namespace SDK
