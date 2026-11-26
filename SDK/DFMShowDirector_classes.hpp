#pragma once
// Package: /Script/DFMShowDirector
#include "BasicTypes.hpp"
#include "DFMShowDirector_structs.hpp"

namespace SDK {

class AActor;
class AGPSequenceActor;
class AGPSequenceBaseActor;
class UGPAudioEventAsset;
class UGameAkComponent;
class ULightComponentBase;
class UObject;
class USceneComponent;
struct FCountDownConfig;
struct FCountDownTriggerData;
struct FCountDownTriggerSequencePathData;
struct FDateTime;
struct FShowEffectSubTemplate;
struct FShowEffectTemplate;
struct FShowFilterCondition;
struct FShowPlatformConfig;
struct FShowPointBinding;
struct FSoftObjectPath;
struct FTriggerSyncInfo;
enum class EPerfGearQualityLevel : uint8_t;

// Class /Script/DFMShowDirector.DFMCountDownTriggerBase (Size=0x3E0, Align=0x8, Flags=0x008000A4, StaticClass=0x136C8F58)
class ADFMCountDownTriggerBase : public AActor {
public:
    int32_t TriggerId; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    TArray<FCountDownConfig> CountDownConfigArray; // 0x0378(0x0010)
    FDateTime InitTime; // 0x0388(0x0008)
    FCountDownTriggerData ActiveTriggerData; // 0x0390(0x0020)
    int32_t ActiveTriggerParseUtcOffsetMinutes; // 0x03B0(0x0004)
    float BeforeEventTime; // 0x03B4(0x0004)
    uint8_t Pad_01[0x18]; // 0x03B8(0x0018)
    FTriggerSyncInfo TriggerSyncInfo; // 0x03D0(0x0010)

    void OnMatchRealStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311503C
    void OnRep_TriggerSyncInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311507C
};

// Class /Script/DFMShowDirector.DFMCountDownTriggerSequence (Size=0x480, Align=0x8, Flags=0x008000A4, StaticClass=0x128FED14)
class ADFMCountDownTriggerSequence : public ADFMCountDownTriggerBase {
public:
    bool bNeedShowTip; // 0x03E0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03E1(0x0007)
    FText TipText; // 0x03E8(0x0018)
    float TipDuration; // 0x0400(0x0004)
    uint8_t Pad_01[0x4]; // 0x0404(0x0004)
    TArray<FCountDownTriggerSequencePathData> QualitySequencePathArray; // 0x0408(0x0010)
    TArray<FCountDownTriggerSequencePathData> QualitySequencePathArrayHD; // 0x0418(0x0010)
    FSoftObjectPath ActiveSequencePath; // 0x0428(0x0018)
    TSoftClassPtr<AGPSequenceActor> SeqActorClass; // 0x0440(0x0028)
    AGPSequenceActor* SeqActorInsx; // 0x0468(0x0008)
    TSubclassOf<UObject> SeqActorClassCache; // 0x0470(0x0008)
    uint8_t Pad_02[0x1]; // 0x0478(0x0001)
    bool bNeedWarmUp; // 0x0479(0x0001)
    bool bNeedPlay; // 0x047A(0x0001)
    uint8_t Pad_03[0x5]; // 0x047B(0x0005)

