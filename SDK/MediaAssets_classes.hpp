#pragma once
// Package: /Script/MediaAssets
#include "BasicTypes.hpp"
#include "MediaAssets_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
class USynthComponent;
class UTexture;
struct FFloatRange;
struct FGuid;
struct FIntPoint;
struct FLatentActionInfo;
struct FLinearColor;
struct FMediaCaptureDevice;
struct FMediaPlayerOptions;
struct FMediaSoundComponentSpectralData;
struct FRotator;
struct FSoundAttenuationSettings;
struct FTimespan;
enum class EMediaPlayerTrack : uint8_t;
enum class EMediaSoundChannels : uint8_t;
enum class EMediaSoundComponentFFTSize : uint8_t;
enum class TextureAddress : uint8_t;

// Class /Script/MediaAssets.MediaSource (Size=0x80, Align=0x8, Flags=0x001010A1, StaticClass=0x1BB4F4C0)
class UMediaSource : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)

    FString GetUrl(); // Flags=0x54020400, ParamsSize=0x10, Z_Construct=0x1329173C
    void SetMediaOptionBool(const FName& Key, bool Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x1329177C
    void SetMediaOptionFloat(const FName& Key, float Value); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x132917BC
    void SetMediaOptionInt64(const FName& Key, int64_t Value); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132917FC
    void SetMediaOptionString(const FName& Key, FString Value); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1329183C
    bool Validate(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x1329187C
};

// Class /Script/MediaAssets.BaseMediaSource (Size=0x88, Align=0x8, Flags=0x001010A1, StaticClass=0x125CA5D8)
class UBaseMediaSource : public UMediaSource {
public:
    FName PlayerName; // 0x0080(0x0008)
};

// Class /Script/MediaAssets.FileMediaSource (Size=0xB0, Align=0x8, Flags=0x001010A0, StaticClass=0x128B5214)
class UFileMediaSource : public UBaseMediaSource {
public:
    FString FilePath; // 0x0088(0x0010)
    bool PrecacheFile; // 0x0098(0x0001)
    uint8_t Pad_00[0x17]; // 0x0099(0x0017)

    void SetFilePath(FString Path); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1328FCFC
};

// Class /Script/MediaAssets.MediaBlueprintFunctionLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x128B52E8)
class UMediaBlueprintFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void EnumerateAudioCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32_t Filter); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1328FE7C
    void EnumerateVideoCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32_t Filter); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1328FEBC
    void EnumerateWebcamCaptureDevices(TArray<FMediaCaptureDevice>& OutDevices, int32_t Filter); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1328FEFC
};

// Class /Script/MediaAssets.MediaPlayer (Size=0x138, Align=0x8, Flags=0x009000A0, StaticClass=0x12814C50)
class UMediaPlayer : public UObject {
public:
    FMulticastInlineDelegate OnEndReached; // 0x0028(0x0010)
    FMulticastInlineDelegate OnMediaClosed; // 0x0038(0x0010)
    FMulticastInlineDelegate OnMediaOpened; // 0x0048(0x0010)
    FMulticastInlineDelegate OnMediaOpenFailed; // 0x0058(0x0010)
    FMulticastInlineDelegate OnPlaybackResumed; // 0x0068(0x0010)
    FMulticastInlineDelegate OnPlaybackSuspended; // 0x0078(0x0010)
    FMulticastInlineDelegate OnSeekCompleted; // 0x0088(0x0010)
    FMulticastInlineDelegate OnTracksChanged; // 0x0098(0x0010)
    FTimespan CacheAhead; // 0x00A8(0x0008)
    FTimespan CacheBehind; // 0x00B0(0x0008)
    FTimespan CacheBehindGame; // 0x00B8(0x0008)
    bool NativeAudioOut; // 0x00C0(0x0001)
    bool PlayOnOpen; // 0x00C1(0x0001)
    uint8_t Shuffle : 1; // 0x00C2 (bit 0, mask 0x01)
    uint8_t Loop : 1; // 0x00C2 (bit 1, mask 0x02)
    uint8_t Pad_00[0x5]; // 0x00C3(0x0005)
    UMediaPlaylist* Playlist; // 0x00C8(0x0008)
    int32_t PlaylistIndex; // 0x00D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00D4(0x0004)
    FTimespan TimeDelay; // 0x00D8(0x0008)
    float HorizontalFieldOfView; // 0x00E0(0x0004)
    float VerticalFieldOfView; // 0x00E4(0x0004)
    FRotator ViewRotation; // 0x00E8(0x000C)
    uint8_t Pad_02[0x2C]; // 0x00F4(0x002C)
    FGuid PlayerGuid; // 0x0120(0x0010)
    uint8_t Pad_03[0x8]; // 0x0130(0x0008)

