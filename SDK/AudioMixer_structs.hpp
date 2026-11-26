#pragma once
// Package: /Script/AudioMixer
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AudioMixer.EAudioSpectrumType (Form=2)
enum class EAudioSpectrumType : uint8_t {
    MagnitudeSpectrum = 0,
    PowerSpectrum = 1,
};

// Enum /Script/AudioMixer.EFFTPeakInterpolationMethod (Form=2)
enum class EFFTPeakInterpolationMethod : uint8_t {
    NearestNeighbor = 0,
    Linear = 1,
    Quadratic = 2,
};

// Enum /Script/AudioMixer.EFFTSize (Form=2)
enum class EFFTSize : uint8_t {
    DefaultSize = 0,
    Min = 1,
    Small = 2,
    Medium = 3,
    Large = 4,
    Max = 5,
};

// Enum /Script/AudioMixer.EFFTWindowType (Form=2)
enum class EFFTWindowType : uint8_t {
    None = 0,
    Hamming = 1,
    Hann = 2,
    Blackman = 3,
};

// Enum /Script/AudioMixer.ESubmixEffectDynamicsPeakMode (Form=2)
enum class ESubmixEffectDynamicsPeakMode : uint8_t {
    MeanSquared = 0,
    RootMeanSquared = 1,
    Peak = 2,
    Count = 3,
};

// Enum /Script/AudioMixer.ESubmixEffectDynamicsProcessorType (Form=2)
enum class ESubmixEffectDynamicsProcessorType : uint8_t {
    Compressor = 0,
    Limiter = 1,
    Expander = 2,
    Gate = 3,
    Count = 4,
};

// ScriptStruct /Script/AudioMixer.SubmixEffectDynamicsProcessorSettings (Size=0x28, Align=0x4)
struct FSubmixEffectDynamicsProcessorSettings {
    ESubmixEffectDynamicsProcessorType DynamicsProcessorType; // 0x0000(0x0001)
    ESubmixEffectDynamicsPeakMode PeakMode; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LookAheadMsec; // 0x0004(0x0004)
    float AttackTimeMsec; // 0x0008(0x0004)
    float ReleaseTimeMsec; // 0x000C(0x0004)
    float ThresholdDb; // 0x0010(0x0004)
    float Ratio; // 0x0014(0x0004)
    float KneeBandwidthDb; // 0x0018(0x0004)
    float InputGainDb; // 0x001C(0x0004)
    float OutputGainDb; // 0x0020(0x0004)
    uint8_t bChannelLinked : 1; // 0x0024 (bit 0, mask 0x01)
    uint8_t bAnalogMode : 1; // 0x0024 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/AudioMixer.SubmixEffectEQBand (Size=0x10, Align=0x4)
struct FSubmixEffectEQBand {
    float Frequency; // 0x0000(0x0004)
    float Bandwidth; // 0x0004(0x0004)
    float GainDb; // 0x0008(0x0004)
    uint8_t bEnabled : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/AudioMixer.SubmixEffectReverbFastSettings (Size=0x34, Align=0x4)
struct FSubmixEffectReverbFastSettings {
    float Density; // 0x0000(0x0004)
    float Diffusion; // 0x0004(0x0004)
    float Gain; // 0x0008(0x0004)
    float GainHF; // 0x000C(0x0004)
    float DecayTime; // 0x0010(0x0004)
    float DecayHFRatio; // 0x0014(0x0004)
    float ReflectionsGain; // 0x0018(0x0004)
    float ReflectionsDelay; // 0x001C(0x0004)
    float LateGain; // 0x0020(0x0004)
    float LateDelay; // 0x0024(0x0004)
    float AirAbsorptionGainHF; // 0x0028(0x0004)
    float WetLevel; // 0x002C(0x0004)
    float DryLevel; // 0x0030(0x0004)
};

// ScriptStruct /Script/AudioMixer.SubmixEffectReverbSettings (Size=0x34, Align=0x4)
struct FSubmixEffectReverbSettings {
    float Density; // 0x0000(0x0004)
    float Diffusion; // 0x0004(0x0004)
    float Gain; // 0x0008(0x0004)
    float GainHF; // 0x000C(0x0004)
    float DecayTime; // 0x0010(0x0004)
    float DecayHFRatio; // 0x0014(0x0004)
    float ReflectionsGain; // 0x0018(0x0004)
    float ReflectionsDelay; // 0x001C(0x0004)
    float LateGain; // 0x0020(0x0004)
    float LateDelay; // 0x0024(0x0004)
    float AirAbsorptionGainHF; // 0x0028(0x0004)
    float WetLevel; // 0x002C(0x0004)
    float DryLevel; // 0x0030(0x0004)
};

// ScriptStruct /Script/AudioMixer.SubmixEffectSubmixEQSettings (Size=0x10, Align=0x8)
struct FSubmixEffectSubmixEQSettings {
    TArray<FSubmixEffectEQBand> EQBands; // 0x0000(0x0010)
};

} // namespace SDK
