#pragma once
// Package: /Script/GPMassGamePlay
#include "BasicTypes.hpp"
#include "GPMassGamePlay_structs.hpp"

namespace SDK {

class AActor;
class AGPCharacter;
class AGPMarkerManager;
class AGPPlayerController;
class AGPSceneActorReplicator;
class AGPVehicleBase;
class AWeaponBase;
class UDataTableSystemManagerBase;
class UGPBlackboardComponent;
class UMassEntitySubsystem;
class UMassProcessor;
class UObject;
class UUserWidget;
class UWeaponAdapterRangeScopeManager;
class UWidget;
class UWorldSubsystem;
struct FActorMassMarkerHandlePool;
struct FGPMarkerAimFragment;
struct FGPMarkerCampFragment;
struct FGPMarkerEntityCreateParams;
struct FMarkerConfigRow;
struct FMarkerMassEntityHandleArr;
struct FMassEntityHandle;
struct FMassMarkerItemCreateConfigRow;
struct FMassMarkerStringHandlePool;
enum class EGPMarkerType : uint8_t;

// Class /Script/GPMassGamePlay.MarkerConfigManager (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1369C3D8)
class UMarkerConfigManager : public UDataTableSystemManagerBase {
public:
};

// Class /Script/GPMassGamePlay.BattleFieldMarkerConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC83EC)
class UBattleFieldMarkerConfigManager : public UMarkerConfigManager {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPMassGamePlay.GPMarkerAimDetectionProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51474)
class UGPMarkerAimDetectionProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerBaseConfigProcessors (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C515DC)
class UGPMarkerBaseConfigProcessors : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    AGPMarkerManager* CachedMarkerManager; // 0x0310(0x0008)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerBattleFieldProcessor (Size=0x5A0, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51FB4)
class UGPMarkerBattleFieldProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x520]; // 0x0080(0x0520)
};

// Class /Script/GPMassGamePlay.GPMarkerBubbleProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51AC8)
class UGPMarkerBubbleProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerCampUpdateProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51528)
class UGPMarkerCampUpdateProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerDebugProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51690)
class UGPMarkerDebugProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerInteractorProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51F00)
class UGPMarkerInteractorProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerLocalPlayerDataProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51960)
class UGPMarkerLocalPlayerDataProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerLocationUpdateProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51744)
class UGPMarkerLocationUpdateProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerMPProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C5211C)
class UGPMarkerMPProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x2A0]; // 0x0080(0x02A0)
};