    bool CanPause(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1328FF3C
    bool CanPlaySource(UMediaSource* MediaSource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1328FF7C
    bool CanPlayUrl(FString Url); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1328FFBC
    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1328FFFC
    int32_t GetAudioTrackChannels(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1329003C
    int32_t GetAudioTrackSampleRate(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1329007C
    FString GetAudioTrackType(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x132900BC
    FName GetDesiredPlayerName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132900FC
    FTimespan GetDuration(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1329013C
    float GetHorizontalFieldOfView(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329017C
    FTimespan GetLastAudioSampleProcessedTime(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132901BC
    FTimespan GetLastVideoSampleProcessedTime(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132901FC
    FText GetMediaName(); // Flags=0x54020400, ParamsSize=0x18, Z_Construct=0x1329023C
    int32_t GetNumTrackFormats(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1329027C
    int32_t GetNumTracks(EMediaPlayerTrack TrackType); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132902BC
    FName GetPlayerName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132902FC
    UMediaPlaylist* GetPlaylist(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1329033C
    int32_t GetPlaylistIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329037C
    float GetRate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132903BC
    int32_t GetSelectedTrack(EMediaPlayerTrack TrackType); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132903FC
    void GetSupportedRates(TArray<FFloatRange>& OutRates, bool Unthinned); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1329043C
    FTimespan GetTime(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1329047C
    FTimespan GetTimeDelay(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132904BC
    FText GetTrackDisplayName(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x132904FC
    int32_t GetTrackFormat(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1329053C
    FString GetTrackLanguage(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1329057C
    FString GetUrl(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132905BC
    float GetVerticalFieldOfView(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132905FC
    float GetVideoTrackAspectRatio(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1329063C
    FIntPoint GetVideoTrackDimensions(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x1329067C
    float GetVideoTrackFrameRate(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x132906BC
    FFloatRange GetVideoTrackFrameRates(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x132906FC
    FString GetVideoTrackType(int32_t TrackIndex, int32_t FormatIndex); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1329073C
    FRotator GetViewRotation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1329077C
    bool HasError(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132907BC
    bool IsBuffering(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132907FC
    bool IsClosed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1329083C
    bool IsConnecting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1329087C
    bool IsLooping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132908BC
    bool IsPaused(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132908FC
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1329093C
    bool IsPreparing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1329097C
    bool IsReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132909BC
    bool Next(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132909FC
    bool OpenFile(FString FilePath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13290A3C
    bool OpenPlaylist(UMediaPlaylist* InPlaylist); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13290A7C
    bool OpenPlaylistIndex(UMediaPlaylist* InPlaylist, int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13290ABC
    bool OpenSource(UMediaSource* MediaSource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13290AFC
    void OpenSourceLatent(UObject* WorldContextObject, FLatentActionInfo LatentInfo, UMediaSource* MediaSource, const FMediaPlayerOptions& Options, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x60, Z_Construct=0x13290B3C
    bool OpenSourceWithOptions(UMediaSource* MediaSource, const FMediaPlayerOptions& Options); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x13290B7C
    bool OpenUrl(FString Url); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13290BBC
    bool Pause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13290BFC
    bool Play(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13290C3C
    bool Previous(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13290C7C
    bool Reopen(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13290CBC
    bool Rewind(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13290CFC
    bool Seek(const FTimespan& Time); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x13290D3C
    bool SelectTrack(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x13290D7C
    void SetBlockOnTime(const FTimespan& Time); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x13290DBC
    void SetDesiredPlayerName(FName PlayerName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13290DFC
    bool SetLooping(bool Looping); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x13290E3C
    void SetMediaOptions(UMediaSource* Options); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13290E7C
    bool SetNativeVolume(float Volume); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13290EBC
    bool SetRate(float Rate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13290EFC
    void SetTimeDelay(FTimespan TimeDelay); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x13290F3C
    bool SetTrackFormat(EMediaPlayerTrack TrackType, int32_t TrackIndex, int32_t FormatIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13290F7C
    bool SetVideoTrackFrameRate(int32_t TrackIndex, int32_t FormatIndex, float FrameRate); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13290FBC
    bool SetViewField(float Horizontal, float Vertical, bool Absolute); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x13290FFC
    bool SetViewRotation(const FRotator& Rotation, bool Absolute); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x1329103C
    bool SupportsRate(float Rate, bool Unthinned); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1329107C
    bool SupportsScrubbing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132910BC
    bool SupportsSeeking(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132910FC
};

// Class /Script/MediaAssets.MediaPlaylist (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12814D1C)
class UMediaPlaylist : public UObject {
public:
    TArray<UMediaSource*> Items; // 0x0028(0x0010)

    bool Add(UMediaSource* MediaSource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329113C
    bool AddFile(FString FilePath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329117C
    bool AddUrl(FString Url); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132911BC
    UMediaSource* Get(int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132911FC
    UMediaSource* GetNext(int32_t& InOutIndex); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1329123C
    UMediaSource* GetPrevious(int32_t& InOutIndex); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1329127C
    UMediaSource* GetRandom(int32_t& OutIndex); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132912BC
    void Insert(UMediaSource* MediaSource, int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132912FC
    int32_t Num(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1329133C
    bool Remove(UMediaSource* MediaSource); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329137C
    bool RemoveAt(int32_t Index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132913BC
    bool Replace(int32_t Index, UMediaSource* Replacement); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132913FC
};

// Class /Script/MediaAssets.MediaSoundComponent (Size=0x8E0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12915CF4)
class UMediaSoundComponent : public USynthComponent {
public:
    EMediaSoundChannels Channels; // 0x06D0(0x0004)
    bool DynamicRateAdjustment; // 0x06D4(0x0001)
    uint8_t Pad_00[0x3]; // 0x06D5(0x0003)
    float RateAdjustmentFactor; // 0x06D8(0x0004)
    FFloatRange RateAdjustmentRange; // 0x06DC(0x0010)
    uint8_t Pad_01[0x4]; // 0x06EC(0x0004)
    UMediaPlayer* MediaPlayer; // 0x06F0(0x0008)
    uint8_t Pad_02[0x1E8]; // 0x06F8(0x01E8)

    bool BP_GetAttenuationSettingsToApply(FSoundAttenuationSettings& OutAttenuationSettings); // Flags=0x04420401, ParamsSize=0x358, Z_Construct=0x132914FC
    float GetEnvelopeValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329153C
    UMediaPlayer* GetMediaPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1329157C
    TArray<FMediaSoundComponentSpectralData> GetSpectralData(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132915BC
    void SetEnableEnvelopeFollowing(bool bInEnvelopeFollowing); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132915FC
    void SetEnableSpectralAnalysis(bool bInSpectralAnalysisEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329163C
    void SetEnvelopeFollowingsettings(int32_t AttackTimeMsec, int32_t ReleaseTimeMsec); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1329167C
    void SetMediaPlayer(UMediaPlayer* NewMediaPlayer); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132916BC
    void SetSpectralAnalysisSettings(TArray<float> InFrequenciesToAnalyze, EMediaSoundComponentFFTSize InFFTSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132916FC
};

// Class /Script/MediaAssets.MediaTexture (Size=0x208, Align=0x8, Flags=0x009000A0, StaticClass=0x128B53BC)
class UMediaTexture : public UTexture {
public:
    TEnumAsByte<TextureAddress> AddressX; // 0x0138(0x0001)
    TEnumAsByte<TextureAddress> AddressY; // 0x0139(0x0001)
    bool AutoClear; // 0x013A(0x0001)
    uint8_t Pad_00[0x1]; // 0x013B(0x0001)
    FLinearColor ClearColor; // 0x013C(0x0010)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    UMediaPlayer* MediaPlayer; // 0x0150(0x0008)
    uint8_t Pad_02[0xB0]; // 0x0158(0x00B0)

    float GetAspectRatio(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132918BC
    int32_t GetHeight(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132918FC
    UMediaPlayer* GetMediaPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1329193C
    int32_t GetWidth(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329197C
    void SetMediaPlayer(UMediaPlayer* NewMediaPlayer); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132919BC
};

// Class /Script/MediaAssets.PlatformMediaSource (Size=0x88, Align=0x8, Flags=0x001010A0, StaticClass=0x12C27194)
class UPlatformMediaSource : public UMediaSource {
public:
    UMediaSource* MediaSource; // 0x0080(0x0008)
};

// Class /Script/MediaAssets.StreamMediaSource (Size=0x98, Align=0x8, Flags=0x001010A0, StaticClass=0x128CBE14)
class UStreamMediaSource : public UBaseMediaSource {
public:
    FString StreamUrl; // 0x0088(0x0010)
};

// Class /Script/MediaAssets.TimeSynchronizableMediaSource (Size=0x98, Align=0x8, Flags=0x001010A1, StaticClass=0x12C81444)
class UTimeSynchronizableMediaSource : public UBaseMediaSource {
public:
    bool bUseTimeSynchronization; // 0x0088(0x0001)
    uint8_t Pad_00[0x3]; // 0x0089(0x0003)
    int32_t FrameDelay; // 0x008C(0x0004)
    double TimeDelay; // 0x0090(0x0008)
};

} // namespace SDK
