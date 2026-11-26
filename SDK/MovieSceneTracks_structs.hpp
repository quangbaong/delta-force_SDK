#pragma once
// Package: /Script/MovieSceneTracks
#include "BasicTypes.hpp"

namespace SDK {

class UAnimSequenceBase;
class UCameraAnim;
class UCameraShake;
class UMaterialParameterCollection;
class UMovieSceneAudioSection;
class UObject;
struct FFrameNumber;
struct FLinearColor;
struct FMovieSceneBoolChannel;
struct FMovieSceneByteChannel;
struct FMovieSceneChannel;
struct FMovieSceneEvalTemplate;
struct FMovieSceneFloatChannel;
struct FMovieSceneIntegerChannel;
struct FMovieSceneKeyStruct;
struct FMovieSceneMaterialChannel;
struct FMovieSceneObjectBindingID;
struct FMovieSceneObjectPathChannel;
struct FMovieScenePropertySectionData;
struct FMovieScenePropertySectionTemplate;
struct FRotator;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector4;
enum class EAttachmentRule : uint8_t;
enum class ECameraAnimPlaySpace : uint8_t;
enum class EDetachmentRule : uint8_t;
enum class EMovieSceneBlendType : uint8_t;

// Enum /Script/MovieSceneTracks.EFireEventsAtPosition (Form=2)
enum class EFireEventsAtPosition : uint8_t {
    AtStartOfEvaluation = 0,
    AtEndOfEvaluation = 1,
    AfterSpawn = 2,
};

// Enum /Script/MovieSceneTracks.ELevelVisibility (Form=2)
enum class ELevelVisibility : uint8_t {
    Visible = 0,
    Hidden = 1,
};

// Enum /Script/MovieSceneTracks.EParticleKey (Form=2)
enum class EParticleKey : uint8_t {
    Activate = 0,
    Deactivate = 1,
    Trigger = 2,
};

// Enum /Script/MovieSceneTracks.MovieScene3DPathSection_Axis (Form=2)
enum class MovieScene3DPathSection_Axis : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
    NEG_X = 3,
    NEG_Y = 4,
    NEG_Z = 5,
};

