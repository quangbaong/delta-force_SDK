#pragma once
// Package: /Script/AkAudio
#include "BasicTypes.hpp"

namespace SDK {

class UAkAcousticTexture;
class UAkAudioEvent;
class UAkExternalMediaAsset;
class UMovieSceneAkAudioEventSection;
class UMovieSceneAkAudioRTPCSection;
class UPhysicalMaterial;
struct FMovieSceneEvalTemplate;
struct FVector;
enum class ERichCurveExtrapolation : uint8_t;
enum class ERichCurveInterpMode : uint8_t;
enum class ERichCurveTangentMode : uint8_t;
enum class ERichCurveTangentWeightMode : uint8_t;

// Enum /Script/AkAudio.AkAcousticPortalState (Form=2)
enum class AkAcousticPortalState : uint8_t {
    Closed = 0,
    Open = 1,
};

// Enum /Script/AkAudio.AkActionOnEventType (Form=2)
enum class AkActionOnEventType : uint8_t {
    Stop = 0,
    Pause = 1,
    Resume = 2,
    Break = 3,
    ReleaseEnvelope = 4,
};

// Enum /Script/AkAudio.AkChannelConfiguration (Form=2)
enum class AkChannelConfiguration : uint8_t {
    Ak_Parent = 0,
    Ak_LFE = 1,
    Ak_1_0 = 2,
    Ak_2_0 = 3,
    Ak_2_1 = 4,
    Ak_3_0 = 5,
    Ak_3_1 = 6,
    Ak_4_0 = 7,
    Ak_4_1 = 8,
    Ak_5_0 = 9,
    Ak_5_1 = 10,
    Ak_7_1 = 11,
    Ak_5_1_2 = 12,
    Ak_7_1_2 = 13,
    Ak_7_1_4 = 14,
    Ak_Auro_9_1 = 15,
    Ak_Auro_10_1 = 16,
    Ak_Auro_11_1 = 17,
    Ak_Auro_13_1 = 18,
    Ak_Ambisonics_1st_order = 19,
    Ak_Ambisonics_2nd_order = 20,
    Ak_Ambisonics_3rd_order = 21,
};

// Enum /Script/AkAudio.AkCodecId (Form=2)
enum class AkCodecId : uint8_t {
    None = 0,
    PCM = 1,
    ADPCM = 2,
    XMA = 3,
    Vorbis = 4,
    AAC = 10,
    ATRAC9 = 12,
    OpusNX = 17,
    AkOpus = 19,
    AkOpusWEM = 20,
};

// Enum /Script/AkAudio.AkMeshType (Form=2)
enum class AkMeshType : uint8_t {
    StaticMesh = 0,
    CollisionMesh = 1,
};

// Enum /Script/AkAudio.AkMultiPositionType (Form=2)
enum class AkMultiPositionType : uint8_t {
    SingleSource = 0,
    MultiSources = 1,
    MultiDirections = 2,
};

// Enum /Script/AkAudio.AkSpeakerConfiguration (Form=2)
enum class AkSpeakerConfiguration : uint8_t {
    Ak_Speaker_Front_Left = 1,
    Ak_Speaker_Front_Right = 2,
    Ak_Speaker_Front_Center = 4,
    Ak_Speaker_Low_Frequency = 8,
    Ak_Speaker_Back_Left = 16,
    Ak_Speaker_Back_Right = 32,
    Ak_Speaker_Back_Center = 256,
    Ak_Speaker_Side_Left = 512,
    Ak_Speaker_Side_Right = 1024,
    Ak_Speaker_Top = 2048,
    Ak_Speaker_Height_Front_Left = 4096,
    Ak_Speaker_Height_Front_Center = 8192,
    Ak_Speaker_Height_Front_Right = 16384,
    Ak_Speaker_Height_Back_Left = 32768,
    Ak_Speaker_Height_Back_Center = 65536,
    Ak_Speaker_Height_Back_Right = 131072,
};

// Enum /Script/AkAudio.EAkAndroidAudioAPI (Form=2)
enum class EAkAndroidAudioAPI : uint8_t {
    AAudio = 0,
    OpenSL_ES = 1,
};

// Enum /Script/AkAudio.EAkAudioSessionCategory (Form=2)
enum class EAkAudioSessionCategory : uint8_t {
    Ambient = 0,
    SoloAmbient = 1,
    PlayAndRecord = 2,
};

// Enum /Script/AkAudio.EAkAudioSessionCategoryOptions (Form=2)
enum class EAkAudioSessionCategoryOptions : uint8_t {
    MixWithOthers = 0,
    DuckOthers = 1,
    AllowBluetooth = 2,
    DefaultToSpeaker = 3,
};

// Enum /Script/AkAudio.EAkAudioSessionMode (Form=2)
enum class EAkAudioSessionMode : uint8_t {
    Default = 0,
    VoiceChat = 1,
    GameChat = 2,
    VideoRecording = 3,
    Measurement = 4,
    MoviePlayback = 5,
    VideoChat = 6,
};

// Enum /Script/AkAudio.EAkCallbackType (Form=2)
enum class EAkCallbackType : uint8_t {
    EndOfEvent = 0,
    Marker = 2,
    Duration = 3,
    Starvation = 5,
    MusicPlayStarted = 7,
    MusicSyncBeat = 8,
    MusicSyncBar = 9,
    MusicSyncEntry = 10,
    MusicSyncExit = 11,
    MusicSyncGrid = 12,
    MusicSyncUserCue = 13,
    MusicSyncPoint = 14,
    MIDIEvent = 16,
};

// Enum /Script/AkAudio.EAkChannelConfigType (Form=2)
enum class EAkChannelConfigType : uint8_t {
    Anonymous = 0,
    Standard = 1,
    Ambisonic = 2,
};

// Enum /Script/AkAudio.EAkChannelMask (Form=2)
enum class EAkChannelMask : uint8_t {
    FrontLeft = 0,
    FrontRight = 1,
    FrontCenter = 2,
    LowFrequency = 3,
    BackLeft = 4,
    BackRight = 5,
    BackCenter = 8,
    SideLeft = 9,
    SideRight = 10,
    Top = 11,
    HeightFrontLeft = 12,
    HeightFrontCenter = 13,
    HeightFrontRight = 14,
    HeightBackLeft = 15,
    HeightBackCenter = 16,
    HeightBackRight = 17,
};

// Enum /Script/AkAudio.EAkCommSystem (Form=2)
enum class EAkCommSystem : uint8_t {
    Socket = 0,
    HTCS = 1,
};

// Enum /Script/AkAudio.EAkCurveInterpolation (Form=2)
enum class EAkCurveInterpolation : uint8_t {
    Log3 = 0,
    Sine = 1,
    Log1 = 2,
    InvSCurve = 3,
    Linear = 4,
    SCurve = 5,
    Exp1 = 6,
    SineRecip = 7,
    Exp3 = 8,
    LastFadeCurve = 8,
    Constant = 9,
};

// Enum /Script/AkAudio.EAkDiffractionFlags (Form=2)
enum class EAkDiffractionFlags : uint8_t {
    UseBuiltInParam = 0,
    UseObstruction = 1,
    CalcEmitterVirtualPosition = 3,
};

// Enum /Script/AkAudio.EAkFitToGeometryMode (Form=2)
enum class EAkFitToGeometryMode : uint8_t {
    OrientedBox = 0,
    AlignedBox = 1,
    ConvexPolyhedron = 2,
};

// Enum /Script/AkAudio.EAkHololensAudioAPI (Form=2)
enum class EAkHololensAudioAPI : uint8_t {
    Wasapi = 0,
    XAudio2 = 1,
    DirectSound = 2,
};

// Enum /Script/AkAudio.EAkMidiCcValues (Form=2)
enum class EAkMidiCcValues : uint8_t {
    AkMidiCcBankSelectCoarse = 0,
    AkMidiCcModWheelCoarse = 1,
    AkMidiCcBreathCtrlCoarse = 2,
    AkMidiCcCtrl3Coarse = 3,
    AkMidiCcFootPedalCoarse = 4,
    AkMidiCcPortamentoCoarse = 5,
    AkMidiCcDataEntryCoarse = 6,
    AkMidiCcVolumeCoarse = 7,
    AkMidiCcBalanceCoarse = 8,
    AkMidiCcCtrl9Coarse = 9,
    AkMidiCcPanPositionCoarse = 10,
    AkMidiCcExpressionCoarse = 11,
    AkMidiCcEffectCtrl1Coarse = 12,
    AkMidiCcEffectCtrl2Coarse = 13,
    AkMidiCcCtrl14Coarse = 14,
    AkMidiCcCtrl15Coarse = 15,
    AkMidiCcGenSlider1 = 16,
    AkMidiCcGenSlider2 = 17,
    AkMidiCcGenSlider3 = 18,
    AkMidiCcGenSlider4 = 19,
    AkMidiCcCtrl20Coarse = 20,
    AkMidiCcCtrl21Coarse = 21,
    AkMidiCcCtrl22Coarse = 22,
    AkMidiCcCtrl23Coarse = 23,
    AkMidiCcCtrl24Coarse = 24,
    AkMidiCcCtrl25Coarse = 25,
    AkMidiCcCtrl26Coarse = 26,
    AkMidiCcCtrl27Coarse = 27,
    AkMidiCcCtrl28Coarse = 28,
    AkMidiCcCtrl29Coarse = 29,
    AkMidiCcCtrl30Coarse = 30,
    AkMidiCcCtrl31Coarse = 31,
    AkMidiCcBankSelectFine = 32,
    AkMidiCcModWheelFine = 33,
    AkMidiCcBreathCtrlFine = 34,
    AkMidiCcCtrl3Fine = 35,
    AkMidiCcFootPedalFine = 36,
    AkMidiCcPortamentoFine = 37,
    AkMidiCcDataEntryFine = 38,
    AkMidiCcVolumeFine = 39,
    AkMidiCcBalanceFine = 40,
    AkMidiCcCtrl9Fine = 41,
    AkMidiCcPanPositionFine = 42,
    AkMidiCcExpressionFine = 43,
    AkMidiCcEffectCtrl1Fine = 44,
    AkMidiCcEffectCtrl2Fine = 45,
    AkMidiCcCtrl14Fine = 46,
    AkMidiCcCtrl15Fine = 47,
    AkMidiCcCtrl20Fine = 52,
    AkMidiCcCtrl21Fine = 53,
    AkMidiCcCtrl22Fine = 54,
    AkMidiCcCtrl23Fine = 55,
    AkMidiCcCtrl24Fine = 56,
    AkMidiCcCtrl25Fine = 57,
    AkMidiCcCtrl26Fine = 58,
    AkMidiCcCtrl27Fine = 59,
    AkMidiCcCtrl28Fine = 60,
    AkMidiCcCtrl29Fine = 61,
    AkMidiCcCtrl30Fine = 62,
    AkMidiCcCtrl31Fine = 63,
    AkMidiCcHoldPedal = 64,
    AkMidiCcPortamentoOnOff = 65,
    AkMidiCcSustenutoPedal = 66,
    AkMidiCcSoftPedal = 67,
    AkMidiCcLegatoPedal = 68,
    AkMidiCcHoldPedal2 = 69,
    AkMidiCcSoundVariation = 70,
    AkMidiCcSoundTimbre = 71,
    AkMidiCcSoundReleaseTime = 72,
    AkMidiCcSoundAttackTime = 73,
    AkMidiCcSoundBrightness = 74,
    AkMidiCcSoundCtrl6 = 75,
    AkMidiCcSoundCtrl7 = 76,
    AkMidiCcSoundCtrl8 = 77,
    AkMidiCcSoundCtrl9 = 78,
    AkMidiCcSoundCtrl10 = 79,
    AkMidiCcGeneralButton1 = 80,
    AkMidiCcGeneralButton2 = 81,
    AkMidiCcGeneralButton3 = 82,
    AkMidiCcGeneralButton4 = 83,
    AkMidiCcReverbLevel = 91,
    AkMidiCcTremoloLevel = 92,
    AkMidiCcChorusLevel = 93,
    AkMidiCcCelesteLevel = 94,
    AkMidiCcPhaserLevel = 95,
    AkMidiCcDataButtonP1 = 96,
    AkMidiCcDataButtonM1 = 97,
    AkMidiCcNonRegisterCoarse = 98,
    AkMidiCcNonRegisterFine = 99,
    AkMidiCcAllSoundOff = 120,
    AkMidiCcAllControllersOff = 121,
    AkMidiCcLocalKeyboard = 122,
    AkMidiCcAllNotesOff = 123,
    AkMidiCcOmniModeOff = 124,
    AkMidiCcOmniModeOn = 125,
    AkMidiCcOmniMonophonicOn = 126,
    AkMidiCcOmniPolyphonicOn = 127,
};

// Enum /Script/AkAudio.EAkMidiEventType (Form=2)
enum class EAkMidiEventType : uint8_t {
    AkMidiEventTypeInvalid = 0,
    AkMidiEventTypeNoteOff = 128,
    AkMidiEventTypeNoteOn = 144,
    AkMidiEventTypeNoteAftertouch = 160,
    AkMidiEventTypeController = 176,
    AkMidiEventTypeProgramChange = 192,
    AkMidiEventTypeChannelAftertouch = 208,
    AkMidiEventTypePitchBend = 224,
    AkMidiEventTypeSysex = 240,
    AkMidiEventTypeEscape = 247,
    AkMidiEventTypeMeta = 255,
};

// Enum /Script/AkAudio.EAkOcclusionTraceType (Form=2)
enum class EAkOcclusionTraceType : uint8_t {
    Default = 0,
    OnlyListenerToSourceSurfaceTrace = 1,
    FourFurthestPointEvaluation = 2,
};

// Enum /Script/AkAudio.EAkOpenHarmonyAudioAPI (Form=2)
enum class EAkOpenHarmonyAudioAPI : uint8_t {
    AAudio = 0,
    OpenSL_ES = 1,
};

// Enum /Script/AkAudio.EAkPanningRule (Form=2)
enum class EAkPanningRule : uint8_t {
    Speakers = 0,
    Headphones = 1,
};

// Enum /Script/AkAudio.EAkResult (Form=2)
enum class EAkResult : uint8_t {
    NotImplemented = 0,
    Success = 1,
    Fail = 2,
    PartialSuccess = 3,
    NotCompatible = 4,
    AlreadyConnected = 5,
    InvalidFile = 7,
    AudioFileHeaderTooLarge = 8,
    MaxReached = 9,
    InvalidID = 14,
    IDNotFound = 15,
    InvalidInstanceID = 16,
    NoMoreData = 17,
    InvalidStateGroup = 20,
    ChildAlreadyHasAParent = 21,
    InvalidLanguage = 22,
    CannotAddItseflAsAChild = 23,
    InvalidParameter = 31,
    ElementAlreadyInList = 35,
    PathNotFound = 36,
    PathNoVertices = 37,
    PathNotRunning = 38,
    PathNotPaused = 39,
    PathNodeAlreadyInList = 40,
    PathNodeNotInList = 41,
    DataNeeded = 43,
    NoDataNeeded = 44,
    DataReady = 45,
    NoDataReady = 46,
    InsufficientMemory = 52,
    Cancelled = 53,
    UnknownBankID = 54,
    BankReadError = 56,
    InvalidSwitchType = 57,
    FormatNotReady = 63,
    WrongBankVersion = 64,
    FileNotFound = 66,
    DeviceNotReady = 67,
    BankAlreadyLoaded = 69,
    RenderedFX = 71,
    ProcessNeeded = 72,
    ProcessDone = 73,
    MemManagerNotInitialized = 74,
    StreamMgrNotInitialized = 75,
    SSEInstructionsNotSupported = 76,
    Busy = 77,
    UnsupportedChannelConfig = 78,
    PluginMediaNotAvailable = 79,
    MustBeVirtualized = 80,
    CommandTooLarge = 81,
    RejectedByFilter = 82,
    InvalidCustomPlatformName = 83,
    DLLCannotLoad = 84,
    DLLPathNotFound = 85,
    NoJavaVM = 86,
    OpenSLError = 87,
    PluginNotRegistered = 88,
    DataAlignmentError = 89,
};

// Enum /Script/AkAudio.EAkWindowsAudioAPI (Form=2)
enum class EAkWindowsAudioAPI : uint8_t {
    Wasapi = 0,
    XAudio2 = 1,
    DirectSound = 2,
};

// Enum /Script/AkAudio.ERTPCValueType (Form=2)
enum class ERTPCValueType : uint8_t {
    Default = 0,
    Global = 1,
    GameObject = 2,
    PlayingID = 3,
    Unavailable = 4,
};

// Enum /Script/AkAudio.EReflectionFilterBits (Form=2)
enum class EReflectionFilterBits : uint8_t {
    Wall = 0,
    Ceiling = 1,
    Floor = 2,
};

// Enum /Script/AkAudio.LeakingMediaMemTickRule (Form=2)
enum class LeakingMediaMemTickRule : uint8_t {
    None = 0,
    TryUnsetMedia = 1,
    ForceUnsetMedia_NonPlaying = 2,
};

// Enum /Script/AkAudio.MediaMemReuseRule (Form=2)
enum class MediaMemReuseRule : uint8_t {
    None = 0,
    Only_Leaking = 1,
    Leaking_And_OnSetting = 2,
};

// Enum /Script/AkAudio.PanningRule (Form=2)
enum class PanningRule : uint8_t {
    PanningRule_Speakers = 0,
    PanningRule_Headphones = 1,
};

// ScriptStruct /Script/AkAudio.AKWaapiJsonObject (Size=0x10, Align=0x8)
struct FAKWaapiJsonObject {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/AkAudio.AkAcousticSurface (Size=0x18, Align=0x8)
struct FAkAcousticSurface {
    uint32_t Texture; // 0x0000(0x0004)
    float Occlusion; // 0x0004(0x0004)
    FString Name; // 0x0008(0x0010)
};

// ScriptStruct /Script/AkAudio.AkAdvancedSpatialAudioSettings (Size=0x8, Align=0x4)
struct FAkAdvancedSpatialAudioSettings {
    float DiffractionShadowAttenuationFactor; // 0x0000(0x0004)
    float DiffractionShadowDegrees; // 0x0004(0x0004)
};

// ScriptStruct /Script/AkAudio.AkAdvancedInitializationSettings (Size=0x34, Align=0x4)
struct FAkAdvancedInitializationSettings {
    uint32_t IO_MemorySize; // 0x0000(0x0004)
    uint32_t IO_Granularity; // 0x0004(0x0004)
    float TargetAutoStreamBufferLength; // 0x0008(0x0004)
    bool UseStreamCache; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    uint32_t MaximumPinnedBytesInCache; // 0x0010(0x0004)
    bool EnableGameSyncPreparation; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    uint32_t ContinuousPlaybackLookAhead; // 0x0018(0x0004)
    uint32_t MonitorQueuePoolSize; // 0x001C(0x0004)
    uint32_t MaximumHardwareTimeoutMs; // 0x0020(0x0004)
    bool DebugOutOfRangeCheckEnabled; // 0x0024(0x0001)
    uint8_t Pad_02[0x3]; // 0x0025(0x0003)
    float DebugOutOfRangeLimit; // 0x0028(0x0004)
    FAkAdvancedSpatialAudioSettings SpatialAudioSettings; // 0x002C(0x0008)
};

// ScriptStruct /Script/AkAudio.AkAdvancedInitializationSettingsWithMultiCoreRendering (Size=0x38, Align=0x4)
struct FAkAdvancedInitializationSettingsWithMultiCoreRendering : public FAkAdvancedInitializationSettings {
    bool EnableMultiCoreRendering; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/AkAudio.AkAmbSoundCheckpointRecord (Size=0x1, Align=0x1)
struct FAkAmbSoundCheckpointRecord {
    bool bCurrentlyPlaying; // 0x0000(0x0001)
};

// ScriptStruct /Script/AkAudio.AkAndroidDeviceSpecializeAudioApiInfo (Size=0x18, Align=0x8)
struct FAkAndroidDeviceSpecializeAudioApiInfo {
    FString DeviceName; // 0x0000(0x0010)
    int32_t ApiLevel; // 0x0010(0x0004)
    uint32_t AudioAPI; // 0x0014(0x0004)
};

// ScriptStruct /Script/AkAudio.AkAndroidAdvancedInitializationSettings (Size=0x68, Align=0x8)
struct FAkAndroidAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    uint32_t AudioAPI; // 0x0038(0x0004)
    bool RoundFrameSizeToHardwareSize; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    int32_t MiniAAudioAndroidApiLevel; // 0x0040(0x0004)
    int32_t MiniLevelMustUseAAudio; // 0x0044(0x0004)
    TArray<FString> AAudioBlackList; // 0x0048(0x0010)
    TArray<FAkAndroidDeviceSpecializeAudioApiInfo> SpecialDeviceList; // 0x0058(0x0010)
};

// ScriptStruct /Script/AkAudio.AkAudioEventTrackKey (Size=0x20, Align=0x8)
struct FAkAudioEventTrackKey {
    float Time; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UAkAudioEvent* AkAudioEvent; // 0x0008(0x0008)
    FString EventName; // 0x0010(0x0010)
};

// ScriptStruct /Script/AkAudio.AkAudioSession (Size=0xC, Align=0x4)
struct FAkAudioSession {
    EAkAudioSessionCategory AudioSessionCategory; // 0x0000(0x0004)
    uint32_t AudioSessionCategoryOptions; // 0x0004(0x0004)
    EAkAudioSessionMode AudioSessionMode; // 0x0008(0x0004)
};

// ScriptStruct /Script/AkAudio.AkBoolPropertyToControl (Size=0x10, Align=0x8)
struct FAkBoolPropertyToControl {
    FString ItemProperty; // 0x0000(0x0010)
};

// ScriptStruct /Script/AkAudio.AkChannelMask (Size=0x4, Align=0x4)
struct FAkChannelMask {
    int32_t ChannelMask; // 0x0000(0x0004)
};

// ScriptStruct /Script/AkAudio.AkSpatialAudioSettings (Size=0x20, Align=0x4)
struct FAkSpatialAudioSettings {
    uint32_t MaxSoundPropagationDepth; // 0x0000(0x0004)
    uint32_t DiffractionFlags; // 0x0004(0x0004)
    float MovementThreshold; // 0x0008(0x0004)
    uint32_t NumberOfPrimaryRays; // 0x000C(0x0004)
    uint32_t ReflectionOrder; // 0x0010(0x0004)
    bool EnableDiffractionOnReflections; // 0x0014(0x0001)
    bool EnableDirectPathDiffraction; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float MaximumPathLength; // 0x0018(0x0004)
    bool EnableTransmission; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/AkAudio.AkMainOutputSettings (Size=0x28, Align=0x8)
struct FAkMainOutputSettings {
    FString AudioDeviceShareset; // 0x0000(0x0010)
    uint32_t DeviceID; // 0x0010(0x0004)
    EAkPanningRule PanningRule; // 0x0014(0x0004)
    EAkChannelConfigType ChannelConfigType; // 0x0018(0x0004)
    uint32_t ChannelMask; // 0x001C(0x0004)
    uint32_t NumberOfChannels; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/AkAudio.AkCommonInitializationSettings (Size=0x60, Align=0x8)
struct FAkCommonInitializationSettings {
    uint32_t MaximumNumberOfMemoryPools; // 0x0000(0x0004)
    uint32_t MaximumNumberOfPositioningPaths; // 0x0004(0x0004)
    uint32_t CommandQueueSize; // 0x0008(0x0004)
    uint32_t SamplesPerFrame; // 0x000C(0x0004)
    FAkMainOutputSettings MainOutputSettings; // 0x0010(0x0028)
    float StreamingLookAheadRatio; // 0x0038(0x0004)
    uint16_t NumberOfRefillsInVoice; // 0x003C(0x0002)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FAkSpatialAudioSettings SpatialAudioSettings; // 0x0040(0x0020)
};

// ScriptStruct /Script/AkAudio.AkCommonInitializationSettingsWithSampleRate (Size=0x68, Align=0x8)
struct FAkCommonInitializationSettingsWithSampleRate : public FAkCommonInitializationSettings {
    uint32_t SampleRate; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/AkAudio.AkCommunicationSettings (Size=0x20, Align=0x8)
struct FAkCommunicationSettings {
    uint32_t PoolSize; // 0x0000(0x0004)
    uint16_t DiscoveryBroadcastPort; // 0x0004(0x0002)
    uint16_t CommandPort; // 0x0006(0x0002)
    uint16_t NotificationPort; // 0x0008(0x0002)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    FString NetworkName; // 0x0010(0x0010)
};

// ScriptStruct /Script/AkAudio.AkCommunicationSettingsWithCommSelection (Size=0x28, Align=0x8)
struct FAkCommunicationSettingsWithCommSelection : public FAkCommunicationSettings {
    EAkCommSystem CommunicationSystem; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/AkAudio.AkCommunicationSettingsWithSystemInitialization (Size=0x28, Align=0x8)
struct FAkCommunicationSettingsWithSystemInitialization : public FAkCommunicationSettings {
    bool InitializeSystemComms; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/AkAudio.AkExternalSourceInfo (Size=0x38, Align=0x8)
struct FAkExternalSourceInfo {
    FString ExternalSrcName; // 0x0000(0x0010)
    AkCodecId CodecID; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString FileName; // 0x0018(0x0010)
    UAkExternalMediaAsset* ExternalSourceAsset; // 0x0028(0x0008)
    bool IsStreamed; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/AkAudio.AkTriangle (Size=0x8, Align=0x2)
struct FAkTriangle {
    uint16_t Point0; // 0x0000(0x0002)
    uint16_t Point1; // 0x0002(0x0002)
    uint16_t Point2; // 0x0004(0x0002)
    uint16_t Surface; // 0x0006(0x0002)
};

// ScriptStruct /Script/AkAudio.AkGeometryData (Size=0x50, Align=0x8)
struct FAkGeometryData {
    TArray<FVector> Vertices; // 0x0000(0x0010)
    TArray<FAkAcousticSurface> Surfaces; // 0x0010(0x0010)
    TArray<FAkTriangle> Triangles; // 0x0020(0x0010)
    TArray<UPhysicalMaterial*> ToOverrideAcousticTexture; // 0x0030(0x0010)
    TArray<UPhysicalMaterial*> ToOverrideOcclusion; // 0x0040(0x0010)
};

// ScriptStruct /Script/AkAudio.AkGeometrySurfaceOverride (Size=0x10, Align=0x8)
struct FAkGeometrySurfaceOverride {
    UAkAcousticTexture* AcousticTexture; // 0x0000(0x0008)
    uint8_t bEnableOcclusionOverride : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float OcclusionValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/AkAudio.AkGeometrySurfacePropertiesToMap (Size=0x30, Align=0x8)
struct FAkGeometrySurfacePropertiesToMap {
    TSoftObjectPtr<UAkAcousticTexture> AcousticTexture; // 0x0000(0x0028)
    float OcclusionValue; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/AkAudio.AkHololensAdvancedInitializationSettings (Size=0x40, Align=0x4)
struct FAkHololensAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    uint32_t AudioAPI; // 0x0038(0x0004)
    bool GlobalFocus; // 0x003C(0x0001)
    bool UseHeadMountedDisplayAudioDevice; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/AkAudio.AkMidiEventBase (Size=0x2, Align=0x1)
struct FAkMidiEventBase {
    EAkMidiEventType Type; // 0x0000(0x0001)
    uint8_t Chan; // 0x0001(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiCc (Size=0x4, Align=0x1)
struct FAkMidiCc : public FAkMidiEventBase {
    EAkMidiCcValues Cc; // 0x0002(0x0001)
    uint8_t Value; // 0x0003(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiChannelAftertouch (Size=0x3, Align=0x1)
struct FAkMidiChannelAftertouch : public FAkMidiEventBase {
    uint8_t Value; // 0x0002(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiGeneric (Size=0x4, Align=0x1)
struct FAkMidiGeneric : public FAkMidiEventBase {
    uint8_t Param1; // 0x0002(0x0001)
    uint8_t Param2; // 0x0003(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiNoteAftertouch (Size=0x4, Align=0x1)
struct FAkMidiNoteAftertouch : public FAkMidiEventBase {
    uint8_t Note; // 0x0002(0x0001)
    uint8_t Value; // 0x0003(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiNoteOnOff (Size=0x4, Align=0x1)
struct FAkMidiNoteOnOff : public FAkMidiEventBase {
    uint8_t Note; // 0x0002(0x0001)
    uint8_t Velocity; // 0x0003(0x0001)
};

// ScriptStruct /Script/AkAudio.AkMidiPitchBend (Size=0x8, Align=0x4)
struct FAkMidiPitchBend : public FAkMidiEventBase {
    uint8_t ValueLsb; // 0x0002(0x0001)
    uint8_t ValueMsb; // 0x0003(0x0001)
    int32_t FullValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/AkAudio.AkMidiProgramChange (Size=0x3, Align=0x1)
struct FAkMidiProgramChange : public FAkMidiEventBase {
    uint8_t ProgramNum; // 0x0002(0x0001)
};

// ScriptStruct /Script/AkAudio.AkOpenHarmonyAdvancedInitializationSettings (Size=0x40, Align=0x4)
struct FAkOpenHarmonyAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    uint32_t AudioAPI; // 0x0038(0x0004)
    bool RoundFrameSizeToHardwareSize; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/AkAudio.AkPS4AdvancedInitializationSettings (Size=0x40, Align=0x4)
struct FAkPS4AdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    uint32_t ACPBatchBufferSize; // 0x0038(0x0004)
    bool UseHardwareCodecLowLatencyMode; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/AkAudio.AkPluginInfo (Size=0x28, Align=0x8)
struct FAkPluginInfo {
    FString Name; // 0x0000(0x0010)
    uint32_t PluginID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString DLL; // 0x0018(0x0010)
};

// ScriptStruct /Script/AkAudio.AkPoly (Size=0x10, Align=0x8)
struct FAkPoly {
    UAkAcousticTexture* Texture; // 0x0000(0x0008)
    float Occlusion; // 0x0008(0x0004)
    bool EnableSurface; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/AkAudio.AkPropertyToControl (Size=0x10, Align=0x8)
struct FAkPropertyToControl {
    FString ItemProperty; // 0x0000(0x0010)
};

// ScriptStruct /Script/AkAudio.AkSegmentInfo (Size=0x24, Align=0x4)
struct FAkSegmentInfo {
    int32_t CurrentPosition; // 0x0000(0x0004)
    int32_t PreEntryDuration; // 0x0004(0x0004)
    int32_t ActiveDuration; // 0x0008(0x0004)
    int32_t PostExitDuration; // 0x000C(0x0004)
    int32_t RemainingLookAheadTime; // 0x0010(0x0004)
    float BeatDuration; // 0x0014(0x0004)
    float BarDuration; // 0x0018(0x0004)
    float GridDuration; // 0x001C(0x0004)
    float GridOffset; // 0x0020(0x0004)
};

// ScriptStruct /Script/AkAudio.AkSurfaceEdgeInfo (Size=0x28, Align=0x4)
struct FAkSurfaceEdgeInfo {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/AkAudio.AkSurfaceEdgeVerts (Size=0x18, Align=0x4)
struct FAkSurfaceEdgeVerts {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/AkAudio.AkSurfacePoly (Size=0x18, Align=0x8)
struct FAkSurfacePoly {
    UAkAcousticTexture* Texture; // 0x0000(0x0008)
    float Occlusion; // 0x0008(0x0004)
    bool EnableSurface; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float SurfaceArea; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/AkAudio.AkWaapiFieldNames (Size=0x10, Align=0x8)
struct FAkWaapiFieldNames {
    FString FieldName; // 0x0000(0x0010)
};

// ScriptStruct /Script/AkAudio.AkWaapiSubscriptionId (Size=0x8, Align=0x8)
struct FAkWaapiSubscriptionId {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/AkAudio.AkWaapiUri (Size=0x10, Align=0x8)
struct FAkWaapiUri {
    FString Uri; // 0x0000(0x0010)
};

// ScriptStruct /Script/AkAudio.AkWindowsAdvancedInitializationSettings (Size=0x40, Align=0x4)
struct FAkWindowsAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    uint32_t AudioAPI; // 0x0038(0x0004)
    bool GlobalFocus; // 0x003C(0x0001)
    bool UseHeadMountedDisplayAudioDevice; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/AkAudio.AkWwiseObjectDetails (Size=0x30, Align=0x8)
struct FAkWwiseObjectDetails {
    FString ItemName; // 0x0000(0x0010)
    FString ItemPath; // 0x0010(0x0010)
    FString ItemId; // 0x0020(0x0010)
};

// ScriptStruct /Script/AkAudio.AkWwiseItemToControl (Size=0x40, Align=0x8)
struct FAkWwiseItemToControl {
    FAkWwiseObjectDetails ItemPicked; // 0x0000(0x0030)
    FString ItemPath; // 0x0030(0x0010)
};

// ScriptStruct /Script/AkAudio.AkXboxOneAdvancedInitializationSettings (Size=0x3C, Align=0x4)
struct FAkXboxOneAdvancedInitializationSettings : public FAkAdvancedInitializationSettingsWithMultiCoreRendering {
    bool UseHardwareCodecLowLatencyMode; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
};

// ScriptStruct /Script/AkAudio.AkXboxOneApuHeapInitializationSettings (Size=0x8, Align=0x4)
struct FAkXboxOneApuHeapInitializationSettings {
    uint32_t CachedSize; // 0x0000(0x0004)
    uint32_t NonCachedSize; // 0x0004(0x0004)
};

// ScriptStruct /Script/AkAudio.MovieSceneAkAudioEventTemplate (Size=0x20, Align=0x8)
struct FMovieSceneAkAudioEventTemplate : public FMovieSceneEvalTemplate {
    UMovieSceneAkAudioEventSection* Section; // 0x0018(0x0008)
};

// ScriptStruct /Script/AkAudio.MovieSceneAkAudioRTPCTemplate (Size=0x20, Align=0x8)
struct FMovieSceneAkAudioRTPCTemplate : public FMovieSceneEvalTemplate {
    UMovieSceneAkAudioRTPCSection* Section; // 0x0018(0x0008)
};

// ScriptStruct /Script/AkAudio.MovieSceneTangentDataSerializationHelper (Size=0x14, Align=0x4)
struct FMovieSceneTangentDataSerializationHelper {
    float ArriveTangent; // 0x0000(0x0004)
    float LeaveTangent; // 0x0004(0x0004)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ArriveTangentWeight; // 0x000C(0x0004)
    float LeaveTangentWeight; // 0x0010(0x0004)
};

// ScriptStruct /Script/AkAudio.MovieSceneFloatValueSerializationHelper (Size=0x1C, Align=0x4)
struct FMovieSceneFloatValueSerializationHelper {
    float Value; // 0x0000(0x0004)
    TEnumAsByte<ERichCurveInterpMode> InterpMode; // 0x0004(0x0001)
    TEnumAsByte<ERichCurveTangentMode> TangentMode; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FMovieSceneTangentDataSerializationHelper Tangent; // 0x0008(0x0014)
};

// ScriptStruct /Script/AkAudio.MovieSceneFloatChannelSerializationHelper (Size=0x30, Align=0x8)
struct FMovieSceneFloatChannelSerializationHelper {
    TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap; // 0x0000(0x0001)
    TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<int32_t> Times; // 0x0008(0x0010)
    TArray<FMovieSceneFloatValueSerializationHelper> Values; // 0x0018(0x0010)
    float DefaultValue; // 0x0028(0x0004)
    bool bHasDefaultValue; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

} // namespace SDK
