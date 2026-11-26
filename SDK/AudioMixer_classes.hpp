#pragma once
// Package: /Script/AudioMixer
#include "BasicTypes.hpp"
#include "AudioMixer_structs.hpp"

namespace SDK {

class UAudioComponent;
class UBlueprintFunctionLibrary;
class UObject;
class UReverbEffect;
class USceneComponent;
class USoundAttenuation;
class USoundClass;
class USoundConcurrency;
class USoundCue;
class USoundEffectSourcePresetChain;
class USoundEffectSubmixPreset;
class USoundSubmix;
class USoundWave;
class USoundWaveProcedural;
struct FSoundAttenuationSettings;
struct FSoundModulation;
struct FSoundSourceBusSendInfo;
struct FSoundSubmixSendInfo;
struct FSourceEffectChainEntry;
struct FSubmixEffectDynamicsProcessorSettings;
struct FSubmixEffectReverbFastSettings;
struct FSubmixEffectReverbSettings;
struct FSubmixEffectSubmixEQSettings;
enum class EAudioRecordingExportType : uint8_t;
enum class EFFTPeakInterpolationMethod : uint8_t;
enum class EFFTSize : uint8_t;
enum class EFFTWindowType : uint8_t;

// Class /Script/AudioMixer.AudioGenerator (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x12A67B60)
class UAudioGenerator : public UObject {
public:
    uint8_t Pad_00[0x80]; // 0x0028(0x0080)
};

// Class /Script/AudioMixer.AudioMixerBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2F4C)
class UAudioMixerBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void AddMasterSubmixEffect(UObject* WorldContextObject, USoundEffectSubmixPreset* SubmixEffectPreset); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13235EFC
    void AddSourceEffectToPresetChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, FSourceEffectChainEntry Entry); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13235F3C
    void ClearMasterSubmixEffects(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13235F7C
    void GetMagnitudeForFrequencies(UObject* WorldContextObject, const TArray<float>& Frequencies, TArray<float>& Magnitudes, USoundSubmix* SubmixToAnalyze); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x13235FBC
    int32_t GetNumberOfEntriesInSourceEffectChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13235FFC
    void GetPhaseForFrequencies(UObject* WorldContextObject, const TArray<float>& Frequencies, TArray<float>& Phases, USoundSubmix* SubmixToAnalyze); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x1323603C
    void PauseRecordingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToPause); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1323607C
    void PrimeSoundCueForPlayback(USoundCue* SoundCue); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x132360BC
    void PrimeSoundForPlayback(USoundWave* SoundWave, const FScriptDelegate OnLoadCompletion); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x132360FC
    void RemoveMasterSubmixEffect(UObject* WorldContextObject, USoundEffectSubmixPreset* SubmixEffectPreset); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1323613C
    void RemoveSourceEffectFromPresetChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, int32_t EntryIndex); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1323617C
    void ResumeRecordingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToPause); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x132361BC
    void SetBypassSourceEffectChainEntry(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, int32_t EntryIndex, bool bBypassed); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x132361FC
    void StartAnalyzingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToAnalyze, EFFTSize FFTSize, EFFTPeakInterpolationMethod InterpolationMethod, EFFTWindowType WindowType, float HopSize); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1323623C
    void StartRecordingOutput(UObject* WorldContextObject, float ExpectedDuration, USoundSubmix* SubmixToRecord); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1323627C
    void StopAnalyzingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToStopAnalyzing); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x132362BC
    USoundWave* StopRecordingOutput(UObject* WorldContextObject, EAudioRecordingExportType ExportType, FString Name, FString Path, USoundSubmix* SubmixToRecord, USoundWave* ExistingSoundWaveToOverwrite); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x132362FC
    float TrimAudioCache(float InMegabytesToFree); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1323633C
};

// Class /Script/AudioMixer.SubmixEffectDynamicsProcessorPreset (Size=0xB8, Align=0x8, Flags=0x001010A0, StaticClass=0x128B3020)
class USubmixEffectDynamicsProcessorPreset : public USoundEffectSubmixPreset {
public:
    uint8_t Pad_00[0x4C]; // 0x0040(0x004C)
    FSubmixEffectDynamicsProcessorSettings Settings; // 0x008C(0x0028)
    uint8_t Pad_01[0x4]; // 0x00B4(0x0004)

    void SetSettings(const FSubmixEffectDynamicsProcessorSettings& InSettings); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1323643C
};

// Class /Script/AudioMixer.SubmixEffectReverbFastPreset (Size=0xD0, Align=0x8, Flags=0x001010A0, StaticClass=0x128B329C)
class USubmixEffectReverbFastPreset : public USoundEffectSubmixPreset {
public:
    uint8_t Pad_00[0x58]; // 0x0040(0x0058)
    FSubmixEffectReverbFastSettings Settings; // 0x0098(0x0034)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)

