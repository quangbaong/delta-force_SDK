#pragma once
// Package: /Script/MovieScene
#include "BasicTypes.hpp"
#include "MovieScene_structs.hpp"

namespace SDK {

class AActor;
class UCurveFloat;
class UInterface;
class UObject;
class UWorld;
struct FDirectoryPath;
struct FFrameNumber;
struct FFrameRate;
struct FFrameTime;
struct FGuid;
struct FMovieSceneBinding;
struct FMovieSceneBindingOverrideData;
struct FMovieSceneEasingSettings;
struct FMovieSceneEvaluationTemplate;
struct FMovieSceneFrameRange;
struct FMovieSceneMarkedFrame;
struct FMovieSceneObjectBindingID;
struct FMovieSceneObjectBindingIDs;
struct FMovieScenePossessable;
struct FMovieSceneRootEvaluationTemplateInstance;
struct FMovieSceneSectionEvalOptions;
struct FMovieSceneSectionParameters;
struct FMovieSceneSequencePlaybackSettings;
struct FMovieSceneSequenceReplProperties;
struct FMovieSceneSpawnable;
struct FMovieSceneTrackEvalOptions;
struct FOptionalMovieSceneBlendType;
struct FQualifiedFrameTime;
enum class EMovieSceneBlendType : uint8_t;
enum class EMovieSceneBuiltInEasing : uint8_t;
enum class EMovieSceneCompletionMode : uint8_t;
enum class EMovieSceneEvaluationType : uint8_t;
enum class EMovieScenePlayerStatus : uint8_t;
enum class ESequenceQualityLevel : uint8_t;
enum class EUpdateClockSource : uint8_t;
enum class EUpdatePositionMethod : uint8_t;

// Class /Script/MovieScene.MovieSceneSignedObject (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1AA76F84)
class UMovieSceneSignedObject : public UObject {
public:
    FGuid Signature; // 0x0028(0x0010)
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
};

// Class /Script/MovieScene.MovieScene (Size=0x138, Align=0x8, Flags=0x00B000A0, StaticClass=0x114FBA5C)
class UMovieScene : public UMovieSceneSignedObject {
public:
    TArray<FMovieSceneSpawnable> Spawnables; // 0x0050(0x0010)
    TArray<FMovieScenePossessable> Possessables; // 0x0060(0x0010)
    TArray<FMovieSceneBinding> ObjectBindings; // 0x0070(0x0010)
    TMap<FName, FMovieSceneObjectBindingIDs> BindingGroups; // 0x0080(0x0050)
    TArray<UMovieSceneTrack*> MasterTracks; // 0x00D0(0x0010)
    UMovieSceneSubTrack* RuntimeSubTrack; // 0x00E0(0x0008)
    UMovieSceneTrack* CameraCutTrack; // 0x00E8(0x0008)
    FMovieSceneFrameRange SelectionRange; // 0x00F0(0x0010)
    FMovieSceneFrameRange PlaybackRange; // 0x0100(0x0010)
    FFrameRate TickResolution; // 0x0110(0x0008)
    FFrameRate DisplayRate; // 0x0118(0x0008)
    EMovieSceneEvaluationType EvaluationType; // 0x0120(0x0001)
    EUpdateClockSource ClockSource; // 0x0121(0x0001)
    uint8_t Pad_00[0x6]; // 0x0122(0x0006)
    TArray<FMovieSceneMarkedFrame> MarkedFrames; // 0x0128(0x0010)
};

// Class /Script/MovieScene.MovieSceneBindingOverrides (Size=0x90, Align=0x8, Flags=0x003010A0, StaticClass=0x1282231C)
class UMovieSceneBindingOverrides : public UObject {
public:
    TArray<FMovieSceneBindingOverrideData> BindingData; // 0x0028(0x0010)
    uint8_t Pad_00[0x58]; // 0x0038(0x0058)
};

// Class /Script/MovieScene.MovieSceneBindingOwnerInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293BAC8)
class UMovieSceneBindingOwnerInterface : public UInterface {
public:
};

// Class /Script/MovieScene.MovieSceneBuiltInEasingFunction (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9DEBC)
// Interfaces: MovieSceneEasingFunction(+0x28)
class UMovieSceneBuiltInEasingFunction : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    EMovieSceneBuiltInEasing Type; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// Class /Script/MovieScene.MovieSceneEasingExternalCurve (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A67968)
// Interfaces: MovieSceneEasingFunction(+0x28)
class UMovieSceneEasingExternalCurve : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UCurveFloat* Curve; // 0x0030(0x0008)
};