// Class /Script/GPMassGamePlay.GPMarkerMapProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51E4C)
class UGPMarkerMapProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerMassSubsystem (Size=0x870, Align=0x10, Flags=0x009000A0, StaticClass=0x12853E08)
class UGPMarkerMassSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x108]; // 0x0030(0x0108)
    AGPCharacter* LocalGPCharacter; // 0x0138(0x0008)
    AGPPlayerController* LocalGPPlayerController; // 0x0140(0x0008)
    UGPBlackboardComponent* Blackboard; // 0x0148(0x0008)
    AWeaponBase* CurrentWeapon; // 0x0150(0x0008)
    UWeaponAdapterRangeScopeManager* CachedScopeManager; // 0x0158(0x0008)
    AGPVehicleBase* CurrentVehicle; // 0x0160(0x0008)
    AActor* CurrentViewTarget; // 0x0168(0x0008)
    uint8_t Pad_01[0x20]; // 0x0170(0x0020)
    UMassEntitySubsystem* MassEntitySubsystem; // 0x0190(0x0008)
    uint8_t Pad_02[0xB0]; // 0x0198(0x00B0)
    TMap<FName, UObject*> FragmentStructMap; // 0x0248(0x0050)
    uint8_t Pad_03[0xA0]; // 0x0298(0x00A0)
    TMap<EGPMarkerType, FActorMassMarkerHandlePool> ActorMarkerHandlePoolMap; // 0x0338(0x0050)
    TMap<EGPMarkerType, FMassMarkerStringHandlePool> MarkerStringHandlePoolMap; // 0x0388(0x0050)
    TMap<EGPMarkerType, FMassEntityHandle> TacticalMarkingHandlePoolMap; // 0x03D8(0x0050)
    uint8_t Pad_04[0xF0]; // 0x0428(0x00F0)
    TMap<EGPMarkerType, FMarkerMassEntityHandleArr> TypeToAvailableEntitiesMap; // 0x0518(0x0050)
    TMap<UGPMassMarkerBaseWidget*, FMassEntityHandle> WidgetsToEntitiesMap; // 0x0568(0x0050)
    uint8_t Pad_05[0x140]; // 0x05B8(0x0140)
    TMap<FName, FMarkerConfigRow> ConfigRowMap; // 0x06F8(0x0050)
    uint8_t Pad_06[0xA0]; // 0x0748(0x00A0)
    TMap<EGPMarkerType, FMassMarkerItemCreateConfigRow> MarkerItemCreateConfigRowMap; // 0x07E8(0x0050)
    uint8_t Pad_07[0x14]; // 0x0838(0x0014)
    FScriptDelegate NotifyToAddMassMarker; // 0x084C(0x0010)
    FScriptDelegate NotifyToRemoveMassMarker; // 0x085C(0x0010)
    uint8_t Pad_08[0x4]; // 0x086C(0x0004)

    FMassEntityHandle CreateMarkerEntityWithActor(const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00420401, ParamsSize=0x90, Z_Construct=0x12F2777C
    FMassEntityHandle CreateMarkerEntityWithLocation(const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00420401, ParamsSize=0x90, Z_Construct=0x12F277BC
    FMassEntityHandle CreateTacticalMarkingEntity(const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00420401, ParamsSize=0x90, Z_Construct=0x12F277FC
    void DestroyActorMarkerEntity(EGPMarkerType MarkerType, FMassEntityHandle Entity, uint32_t ActorGUID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2783C
    void DestroyNoActorMarkerEntity(EGPMarkerType MarkerType, FMassEntityHandle Entity, FString MarkerString); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F2787C
    void DestroyTacticalMarkingEntity(EGPMarkerType MarkerType, FMassEntityHandle Entity); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F278BC
    FMassEntityHandle FindActorMarkerEntity(EGPMarkerType MarkerType, uint32_t ActorGUID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F278FC
    FMassEntityHandle FindNoActorMarkerEntity(EGPMarkerType MarkerType, FString MarkerString); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F2793C
    UGPMarkerMassSubsystem* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2797C
    int32_t GetMarkerCountByType(EGPMarkerType MarkerType); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F279BC
    int32_t GetTotalMarkerCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F279FC
    void InitializeMarkerFragments(FMassEntityHandle Entity, const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00420401, ParamsSize=0x90, Z_Construct=0x12F27A3C
    void RegisterActorEntityToMaps(FMassEntityHandle Entity, const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F27A7C
    void RegisterNoActorEntityToMaps(FMassEntityHandle Entity, const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F27ABC
    void RegisterTacticalMarkingEntityToMaps(FMassEntityHandle Entity, const FGPMarkerEntityCreateParams& CreateParams); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F27AFC
    void ReloadArchetypeConfigs(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F27B3C
};

// Class /Script/GPMassGamePlay.GPMarkerPreFetchProcessor (Size=0x340, Align=0x10, Flags=0x001030A6, StaticClass=0x12C517F8)
class UGPMarkerPreFetchProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    AGPSceneActorReplicator* CachedActorReplicator; // 0x0318(0x0008)
    uint8_t Pad_01[0x20]; // 0x0320(0x0020)
};

// Class /Script/GPMassGamePlay.GPMarkerQuestProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51D98)
class UGPMarkerQuestProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerRevealProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51A14)
class UGPMarkerRevealProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerSOLProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C52068)
class UGPMarkerSOLProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerScreenProjectionProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C518AC)
class UGPMarkerScreenProjectionProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerSupportWeaponProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C521D0)
class UGPMarkerSupportWeaponProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerTacticalEquipmentProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51CE4)
class UGPMarkerTacticalEquipmentProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerTacticalMarkingProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C52284)
class UGPMarkerTacticalMarkingProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerUIUpdateProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C52338)
class UGPMarkerUIUpdateProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerUpdateWidgetProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C523EC)
class UGPMarkerUpdateWidgetProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerValidityCheckProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C524A0)
class UGPMarkerValidityCheckProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerVehicleProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51B7C)
class UGPMarkerVehicleProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMarkerVisibilityCheckProcessor (Size=0x320, Align=0x10, Flags=0x001030A6, StaticClass=0x12C52554)
class UGPMarkerVisibilityCheckProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
    UGPMarkerMassSubsystem* CachedMarkerMassSubsystem; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)
};

// Class /Script/GPMassGamePlay.GPMarkerWeaponProcessor (Size=0x310, Align=0x10, Flags=0x001030A6, StaticClass=0x12C51C30)
class UGPMarkerWeaponProcessor : public UMassProcessor {
public:
    uint8_t Pad_00[0x290]; // 0x0080(0x0290)
};

// Class /Script/GPMassGamePlay.GPMassMarkerBaseWidget (Size=0x560, Align=0x8, Flags=0x00B010A0, StaticClass=0xC7A26D4)
class UGPMassMarkerBaseWidget : public UUserWidget {
public:
    UWidget* SceneMassMarkerPanelView; // 0x0300(0x0008)
    uint8_t Pad_00[0xB2]; // 0x0308(0x00B2)
    FGPMarkerCampFragment MarkerCampFragment; // 0x03BA(0x0001)
    uint8_t Pad_01[0x1]; // 0x03BB(0x0001)
    FGPMarkerAimFragment MarkerAimFragment; // 0x03BC(0x0008)
    uint8_t Pad_02[0x19C]; // 0x03C4(0x019C)

    uint8_t GetContributionDisplayAchievement(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F2807C
    uint8_t GetContributionSilentHeldMask(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F280BC
};

// Class /Script/GPMassGamePlay.MarkerArchetypeConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC828C)
class UMarkerArchetypeConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPMassGamePlay.MassMarkerItemCreateConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC849C)
class UMassMarkerItemCreateConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPMassGamePlay.SOLMarkerConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC833C)
class USOLMarkerConfigManager : public UMarkerConfigManager {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

} // namespace SDK