    void SetSettings(const FSubmixEffectReverbFastSettings& InSettings); // Flags=0x04420401, ParamsSize=0x34, Z_Construct=0x132365BC
    void SetSettingsWithReverbEffect(UReverbEffect* InReverbEffect, const float WetLevel, const float DryLevel); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132365FC
};

// Class /Script/AudioMixer.SubmixEffectReverbPreset (Size=0xD0, Align=0x8, Flags=0x001010A0, StaticClass=0x128B31C8)
class USubmixEffectReverbPreset : public USoundEffectSubmixPreset {
public:
    uint8_t Pad_00[0x58]; // 0x0040(0x0058)
    FSubmixEffectReverbSettings Settings; // 0x0098(0x0034)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)

    void SetSettings(const FSubmixEffectReverbSettings& InSettings); // Flags=0x04420401, ParamsSize=0x34, Z_Construct=0x1323653C
    void SetSettingsWithReverbEffect(UReverbEffect* InReverbEffect, const float WetLevel, const float DryLevel); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323657C
};

// Class /Script/AudioMixer.SubmixEffectSubmixEQPreset (Size=0x88, Align=0x8, Flags=0x001010A0, StaticClass=0x128B30F4)
class USubmixEffectSubmixEQPreset : public USoundEffectSubmixPreset {
public:
    uint8_t Pad_00[0x38]; // 0x0040(0x0038)
    FSubmixEffectSubmixEQSettings Settings; // 0x0078(0x0010)

    void SetSettings(const FSubmixEffectSubmixEQSettings& InSettings); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132364FC
};

// Class /Script/AudioMixer.SynthComponent (Size=0x6D0, Align=0x10, Flags=0x00B000A4, StaticClass=0xA3AAA8C)
class USynthComponent : public USceneComponent {
public:
    uint8_t bAutoDestroy : 1; // 0x0240 (bit 0, mask 0x01)
    uint8_t bStopWhenOwnerDestroyed : 1; // 0x0240 (bit 1, mask 0x02)
    uint8_t bAllowSpatialization : 1; // 0x0240 (bit 2, mask 0x04)
    uint8_t bOverrideAttenuation : 1; // 0x0240 (bit 3, mask 0x08)
    uint8_t bOutputToBusOnly : 1; // 0x0240 (bit 4, mask 0x10)
    uint8_t Pad_00[0x7]; // 0x0241(0x0007)
    USoundAttenuation* AttenuationSettings; // 0x0248(0x0008)
    FSoundAttenuationSettings AttenuationOverrides; // 0x0250(0x0350)
    USoundConcurrency* ConcurrencySettings; // 0x05A0(0x0008)
    TSet<USoundConcurrency*> ConcurrencySet; // 0x05A8(0x0050)
    USoundClass* SoundClass; // 0x05F8(0x0008)
    USoundEffectSourcePresetChain* SourceEffectChain; // 0x0600(0x0008)
    USoundSubmix* SoundSubmix; // 0x0608(0x0008)
    TArray<FSoundSubmixSendInfo> SoundSubmixSends; // 0x0610(0x0010)
    TArray<FSoundSourceBusSendInfo> BusSends; // 0x0620(0x0010)
    FSoundModulation Modulation; // 0x0630(0x0010)
    TArray<FSoundSourceBusSendInfo> PreEffectBusSends; // 0x0640(0x0010)
    uint8_t bIsUISound : 1; // 0x0650 (bit 0, mask 0x01)
    uint8_t bIsPreviewSound : 1; // 0x0650 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0651(0x0003)
    int32_t EnvelopeFollowerAttackTime; // 0x0654(0x0004)
    int32_t EnvelopeFollowerReleaseTime; // 0x0658(0x0004)
    uint8_t Pad_02[0x4]; // 0x065C(0x0004)
    FMulticastInlineDelegate OnAudioEnvelopeValue; // 0x0660(0x0010)
    uint8_t Pad_03[0x20]; // 0x0670(0x0020)
    USynthSound* Synth; // 0x0690(0x0008)
    UAudioComponent* AudioComponent; // 0x0698(0x0008)
    uint8_t Pad_04[0x30]; // 0x06A0(0x0030)

    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323667C
    void SetSubmixSend(USoundSubmix* Submix, float SendLevel); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132366BC
    void SetVolumeMultiplier(float VolumeMultiplier); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132366FC
    void Start(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323673C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323677C
};

// Class /Script/AudioMixer.SynthSound (Size=0x3F0, Align=0x10, Flags=0x009010A0, StaticClass=0x128CA65C)
class USynthSound : public USoundWaveProcedural {
public:
    USynthComponent* OwningSynthComponent; // 0x03D0(0x0008)
    uint8_t Pad_00[0x18]; // 0x03D8(0x0018)
};

} // namespace SDK