// Class /Script/MovieScene.MovieSceneEasingFunction (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12CA6FD8)
class UMovieSceneEasingFunction : public UInterface {
public:

    float OnEvaluate(float Interp); // Flags=0x5C080800, ParamsSize=0x8, Z_Construct=0x1322137C
};

// Class /Script/MovieScene.MovieSceneFolder (Size=0x70, Align=0x8, Flags=0x00B000A0, StaticClass=0x128223CC)
class UMovieSceneFolder : public UObject {
public:
    FName FolderName; // 0x0028(0x0008)
    TArray<UMovieSceneFolder*> ChildFolders; // 0x0030(0x0010)
    TArray<UMovieSceneTrack*> ChildMasterTracks; // 0x0040(0x0010)
    TArray<FString> ChildObjectBindingStrings; // 0x0050(0x0010)
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
};

// Class /Script/MovieScene.MovieSceneKeyProxy (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C7AACC)
class UMovieSceneKeyProxy : public UInterface {
public:
};

// Class /Script/MovieScene.MovieSceneTrack (Size=0xF8, Align=0x8, Flags=0x002800A1, StaticClass=0x99D7E64)
class UMovieSceneTrack : public UMovieSceneSignedObject {
public:
    FMovieSceneTrackEvalOptions EvalOptions; // 0x0050(0x0004)
    uint8_t Pad_00[0x1]; // 0x0054(0x0001)
    bool bIsEvalDisabled; // 0x0055(0x0001)
    uint8_t Pad_01[0x2]; // 0x0056(0x0002)
    TSet<ESequenceQualityLevel> AllowedQualityLevels_HD; // 0x0058(0x0050)
    TSet<ESequenceQualityLevel> AllowedQualityLevels_Mobile; // 0x00A8(0x0050)
};

// Class /Script/MovieScene.MovieSceneNameableTrack (Size=0xF8, Align=0x8, Flags=0x002800A1, StaticClass=0x121E96F0)
class UMovieSceneNameableTrack : public UMovieSceneTrack {
public:
};

// Class /Script/MovieScene.MovieScenePlaybackClient (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12CA6F20)
class UMovieScenePlaybackClient : public UInterface {
public:
};

// Class /Script/MovieScene.MovieScenePrespawnObjectState (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x127F8ABC)
class UMovieScenePrespawnObjectState : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/MovieScene.MovieSceneSection (Size=0xE8, Align=0x8, Flags=0x002800A1, StaticClass=0x136B9258)
class UMovieSceneSection : public UMovieSceneSignedObject {
public:
    FMovieSceneSectionEvalOptions EvalOptions; // 0x0050(0x0002)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
    FMovieSceneEasingSettings Easing; // 0x0058(0x0048)
    FMovieSceneFrameRange SectionRange; // 0x00A0(0x0010)
    FFrameNumber PreRollFrames; // 0x00B0(0x0004)
    FFrameNumber PostRollFrames; // 0x00B4(0x0004)
    int32_t RowIndex; // 0x00B8(0x0004)
    int32_t OverlapPriority; // 0x00BC(0x0004)
    uint8_t bIsActive : 1; // 0x00C0 (bit 0, mask 0x01)
    uint8_t bIsLocked : 1; // 0x00C0 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x00C1(0x0003)
    float StartTime; // 0x00C4(0x0004)
    float EndTime; // 0x00C8(0x0004)
    float PreRollTime; // 0x00CC(0x0004)
    float PostRollTime; // 0x00D0(0x0004)
    uint8_t bIsInfinite : 1; // 0x00D4 (bit 0, mask 0x01)
    bool bSupportsInfiniteRange; // 0x00D5(0x0001)
    FOptionalMovieSceneBlendType BlendType; // 0x00D6(0x0002)
    uint8_t Pad_02[0x10]; // 0x00D8(0x0010)

