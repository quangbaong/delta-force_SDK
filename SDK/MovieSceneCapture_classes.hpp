#pragma once
// Package: /Script/MovieSceneCapture
#include "BasicTypes.hpp"
#include "MovieSceneCapture_structs.hpp"

namespace SDK {

class UInterface;
class UMaterialInterface;
class UObject;
class UTexture;
class UWorld;
struct FCapturedPixels;
struct FCapturedPixelsID;
struct FCompositionGraphCapturePasses;
struct FFrameMetrics;
struct FGuid;
struct FMovieSceneCaptureSettings;
struct FSoftClassPath;
struct FSoftObjectPath;
enum class EDesiredImageFormat : uint8_t;
enum class EHDRCaptureGamut : uint8_t;
enum class EMovieSceneCaptureProtocolState : uint8_t;

// Class /Script/MovieSceneCapture.MovieSceneCaptureProtocolBase (Size=0x58, Align=0x8, Flags=0x001004A1, StaticClass=0x1AD9C6C4)
class UMovieSceneCaptureProtocolBase : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
    EMovieSceneCaptureProtocolState State; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)

    EMovieSceneCaptureProtocolState GetState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323BC7C
    bool IsCapturing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323BCBC
};

// Class /Script/MovieSceneCapture.MovieSceneImageCaptureProtocolBase (Size=0x58, Align=0x8, Flags=0x001004A1, StaticClass=0x136CDBA8)
class UMovieSceneImageCaptureProtocolBase : public UMovieSceneCaptureProtocolBase {
public:
};

// Class /Script/MovieSceneCapture.CompositionGraphCaptureProtocol (Size=0xC0, Align=0x8, Flags=0x001004A4, StaticClass=0x12C7BAF8)
class UCompositionGraphCaptureProtocol : public UMovieSceneImageCaptureProtocolBase {
public:
    FCompositionGraphCapturePasses IncludeRenderPasses; // 0x0058(0x0010)
    bool bCaptureFramesInHDR; // 0x0068(0x0001)
    uint8_t Pad_00[0x3]; // 0x0069(0x0003)
    int32_t HDRCompressionQuality; // 0x006C(0x0004)
    TEnumAsByte<EHDRCaptureGamut> CaptureGamut; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
    FSoftObjectPath PostProcessingMaterial; // 0x0078(0x0018)
    bool bDisableScreenPercentage; // 0x0090(0x0001)
    uint8_t Pad_02[0x7]; // 0x0091(0x0007)
    UMaterialInterface* PostProcessingMaterialPtr; // 0x0098(0x0008)
    uint8_t Pad_03[0x20]; // 0x00A0(0x0020)
};

// Class /Script/MovieSceneCapture.FrameGrabberProtocol (Size=0x68, Align=0x8, Flags=0x001004A1, StaticClass=0x136CDC58)
class UFrameGrabberProtocol : public UMovieSceneImageCaptureProtocolBase {
public:
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)
};

// Class /Script/MovieSceneCapture.ImageSequenceProtocol (Size=0xD8, Align=0x8, Flags=0x001004A1, StaticClass=0x136CDD08)
class UImageSequenceProtocol : public UFrameGrabberProtocol {
public:
    uint8_t Pad_00[0x70]; // 0x0068(0x0070)
};

// Class /Script/MovieSceneCapture.CompressedImageSequenceProtocol (Size=0xE0, Align=0x8, Flags=0x001004A5, StaticClass=0x136CDDB8)
class UCompressedImageSequenceProtocol : public UImageSequenceProtocol {
public:
    int32_t CompressionQuality; // 0x00D8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00DC(0x0004)
};

// Class /Script/MovieSceneCapture.ImageSequenceProtocol_BMP (Size=0xD8, Align=0x8, Flags=0x001004A0, StaticClass=0x12C164F0)
class UImageSequenceProtocol_BMP : public UImageSequenceProtocol {
public:
};

