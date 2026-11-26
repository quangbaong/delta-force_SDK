#pragma once
// Package: /Script/MusicFest
#include "BasicTypes.hpp"

namespace SDK {

class AInteractor_Star_MusicFest;
class APlayerState_MusicFest;
class UCurveFloat;
class UGPAudioEventAsset;
class UMaterialInterface;
class UTexture;
class UTimelineEventBase;
struct FSoftObjectPath;
struct FTableRowBase;
enum class EGPAudioBlueprintType : uint8_t;

// Enum /Script/MusicFest.ECenterStageAppearFxStage (Form=2)
enum class ECenterStageAppearFxStage : uint8_t {
    Idle = 0,
    PendingDelay = 1,
    Stage1_ReplaceMat = 2,
    Stage2_RestoreMat = 3,
};

// Enum /Script/MusicFest.EMusicFestLastGameType (Form=2)
enum class EMusicFestLastGameType : uint8_t {
    Unknown = 0,
    SOL = 1,
    TDM = 2,
};

// Enum /Script/MusicFest.ERunNetRange (Form=2)
enum class ERunNetRange : uint8_t {
    Server = 0,
    All = 1,
};

// Enum /Script/MusicFest.ERunPlayerRange (Form=2)
enum class ERunPlayerRange : uint8_t {
    MySelf = 0,
    AllPlayer = 1,
};

// ScriptStruct /Script/MusicFest.BirdNestSequenceItem (Size=0x18, Align=0x8)
struct FBirdNestSequenceItem {
    FSoftObjectPath SequencePath; // 0x0000(0x0018)
};

// ScriptStruct /Script/MusicFest.CenterStageOriginalMaterialSlots (Size=0x10, Align=0x8)
struct FCenterStageOriginalMaterialSlots {
    TArray<UMaterialInterface*> Materials; // 0x0000(0x0010)
};

// ScriptStruct /Script/MusicFest.MusicFestOrbitCameraTuneConfig (Size=0x40, Align=0x8)
struct FMusicFestOrbitCameraTuneConfig {
    FName ConfigTag; // 0x0000(0x0008)
    float TargetDistance; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UCurveFloat* DistanceCurve; // 0x0010(0x0008)
    float DistanceLerpTime; // 0x0018(0x0004)
    float TargetFOV; // 0x001C(0x0004)
    UCurveFloat* FOVCurve; // 0x0020(0x0008)
    float FOVLerpTime; // 0x0028(0x0004)
    bool bLerpRotationOnEnter; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    UCurveFloat* RotationCurve; // 0x0030(0x0008)
    float RotationLerpTime; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/MusicFest.PendingWarmEvent (Size=0xC, Align=0x4)
struct FPendingWarmEvent {
    int32_t StageIndex; // 0x0000(0x0004)
    int32_t EventIndex; // 0x0004(0x0004)
    int32_t AbsTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/MusicFest.StarInteractionData (Size=0x90, Align=0x8)
struct FStarInteractionData : public FTableRowBase {
    int32_t StarContentID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString VideoName; // 0x0010(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0020(0x0028)
    EGPAudioBlueprintType AudioType; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    TSoftObjectPtr<UTexture> TextureImage; // 0x0050(0x0028)
    FText Text; // 0x0078(0x0018)
};

// ScriptStruct /Script/MusicFest.StarInteractionRecord (Size=0x20, Align=0x8)
struct FStarInteractionRecord {
    AInteractor_Star_MusicFest* Star; // 0x0000(0x0008)
    int32_t StarContentID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    APlayerState_MusicFest* PlayerState; // 0x0010(0x0008)
    float LastInteractTime; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/MusicFest.TeleportPointUseRecord (Size=0x8, Align=0x4)
struct FTeleportPointUseRecord {
    int32_t Count; // 0x0000(0x0004)
    int32_t CurIndex; // 0x0004(0x0004)
};

// ScriptStruct /Script/MusicFest.TimelineEventConfig (Size=0x10, Align=0x8)
struct FTimelineEventConfig {
    float DelayTimeExecute; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UTimelineEventBase* TimelineEvent; // 0x0008(0x0008)
};

// ScriptStruct /Script/MusicFest.TimelineEventStage (Size=0x18, Align=0x8)
struct FTimelineEventStage {
    float Duration; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FTimelineEventConfig> TimelineEvents; // 0x0008(0x0010)
};

} // namespace SDK