    FOptionalMovieSceneBlendType GetBlendType(); // Flags=0x54020401, ParamsSize=0x2, Z_Construct=0x13221C7C
    EMovieSceneCompletionMode GetCompletionMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13221CBC
    int32_t GetOverlapPriority(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13221CFC
    int32_t GetPostRollFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13221D3C
    int32_t GetPreRollFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13221D7C
    int32_t GetRowIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13221DBC
    bool IsActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13221DFC
    bool IsLocked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13221E3C
    void SetBlendType(EMovieSceneBlendType InBlendType); // Flags=0x04020402, ParamsSize=0x1, Z_Construct=0x13221E7C
    void SetCompletionMode(EMovieSceneCompletionMode InCompletionMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13221EBC
    void SetIsActive(bool bInIsActive); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13221EFC
    void SetIsLocked(bool bInIsLocked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13221F3C
    void SetOverlapPriority(int32_t NewPriority); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13221F7C
    void SetPostRollFrames(int32_t InPostRollFrames); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13221FBC
    void SetPreRollFrames(int32_t InPreRollFrames); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13221FFC
    void SetRowIndex(int32_t NewRowIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322203C
};

// Class /Script/MovieScene.MovieSceneSequence (Size=0x3C0, Align=0x8, Flags=0x008800A4, StaticClass=0xA6A14E8)
class UMovieSceneSequence : public UMovieSceneSignedObject {
public:
    uint8_t Pad_00[0x20]; // 0x0050(0x0020)
    FMovieSceneEvaluationTemplate PrecompiledEvaluationTemplate; // 0x0070(0x02F0)
    EMovieSceneCompletionMode DefaultCompletionMode; // 0x0360(0x0001)
    bool bParentContextsAreSignificant; // 0x0361(0x0001)
    bool bPlayableDirectly; // 0x0362(0x0001)
    uint8_t Pad_01[0x5D]; // 0x0363(0x005D)

    bool AllowsSpawnableObjects(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x1322217C
    bool CanRebindPossessable(const FMovieScenePossessable& InPossessable); // Flags=0x40420400, ParamsSize=0x50, Z_Construct=0x132221BC
    FGuid CreatePossessable(UObject* ObjectToPossess); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x132221FC
    FGuid CreateSpawnable(UObject* ObjectToSpawn); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x1322223C
    FMovieSceneObjectBindingID FindBindingByTag(FName InBindingName); // Flags=0x54020403, ParamsSize=0x20, Z_Construct=0x1322227C
    TArray<FMovieSceneObjectBindingID> FindBindingsByTag(FName InBindingName); // Flags=0x54020403, ParamsSize=0x18, Z_Construct=0x132222BC
    UMovieScene* GetMovieScene(); // Flags=0x40020400, ParamsSize=0x8, Z_Construct=0x132222FC
    UObject* GetParentObject(UObject* Object); // Flags=0x40020400, ParamsSize=0x10, Z_Construct=0x1322233C
    void UnbindInvalidObjects(const FGuid& ObjectId, UObject* Context); // Flags=0x00C20400, ParamsSize=0x18, Z_Construct=0x1322237C
    void UnbindObjects(const FGuid& ObjectId, const TArray<UObject*>& InObjects, UObject* Context); // Flags=0x00C20400, ParamsSize=0x28, Z_Construct=0x132223BC
    void UnbindPossessableObjects(const FGuid& ObjectId); // Flags=0x00C20400, ParamsSize=0x10, Z_Construct=0x132223FC
};

// Class /Script/MovieScene.MovieSceneSequencePlayer (Size=0xA38, Align=0x8, Flags=0x009000A1, StaticClass=0x1368CD6C)
class UMovieSceneSequencePlayer : public UObject {
public:
    uint8_t Pad_00[0x4B8]; // 0x0028(0x04B8)
    FMulticastInlineDelegate OnPlay; // 0x04E0(0x0010)
    FMulticastInlineDelegate OnPlayReverse; // 0x04F0(0x0010)
    FMulticastInlineDelegate OnStop; // 0x0500(0x0010)
    FMulticastInlineDelegate OnPause; // 0x0510(0x0010)
    FMulticastInlineDelegate OnFinished; // 0x0520(0x0010)
    TEnumAsByte<EMovieScenePlayerStatus> Status; // 0x0530(0x0001)
    uint8_t bReversePlayback : 1; // 0x0531 (bit 0, mask 0x01)
    uint8_t Pad_01[0x6]; // 0x0532(0x0006)
    UMovieSceneSequence* Sequence; // 0x0538(0x0008)
    FFrameNumber StartTime; // 0x0540(0x0004)
    int32_t DurationFrames; // 0x0544(0x0004)
    int32_t CurrentNumLoops; // 0x0548(0x0004)
    uint8_t Pad_02[0x14]; // 0x054C(0x0014)
    FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x0560(0x0014)
    uint8_t Pad_03[0x4]; // 0x0574(0x0004)
    FMovieSceneRootEvaluationTemplateInstance RootTemplateInstance; // 0x0578(0x03F8)
    uint8_t Pad_04[0x68]; // 0x0970(0x0068)
    FMovieSceneSequenceReplProperties NetSyncProps; // 0x09D8(0x0010)
    TScriptInterface<IMovieScenePlaybackClient> PlaybackClient; // 0x09E8(0x0010)
    uint8_t Pad_05[0x40]; // 0x09F8(0x0040)

    void ChangePlaybackDirection(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132225FC
    int32_t FindMarkedFrameByLabel(FString InLabel); // Flags=0x40080401, ParamsSize=0x18, Z_Construct=0x1322263C
    void GetAllBoundObjects(TArray<UObject*>& OutObjects); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x1322267C
    TArray<UObject*> GetBoundObjects(FMovieSceneObjectBindingID ObjectBinding); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x132226BC
    FQualifiedFrameTime GetCurrentTime(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132226FC
    bool GetDisableCameraCuts(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322273C
    FQualifiedFrameTime GetDuration(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322277C
    FQualifiedFrameTime GetEndTime(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132227BC
    int32_t GetFrameDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132227FC
    FFrameRate GetFrameRate(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1322283C
    FFrameTime GetLastValidTime(); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x1322287C
    float GetLength(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132228BC
    UMovieScene* GetMovieScene(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x132228FC
    TArray<FMovieSceneObjectBindingID> GetObjectBindings(UObject* InObject); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322293C
    float GetPlayRate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13222A7C
    float GetPlaybackEnd(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322297C
    float GetPlaybackPosition(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132229BC
    float GetPlaybackStart(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132229FC
    UWorld* GetPlaybackWorld(); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x13222A3C
    UMovieSceneSequence* GetSequence(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x13222ABC
    FQualifiedFrameTime GetStartTime(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13222AFC
    void GoToEndAndStop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13222B3C
    void Initialize(UMovieSceneSequence* InSequence, const FMovieSceneSequencePlaybackSettings& InSettings); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x13222B7C
    bool IsPaused(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13222BBC
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13222BFC
    bool IsReversed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13222C3C
    void JumpToFrame(FFrameTime NewPosition); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13222C7C
    bool JumpToMarkedFrame(FString InLabel); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13222CBC
    void JumpToPosition(float NewPlaybackPosition); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13222CFC
    void JumpToSeconds(float TimeInSeconds); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13222D3C
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13222D7C
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13222DBC
    void PlayInternal(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13222DFC
    void PlayLooping(int32_t NumLoops); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13222E3C
    void PlayReverse(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13222E7C
    void PlayToFrame(FFrameTime NewPosition); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13222EBC
    bool PlayToMarkedFrame(FString InLabel); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13222EFC
    void PlayToSeconds(float TimeInSeconds); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13222F3C
    void RPC_ExplicitServerUpdateEvent(EUpdatePositionMethod Method, FFrameTime RelevantTime); // Flags=0x00044CC1, ParamsSize=0xC, Z_Construct=0x13222F7C
    void RPC_OnStopEvent(FFrameTime StoppedTime); // Flags=0x00044CC1, ParamsSize=0x8, Z_Construct=0x13222FBC
    void Scrub(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13222FFC
    void ScrubToFrame(FFrameTime NewPosition); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322303C
    bool ScrubToMarkedFrame(FString InLabel); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322307C
    void ScrubToSeconds(float TimeInSeconds); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132230BC
    void SetDisableCameraCuts(bool bInDisableCameraCuts); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132230FC
    void SetFrameRange(int32_t StartFrame, int32_t Duration); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322313C
    void SetFrameRate(FFrameRate FrameRate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322317C
    void SetPlayPosition(uint32_t InFrameTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1322327C
    void SetPlayRate(float PlayRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132232BC
    void SetPlaybackClient(TScriptInterface<IMovieScenePlaybackClient> InPlaybackClient); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132231BC
    void SetPlaybackPosition(float NewPlaybackPosition); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132231FC
    void SetPlaybackRange(const float NewStartTime, const float NewEndTime); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322323C
    void SetTimeRange(float StartTime, float Duration); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132232FC
    bool ShouldStopOrLoop(FFrameTime NewPosition); // Flags=0x40080401, ParamsSize=0xC, Z_Construct=0x1322333C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322337C
    void StopAtCurrentTime(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132233BC
    void StopInternal(FFrameTime TimeToResetTo); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x132233FC
    void Update(const float DeltaSeconds); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1322343C
    void UpdateMovieSceneInstanceOuter(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1322347C
    void UpdateTimeCursorPosition(FFrameTime NewPosition, EUpdatePositionMethod Method); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x132234BC
};

// Class /Script/MovieScene.MovieSceneSubSection (Size=0x158, Align=0x8, Flags=0x003000A0, StaticClass=0x1AA85318)
class UMovieSceneSubSection : public UMovieSceneSection {
public:
    FMovieSceneSectionParameters Parameters; // 0x00E8(0x0018)
    float StartOffset; // 0x0100(0x0004)
    float TimeScale; // 0x0104(0x0004)
    float PrerollTime; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    UMovieSceneSequence* SubSequence; // 0x0110(0x0008)
    TLazyObjectPtr<AActor> ActorToRecord; // 0x0118(0x001C)
    uint8_t Pad_01[0x4]; // 0x0134(0x0004)
    FString TargetSequenceName; // 0x0138(0x0010)
    FDirectoryPath TargetPathToRecordTo; // 0x0148(0x0010)

    UMovieSceneSequence* GetSequence(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1322357C
    void SetSequence(UMovieSceneSequence* Sequence); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132235BC
};

// Class /Script/MovieScene.MovieSceneSubTrack (Size=0x120, Align=0x8, Flags=0x00B000A0, StaticClass=0xA34CECC)
class UMovieSceneSubTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
    bool bActiveInEditorOnly; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
    FString CustomGroupName; // 0x0110(0x0010)
};

// Class /Script/MovieScene.TestMovieSceneSection (Size=0xE8, Align=0x8, Flags=0x002800A0, StaticClass=0x12C13478)
class UTestMovieSceneSection : public UMovieSceneSection {
public:
};

// Class /Script/MovieScene.TestMovieSceneSequence (Size=0x3C8, Align=0x8, Flags=0x008800A4, StaticClass=0x12C7AC34)
class UTestMovieSceneSequence : public UMovieSceneSequence {
public:
    UMovieScene* MovieScene; // 0x03C0(0x0008)
};

// Class /Script/MovieScene.TestMovieSceneTrack (Size=0x110, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C133C8)
class UTestMovieSceneTrack : public UMovieSceneTrack {
public:
    bool bHighPassFilter; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TArray<UMovieSceneSection*> SectionArray; // 0x0100(0x0010)
};

} // namespace SDK
