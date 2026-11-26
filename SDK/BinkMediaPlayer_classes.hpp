#pragma once
// Package: /Script/BinkMediaPlayer
#include "BasicTypes.hpp"
#include "BinkMediaPlayer_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
class UTexture;
struct FBinkMediaSrtEntry;
struct FSoftObjectPath;
struct FTimespan;
struct FVector2D;
enum class EBinkMediaPlayerBinkBufferModes : uint8_t;
enum class EBinkMediaPlayerBinkDrawStyle : uint8_t;
enum class EBinkMediaPlayerBinkSoundTrack : uint8_t;
enum class EBinkMoviePlayerBinkBufferModes : uint8_t;
enum class EBinkMoviePlayerBinkSoundTrack : uint8_t;
enum class EPixelFormat : uint8_t;
enum class TextureAddress : uint8_t;

// Class /Script/BinkMediaPlayer.BinkFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12849FDC)
class UBinkFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    FTimespan BinkLoadingMovie_GetDuration(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E2B37C
    FTimespan BinkLoadingMovie_GetTime(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E2B3BC
    void Bink_DrawOverlays(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E2B33C
};

// Class /Script/BinkMediaPlayer.BinkMediaManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x1271EC88)
class UBinkMediaManager : public UGameInstanceSubsystem {
public:
    TMap<FName, UBinkMediaPlayer*> CachedToken2Player; // 0x0030(0x0050)
    TArray<UBinkMediaPlayer*> CachedIdlePlayer; // 0x0080(0x0010)

    bool BinkInFrontEnd(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2B3FC
    bool BinkInGame(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2B43C
    void BinkSetInGame(bool bIsInGame); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2B47C
    void DumpUsingPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2B4BC
    UBinkMediaManager* GetBinkMediaManager(UGameInstance* InGameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2B4FC
    UBinkMediaPlayer* GetBinkPlayer(const FName& InToken); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E2B53C
    void InitCachedPlayer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E2B57C
    void ReleaseBinkPlayer(const FName& InToken); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E2B5BC
};

// Class /Script/BinkMediaPlayer.BinkMediaPlayer (Size=0x178, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A360)
class UBinkMediaPlayer : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FMulticastInlineDelegate OnMediaClosed; // 0x0030(0x0010)
    FMulticastInlineDelegate OnMediaOpened; // 0x0040(0x0010)
    FMulticastInlineDelegate OnMediaReachedEnd; // 0x0050(0x0010)
    FMulticastInlineDelegate OnPlaybackSuspended; // 0x0060(0x0010)
    uint8_t Pad_01[0x10]; // 0x0070(0x0010)
    uint8_t Looping : 1; // 0x0080 (bit 0, mask 0x01)
    uint8_t StartImmediately : 1; // 0x0080 (bit 1, mask 0x02)
    uint8_t DelayedOpen : 1; // 0x0080 (bit 2, mask 0x04)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    FVector2D BinkDestinationUpperLeft; // 0x0084(0x0008)
    FVector2D BinkDestinationLowerRight; // 0x008C(0x0008)
    uint8_t Pad_03[0x4]; // 0x0094(0x0004)
    FString URL; // 0x0098(0x0010)
    TEnumAsByte<EBinkMediaPlayerBinkBufferModes> BinkBufferMode; // 0x00A8(0x0001)
    TEnumAsByte<EBinkMediaPlayerBinkSoundTrack> BinkSoundTrack; // 0x00A9(0x0001)
    uint8_t Pad_04[0x2]; // 0x00AA(0x0002)
    int32_t BinkSoundTrackStart; // 0x00AC(0x0004)
    TEnumAsByte<EBinkMediaPlayerBinkDrawStyle> BinkDrawStyle; // 0x00B0(0x0001)
    uint8_t Pad_05[0x3]; // 0x00B1(0x0003)
    int32_t BinkLayerDepth; // 0x00B4(0x0004)
    uint8_t Pad_06[0x38]; // 0x00B8(0x0038)
    UBinkMediaSrt* CurSubtitle; // 0x00F0(0x0008)
    uint8_t Pad_07[0x80]; // 0x00F8(0x0080)

    bool CanPause(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2B7FC
    bool CanPlay(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2B83C
    bool CheckDolphinFilePath(FString InUrl, FString& OutFullUrl); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12E2B87C
    bool CheckPufferFilePath(FString InUrl, FString& OutFullUrl); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12E2B8BC
    void CloseUrl(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2B8FC
    void Draw(UTexture* texture, bool tonemap, int32_t out_nits, float alpha, bool srgb_decode, bool hdr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2B93C
    FString GetCurrentSubtitle(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2B97C
    FText GetCurrentSubtitleFromAsset(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2B9BC
    FTimespan GetDuration(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E2B9FC
    FString GetGameSavedPath(bool bInternal); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E2BA3C
    bool GetGameVersionStr(FString& OutGameVersion); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x12E2BA7C
    float GetRate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E2BABC
    FTimespan GetTime(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E2BAFC
    FString GetUrl(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E2BB3C
    bool IsBinkMediaPlayerEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E2BB7C
    bool IsInitialized(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BBBC
    bool IsLooping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BBFC
    bool IsPaused(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BC3C
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BC7C
    bool IsSeeking(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BCBC
    bool IsStopped(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2BCFC
    bool LoadSubtitles(FString SrtUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2BD3C
    bool LoadSubtitlesFromAsset(const FSoftObjectPath& InResPath, FString InVoiceCulture); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x12E2BD7C
    void OnSubTitleAssetLoaded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E2BDBC
    bool OpenUrl(FString NewUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2BDFC
    bool Pause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2BE3C
    bool Play(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2BE7C
    void ResetSubtitle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2BEBC
    bool Rewind(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2BEFC
    bool Seek(const FTimespan& InTime); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E2BF3C
    bool SetLooping(bool InLooping); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E2BF7C
    bool SetRate(float Rate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E2BFBC
    void SetVolume(float Rate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2BFFC
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2C03C
    bool SupportsRate(float Rate, bool Unthinned); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E2C07C
    bool SupportsScrubbing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2C0BC
    bool SupportsSeeking(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E2C0FC
};

// Class /Script/BinkMediaPlayer.BinkMediaSrt (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12B97698)
class UBinkMediaSrt : public UObject {
public:
    TArray<FBinkMediaSrtEntry> Entries; // 0x0028(0x0010)
    int32_t CurStartTime; // 0x0038(0x0004)
    int32_t CurEndTime; // 0x003C(0x0004)
    int32_t CurIndex; // 0x0040(0x0004)
    int32_t NextStartTime; // 0x0044(0x0004)
    int32_t LastEndTime; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString VoiceCulture; // 0x0050(0x0010)
};

// Class /Script/BinkMediaPlayer.BinkMediaTexture (Size=0x170, Align=0x8, Flags=0x009000A0, StaticClass=0x1284A0B0)
class UBinkMediaTexture : public UTexture {
public:
    TEnumAsByte<TextureAddress> AddressX; // 0x0138(0x0001)
    TEnumAsByte<TextureAddress> AddressY; // 0x0139(0x0001)
    uint8_t Pad_00[0x6]; // 0x013A(0x0006)
    UBinkMediaPlayer* MediaPlayer; // 0x0140(0x0008)
    TEnumAsByte<EPixelFormat> PixelFormat; // 0x0148(0x0001)
    bool Tonemap; // 0x0149(0x0001)
    uint8_t Pad_01[0x2]; // 0x014A(0x0002)
    float OutputNits; // 0x014C(0x0004)
    float Alpha; // 0x0150(0x0004)
    bool DecodeSRGB; // 0x0154(0x0001)
    bool bKeepLastFrame; // 0x0155(0x0001)
    bool bReleaseResourceAfterClose; // 0x0156(0x0001)
    uint8_t Pad_02[0x19]; // 0x0157(0x0019)

    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2C1BC
    void HandleMediaClosed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E2C1FC
    void SetMediaPlayer(UBinkMediaPlayer* InMediaPlayer); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E2C23C
};

// Class /Script/BinkMediaPlayer.BinkMoviePlayerSettings (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x118058F0)
class UBinkMoviePlayerSettings : public UObject {
public:
    TEnumAsByte<EBinkMoviePlayerBinkBufferModes> BinkBufferMode; // 0x0028(0x0001)
    TEnumAsByte<EBinkMoviePlayerBinkSoundTrack> BinkSoundTrack; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    int32_t BinkSoundTrackStart; // 0x002C(0x0004)
    FVector2D BinkDestinationUpperLeft; // 0x0030(0x0008)
    FVector2D BinkDestinationLowerRight; // 0x0038(0x0008)
    TEnumAsByte<EPixelFormat> BinkPixelFormat; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
};

} // namespace SDK