    void OnRep_bNeedPlay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131150BC
    void OnRep_bNeedWarmUp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131150FC
};

// Class /Script/DFMShowDirector.DFMCountDownTriggerShow (Size=0x3F8, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6F834)
class ADFMCountDownTriggerShow : public ADFMCountDownTriggerBase {
public:
    FName ShowDirectorId; // 0x03E0(0x0008)
    uint8_t Pad_00[0x10]; // 0x03E8(0x0010)
};

// Class /Script/DFMShowDirector.DFMShowPointBase (Size=0x398, Align=0x8, Flags=0x008000A4, StaticClass=0x125C9BC8)
class ADFMShowPointBase : public AActor {
public:
    FName PointId; // 0x0370(0x0008)
    FName DirectorId; // 0x0378(0x0008)
    TArray<FShowPointBinding> Bindings; // 0x0380(0x0010)
    USceneComponent* SceneRootComponent; // 0x0390(0x0008)
};

// Class /Script/DFMShowDirector.DFMShowAudioPoint (Size=0x3A8, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6F8E8)
class ADFMShowAudioPoint : public ADFMShowPointBase {
public:
    float CullDistance; // 0x0398(0x0004)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)
    UGameAkComponent* GameAk; // 0x03A0(0x0008)
};

// Class /Script/DFMShowDirector.DFMShowDirectorBase (Size=0x460, Align=0x8, Flags=0x008000A4, StaticClass=0x136C9008)
class ADFMShowDirectorBase : public AActor {
public:
    FName DirectorId; // 0x0370(0x0008)
    FShowPlatformConfig DefaultConfig; // 0x0378(0x00B8)
    TArray<FShowPlatformConfig> PlatformOverrides; // 0x0430(0x0010)
    float RecoverDelaySeconds; // 0x0440(0x0004)
    bool bShowActive; // 0x0444(0x0001)
    uint8_t Pad_00[0x3]; // 0x0445(0x0003)
    float ShowStartServerTime; // 0x0448(0x0004)
    int32_t RandomSeed; // 0x044C(0x0004)
    bool bNeedPrepare; // 0x0450(0x0001)
    uint8_t Pad_01[0xF]; // 0x0451(0x000F)

    void OnRep_bNeedPrepare(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1311523C
    void OnRep_bShowActive(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1311527C
};

// Class /Script/DFMShowDirector.DFMShowDirector (Size=0x730, Align=0x8, Flags=0x008000A4, StaticClass=0x128FEDEC)
class ADFMShowDirector : public ADFMShowDirectorBase {
public:
    uint8_t Pad_00[0x258]; // 0x0460(0x0258)
    TArray<UGPAudioEventAsset*> PreloadedAudioEvents; // 0x06B8(0x0010)
    uint8_t Pad_01[0x50]; // 0x06C8(0x0050)
    float AudioDistanceCheckInterval; // 0x0718(0x0004)
    float AudioSeekMinElapsedTime; // 0x071C(0x0004)
    uint8_t Pad_02[0x10]; // 0x0720(0x0010)

    void OnSequenceEndCallback(AGPSequenceBaseActor* GPSequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131151FC
};

// Class /Script/DFMShowDirector.DFMShowEffectPoint (Size=0x398, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6F99C)
class ADFMShowEffectPoint : public ADFMShowPointBase {
public:
};

// Class /Script/DFMShowDirector.DFMShowLightPoint (Size=0x3A0, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6FA50)
class ADFMShowLightPoint : public ADFMShowPointBase {
public:
    ULightComponentBase* CachedLightComponent; // 0x0398(0x0008)
};

// Class /Script/DFMShowDirector.DFMShowSequencePoint (Size=0x398, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6FB04)
class ADFMShowSequencePoint : public ADFMShowPointBase {
public:
};

// Class /Script/DFMShowDirector.DFMShowTemplateBaseActor (Size=0x388, Align=0x8, Flags=0x008000A5, StaticClass=0x136C90B8)
class ADFMShowTemplateBaseActor : public AActor {
public:
    FName DirectorId; // 0x0370(0x0008)
    uint8_t Pad_00[0x10]; // 0x0378(0x0010)

    void TriggerTemplate(FName GroupName, const FShowFilterCondition& Filter); // Flags=0x04420400, ParamsSize=0x10, Z_Construct=0x131156FC
};

// Class /Script/DFMShowDirector.DFMShowTemplateEffectActor (Size=0x420, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6FBB8)
class ADFMShowTemplateEffectActor : public ADFMShowTemplateBaseActor {
public:
    TArray<FShowEffectSubTemplate> EffectSubTemplates; // 0x0388(0x0010)
    FShowEffectTemplate EffectTemplate; // 0x0398(0x0028)
    uint8_t Pad_00[0x60]; // 0x03C0(0x0060)

    void OnShowDirectorEffectEvent(FName GroupName, int32_t PlatformFlags, EPerfGearQualityLevel MinQualityLevel); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1311577C
};

} // namespace SDK