// Class /Script/MovieSceneCapture.ImageSequenceProtocol_EXR (Size=0xE8, Align=0x8, Flags=0x001004A4, StaticClass=0x12C7BBAC)
class UImageSequenceProtocol_EXR : public UImageSequenceProtocol {
public:
    bool bCompressed; // 0x00D8(0x0001)
    TEnumAsByte<EHDRCaptureGamut> CaptureGamut; // 0x00D9(0x0001)
    uint8_t Pad_00[0xE]; // 0x00DA(0x000E)
};

// Class /Script/MovieSceneCapture.ImageSequenceProtocol_JPG (Size=0xE0, Align=0x8, Flags=0x001004A0, StaticClass=0x12C16650)
class UImageSequenceProtocol_JPG : public UCompressedImageSequenceProtocol {
public:
};

// Class /Script/MovieSceneCapture.ImageSequenceProtocol_PNG (Size=0xE0, Align=0x8, Flags=0x001004A0, StaticClass=0x12C165A0)
class UImageSequenceProtocol_PNG : public UCompressedImageSequenceProtocol {
public:
};

// Class /Script/MovieSceneCapture.MovieSceneCapture (Size=0x228, Align=0x8, Flags=0x009004A4, StaticClass=0x136903E4)
// Interfaces: MovieSceneCaptureInterface(+0x28)
class UMovieSceneCapture : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    FSoftClassPath ImageCaptureProtocolType; // 0x0038(0x0018)
    FSoftClassPath AudioCaptureProtocolType; // 0x0050(0x0018)
    UMovieSceneImageCaptureProtocolBase* ImageCaptureProtocol; // 0x0068(0x0008)
    UMovieSceneAudioCaptureProtocolBase* AudioCaptureProtocol; // 0x0070(0x0008)
    FMovieSceneCaptureSettings Settings; // 0x0078(0x0070)
    bool bUseSeparateProcess; // 0x00E8(0x0001)
    bool bCloseEditorWhenCaptureStarts; // 0x00E9(0x0001)
    uint8_t Pad_01[0x6]; // 0x00EA(0x0006)
    FString AdditionalCommandLineArguments; // 0x00F0(0x0010)
    FString InheritedCommandLineArguments; // 0x0100(0x0010)
    uint8_t Pad_02[0x118]; // 0x0110(0x0118)

    UMovieSceneCaptureProtocolBase* GetAudioCaptureProtocol(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323B9FC
    UMovieSceneCaptureProtocolBase* GetImageCaptureProtocol(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323BA3C
    void SetAudioCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323BA7C
    void SetImageCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323BABC
};

// Class /Script/MovieSceneCapture.LevelCapture (Size=0x248, Align=0x8, Flags=0x009004A4, StaticClass=0x12C7BC60)
class ULevelCapture : public UMovieSceneCapture {
public:
    bool bAutoStartCapture; // 0x0228(0x0001)
    uint8_t Pad_00[0xB]; // 0x0229(0x000B)
    FGuid PrerequisiteActorId; // 0x0234(0x0010)
    uint8_t Pad_01[0x4]; // 0x0244(0x0004)
};

// Class /Script/MovieSceneCapture.MovieSceneAudioCaptureProtocolBase (Size=0x58, Align=0x8, Flags=0x001004A1, StaticClass=0x1AD9BFD4)
class UMovieSceneAudioCaptureProtocolBase : public UMovieSceneCaptureProtocolBase {
public:
};

// Class /Script/MovieSceneCapture.MasterAudioSubmixCaptureProtocol (Size=0x90, Align=0x8, Flags=0x001004A4, StaticClass=0x12C7BA44)
class UMasterAudioSubmixCaptureProtocol : public UMovieSceneAudioCaptureProtocolBase {
public:
    FString FileName; // 0x0058(0x0010)
    uint8_t Pad_00[0x28]; // 0x0068(0x0028)
};

// Class /Script/MovieSceneCapture.MovieSceneCaptureEnvironment (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12814788)
class UMovieSceneCaptureEnvironment : public UObject {
public:

    UMovieSceneAudioCaptureProtocolBase* FindAudioCaptureProtocol(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1323BB3C
    UMovieSceneImageCaptureProtocolBase* FindImageCaptureProtocol(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1323BB7C
    float GetCaptureElapsedTime(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1323BBBC
    int32_t GetCaptureFrameNumber(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1323BBFC
    bool IsCaptureInProgress(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1323BC3C
};

// Class /Script/MovieSceneCapture.MovieSceneCaptureInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293BCFC)
class UMovieSceneCaptureInterface : public UInterface {
public:
};

// Class /Script/MovieSceneCapture.NullAudioCaptureProtocol (Size=0x58, Align=0x8, Flags=0x001004A0, StaticClass=0x12C7B990)
class UNullAudioCaptureProtocol : public UMovieSceneAudioCaptureProtocolBase {
public:
};

// Class /Script/MovieSceneCapture.UserDefinedCaptureProtocol (Size=0xD8, Align=0x8, Flags=0x001004A1, StaticClass=0x136CDE68)
class UUserDefinedCaptureProtocol : public UMovieSceneImageCaptureProtocolBase {
public:
    UWorld* World; // 0x0058(0x0008)
    uint8_t Pad_00[0x78]; // 0x0060(0x0078)

    FString GenerateFilename(const FFrameMetrics& InFrameMetrics); // Flags=0x54420400, ParamsSize=0x20, Z_Construct=0x1323BD3C
    FFrameMetrics GetCurrentFrameMetrics(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1323BD7C
    void OnBeginFinalize(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BDBC
    bool OnCanFinalize(); // Flags=0x48080C00, ParamsSize=0x1, Z_Construct=0x1323BDFC
    void OnCaptureFrame(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BE3C
    void OnFinalize(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BE7C
    void OnPauseCapture(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BEBC
    void OnPixelsReceived(const FCapturedPixels& Pixels, const FCapturedPixelsID& ID, FFrameMetrics FrameMetrics); // Flags=0x08480800, ParamsSize=0x70, Z_Construct=0x1323BEFC
    void OnPreTick(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BF3C
    bool OnSetup(); // Flags=0x08080C00, ParamsSize=0x1, Z_Construct=0x1323BF7C
    void OnStartCapture(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BFBC
    void OnTick(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323BFFC
    void OnWarmUp(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1323C03C
    void ResolveBuffer(UTexture* Buffer, const FCapturedPixelsID& BufferID); // Flags=0x04420401, ParamsSize=0x58, Z_Construct=0x1323C07C
    void StartCapturingFinalPixels(const FCapturedPixelsID& StreamID); // Flags=0x04420401, ParamsSize=0x50, Z_Construct=0x1323C0BC
    void StopCapturingFinalPixels(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323C0FC
};

// Class /Script/MovieSceneCapture.UserDefinedImageCaptureProtocol (Size=0xE0, Align=0x8, Flags=0x001004A5, StaticClass=0x12914044)
class UUserDefinedImageCaptureProtocol : public UUserDefinedCaptureProtocol {
public:
    EDesiredImageFormat Format; // 0x00D8(0x0001)
    bool bEnableCompression; // 0x00D9(0x0001)
    uint8_t Pad_00[0x2]; // 0x00DA(0x0002)
    int32_t CompressionQuality; // 0x00DC(0x0004)

    FString GenerateFilenameForBuffer(UTexture* Buffer, const FCapturedPixelsID& StreamID); // Flags=0x04420401, ParamsSize=0x68, Z_Construct=0x1323C13C
    FString GenerateFilenameForCurrentFrame(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323C17C
    void WriteImageToDisk(const FCapturedPixels& PixelData, const FCapturedPixelsID& StreamID, const FFrameMetrics& FrameMetrics, bool bCopyImageData); // Flags=0x04420401, ParamsSize=0x78, Z_Construct=0x1323C1BC
};

// Class /Script/MovieSceneCapture.VideoCaptureProtocol (Size=0x80, Align=0x8, Flags=0x001004A4, StaticClass=0x12CA72B8)
class UVideoCaptureProtocol : public UFrameGrabberProtocol {
public:
    bool bUseCompression; // 0x0068(0x0001)
    uint8_t Pad_00[0x3]; // 0x0069(0x0003)
    float CompressionQuality; // 0x006C(0x0004)
    uint8_t Pad_01[0x10]; // 0x0070(0x0010)
};

} // namespace SDK
