#pragma once
// Package: /Script/DFMShowDirector
#include "BasicTypes.hpp"

namespace SDK {

class AGPSequenceNetSyncActor;
class UGPAudioEventAsset;
struct FRotator;
struct FRuntimeCurveLinearColor;
struct FRuntimeFloatCurve;
struct FSoftObjectPath;
struct FVector;
enum class EPerfGearQualityLevel : uint8_t;

// Enum /Script/DFMShowDirector.ECountDownTimeZonePolicy (Form=2)
enum class ECountDownTimeZonePolicy : uint8_t {
    LegacyBeijing = 0,
    DsLocalWallClock = 1,
    UtcOffsetMapping = 2,
    GAToBeijingGLToNewYork = 3,
    DsaIdMapping = 4,
};

// Enum /Script/DFMShowDirector.ECountDownTriggerType (Form=2)
enum class ECountDownTriggerType : uint8_t {
    None = 0,
    RealTime = 1,
    PassTime = 2,
};

// Enum /Script/DFMShowDirector.EShowEffectEntryType (Form=2)
enum class EShowEffectEntryType : uint8_t {
    Effect = 0,
    SubTemplate = 1,
};

// Enum /Script/DFMShowDirector.EShowPlatformFlag (Form=2)
enum class EShowPlatformFlag : uint8_t {
    None = 0,
    Mobile = 1,
    PC = 2,
    Gamepad = 3,
    Max = 4,
};

// ScriptStruct /Script/DFMShowDirector.CountDownDsaIdMappingGroup (Size=0x18, Align=0x8)
struct FCountDownDsaIdMappingGroup {
    int32_t TargetUtcOffsetMinutes; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FString> SourceDsaIdcNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.CountDownUtcOffsetMappingGroup (Size=0x18, Align=0x8)
struct FCountDownUtcOffsetMappingGroup {
    int32_t TargetUtcOffsetMinutes; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> SourceUtcOffsetMinutes; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.CountDownTimeZonePolicy (Size=0x38, Align=0x8)
struct FCountDownTimeZonePolicy {
    ECountDownTimeZonePolicy Policy; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> DsWallClockAllowedOffsets; // 0x0008(0x0010)
    TArray<FCountDownUtcOffsetMappingGroup> MappingGroups; // 0x0018(0x0010)
    TArray<FCountDownDsaIdMappingGroup> DsaIdMappingGroups; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.CountDownTriggerRegionEnableData (Size=0x3, Align=0x1)
struct FCountDownTriggerRegionEnableData {
    bool bEnableCN; // 0x0000(0x0001)
    bool bEnableGlobal; // 0x0001(0x0001)
    bool bEnableGA; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMShowDirector.CountDownActiveData (Size=0x78, Align=0x8)
struct FCountDownActiveData {
    FCountDownTriggerRegionEnableData RegionEnableData; // 0x0000(0x0003)
    uint8_t Pad_00[0x5]; // 0x0003(0x0005)
    TArray<int32_t> ActiveMapIdArray; // 0x0008(0x0010)
    FString StartTime; // 0x0018(0x0010)
    FString EndTime; // 0x0028(0x0010)
    FCountDownTimeZonePolicy TimeZonePolicy; // 0x0038(0x0038)
    int32_t TargetWeatherId; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMShowDirector.CountDownTriggerData (Size=0x20, Align=0x8)
struct FCountDownTriggerData {
    ECountDownTriggerType TriggerType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString TriggerRealTime; // 0x0008(0x0010)
    float TriggerPassTime; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMShowDirector.CountDownConfig (Size=0x98, Align=0x8)
struct FCountDownConfig {
    FCountDownActiveData ActiveData; // 0x0000(0x0078)
    FCountDownTriggerData TriggerData; // 0x0078(0x0020)
};

// ScriptStruct /Script/DFMShowDirector.CountDownTriggerSequencePathData (Size=0x20, Align=0x8)
struct FCountDownTriggerSequencePathData {
    EPerfGearQualityLevel QualityLevel; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath SequencePath; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMShowDirector.ShowAudioCandidate (Size=0x30, Align=0x8)
struct FShowAudioCandidate {
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0000(0x0028)
    float Weight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMShowDirector.ShowFilterCondition (Size=0x8, Align=0x4)
struct FShowFilterCondition {
    int32_t PlatformFlags; // 0x0000(0x0004)
    EPerfGearQualityLevel MinQualityLevel; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMShowDirector.ShowAudioTemplateEntry (Size=0x48, Align=0x8)
struct FShowAudioTemplateEntry {
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0000(0x0028)
    TArray<FShowAudioCandidate> AudioEventCandidates; // 0x0028(0x0010)
    float LocalTimeOffset; // 0x0038(0x0004)
    int32_t SlotIndex; // 0x003C(0x0004)
    FShowFilterCondition Filter; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowAudioTemplate (Size=0x28, Align=0x8)
struct FShowAudioTemplate {
    FName TemplateName; // 0x0000(0x0008)
    int32_t RequiredAudioPointCount; // 0x0008(0x0004)
    bool bSharedRandom; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TArray<FShowAudioTemplateEntry> Entries; // 0x0010(0x0010)
    FShowFilterCondition Filter; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowScheduleSlot (Size=0x14, Align=0x4)
struct FShowScheduleSlot {
    float StartTime; // 0x0000(0x0004)
    FName TemplateName; // 0x0004(0x0008)
    FShowFilterCondition Filter; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowScheduleGroup (Size=0x18, Align=0x8)
struct FShowScheduleGroup {
    FName GroupName; // 0x0000(0x0008)
    TArray<FShowScheduleSlot> Slots; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowEffectSubTemplateEntry (Size=0x54, Align=0x4)
struct FShowEffectSubTemplateEntry {
    FName FXResourceId; // 0x0000(0x0008)
    float LocalTimeOffset; // 0x0008(0x0004)
    FVector PositionOffset; // 0x000C(0x000C)
    FRotator RotationOffset; // 0x0018(0x000C)
    FVector RandomPositionRange; // 0x0024(0x000C)
    FRotator RandomRotationRange; // 0x0030(0x000C)
    FVector EffectScale; // 0x003C(0x000C)
    float RandomScaleRatio; // 0x0048(0x0004)
    FShowFilterCondition Filter; // 0x004C(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowEffectSubTemplate (Size=0x18, Align=0x8)
struct FShowEffectSubTemplate {
    FName TemplateName; // 0x0000(0x0008)
    TArray<FShowEffectSubTemplateEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowEffectTemplateEntry (Size=0x64, Align=0x4)
struct FShowEffectTemplateEntry {
    EShowEffectEntryType EntryType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FXResourceId; // 0x0004(0x0008)
    FName SubTemplateName; // 0x000C(0x0008)
    float LocalTimeOffset; // 0x0014(0x0004)
    int32_t SlotIndex; // 0x0018(0x0004)
    FVector PositionOffset; // 0x001C(0x000C)
    FRotator RotationOffset; // 0x0028(0x000C)
    FVector RandomPositionRange; // 0x0034(0x000C)
    FRotator RandomRotationRange; // 0x0040(0x000C)
    FVector EffectScale; // 0x004C(0x000C)
    float RandomScaleRatio; // 0x0058(0x0004)
    FShowFilterCondition Filter; // 0x005C(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowEffectTemplate (Size=0x28, Align=0x8)
struct FShowEffectTemplate {
    FName TemplateName; // 0x0000(0x0008)
    int32_t RequiredPointCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FShowEffectTemplateEntry> Entries; // 0x0010(0x0010)
    FShowFilterCondition Filter; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowEffectConfigExport (Size=0x38, Align=0x8)
struct FShowEffectConfigExport {
    float EffectTickInterval; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FShowEffectTemplate> EffectTemplates; // 0x0008(0x0010)
    TArray<FShowEffectSubTemplate> EffectSubTemplates; // 0x0018(0x0010)
    TArray<FShowScheduleGroup> EffectScheduleGroups; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowDirectorEffectExportData (Size=0x58, Align=0x8)
struct FShowDirectorEffectExportData {
    int32_t Version; // 0x0000(0x0004)
    FName DirectorId; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FShowEffectConfigExport DefaultConfig; // 0x0010(0x0038)
    TArray<FShowEffectConfigExport> PlatformOverrides; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowLightTemplateEntry (Size=0x318, Align=0x8)
struct FShowLightTemplateEntry {
    int32_t SlotIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FRuntimeFloatCurve IntensityCurve; // 0x0008(0x00A0)
    FRuntimeCurveLinearColor ColorCurve; // 0x00A8(0x0268)
    FShowFilterCondition Filter; // 0x0310(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowLightTemplate (Size=0x28, Align=0x8)
struct FShowLightTemplate {
    FName TemplateName; // 0x0000(0x0008)
    int32_t RequiredLightCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FShowLightTemplateEntry> Entries; // 0x0010(0x0010)
    FShowFilterCondition Filter; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMShowDirector.ShowSequenceTemplateEntry (Size=0x58, Align=0x8)
struct FShowSequenceTemplateEntry {
    TSoftClassPtr<AGPSequenceNetSyncActor> SeqActorClass; // 0x0000(0x0028)
    FSoftObjectPath LevelSequencePath; // 0x0028(0x0018)
    float Duration; // 0x0040(0x0004)
    float LocalTimeOffset; // 0x0044(0x0004)
    int32_t SlotIndex; // 0x0048(0x0004)
    float WarmUpLeadTime; // 0x004C(0x0004)
    bool bDestroyAfterStop; // 0x0050(0x0001)
    uint8_t Pad_00[0x3]; // 0x0051(0x0003)
    float DestroyDelay; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMShowDirector.ShowSequenceTemplate (Size=0x20, Align=0x8)
struct FShowSequenceTemplate {
    FName TemplateName; // 0x0000(0x0008)
    int32_t RequiredPointCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FShowSequenceTemplateEntry> Entries; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowPlatformConfig (Size=0xB8, Align=0x8)
struct FShowPlatformConfig {
    int32_t PlatformMask; // 0x0000(0x0004)
    float TotalDuration; // 0x0004(0x0004)
    float EffectTickInterval; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FShowEffectSubTemplate> EffectSubTemplates; // 0x0010(0x0010)
    TArray<FShowEffectTemplate> EffectTemplates; // 0x0020(0x0010)
    TArray<FShowScheduleGroup> EffectScheduleGroups; // 0x0030(0x0010)
    float LightTickInterval; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TArray<FShowLightTemplate> LightTemplates; // 0x0048(0x0010)
    TArray<FShowScheduleGroup> LightScheduleGroups; // 0x0058(0x0010)
    float AudioTickInterval; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    TArray<FShowAudioTemplate> AudioTemplates; // 0x0070(0x0010)
    TArray<FShowScheduleGroup> AudioScheduleGroups; // 0x0080(0x0010)
    float SequenceTickInterval; // 0x0090(0x0004)
    uint8_t Pad_03[0x4]; // 0x0094(0x0004)
    TArray<FShowSequenceTemplate> SequenceTemplates; // 0x0098(0x0010)
    TArray<FShowScheduleGroup> SequenceScheduleGroups; // 0x00A8(0x0010)
};

// ScriptStruct /Script/DFMShowDirector.ShowPointBinding (Size=0xC, Align=0x4)
struct FShowPointBinding {
    FName GroupName; // 0x0000(0x0008)
    int32_t SlotIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMShowDirector.TriggerSyncInfo (Size=0x10, Align=0x8)
struct FTriggerSyncInfo {
    int64_t TriggerRealTimeTicks; // 0x0000(0x0008)
    float TriggerPassTime; // 0x0008(0x0004)
    float BeforeEventTime; // 0x000C(0x0004)
};

} // namespace SDK
