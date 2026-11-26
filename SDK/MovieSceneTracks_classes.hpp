#pragma once
// Package: /Script/MovieSceneTracks
#include "BasicTypes.hpp"
#include "MovieSceneTracks_structs.hpp"

namespace SDK {

class UAnimSequence;
class UAnimSequenceBase;
class UCameraAnim;
class UCameraShake;
class UInterface;
class UMaterialParameterCollection;
class UMovieSceneNameableTrack;
class UMovieSceneSection;
class UMovieSceneSubSection;
class UMovieSceneSubTrack;
class UMovieSceneTrack;
class UObject;
class USoundAttenuation;
class USoundBase;
struct FColorParameterNameAndCurves;
struct FFrameNumber;
struct FGuid;
struct FIntegralCurve;
struct FLinearColor;
struct FMaterialParameterNameAndIns;
struct FMovieSceneActorReferenceData;
struct FMovieSceneBoolChannel;
struct FMovieSceneByteChannel;
struct FMovieSceneCameraAnimSectionData;
struct FMovieSceneCameraShakeSectionData;
struct FMovieSceneEvent;
struct FMovieSceneEventChannel;
struct FMovieSceneEventSectionData;
struct FMovieSceneFloatChannel;
struct FMovieSceneIntegerChannel;
struct FMovieSceneObjectBindingID;
struct FMovieSceneObjectPathChannel;
struct FMovieSceneParticleChannel;
struct FMovieSceneSkeletalAnimationParams;
struct FMovieSceneStringChannel;
struct FMovieSceneTransformMask;
struct FNameCurve;
struct FRotator;
struct FScalarParameterNameAndCurve;
struct FTransform;
struct FTransformParameterNameAndCurves;
struct FVectorParameterNameAndCurves;
enum class EAttachmentRule : uint8_t;
enum class ECameraAnimPlaySpace : uint8_t;
enum class EDetachmentRule : uint8_t;
enum class EFireEventsAtPosition : uint8_t;
enum class ELevelVisibility : uint8_t;
enum class MovieScene3DPathSection_Axis : uint8_t;

// Class /Script/MovieSceneTracks.MovieScene3DConstraintSection (Size=0x110, Align=0x8, Flags=0x002800A0, StaticClass=0x136B106C)
class UMovieScene3DConstraintSection : public UMovieSceneSection {
public:
    FGuid ConstraintId; // 0x00E8(0x0010)
    FMovieSceneObjectBindingID ConstraintBindingID; // 0x00F8(0x0018)