// ScriptStruct /Script/MovieSceneTracks.ColorParameterNameAndCurves (Size=0x288, Align=0x8)
struct FColorParameterNameAndCurves {
    FName ParameterName; // 0x0000(0x0008)
    FMovieSceneFloatChannel RedCurve; // 0x0008(0x00A0)
    FMovieSceneFloatChannel GreenCurve; // 0x00A8(0x00A0)
    FMovieSceneFloatChannel BlueCurve; // 0x0148(0x00A0)
    FMovieSceneFloatChannel AlphaCurve; // 0x01E8(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventParameters (Size=0x28, Align=0x8)
struct FMovieSceneEventParameters {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/MovieSceneTracks.EventPayload (Size=0x30, Align=0x8)
struct FEventPayload {
    FName EventName; // 0x0000(0x0008)
    FMovieSceneEventParameters Parameters; // 0x0008(0x0028)
};

// ScriptStruct /Script/MovieSceneTracks.MaterialParameterNameAndIns (Size=0xA0, Align=0x8)
struct FMaterialParameterNameAndIns {
    FName ParameterName; // 0x0000(0x0008)
    FMovieSceneMaterialChannel MaterialIns; // 0x0008(0x0098)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DAttachSectionTemplate (Size=0x48, Align=0x8)
struct FMovieScene3DAttachSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneObjectBindingID AttachBindingID; // 0x0018(0x0018)
    FName AttachSocketName; // 0x0030(0x0008)
    FName AttachComponentName; // 0x0038(0x0008)
    EAttachmentRule AttachmentLocationRule; // 0x0040(0x0001)
    EAttachmentRule AttachmentRotationRule; // 0x0041(0x0001)
    EAttachmentRule AttachmentScaleRule; // 0x0042(0x0001)
    EDetachmentRule DetachmentLocationRule; // 0x0043(0x0001)
    EDetachmentRule DetachmentRotationRule; // 0x0044(0x0001)
    EDetachmentRule DetachmentScaleRule; // 0x0045(0x0001)
    uint8_t Pad_00[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DLocationKeyStruct (Size=0x30, Align=0x8)
struct FMovieScene3DLocationKeyStruct : public FMovieSceneKeyStruct {
    FVector Location; // 0x0008(0x000C)
    FFrameNumber Time; // 0x0014(0x0004)
    uint8_t Pad_00[0x18]; // 0x0018(0x0018)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DPathSectionTemplate (Size=0xD8, Align=0x8)
struct FMovieScene3DPathSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneObjectBindingID PathBindingID; // 0x0018(0x0018)
    FMovieSceneFloatChannel TimingCurve; // 0x0030(0x00A0)
    MovieScene3DPathSection_Axis FrontAxisEnum; // 0x00D0(0x0001)
    MovieScene3DPathSection_Axis UpAxisEnum; // 0x00D1(0x0001)
    uint8_t bFollow : 1; // 0x00D2 (bit 0, mask 0x01)
    uint8_t bReverse : 1; // 0x00D2 (bit 1, mask 0x02)
    uint8_t bForceUpright : 1; // 0x00D2 (bit 2, mask 0x04)
    uint8_t Pad_00[0x5]; // 0x00D3(0x0005)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DRotationKeyStruct (Size=0x30, Align=0x8)
struct FMovieScene3DRotationKeyStruct : public FMovieSceneKeyStruct {
    FRotator Rotation; // 0x0008(0x000C)
    FFrameNumber Time; // 0x0014(0x0004)
    uint8_t Pad_00[0x18]; // 0x0018(0x0018)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DScaleKeyStruct (Size=0x30, Align=0x8)
struct FMovieScene3DScaleKeyStruct : public FMovieSceneKeyStruct {
    FVector Scale; // 0x0008(0x000C)
    FFrameNumber Time; // 0x0014(0x0004)
    uint8_t Pad_00[0x18]; // 0x0018(0x0018)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DTransformKeyStruct (Size=0x48, Align=0x8)
struct FMovieScene3DTransformKeyStruct : public FMovieSceneKeyStruct {
    FVector Location; // 0x0008(0x000C)
    FRotator Rotation; // 0x0014(0x000C)
    FVector Scale; // 0x0020(0x000C)
    FFrameNumber Time; // 0x002C(0x0004)
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneTransformMask (Size=0x4, Align=0x4)
struct FMovieSceneTransformMask {
    uint32_t Mask; // 0x0000(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScene3DTransformTemplateData (Size=0x650, Align=0x8)
struct FMovieScene3DTransformTemplateData {
    FMovieSceneFloatChannel TranslationCurve[3]; // 0x0000(0x01E0)
    FMovieSceneFloatChannel RotationCurve[3]; // 0x01E0(0x01E0)
    FMovieSceneFloatChannel ScaleCurve[3]; // 0x03C0(0x01E0)
    FMovieSceneFloatChannel ManualWeight; // 0x05A0(0x00A0)
    EMovieSceneBlendType BlendType; // 0x0640(0x0001)
    uint8_t Pad_00[0x3]; // 0x0641(0x0003)
    FMovieSceneTransformMask Mask; // 0x0644(0x0004)
    bool bUseQuaternionInterpolation; // 0x0648(0x0001)
    uint8_t Pad_01[0x7]; // 0x0649(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneActorReferenceKey (Size=0x18, Align=0x4)
struct FMovieSceneActorReferenceKey {
    FMovieSceneObjectBindingID Object; // 0x0000(0x0018)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneActorReferenceData (Size=0xA8, Align=0x8)
struct FMovieSceneActorReferenceData : public FMovieSceneChannel {
    TArray<FFrameNumber> KeyTimes; // 0x0010(0x0010)
    uint8_t Pad_00[0x18]; // 0x0020(0x0018)
    TArray<FMovieSceneActorReferenceKey> KeyValues; // 0x0038(0x0010)
    uint8_t Pad_01[0x60]; // 0x0048(0x0060)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneActorReferenceSectionTemplate (Size=0xE8, Align=0x8)
struct FMovieSceneActorReferenceSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieScenePropertySectionData PropertyData; // 0x0018(0x0028)
    FMovieSceneActorReferenceData ActorReferenceData; // 0x0040(0x00A8)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneAdditiveCameraAnimationTemplate (Size=0x18, Align=0x8)
struct FMovieSceneAdditiveCameraAnimationTemplate : public FMovieSceneEvalTemplate {
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneAudioSectionTemplate (Size=0x20, Align=0x8)
struct FMovieSceneAudioSectionTemplate : public FMovieSceneEvalTemplate {
    UMovieSceneAudioSection* AudioSection; // 0x0018(0x0008)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneBoolPropertySectionTemplate (Size=0xD8, Align=0x8)
struct FMovieSceneBoolPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneBoolChannel BoolCurve; // 0x0040(0x0098)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneBytePropertySectionTemplate (Size=0xE0, Align=0x8)
struct FMovieSceneBytePropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneByteChannel ByteCurve; // 0x0040(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneCameraAnimSectionData (Size=0x20, Align=0x8)
struct FMovieSceneCameraAnimSectionData {
    UCameraAnim* CameraAnim; // 0x0000(0x0008)
    float PlayRate; // 0x0008(0x0004)
    float PlayScale; // 0x000C(0x0004)
    float BlendInTime; // 0x0010(0x0004)
    float BlendOutTime; // 0x0014(0x0004)
    bool bLooping; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneCameraAnimSectionTemplate (Size=0x40, Align=0x8)
struct FMovieSceneCameraAnimSectionTemplate : public FMovieSceneAdditiveCameraAnimationTemplate {
    FMovieSceneCameraAnimSectionData SourceData; // 0x0018(0x0020)
    FFrameNumber SectionStartTime; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneCameraCutSectionTemplate (Size=0x70, Align=0x10)
struct FMovieSceneCameraCutSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneObjectBindingID CameraBindingID; // 0x0018(0x0018)
    FTransform CutTransform; // 0x0030(0x0030)
    bool bHasCutTransform; // 0x0060(0x0001)
    uint8_t Pad_00[0xF]; // 0x0061(0x000F)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneCameraShakeSectionData (Size=0x20, Align=0x8)
struct FMovieSceneCameraShakeSectionData {
    TSubclassOf<UCameraShake> ShakeClass; // 0x0000(0x0008)
    float PlayScale; // 0x0008(0x0004)
    TEnumAsByte<ECameraAnimPlaySpace> PlaySpace; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FRotator UserDefinedPlaySpace; // 0x0010(0x000C)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneCameraShakeSectionTemplate (Size=0x40, Align=0x8)
struct FMovieSceneCameraShakeSectionTemplate : public FMovieSceneAdditiveCameraAnimationTemplate {
    FMovieSceneCameraShakeSectionData SourceData; // 0x0018(0x0020)
    FFrameNumber SectionStartTime; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneColorKeyStruct (Size=0x38, Align=0x8)
struct FMovieSceneColorKeyStruct : public FMovieSceneKeyStruct {
    FLinearColor Color; // 0x0008(0x0010)
    FFrameNumber Time; // 0x0018(0x0004)
    uint8_t Pad_00[0x1C]; // 0x001C(0x001C)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneColorSectionTemplate (Size=0x2C8, Align=0x8)
struct FMovieSceneColorSectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneFloatChannel Curves[4]; // 0x0040(0x0280)
    EMovieSceneBlendType BlendType; // 0x02C0(0x0001)
    bool bCanBlend; // 0x02C1(0x0001)
    uint8_t Pad_00[0x2]; // 0x02C2(0x0002)
    int32_t EaseOutDuration; // 0x02C4(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.TransformParameterNameAndCurves (Size=0x5A8, Align=0x8)
struct FTransformParameterNameAndCurves {
    FName ParameterName; // 0x0000(0x0008)
    FMovieSceneFloatChannel Translation[3]; // 0x0008(0x01E0)
    FMovieSceneFloatChannel Rotation[3]; // 0x01E8(0x01E0)
    FMovieSceneFloatChannel Scale[3]; // 0x03C8(0x01E0)
};

// ScriptStruct /Script/MovieSceneTracks.VectorParameterNameAndCurves (Size=0x1E8, Align=0x8)
struct FVectorParameterNameAndCurves {
    FName ParameterName; // 0x0000(0x0008)
    FMovieSceneFloatChannel XCurve; // 0x0008(0x00A0)
    FMovieSceneFloatChannel YCurve; // 0x00A8(0x00A0)
    FMovieSceneFloatChannel ZCurve; // 0x0148(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.ScalarParameterNameAndCurve (Size=0xA8, Align=0x8)
struct FScalarParameterNameAndCurve {
    FName ParameterName; // 0x0000(0x0008)
    FMovieSceneFloatChannel ParameterCurve; // 0x0008(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneParameterSectionTemplate (Size=0x58, Align=0x8)
struct FMovieSceneParameterSectionTemplate : public FMovieSceneEvalTemplate {
    TArray<FScalarParameterNameAndCurve> Scalars; // 0x0018(0x0010)
    TArray<FVectorParameterNameAndCurves> Vectors; // 0x0028(0x0010)
    TArray<FColorParameterNameAndCurves> Colors; // 0x0038(0x0010)
    TArray<FTransformParameterNameAndCurves> Transforms; // 0x0048(0x0010)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneComponentMaterialSectionTemplate (Size=0x60, Align=0x8)
struct FMovieSceneComponentMaterialSectionTemplate : public FMovieSceneParameterSectionTemplate {
    int32_t MaterialIndex; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneComponentTransformSectionTemplate (Size=0x668, Align=0x8)
struct FMovieSceneComponentTransformSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieScene3DTransformTemplateData TemplateData; // 0x0018(0x0650)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEnumPropertySectionTemplate (Size=0xE0, Align=0x8)
struct FMovieSceneEnumPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneByteChannel EnumCurve; // 0x0040(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEulerTransformPropertySectionTemplate (Size=0x690, Align=0x8)
struct FMovieSceneEulerTransformPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieScene3DTransformTemplateData TemplateData; // 0x0040(0x0650)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventPtrs (Size=0x28, Align=0x8)
struct FMovieSceneEventPtrs {
    UObject* Function; // 0x0000(0x0008)
    TFieldPath<FProperty> BoundObjectProperty; // 0x0008(0x0020)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEvent (Size=0x28, Align=0x8)
struct FMovieSceneEvent {
    FMovieSceneEventPtrs Ptrs; // 0x0000(0x0028)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventChannel (Size=0x90, Align=0x8)
struct FMovieSceneEventChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> KeyTimes; // 0x0010(0x0010)
    TArray<FMovieSceneEvent> KeyValues; // 0x0020(0x0010)
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventPayloadVariable (Size=0x10, Align=0x8)
struct FMovieSceneEventPayloadVariable {
    FString Value; // 0x0000(0x0010)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventTemplateBase (Size=0x30, Align=0x8)
struct FMovieSceneEventTemplateBase : public FMovieSceneEvalTemplate {
    TArray<FMovieSceneObjectBindingID> EventReceivers; // 0x0018(0x0010)
    uint8_t bFireEventsWhenForwards : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t bFireEventsWhenBackwards : 1; // 0x0028 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventRepeaterTemplate (Size=0x58, Align=0x8)
struct FMovieSceneEventRepeaterTemplate : public FMovieSceneEventTemplateBase {
    FMovieSceneEventPtrs EventToTrigger; // 0x0030(0x0028)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventSectionData (Size=0x90, Align=0x8)
struct FMovieSceneEventSectionData : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FEventPayload> KeyValues; // 0x0020(0x0010)
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventSectionTemplate (Size=0xC0, Align=0x8)
struct FMovieSceneEventSectionTemplate : public FMovieSceneEventTemplateBase {
    FMovieSceneEventSectionData EventData; // 0x0030(0x0090)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneEventTriggerTemplate (Size=0x50, Align=0x8)
struct FMovieSceneEventTriggerTemplate : public FMovieSceneEventTemplateBase {
    TArray<FFrameNumber> EventTimes; // 0x0030(0x0010)
    TArray<FMovieSceneEventPtrs> Events; // 0x0040(0x0010)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneFadeSectionTemplate (Size=0xD0, Align=0x8)
struct FMovieSceneFadeSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneFloatChannel FadeCurve; // 0x0018(0x00A0)
    FLinearColor FadeColor; // 0x00B8(0x0010)
    uint8_t bFadeAudio : 1; // 0x00C8 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x00C9(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneFloatPropertySectionTemplate (Size=0xE8, Align=0x8)
struct FMovieSceneFloatPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneFloatChannel FloatFunction; // 0x0040(0x00A0)
    EMovieSceneBlendType BlendType; // 0x00E0(0x0001)
    bool bCanBlend; // 0x00E1(0x0001)
    uint8_t Pad_00[0x2]; // 0x00E2(0x0002)
    int32_t EaseOutDuration; // 0x00E4(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneIntegerPropertySectionTemplate (Size=0xE0, Align=0x8)
struct FMovieSceneIntegerPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneIntegerChannel IntegerCurve; // 0x0040(0x0098)
    EMovieSceneBlendType BlendType; // 0x00D8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00D9(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneLevelVisibilitySectionTemplate (Size=0x30, Align=0x8)
struct FMovieSceneLevelVisibilitySectionTemplate : public FMovieSceneEvalTemplate {
    ELevelVisibility Visibility; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FName> LevelNames; // 0x0020(0x0010)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneMaterialParameterCollectionTemplate (Size=0x60, Align=0x8)
struct FMovieSceneMaterialParameterCollectionTemplate : public FMovieSceneParameterSectionTemplate {
    UMaterialParameterCollection* MPC; // 0x0058(0x0008)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneObjectPropertyTemplate (Size=0x110, Align=0x8)
struct FMovieSceneObjectPropertyTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneObjectPathChannel ObjectChannel; // 0x0040(0x00D0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneParticleChannel (Size=0xA0, Align=0x8)
struct FMovieSceneParticleChannel : public FMovieSceneByteChannel {
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneParticleParameterSectionTemplate (Size=0x58, Align=0x8)
struct FMovieSceneParticleParameterSectionTemplate : public FMovieSceneParameterSectionTemplate {
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneParticleSectionTemplate (Size=0xB8, Align=0x8)
struct FMovieSceneParticleSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneParticleChannel ParticleKeys; // 0x0018(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieScenePrimitiveMaterialTemplate (Size=0xF8, Align=0x8)
struct FMovieScenePrimitiveMaterialTemplate : public FMovieSceneEvalTemplate {
    int32_t MaterialIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FMovieSceneObjectPathChannel MaterialChannel; // 0x0020(0x00D0)
    bool bForceSoftPtr; // 0x00F0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00F1(0x0007)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSkeletalAnimationParams (Size=0xD8, Align=0x8)
struct FMovieSceneSkeletalAnimationParams {
    UAnimSequenceBase* Animation; // 0x0000(0x0008)
    FFrameNumber FirstLoopStartFrameOffset; // 0x0008(0x0004)
    FFrameNumber StartFrameOffset; // 0x000C(0x0004)
    FFrameNumber EndFrameOffset; // 0x0010(0x0004)
    float PlayRate; // 0x0014(0x0004)
    uint8_t bReverse : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName SlotName; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FMovieSceneFloatChannel Weight; // 0x0028(0x00A0)
    bool bSkipAnimNotifiers; // 0x00C8(0x0001)
    bool bForceCustomMode; // 0x00C9(0x0001)
    uint8_t Pad_02[0x2]; // 0x00CA(0x0002)
    float StartOffset; // 0x00CC(0x0004)
    float EndOffset; // 0x00D0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSkeletalAnimationSectionTemplateParameters (Size=0xE0, Align=0x8)
struct FMovieSceneSkeletalAnimationSectionTemplateParameters : public FMovieSceneSkeletalAnimationParams {
    FFrameNumber SectionEndTime; // 0x00D8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00DC(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSkeletalAnimationSectionTemplate (Size=0xF8, Align=0x8)
struct FMovieSceneSkeletalAnimationSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneSkeletalAnimationSectionTemplateParameters Params; // 0x0018(0x00E0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSlomoSectionTemplate (Size=0xB8, Align=0x8)
struct FMovieSceneSlomoSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneFloatChannel SlomoCurve; // 0x0018(0x00A0)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSpawnSectionTemplate (Size=0xB0, Align=0x8)
struct FMovieSceneSpawnSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneBoolChannel Curve; // 0x0018(0x0098)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneStringChannel (Size=0xA8, Align=0x8)
struct FMovieSceneStringChannel : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FString> Values; // 0x0020(0x0010)
    FString DefaultValue; // 0x0030(0x0010)
    bool bHasDefaultValue; // 0x0040(0x0001)
    uint8_t Pad_00[0x67]; // 0x0041(0x0067)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneStringPropertySectionTemplate (Size=0xE8, Align=0x8)
struct FMovieSceneStringPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneStringChannel StringCurve; // 0x0040(0x00A8)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSubtitlesParams (Size=0x20, Align=0x8)
struct FMovieSceneSubtitlesParams {
    FText SubtitleContent; // 0x0000(0x0018)
    bool bNoticeAudio; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t Priority; // 0x001C(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneSubtitlesTemplate (Size=0x38, Align=0x8)
struct FMovieSceneSubtitlesTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneSubtitlesParams Params; // 0x0018(0x0020)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneTransformPropertySectionTemplate (Size=0x690, Align=0x8)
struct FMovieSceneTransformPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieScene3DTransformTemplateData TemplateData; // 0x0040(0x0650)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVectorKeyStructBase (Size=0x28, Align=0x8)
struct FMovieSceneVectorKeyStructBase : public FMovieSceneKeyStruct {
    FFrameNumber Time; // 0x0008(0x0004)
    uint8_t Pad_00[0x1C]; // 0x000C(0x001C)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVector2DKeyStruct (Size=0x30, Align=0x8)
struct FMovieSceneVector2DKeyStruct : public FMovieSceneVectorKeyStructBase {
    FVector2D Vector; // 0x0028(0x0008)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVector4KeyStruct (Size=0x40, Align=0x10)
struct FMovieSceneVector4KeyStruct : public FMovieSceneVectorKeyStructBase {
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FVector4 Vector; // 0x0030(0x0010)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVectorKeyStruct (Size=0x38, Align=0x8)
struct FMovieSceneVectorKeyStruct : public FMovieSceneVectorKeyStructBase {
    FVector Vector; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVectorPropertySectionTemplate (Size=0x2C8, Align=0x8)
struct FMovieSceneVectorPropertySectionTemplate : public FMovieScenePropertySectionTemplate {
    FMovieSceneFloatChannel ComponentCurves[4]; // 0x0040(0x0280)
    int32_t NumChannelsUsed; // 0x02C0(0x0004)
    EMovieSceneBlendType BlendType; // 0x02C4(0x0001)
    uint8_t Pad_00[0x3]; // 0x02C5(0x0003)
};

// ScriptStruct /Script/MovieSceneTracks.MovieSceneVisibilitySectionTemplate (Size=0xD8, Align=0x8)
struct FMovieSceneVisibilitySectionTemplate : public FMovieSceneBoolPropertySectionTemplate {
};

} // namespace SDK
