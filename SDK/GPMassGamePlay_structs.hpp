#pragma once
// Package: /Script/GPMassGamePlay
#include "BasicTypes.hpp"

namespace SDK {

class AGPCharacter;
class AGPPlayerState;
class UGPMarkerConfigDataAsset;
class UGPMassMarkerBaseWidget;
class UMarkerConfigExtraDataAsset;
struct FMarkerViewCreateConfig;
struct FMarkingBaseInfo;
struct FMassEntityHandle;
struct FMassFragment;
struct FMassSharedFragment;
struct FMassTag;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
enum class EDFMGamePlayMode : uint8_t;
enum class EGPMarkerType : uint8_t;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EMarkerCampType : uint8_t;
enum class EMarkerEdgeTrackType : uint8_t;
enum class EMarkerRefreshFrequencyLevel : uint8_t;
enum class EQuickChatMarkingItemType : uint8_t;
enum class ERevealMarkerReason : uint8_t;

// Enum /Script/GPMassGamePlay.EMassProcessorGroupType (Form=0)
enum class EMassProcessorGroupType : uint8_t {
    UpdateWorldFromMass = 0,
    SyncWorldToMass = 1,
    Behavior = 2,
    Tasks = 3,
    Avoidance = 4,
    Movement = 5,
};

// ScriptStruct /Script/GPMassGamePlay.ActorMassMarkerHandlePool (Size=0x50, Align=0x8)
struct FActorMassMarkerHandlePool {
    TMap<uint32_t, FMassEntityHandle> MarkerHandleBaseArray; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPMassGamePlay.AgentRadiusFragment (Size=0x4, Align=0x4)
struct FAgentRadiusFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/GPMassGamePlay.EntityActorInfo (Size=0x10, Align=0x4)
struct FEntityActorInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.GPCharacterHealthBarConfigFragment (Size=0x18, Align=0x4)
struct FGPCharacterHealthBarConfigFragment : public FMassFragment {
    bool bShowHealthDefault; // 0x0001(0x0001)
    bool bShowHealthWhenAiming; // 0x0002(0x0001)
    bool bShowHealthWhenIsMedic; // 0x0003(0x0001)
    bool bHideHealthWhenCovered; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float MaxDistanceShowHealth; // 0x0008(0x0004)
    float MedicShowHealthPercent; // 0x000C(0x0004)
    bool bHideHealthWhenOutScreen; // 0x0010(0x0001)
    bool bShowHealthWhenHit; // 0x0011(0x0001)
    uint8_t Pad_01[0x2]; // 0x0012(0x0002)
    float ShowHealthTimeWhenHit; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerAIFragment (Size=0x2, Align=0x1)
struct FGPMarkerAIFragment : public FMassFragment {
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerAimFragment (Size=0x8, Align=0x4)
struct FGPMarkerAimFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerAimedConfigFragment (Size=0x38, Align=0x8)
struct FGPMarkerAimedConfigFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    bool bHideWhenNotAimed; // 0x0004(0x0001)
    bool bHideWhenNotInAimedCircle; // 0x0005(0x0001)
    uint8_t Pad_01[0x2]; // 0x0006(0x0002)
    TArray<float> AimedCircleRadiusFactorArray; // 0x0008(0x0010)
    TArray<float> AimedCircleRadiusAimingOpacityArray; // 0x0018(0x0010)
    TArray<float> AimedCircleRadiusNotAimingOpacityArray; // 0x0028(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerArchetypeConfigRow (Size=0x20, Align=0x8)
struct FGPMarkerArchetypeConfigRow : public FTableRowBase {
    EGPMarkerType MarkerType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FName> MassFragments; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerBubbleFragment (Size=0xC, Align=0x4)
struct FGPMarkerBubbleFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerCampFragment (Size=0x1, Align=0x1)
struct FGPMarkerCampFragment : public FMassFragment {
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerCharacterEquipmentFragment (Size=0x8, Align=0x4)
struct FGPMarkerCharacterEquipmentFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerConfigFragment (Size=0xF0, Align=0x8)
struct FGPMarkerConfigFragment : public FMassFragment {
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FMarkerViewCreateConfig ItemCreateConfig; // 0x0010(0x00E0)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerContributionFragment (Size=0x2, Align=0x1)
struct FGPMarkerContributionFragment : public FMassFragment {
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerCountFragment (Size=0xC, Align=0x4)
struct FGPMarkerCountFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerDistanceConfigFragment (Size=0x14, Align=0x4)
struct FGPMarkerDistanceConfigFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    bool bHideWhenOutScreen; // 0x0004(0x0001)
    bool bHideWhenCovered; // 0x0005(0x0001)
    bool bForceShowWithinDistance; // 0x0006(0x0001)
    uint8_t Pad_01[0x1]; // 0x0007(0x0001)
    float ForceShowDistance; // 0x0008(0x0004)
    bool bShowWithinDistance; // 0x000C(0x0001)
    uint8_t Pad_02[0x3]; // 0x000D(0x0003)
    float ShowDistance; // 0x0010(0x0004)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerDistanceTextConfigFragment (Size=0xC, Align=0x4)
struct FGPMarkerDistanceTextConfigFragment : public FMassFragment {
    bool bShowDistanceDefault; // 0x0001(0x0001)
    bool bShowDistanceWhenAiming; // 0x0002(0x0001)
    bool bHideDistanceWhenCovered; // 0x0003(0x0001)
    float MaxDistanceShowDistance; // 0x0004(0x0004)
    bool bHideDistanceWhenOutScreen; // 0x0008(0x0001)
    bool bShowDistanceWhenMarked; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerEdgeTrackConfigFragment (Size=0x2, Align=0x1)
struct FGPMarkerEdgeTrackConfigFragment : public FMassFragment {
    EMarkerEdgeTrackType MarkerEdgeTrackType; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerFragmentConfig (Size=0x1, Align=0x1)
struct FGPMarkerFragmentConfig {
    FMassFragment Fragment; // 0x0000(0x0001)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerInteractorFragment (Size=0xC, Align=0x4)
struct FGPMarkerInteractorFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerLocalPlayerDataFragment (Size=0x1C, Align=0x4)
struct FGPMarkerLocalPlayerDataFragment : public FMassSharedFragment {
    uint8_t Pad_00[0x13]; // 0x0001(0x0013)
    TWeakObjectPtr<AGPCharacter> LocalGPCharacter; // 0x0014(0x0008)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerMapFragment (Size=0x1, Align=0x1)
struct FGPMarkerMapFragment : public FMassFragment {
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerMarkingFragment (Size=0x58, Align=0x8)
struct FGPMarkerMarkingFragment : public FMassFragment {
    uint8_t Pad_00[0x57]; // 0x0001(0x0057)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerNameTextConfigFragment (Size=0x10, Align=0x4)
struct FGPMarkerNameTextConfigFragment : public FMassFragment {
    bool bAllowShowName; // 0x0001(0x0001)
    bool bShowNameDefault; // 0x0002(0x0001)
    bool bShowNameWhenAiming; // 0x0003(0x0001)
    bool bHideNameWhenCovered; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float MaxDistanceShowName; // 0x0008(0x0004)
    bool bHideNameWhenOutScreen; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerOpacityConfigFragment (Size=0x40, Align=0x8)
struct FGPMarkerOpacityConfigFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NormalOpacity; // 0x0004(0x0004)
    float CoveredOpacity; // 0x0008(0x0004)
    float AimingOpacity; // 0x000C(0x0004)
    bool bOutScreenOverrideOpacity; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float OutScreenOverrideOpacity; // 0x0014(0x0004)
    bool bEnableOpacityDistance; // 0x0018(0x0001)
    uint8_t Pad_02[0x7]; // 0x0019(0x0007)
    TArray<float> OpacityDistanceArray; // 0x0020(0x0010)
    TArray<float> OpacityScalarArray; // 0x0030(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerOptimizationFragment (Size=0x18, Align=0x4)
struct FGPMarkerOptimizationFragment : public FMassFragment {
    uint8_t Pad_00[0xC]; // 0x0001(0x000C)
    EMarkerRefreshFrequencyLevel RefreshFrequencyLevel; // 0x000D(0x0001)
    uint8_t Pad_01[0xA]; // 0x000E(0x000A)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerPendingDeathFragment (Size=0x4, Align=0x4)
struct FGPMarkerPendingDeathFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerPlayerFragment (Size=0x34, Align=0x4)
struct FGPMarkerPlayerFragment : public FMassFragment {
    uint8_t Pad_00[0x1F]; // 0x0001(0x001F)
    TWeakObjectPtr<AGPCharacter> MarkedCharacter; // 0x0020(0x0008)
    TWeakObjectPtr<AGPPlayerState> MarkedPlayerState; // 0x0028(0x0008)
    uint8_t Pad_01[0x4]; // 0x0030(0x0004)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerQuestFragment (Size=0xC, Align=0x4)
struct FGPMarkerQuestFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerRevealFragment (Size=0x20, Align=0x8)
struct FGPMarkerRevealFragment : public FMassFragment {
    uint8_t Pad_00[0x1F]; // 0x0001(0x001F)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerScaleConfigFragment (Size=0x30, Align=0x8)
struct FGPMarkerScaleConfigFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<float> ScaleDistanceArray; // 0x0008(0x0010)
    TArray<float> ScaleScalarArray; // 0x0018(0x0010)
    bool bOutScreenOverrideScale; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float OutScreenOverrideScale; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerSectorAnchorFragment (Size=0x18, Align=0x8)
struct FGPMarkerSectorAnchorFragment : public FMassFragment {
    uint8_t Pad_00[0x17]; // 0x0001(0x0017)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerSupportWeaponFragment (Size=0xC, Align=0x4)
struct FGPMarkerSupportWeaponFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerTacticalEquipmentFragment (Size=0x18, Align=0x8)
struct FGPMarkerTacticalEquipmentFragment : public FMassFragment {
    uint8_t Pad_00[0x17]; // 0x0001(0x0017)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerTransferFragment (Size=0x8, Align=0x4)
struct FGPMarkerTransferFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerUIFragment (Size=0x1C, Align=0x4)
struct FGPMarkerUIFragment : public FMassFragment {
    uint8_t Pad_00[0x1B]; // 0x0001(0x001B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerVehicleFragment (Size=0x4, Align=0x4)
struct FGPMarkerVehicleFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerVisibilityFragment (Size=0xC, Align=0x4)
struct FGPMarkerVisibilityFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerWeaponFragment (Size=0x4, Align=0x4)
struct FGPMarkerWeaponFragment : public FMassFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/GPMassGamePlay.GPMarkerWidgetFragment (Size=0x8, Align=0x4)
struct FGPMarkerWidgetFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/GPMassGamePlay.GPPlayerMarkerCampFragment (Size=0x14, Align=0x4)
struct FGPPlayerMarkerCampFragment : public FMassFragment {
    uint8_t Pad_00[0x13]; // 0x0001(0x0013)
};

// ScriptStruct /Script/GPMassGamePlay.LocationPreData (Size=0x10, Align=0x4)
struct FLocationPreData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerActorValidFragment (Size=0x60, Align=0x8)
struct FMarkerActorValidFragment : public FMassFragment {
    uint8_t Pad_00[0x5F]; // 0x0001(0x005F)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerBaseFragment (Size=0x20, Align=0x8)
struct FMarkerBaseFragment : public FMassFragment {
    uint8_t Pad_00[0x1F]; // 0x0001(0x001F)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerConfigFragments (Size=0xF8, Align=0x8)
struct FMarkerConfigFragments {
    FGPMarkerDistanceConfigFragment MarkerDistanceConfig; // 0x0000(0x0014)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FGPMarkerAimedConfigFragment MarkerAimedConfig; // 0x0018(0x0038)
    FGPMarkerScaleConfigFragment MarkerScaleConfig; // 0x0050(0x0030)
    FGPMarkerOpacityConfigFragment MarkerOpacityConfig; // 0x0080(0x0040)
    FGPMarkerDistanceTextConfigFragment MarkerDistanceTextConfig; // 0x00C0(0x000C)
    FGPMarkerEdgeTrackConfigFragment MarkerEdgeTrackConfig; // 0x00CC(0x0002)
    uint8_t Pad_01[0x2]; // 0x00CE(0x0002)
    FGPMarkerNameTextConfigFragment MarkerNameTextConfig; // 0x00D0(0x0010)
    FGPCharacterHealthBarConfigFragment CharacterHealthBarConfigFragment; // 0x00E0(0x0018)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerConfigRow (Size=0x40, Align=0x8)
struct FMarkerConfigRow : public FTableRowBase {
    FName MarkerTagName; // 0x0008(0x0008)
    FSoftObjectPath MarkerInfoTable; // 0x0010(0x0018)
    FSoftObjectPath MarkingInfoTable; // 0x0028(0x0018)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerEntitySyncCache (Size=0x1D0, Align=0x8)
struct FMarkerEntitySyncCache {
    uint8_t Pad_00[0x1D0]; // 0x0000(0x01D0)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerInfoRow (Size=0x60, Align=0x8)
struct FMarkerInfoRow : public FTableRowBase {
    EGPMarkerType MarkerType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<EMarkerCampType, FMarkerConfigFragments> MarkerConfigFragmentMaps; // 0x0010(0x0050)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerMassEntityHandleArr (Size=0x50, Align=0x8)
struct FMarkerMassEntityHandleArr {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerScreenFragment (Size=0x20, Align=0x4)
struct FMarkerScreenFragment : public FMassFragment {
    uint8_t Pad_00[0x1F]; // 0x0001(0x001F)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerUIOutputFragment (Size=0x14, Align=0x4)
struct FMarkerUIOutputFragment : public FMassFragment {
    uint8_t Pad_00[0x13]; // 0x0001(0x0013)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerValidFragment (Size=0x2, Align=0x1)
struct FMarkerValidFragment : public FMassFragment {
    uint8_t Pad_00[0x1]; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerVisResultFragment (Size=0x5, Align=0x1)
struct FMarkerVisResultFragment : public FMassFragment {
    uint8_t Pad_00[0x4]; // 0x0001(0x0004)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerWidgetFragment (Size=0x8, Align=0x4)
struct FMarkerWidgetFragment : public FMassFragment {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/GPMassGamePlay.MarkerWorldPosFragment (Size=0xC, Align=0x4)
struct FMarkerWorldPosFragment : public FMassFragment {
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
};

// ScriptStruct /Script/GPMassGamePlay.MassMarkerItemCreateConfigRow (Size=0xC0, Align=0x8)
struct FMassMarkerItemCreateConfigRow : public FTableRowBase {
    EGPMarkerType MarkerType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UGPMarkerConfigDataAsset> MarkerConfig; // 0x0010(0x0028)
    TSoftObjectPtr<UMarkerConfigExtraDataAsset> MarkerExtraConfig; // 0x0038(0x0028)
    TSoftObjectPtr<UGPMarkerConfigDataAsset> LowLevelMarkerConfig; // 0x0060(0x0028)
    TSoftObjectPtr<UMarkerConfigExtraDataAsset> LowLevelMarkerExtraConfig; // 0x0088(0x0028)
    TArray<EDFMGamePlayMode> AllowCreateGameplayModes; // 0x00B0(0x0010)
};

// ScriptStruct /Script/GPMassGamePlay.MassMarkerStringHandlePool (Size=0x50, Align=0x8)
struct FMassMarkerStringHandlePool {
    TMap<FString, FMassEntityHandle> MarkerHandleBaseArray; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPMassGamePlay.MassTag_Pooled (Size=0x1, Align=0x1)
struct FMassTag_Pooled : public FMassTag {
};

// ScriptStruct /Script/GPMassGamePlay.ObjectWrapperFragment (Size=0x1, Align=0x1)
struct FObjectWrapperFragment : public FMassFragment {
};

// ScriptStruct /Script/GPMassGamePlay.TransformFragment (Size=0x30, Align=0x10)
struct FTransformFragment : public FMassFragment {
    uint8_t Pad_00[0x2F]; // 0x0001(0x002F)
};

// ScriptStruct /Script/GPMassGamePlay.ValidityPreData (Size=0x8, Align=0x1)
struct FValidityPreData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

} // namespace SDK