    FMovieSceneObjectBindingID GetConstraintBindingID(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x132258FC
    void SetConstraintBindingID(const FMovieSceneObjectBindingID& InConstraintBindingID); // Flags=0x14420401, ParamsSize=0x18, Z_Construct=0x1322593C
};

// Class /Script/MovieSceneTracks.MovieScene3DAttachSection (Size=0x128, Align=0x8, Flags=0x002800A0, StaticClass=0x12C13738)
class UMovieScene3DAttachSection : public UMovieScene3DConstraintSection {
public:
    FName AttachSocketName; // 0x0110(0x0008)
    FName AttachComponentName; // 0x0118(0x0008)
    EAttachmentRule AttachmentLocationRule; // 0x0120(0x0001)
    EAttachmentRule AttachmentRotationRule; // 0x0121(0x0001)
    EAttachmentRule AttachmentScaleRule; // 0x0122(0x0001)
    EDetachmentRule DetachmentLocationRule; // 0x0123(0x0001)
    EDetachmentRule DetachmentRotationRule; // 0x0124(0x0001)
    EDetachmentRule DetachmentScaleRule; // 0x0125(0x0001)
    uint8_t Pad_00[0x2]; // 0x0126(0x0002)
};

// Class /Script/MovieSceneTracks.MovieScene3DConstraintTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x136B1118)
class UMovieScene3DConstraintTrack : public UMovieSceneTrack {
public:
    TArray<UMovieSceneSection*> ConstraintSections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieScene3DAttachTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C137E8)
class UMovieScene3DAttachTrack : public UMovieScene3DConstraintTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieScene3DPathSection (Size=0x1B8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C13898)
class UMovieScene3DPathSection : public UMovieScene3DConstraintSection {
public:
    FMovieSceneFloatChannel TimingCurve; // 0x0110(0x00A0)
    MovieScene3DPathSection_Axis FrontAxisEnum; // 0x01B0(0x0001)
    MovieScene3DPathSection_Axis UpAxisEnum; // 0x01B1(0x0001)
    uint8_t bFollow : 1; // 0x01B2 (bit 0, mask 0x01)
    uint8_t bReverse : 1; // 0x01B2 (bit 1, mask 0x02)
    uint8_t bForceUpright : 1; // 0x01B2 (bit 2, mask 0x04)
    uint8_t Pad_00[0x5]; // 0x01B3(0x0005)
};

// Class /Script/MovieSceneTracks.MovieScene3DPathTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C13948)
class UMovieScene3DPathTrack : public UMovieScene3DConstraintTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieScene3DTransformSection (Size=0x738, Align=0x8, Flags=0x002800A0, StaticClass=0x12C139F8)
class UMovieScene3DTransformSection : public UMovieSceneSection {
public:
    FMovieSceneTransformMask TransformMask; // 0x00E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00EC(0x0004)
    FMovieSceneFloatChannel Translation[3]; // 0x00F0(0x01E0)
    FMovieSceneFloatChannel Rotation[3]; // 0x02D0(0x01E0)
    FMovieSceneFloatChannel Scale[3]; // 0x04B0(0x01E0)
    FMovieSceneFloatChannel ManualWeight; // 0x0690(0x00A0)
    uint8_t Pad_01[0x4]; // 0x0730(0x0004)
    bool bUseQuaternionInterpolation; // 0x0734(0x0001)
    uint8_t Pad_02[0x3]; // 0x0735(0x0003)
};

// Class /Script/MovieSceneTracks.MovieScenePropertyTrack (Size=0x130, Align=0x8, Flags=0x00B000A1, StaticClass=0x1220D43C)
class UMovieScenePropertyTrack : public UMovieSceneNameableTrack {
public:
    UMovieSceneSection* SectionToKey; // 0x00F8(0x0008)
    FName PropertyName; // 0x0100(0x0008)
    FString PropertyPath; // 0x0108(0x0010)
    TArray<UMovieSceneSection*> Sections; // 0x0118(0x0010)
    bool bCanBlend; // 0x0128(0x0001)
    uint8_t Pad_00[0x3]; // 0x0129(0x0003)
    int32_t EaseOutDuration; // 0x012C(0x0004)
};

// Class /Script/MovieSceneTracks.MovieScene3DTransformTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C13AA8)
class UMovieScene3DTransformTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneActorReferenceSection (Size=0x220, Align=0x8, Flags=0x002800A0, StaticClass=0x12C13B58)
class UMovieSceneActorReferenceSection : public UMovieSceneSection {
public:
    FMovieSceneActorReferenceData ActorReferenceData; // 0x00E8(0x00A8)
    FIntegralCurve ActorGuidIndexCurve; // 0x0190(0x0080)
    TArray<FString> ActorGuidStrings; // 0x0210(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneActorReferenceTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C13C08)
class UMovieSceneActorReferenceTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneAudioSection (Size=0x288, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273C4D8)
class UMovieSceneAudioSection : public UMovieSceneSection {
public:
    USoundBase* Sound; // 0x00E8(0x0008)
    FFrameNumber StartFrameOffset; // 0x00F0(0x0004)
    float StartOffset; // 0x00F4(0x0004)
    float AudioStartTime; // 0x00F8(0x0004)
    float AudioDilationFactor; // 0x00FC(0x0004)
    float AudioVolume; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    FMovieSceneFloatChannel SoundVolume; // 0x0108(0x00A0)
    FMovieSceneFloatChannel PitchMultiplier; // 0x01A8(0x00A0)
    bool bSuppressSubtitles; // 0x0248(0x0001)
    bool bOverrideAttenuation; // 0x0249(0x0001)
    uint8_t Pad_01[0x6]; // 0x024A(0x0006)
    USoundAttenuation* AttenuationSettings; // 0x0250(0x0008)
    FScriptDelegate OnQueueSubtitles; // 0x0258(0x0010)
    FMulticastInlineDelegate OnAudioFinished; // 0x0268(0x0010)
    FMulticastInlineDelegate OnAudioPlaybackPercent; // 0x0278(0x0010)

    USoundBase* GetSound(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13225CFC
    FFrameNumber GetStartOffset(); // Flags=0x54820401, ParamsSize=0x4, Z_Construct=0x13225D3C
    void SetSound(USoundBase* InSound); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13225D7C
    void SetStartOffset(FFrameNumber InStartOffset); // Flags=0x04820401, ParamsSize=0x4, Z_Construct=0x13225DBC
};

// Class /Script/MovieSceneTracks.MovieSceneAudioTrack (Size=0x108, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C13CB8)
class UMovieSceneAudioTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> AudioSections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneBoolSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x1AB17FF8)
class UMovieSceneBoolSection : public UMovieSceneSection {
public:
    bool DefaultValue; // 0x00E8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00E9(0x0007)
    FMovieSceneBoolChannel BoolCurve; // 0x00F0(0x0098)
};

// Class /Script/MovieSceneTracks.MovieSceneBoolTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x136B11C4)
class UMovieSceneBoolTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneByteSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x12C7ACE8)
class UMovieSceneByteSection : public UMovieSceneSection {
public:
    FMovieSceneByteChannel ByteCurve; // 0x00E8(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneByteTrack (Size=0x138, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C13D68)
class UMovieSceneByteTrack : public UMovieScenePropertyTrack {
public:
    UObject* Enum; // 0x0130(0x0008)
};

// Class /Script/MovieSceneTracks.MovieSceneCameraAnimSection (Size=0x128, Align=0x8, Flags=0x002800A0, StaticClass=0x12C13E18)
class UMovieSceneCameraAnimSection : public UMovieSceneSection {
public:
    FMovieSceneCameraAnimSectionData AnimData; // 0x00E8(0x0020)
    UCameraAnim* CameraAnim; // 0x0108(0x0008)
    float PlayRate; // 0x0110(0x0004)
    float PlayScale; // 0x0114(0x0004)
    float BlendInTime; // 0x0118(0x0004)
    float BlendOutTime; // 0x011C(0x0004)
    bool bLooping; // 0x0120(0x0001)
    uint8_t Pad_00[0x7]; // 0x0121(0x0007)
};

// Class /Script/MovieSceneTracks.MovieSceneCameraAnimTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C13EC8)
class UMovieSceneCameraAnimTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> CameraAnimSections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneCameraCutSection (Size=0x110, Align=0x8, Flags=0x002800A0, StaticClass=0x128B0FD4)
class UMovieSceneCameraCutSection : public UMovieSceneSection {
public:
    FGuid CameraGuid; // 0x00E8(0x0010)
    FMovieSceneObjectBindingID CameraBindingID; // 0x00F8(0x0018)

    FMovieSceneObjectBindingID GetCameraBindingID(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322607C
    void SetCameraBindingID(const FMovieSceneObjectBindingID& InCameraBindingID); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x132260BC
};

// Class /Script/MovieSceneTracks.MovieSceneCameraCutTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C13F78)
class UMovieSceneCameraCutTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneCameraShakeSection (Size=0x128, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14028)
class UMovieSceneCameraShakeSection : public UMovieSceneSection {
public:
    FMovieSceneCameraShakeSectionData ShakeData; // 0x00E8(0x0020)
    TSubclassOf<UCameraShake> ShakeClass; // 0x0108(0x0008)
    float PlayScale; // 0x0110(0x0004)
    TEnumAsByte<ECameraAnimPlaySpace> PlaySpace; // 0x0114(0x0001)
    uint8_t Pad_00[0x3]; // 0x0115(0x0003)
    FRotator UserDefinedPlaySpace; // 0x0118(0x000C)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)
};

// Class /Script/MovieSceneTracks.MovieSceneCameraShakeTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C140D8)
class UMovieSceneCameraShakeTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> CameraShakeSections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneCinematicShotSection (Size=0x180, Align=0x8, Flags=0x003000A0, StaticClass=0x128B10A8)
class UMovieSceneCinematicShotSection : public UMovieSceneSubSection {
public:
    FString ShotDisplayName; // 0x0158(0x0010)
    FText DisplayName; // 0x0168(0x0018)

    FString GetShotDisplayName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132261FC
    void SetShotDisplayName(FString InShotDisplayName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322623C
};

// Class /Script/MovieSceneTracks.MovieSceneCinematicShotTrack (Size=0x120, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C7AD9C)
class UMovieSceneCinematicShotTrack : public UMovieSceneSubTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneColorSection (Size=0x368, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14188)
class UMovieSceneColorSection : public UMovieSceneSection {
public:
    FMovieSceneFloatChannel RedCurve; // 0x00E8(0x00A0)
    FMovieSceneFloatChannel GreenCurve; // 0x0188(0x00A0)
    FMovieSceneFloatChannel BlueCurve; // 0x0228(0x00A0)
    FMovieSceneFloatChannel AlphaCurve; // 0x02C8(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneColorTrack (Size=0x138, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14238)
class UMovieSceneColorTrack : public UMovieScenePropertyTrack {
public:
    bool bIsSlateColor; // 0x0130(0x0001)
    uint8_t Pad_00[0x7]; // 0x0131(0x0007)
};

// Class /Script/MovieSceneTracks.MovieSceneMaterialTrack (Size=0x108, Align=0x8, Flags=0x00B000A0, StaticClass=0x136B1474)
class UMovieSceneMaterialTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneComponentMaterialTrack (Size=0x110, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14BD8)
class UMovieSceneComponentMaterialTrack : public UMovieSceneMaterialTrack {
public:
    int32_t MaterialIndex; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
};

// Class /Script/MovieSceneTracks.MovieSceneEnumSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x12C142E8)
class UMovieSceneEnumSection : public UMovieSceneSection {
public:
    FMovieSceneByteChannel EnumCurve; // 0x00E8(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneEnumTrack (Size=0x138, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C14398)
class UMovieSceneEnumTrack : public UMovieScenePropertyTrack {
public:
    UObject* Enum; // 0x0130(0x0008)
};

// Class /Script/MovieSceneTracks.MovieSceneEulerTransformTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14448)
class UMovieSceneEulerTransformTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneEventSectionBase (Size=0xE8, Align=0x8, Flags=0x002800A0, StaticClass=0x136B1270)
class UMovieSceneEventSectionBase : public UMovieSceneSection {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneEventRepeaterSection (Size=0x110, Align=0x8, Flags=0x002800A0, StaticClass=0x12C144F8)
class UMovieSceneEventRepeaterSection : public UMovieSceneEventSectionBase {
public:
    FMovieSceneEvent Event; // 0x00E8(0x0028)
};

// Class /Script/MovieSceneTracks.MovieSceneEventSection (Size=0x1F0, Align=0x8, Flags=0x002800A0, StaticClass=0x12C145A8)
class UMovieSceneEventSection : public UMovieSceneSection {
public:
    FNameCurve Events; // 0x00E8(0x0078)
    FMovieSceneEventSectionData EventData; // 0x0160(0x0090)
};

// Class /Script/MovieSceneTracks.MovieSceneEventSubtitleSection (Size=0x108, Align=0x8, Flags=0x002800A4, StaticClass=0x12C7AE50)
class UMovieSceneEventSubtitleSection : public UMovieSceneSection {
public:
    FText SubtitleContent; // 0x00E8(0x0018)
    bool bNoticeAudio; // 0x0100(0x0001)
    uint8_t Pad_00[0x3]; // 0x0101(0x0003)
    int32_t Priority; // 0x0104(0x0004)
};

// Class /Script/MovieSceneTracks.MovieSceneEventTrack (Size=0x120, Align=0x8, Flags=0x00B000A0, StaticClass=0x9B0434C)
class UMovieSceneEventTrack : public UMovieSceneNameableTrack {
public:
    uint8_t bFireEventsWhenForwards : 1; // 0x00F8 (bit 0, mask 0x01)
    uint8_t bFireEventsWhenBackwards : 1; // 0x00F8 (bit 1, mask 0x02)
    EFireEventsAtPosition EventPosition; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    TArray<FMovieSceneObjectBindingID> EventReceivers; // 0x0100(0x0010)
    TArray<UMovieSceneSection*> Sections; // 0x0110(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneEventSubtitlesTrack (Size=0x120, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14658)
class UMovieSceneEventSubtitlesTrack : public UMovieSceneEventTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneEventTriggerSection (Size=0x178, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14708)
class UMovieSceneEventTriggerSection : public UMovieSceneEventSectionBase {
public:
    FMovieSceneEventChannel EventChannel; // 0x00E8(0x0090)
};

// Class /Script/MovieSceneTracks.MovieSceneFloatSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x136B131C)
class UMovieSceneFloatSection : public UMovieSceneSection {
public:
    FMovieSceneFloatChannel FloatCurve; // 0x00E8(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneFadeSection (Size=0x1A0, Align=0x8, Flags=0x002800A0, StaticClass=0x12C147B8)
class UMovieSceneFadeSection : public UMovieSceneFloatSection {
public:
    FLinearColor FadeColor; // 0x0188(0x0010)
    uint8_t bFadeAudio : 1; // 0x0198 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0199(0x0007)
};

// Class /Script/MovieSceneTracks.MovieSceneFloatTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x136B13C8)
class UMovieSceneFloatTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneFadeTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14868)
class UMovieSceneFadeTrack : public UMovieSceneFloatTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneIntegerSection (Size=0x180, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14918)
class UMovieSceneIntegerSection : public UMovieSceneSection {
public:
    FMovieSceneIntegerChannel IntegerCurve; // 0x00E8(0x0098)
};

// Class /Script/MovieSceneTracks.MovieSceneIntegerTrack (Size=0x130, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C149C8)
class UMovieSceneIntegerTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneLevelVisibilitySection (Size=0x100, Align=0x8, Flags=0x003000A0, StaticClass=0x128B117C)
class UMovieSceneLevelVisibilitySection : public UMovieSceneSection {
public:
    ELevelVisibility Visibility; // 0x00E8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00E9(0x0007)
    TArray<FName> LevelNames; // 0x00F0(0x0010)

    TArray<FName> GetLevelNames(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132268FC
    ELevelVisibility GetVisibility(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322693C
    void SetLevelNames(const TArray<FName>& InLevelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1322697C
    void SetVisibility(ELevelVisibility InVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132269BC
};

// Class /Script/MovieSceneTracks.MovieSceneLevelVisibilityTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14A78)
class UMovieSceneLevelVisibilityTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneMaterialParameterCollectionTrack (Size=0x110, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C14B28)
class UMovieSceneMaterialParameterCollectionTrack : public UMovieSceneMaterialTrack {
public:
    UMaterialParameterCollection* MPC; // 0x0108(0x0008)
};

// Class /Script/MovieSceneTracks.MovieSceneObjectPropertySection (Size=0x1B8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14C88)
class UMovieSceneObjectPropertySection : public UMovieSceneSection {
public:
    FMovieSceneObjectPathChannel ObjectChannel; // 0x00E8(0x00D0)
};

// Class /Script/MovieSceneTracks.MovieSceneObjectPropertyTrack (Size=0x140, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14D38)
class UMovieSceneObjectPropertyTrack : public UMovieScenePropertyTrack {
public:
    TSubclassOf<UObject> PropertyClass; // 0x0130(0x0008)
    bool bForceSoftPtr; // 0x0138(0x0001)
    uint8_t Pad_00[0x7]; // 0x0139(0x0007)
};

// Class /Script/MovieSceneTracks.MovieSceneParameterSection (Size=0x128, Align=0x8, Flags=0x003000A0, StaticClass=0x136B1520)
class UMovieSceneParameterSection : public UMovieSceneSection {
public:
    TArray<FScalarParameterNameAndCurve> ScalarParameterNamesAndCurves; // 0x00E8(0x0010)
    TArray<FVectorParameterNameAndCurves> VectorParameterNamesAndCurves; // 0x00F8(0x0010)
    TArray<FColorParameterNameAndCurves> ColorParameterNamesAndCurves; // 0x0108(0x0010)
    TArray<FTransformParameterNameAndCurves> TransformParameterNamesAndCurves; // 0x0118(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneParameterWithMaterialInsSection (Size=0x1C8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14DE8)
class UMovieSceneParameterWithMaterialInsSection : public UMovieSceneParameterSection {
public:
    FMaterialParameterNameAndIns MaterialParamNameAndIns; // 0x0128(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneParticleParameterTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14E98)
class UMovieSceneParticleParameterTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneParticleSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x12C14F48)
class UMovieSceneParticleSection : public UMovieSceneSection {
public:
    FMovieSceneParticleChannel ParticleKeys; // 0x00E8(0x00A0)
};

// Class /Script/MovieSceneTracks.MovieSceneParticleTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C14FF8)
class UMovieSceneParticleTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> ParticleSections; // 0x00F8(0x0010)
};

// Class /Script/MovieSceneTracks.MovieScenePrimitiveMaterialSection (Size=0x1B8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C150A8)
class UMovieScenePrimitiveMaterialSection : public UMovieSceneSection {
public:
    FMovieSceneObjectPathChannel MaterialChannel; // 0x00E8(0x00D0)
};

// Class /Script/MovieSceneTracks.MovieScenePrimitiveMaterialTrack (Size=0x138, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15158)
class UMovieScenePrimitiveMaterialTrack : public UMovieScenePropertyTrack {
public:
    int32_t MaterialIndex; // 0x0130(0x0004)
    bool bForceSoftPtr; // 0x0134(0x0001)
    uint8_t Pad_00[0x3]; // 0x0135(0x0003)
};

// Class /Script/MovieSceneTracks.MovieSceneSkeletalAnimationSection (Size=0x1E8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15208)
class UMovieSceneSkeletalAnimationSection : public UMovieSceneSection {
public:
    FMovieSceneSkeletalAnimationParams Params; // 0x00E8(0x00D8)
    UAnimSequence* AnimSequence; // 0x01C0(0x0008)
    UAnimSequenceBase* Animation; // 0x01C8(0x0008)
    float StartOffset; // 0x01D0(0x0004)
    float EndOffset; // 0x01D4(0x0004)
    float PlayRate; // 0x01D8(0x0004)
    uint8_t bReverse : 1; // 0x01DC (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x01DD(0x0003)
    FName SlotName; // 0x01E0(0x0008)
};

// Class /Script/MovieSceneTracks.MovieSceneSkeletalAnimationTrack (Size=0x110, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C152B8)
class UMovieSceneSkeletalAnimationTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> AnimationSections; // 0x00F8(0x0010)
    bool bUseLegacySectionIndexBlend; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
};

// Class /Script/MovieSceneTracks.MovieSceneSlomoSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15368)
class UMovieSceneSlomoSection : public UMovieSceneFloatSection {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneSlomoTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15418)
class UMovieSceneSlomoTrack : public UMovieSceneFloatTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneSpawnSection (Size=0x188, Align=0x8, Flags=0x002800A0, StaticClass=0x12C154C8)
class UMovieSceneSpawnSection : public UMovieSceneBoolSection {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneSpawnTrack (Size=0x118, Align=0x8, Flags=0x00B000A0, StaticClass=0x12840DC0)
class UMovieSceneSpawnTrack : public UMovieSceneTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
    FGuid ObjectGuid; // 0x0108(0x0010)
};

// Class /Script/MovieSceneTracks.MovieSceneStringSection (Size=0x190, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15578)
class UMovieSceneStringSection : public UMovieSceneSection {
public:
    FMovieSceneStringChannel StringCurve; // 0x00E8(0x00A8)
};

// Class /Script/MovieSceneTracks.MovieSceneStringTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15628)
class UMovieSceneStringTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneTransformOrigin (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293BB84)
class UMovieSceneTransformOrigin : public UInterface {
public:

    FTransform BP_GetTransformOrigin(); // Flags=0x5C880800, ParamsSize=0x30, Z_Construct=0x132257FC
};

// Class /Script/MovieSceneTracks.MovieSceneTransformTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C156D8)
class UMovieSceneTransformTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/MovieSceneTracks.MovieSceneVectorSection (Size=0x370, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15788)
class UMovieSceneVectorSection : public UMovieSceneSection {
public:
    FMovieSceneFloatChannel Curves[4]; // 0x00E8(0x0280)
    int32_t ChannelsUsed; // 0x0368(0x0004)
    uint8_t Pad_00[0x4]; // 0x036C(0x0004)
};

// Class /Script/MovieSceneTracks.MovieSceneVectorTrack (Size=0x138, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15838)
class UMovieSceneVectorTrack : public UMovieScenePropertyTrack {
public:
    int32_t NumChannelsUsed; // 0x0130(0x0004)
    uint8_t Pad_00[0x4]; // 0x0134(0x0004)
};

// Class /Script/MovieSceneTracks.MovieSceneVisibilityTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C158E8)
class UMovieSceneVisibilityTrack : public UMovieSceneBoolTrack {
public:
};

} // namespace SDK
