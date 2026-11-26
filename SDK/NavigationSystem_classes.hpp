#pragma once
// Package: /Script/NavigationSystem
#include "BasicTypes.hpp"
#include "NavigationSystem_structs.hpp"

namespace SDK {

class AActor;
class AController;
class AVolume;
class UActorComponent;
class UCapsuleComponent;
class UInterface;
class UNavAreaBase;
class UNavCollisionBase;
class UNavLinkDefinition;
class UNavigationDataChunk;
class UNavigationSystemBase;
class UNavigationSystemConfig;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
struct FBox;
struct FColor;
struct FLinearColor;
struct FNavAgentProperties;
struct FNavAgentSelector;
struct FNavCollisionBox;
struct FNavCollisionCylinder;
struct FNavDataConfig;
struct FNavGraphNode;
struct FNavigationFilterArea;
struct FNavigationFilterFlags;
struct FNavigationLink;
struct FSupportedAreaData;
struct FVector;
struct FVector2D;
enum class ECollisionChannel : uint8_t;
enum class ENavCostDisplay : uint8_t;
enum class ENavDataGatheringModeConfig : uint8_t;
enum class ENavLinkDirection : uint8_t;
enum class ENavSystemOverridePolicy : uint8_t;
enum class ENavigationOptionFlag : uint8_t;
enum class ENavigationQueryResult : uint8_t;
enum class ERecastPartitioning : uint8_t;
enum class ERuntimeGenerationType : uint8_t;
enum class FNavigationSystemRunMode : uint8_t;

// Class /Script/NavigationSystem.NavigationData (Size=0x558, Align=0x8, Flags=0x009000A7, StaticClass=0x1BC436E0)
// Interfaces: NavigationDataInterface(+0x370)
class ANavigationData : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UPrimitiveComponent* RenderingComp; // 0x0378(0x0008)
    FNavDataConfig NavDataConfig; // 0x0380(0x0078)
    uint8_t bEnableDrawing : 1; // 0x03F8 (bit 0, mask 0x01)
    uint8_t bForceRebuildOnLoad : 1; // 0x03F8 (bit 1, mask 0x02)
    uint8_t bAutoDestroyWhenNoNavigation : 1; // 0x03F8 (bit 2, mask 0x04)
    uint8_t bCanBeMainNavData : 1; // 0x03F8 (bit 3, mask 0x08)
    uint8_t bCanSpawnOnRebuild : 1; // 0x03F8 (bit 4, mask 0x10)
    uint8_t bRebuildAtRuntime : 1; // 0x03F8 (bit 5, mask 0x20)
    ERuntimeGenerationType RuntimeGeneration; // 0x03F9(0x0001)
    uint8_t Pad_01[0x2]; // 0x03FA(0x0002)
    float ObservedPathsTickInterval; // 0x03FC(0x0004)
    uint32_t DataVersion; // 0x0400(0x0004)
    uint8_t Pad_02[0xEC]; // 0x0404(0x00EC)
    TArray<FSupportedAreaData> SupportedAreas; // 0x04F0(0x0010)
    uint8_t Pad_03[0x58]; // 0x0500(0x0058)
};

// Class /Script/NavigationSystem.AbstractNavData (Size=0x558, Align=0x8, Flags=0x009000A6, StaticClass=0x12CA936C)
class AAbstractNavData : public ANavigationData {
public:
};

// Class /Script/NavigationSystem.CrowdManagerBase (Size=0x28, Align=0x8, Flags=0x001000A9, StaticClass=0x13690FB4)
class UCrowdManagerBase : public UObject {
public:
};

// Class /Script/NavigationSystem.NavArea (Size=0x48, Align=0x8, Flags=0x003000A5, StaticClass=0x15AAB284)
class UNavArea : public UNavAreaBase {
public:
    float FixedAreaEnteringCost; // 0x0030(0x0004)
    FColor DrawColor; // 0x0034(0x0004)
    FNavAgentSelector SupportedAgents; // 0x0038(0x0004)
    uint8_t bSupportsAgent0 : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t bSupportsAgent1 : 1; // 0x003C (bit 1, mask 0x02)
    uint8_t bSupportsAgent2 : 1; // 0x003C (bit 2, mask 0x04)
    uint8_t bSupportsAgent3 : 1; // 0x003C (bit 3, mask 0x08)
    uint8_t bSupportsAgent4 : 1; // 0x003C (bit 4, mask 0x10)
    uint8_t bSupportsAgent5 : 1; // 0x003C (bit 5, mask 0x20)
    uint8_t bSupportsAgent6 : 1; // 0x003C (bit 6, mask 0x40)
    uint8_t bSupportsAgent7 : 1; // 0x003C (bit 7, mask 0x80)
    uint8_t bSupportsAgent8 : 1; // 0x003D (bit 0, mask 0x01)
    uint8_t bSupportsAgent9 : 1; // 0x003D (bit 1, mask 0x02)
    uint8_t bSupportsAgent10 : 1; // 0x003D (bit 2, mask 0x04)
    uint8_t bSupportsAgent11 : 1; // 0x003D (bit 3, mask 0x08)
    uint8_t bSupportsAgent12 : 1; // 0x003D (bit 4, mask 0x10)
    uint8_t bSupportsAgent13 : 1; // 0x003D (bit 5, mask 0x20)
    uint8_t bSupportsAgent14 : 1; // 0x003D (bit 6, mask 0x40)
    uint8_t bSupportsAgent15 : 1; // 0x003D (bit 7, mask 0x80)
    uint8_t Pad_00[0xA]; // 0x003E(0x000A)
};

// Class /Script/NavigationSystem.NavAreaMeta (Size=0x48, Align=0x8, Flags=0x003000A5, StaticClass=0x136D0388)
class UNavAreaMeta : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavAreaMeta_SwitchByAgent (Size=0xC8, Align=0x8, Flags=0x003000A5, StaticClass=0x12C81660)
class UNavAreaMeta_SwitchByAgent : public UNavAreaMeta {
public:
    TSubclassOf<UNavArea> Agent0Area; // 0x0048(0x0008)
    TSubclassOf<UNavArea> Agent1Area; // 0x0050(0x0008)
    TSubclassOf<UNavArea> Agent2Area; // 0x0058(0x0008)
    TSubclassOf<UNavArea> Agent3Area; // 0x0060(0x0008)
    TSubclassOf<UNavArea> Agent4Area; // 0x0068(0x0008)
    TSubclassOf<UNavArea> Agent5Area; // 0x0070(0x0008)
    TSubclassOf<UNavArea> Agent6Area; // 0x0078(0x0008)
    TSubclassOf<UNavArea> Agent7Area; // 0x0080(0x0008)
    TSubclassOf<UNavArea> Agent8Area; // 0x0088(0x0008)
    TSubclassOf<UNavArea> Agent9Area; // 0x0090(0x0008)
    TSubclassOf<UNavArea> Agent10Area; // 0x0098(0x0008)
    TSubclassOf<UNavArea> Agent11Area; // 0x00A0(0x0008)
    TSubclassOf<UNavArea> Agent12Area; // 0x00A8(0x0008)
    TSubclassOf<UNavArea> Agent13Area; // 0x00B0(0x0008)
    TSubclassOf<UNavArea> Agent14Area; // 0x00B8(0x0008)
    TSubclassOf<UNavArea> Agent15Area; // 0x00C0(0x0008)
};

// Class /Script/NavigationSystem.NavArea_Bumpy (Size=0x48, Align=0x8, Flags=0x003000A4, StaticClass=0x12C814F8)
class UNavArea_Bumpy : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavArea_Default (Size=0x48, Align=0x8, Flags=0x003000A4, StaticClass=0x120CD960)
class UNavArea_Default : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavArea_LowHeight (Size=0x48, Align=0x8, Flags=0x003000A4, StaticClass=0x12C815AC)
class UNavArea_LowHeight : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavArea_Null (Size=0x48, Align=0x8, Flags=0x003000A4, StaticClass=0x12A15F18)
class UNavArea_Null : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavArea_Obstacle (Size=0x48, Align=0x8, Flags=0x003000A4, StaticClass=0x120CF818)
class UNavArea_Obstacle : public UNavArea {
public:
};

// Class /Script/NavigationSystem.NavCollision (Size=0xD8, Align=0x8, Flags=0x001000A4, StaticClass=0x12C81714)
class UNavCollision : public UNavCollisionBase {
public:
    uint8_t Pad_00[0x10]; // 0x0070(0x0010)
    TArray<FNavCollisionCylinder> CylinderCollision; // 0x0080(0x0010)
    TArray<FNavCollisionBox> BoxCollision; // 0x0090(0x0010)
    TSubclassOf<UNavArea> AreaClass; // 0x00A0(0x0008)
    uint8_t bGatherConvexGeometry : 1; // 0x00A8 (bit 0, mask 0x01)
    uint8_t bCreateOnClient : 1; // 0x00A8 (bit 1, mask 0x02)
    uint8_t Pad_01[0x2F]; // 0x00A9(0x002F)
};

// Class /Script/NavigationSystem.NavLinkComponent (Size=0x5C0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C81A98)
// Interfaces: NavLinkHostInterface(+0x5A8)
class UNavLinkComponent : public UPrimitiveComponent {
public:
    TArray<FNavigationLink> Links; // 0x05B0(0x0010)
};

// Class /Script/NavigationSystem.NavRelevantComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x136D0598)
// Interfaces: NavRelevantInterface(+0xF8)
class UNavRelevantComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x24]; // 0x00F8(0x0024)
    uint8_t bAttachToOwnersRoot : 1; // 0x011C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x011D(0x0003)
    UObject* CachedNavParent; // 0x0120(0x0008)

    void SetNavigationRelevancy(bool bRelevant); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329313C
};

// Class /Script/NavigationSystem.NavLinkCustomComponent (Size=0x1D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293CDE0)
// Interfaces: NavLinkCustomInterface(+0x128)
class UNavLinkCustomComponent : public UNavRelevantComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0128(0x0008)
    float SnapRadius; // 0x0130(0x0004)
    uint32_t NavLinkUserId; // 0x0134(0x0004)
    uint32_t ExtData; // 0x0138(0x0004)
    uint8_t Pad_01[0x4]; // 0x013C(0x0004)
    TSubclassOf<UNavArea> EnabledAreaClass; // 0x0140(0x0008)
    TSubclassOf<UNavArea> DisabledAreaClass; // 0x0148(0x0008)
    FNavAgentSelector SupportedAgents; // 0x0150(0x0004)
    FVector LinkRelativeStart; // 0x0154(0x000C)
    FVector LinkRelativeEnd; // 0x0160(0x000C)
    TEnumAsByte<ENavLinkDirection> LinkDirection; // 0x016C(0x0001)
    uint8_t bLinkEnabled : 1; // 0x016D (bit 0, mask 0x01)
    uint8_t bNotifyWhenEnabled : 1; // 0x016D (bit 1, mask 0x02)
    uint8_t bNotifyWhenDisabled : 1; // 0x016D (bit 2, mask 0x04)
    uint8_t bCreateBoxObstacle : 1; // 0x016D (bit 3, mask 0x08)
    uint8_t Pad_02[0x2]; // 0x016E(0x0002)
    FVector ObstacleOffset; // 0x0170(0x000C)
    FVector ObstacleExtent; // 0x017C(0x000C)
    TSubclassOf<UNavArea> ObstacleAreaClass; // 0x0188(0x0008)
    float BroadcastRadius; // 0x0190(0x0004)
    float BroadcastInterval; // 0x0194(0x0004)
    TEnumAsByte<ECollisionChannel> BroadcastChannel; // 0x0198(0x0001)
    uint8_t Pad_03[0x3F]; // 0x0199(0x003F)
};

// Class /Script/NavigationSystem.NavLinkCustomInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293CE9C)
class UNavLinkCustomInterface : public UInterface {
public:
};

// Class /Script/NavigationSystem.NavLinkHostInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA94DC)
class UNavLinkHostInterface : public UInterface {
public:
};

// Class /Script/NavigationSystem.NavLinkRenderingComponent (Size=0x5B0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C81B4C)
class UNavLinkRenderingComponent : public UPrimitiveComponent {
public:
};

// Class /Script/NavigationSystem.NavLinkTrivial (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C27454)
class UNavLinkTrivial : public UNavLinkDefinition {
public:
};

// Class /Script/NavigationSystem.NavMeshBoundsVolume (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x1293CF58)
class ANavMeshBoundsVolume : public AVolume {
public:
    FNavAgentSelector SupportedAgents; // 0x03A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03AC(0x0004)
};

// Class /Script/NavigationSystem.NavMeshRenderingComponent (Size=0x5B0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C81C00)
class UNavMeshRenderingComponent : public UPrimitiveComponent {
public:
};

// Class /Script/NavigationSystem.NavModifierComponent (Size=0x190, Align=0x10, Flags=0x00B000A6, StaticClass=0x12915DCC)
class UNavModifierComponent : public UNavRelevantComponent {
public:
    TSubclassOf<UNavArea> AreaClass; // 0x0128(0x0008)
    FVector FailsafeExtent; // 0x0130(0x000C)
    uint8_t bIncludeAgentHeight : 1; // 0x013C (bit 0, mask 0x01)
    uint8_t Pad_00[0x53]; // 0x013D(0x0053)

    void SetAreaClass(TSubclassOf<UNavArea> NewAreaClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1329303C
};

// Class /Script/NavigationSystem.NavModifierVolume (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x12915EA4)
// Interfaces: NavRelevantInterface(+0x3A8)
class ANavModifierVolume : public AVolume {
public:
    uint8_t Pad_00[0x8]; // 0x03A8(0x0008)
    TSubclassOf<UNavArea> AreaClass; // 0x03B0(0x0008)

    void SetAreaClass(TSubclassOf<UNavArea> NewAreaClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132930BC
};

// Class /Script/NavigationSystem.NavNodeInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C81CB4)
class UNavNodeInterface : public UInterface {
public:
};

// Class /Script/NavigationSystem.NavSystemConfigOverride (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C81D68)
class ANavSystemConfigOverride : public AActor {
public:
    UNavigationSystemConfig* NavigationSystemConfig; // 0x0370(0x0008)
    ENavSystemOverridePolicy OverridePolicy; // 0x0378(0x0001)
    uint8_t bLoadOnClient : 1; // 0x0379 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x037A(0x0006)
};

// Class /Script/NavigationSystem.NavTestRenderingComponent (Size=0x5B0, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C81E1C)
class UNavTestRenderingComponent : public UPrimitiveComponent {
public:
};

// Class /Script/NavigationSystem.NavigationGraph (Size=0x558, Align=0x8, Flags=0x008800A7, StaticClass=0x12C817C8)
class ANavigationGraph : public ANavigationData {
public:
};

// Class /Script/NavigationSystem.NavigationGraphNode (Size=0x370, Align=0x8, Flags=0x008800A5, StaticClass=0x12C8187C)
class ANavigationGraphNode : public AActor {
public:
};

// Class /Script/NavigationSystem.NavigationGraphNodeComponent (Size=0x270, Align=0x10, Flags=0x00A800A4, StaticClass=0x12CA9424)
class UNavigationGraphNodeComponent : public USceneComponent {
public:
    FNavGraphNode Node; // 0x0240(0x0018)
    UNavigationGraphNodeComponent* NextNodeComponent; // 0x0258(0x0008)
    UNavigationGraphNodeComponent* PrevNodeComponent; // 0x0260(0x0008)
    uint8_t Pad_00[0x8]; // 0x0268(0x0008)
};

// Class /Script/NavigationSystem.NavigationInvokerComponent (Size=0x100, Align=0x8, Flags=0x00B000A4, StaticClass=0x12219D88)
class UNavigationInvokerComponent : public UActorComponent {
public:
    float TileGenerationRadius; // 0x00F8(0x0004)
    float TileRemovalRadius; // 0x00FC(0x0004)
};

// Class /Script/NavigationSystem.NavigationPath (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12814F80)
class UNavigationPath : public UObject {
public:
    FMulticastInlineDelegate PathUpdatedNotifier; // 0x0028(0x0010)
    TArray<FVector> PathPoints; // 0x0038(0x0010)
    TEnumAsByte<ENavigationOptionFlag> RecalculateOnInvalidation; // 0x0048(0x0001)
    uint8_t Pad_00[0x37]; // 0x0049(0x0037)

    void EnableDebugDrawing(bool bShouldDrawDebugData, FLinearColor PathColor); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x1329247C
    void EnableRecalculationOnInvalidation(TEnumAsByte<ENavigationOptionFlag> DoRecalculation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132924BC
    FString GetDebugString(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132924FC
    float GetPathCost(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329253C
    float GetPathLength(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1329257C
    bool IsPartial(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132925BC
    bool IsStringPulled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132925FC
    bool IsValid(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1329263C
};

// Class /Script/NavigationSystem.NavigationPathGenerator (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C81930)
class UNavigationPathGenerator : public UInterface {
public:
};

// Class /Script/NavigationSystem.NavigationQueryFilter (Size=0x48, Align=0x8, Flags=0x001000A1, StaticClass=0x122419F0)
class UNavigationQueryFilter : public UObject {
public:
    TArray<FNavigationFilterArea> Areas; // 0x0028(0x0010)
    FNavigationFilterFlags IncludeFlags; // 0x0038(0x0004)
    FNavigationFilterFlags ExcludeFlags; // 0x003C(0x0004)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/NavigationSystem.NavigationSystemModuleConfig (Size=0x50, Align=0x8, Flags=0x001030A2, StaticClass=0x12C819E4)
class UNavigationSystemModuleConfig : public UNavigationSystemConfig {
public:
};

// Class /Script/NavigationSystem.NavigationSystemV1 (Size=0x590, Align=0x8, Flags=0x009000AE, StaticClass=0x120CF760)
class UNavigationSystemV1 : public UNavigationSystemBase {
public:
    ANavigationData* MainNavData; // 0x0028(0x0008)
    ANavigationData* AbstractNavData; // 0x0030(0x0008)
    FName DefaultAgentName; // 0x0038(0x0008)
    TSoftClassPtr<UCrowdManagerBase> CrowdManagerClass; // 0x0040(0x0028)
    uint8_t bAutoCreateNavigationData : 1; // 0x0068 (bit 0, mask 0x01)
    uint8_t bSpawnNavDataInNavBoundsLevel : 1; // 0x0068 (bit 1, mask 0x02)
    uint8_t bAllowClientSideNavigation : 1; // 0x0068 (bit 2, mask 0x04)
    uint8_t bShouldDiscardSubLevelNavData : 1; // 0x0068 (bit 3, mask 0x08)
    uint8_t bTickWhilePaused : 1; // 0x0068 (bit 4, mask 0x10)
    uint8_t bSupportRebuilding : 1; // 0x0068 (bit 5, mask 0x20)
    uint8_t bInitialBuildingLocked : 1; // 0x0068 (bit 6, mask 0x40)
    uint8_t bSkipAgentHeightCheckWhenPickingNavData : 1; // 0x0069 (bit 0, mask 0x01)
    uint8_t bNavmeshPolyRegion : 1; // 0x0069 (bit 1, mask 0x02)
    uint8_t bCrowdNavWalking : 1; // 0x0069 (bit 2, mask 0x04)
    ENavDataGatheringModeConfig DataGatheringMode; // 0x006A(0x0001)
    uint8_t bGenerateNavigationOnlyAroundNavigationInvokers : 1; // 0x006B (bit 0, mask 0x01)
    float ActiveTilesUpdateInterval; // 0x006C(0x0004)
    TArray<FNavDataConfig> SupportedAgents; // 0x0070(0x0010)
    FNavAgentSelector SupportedAgentsMask; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
    TArray<ANavigationData*> NavDataSet; // 0x0088(0x0010)
    TArray<ANavigationData*> NavDataRegistrationQueue; // 0x0098(0x0010)
    uint8_t Pad_01[0x10]; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnNavDataRegisteredEvent; // 0x00B8(0x0010)
    FMulticastInlineDelegate OnMainNavDataRegisteredEvent; // 0x00C8(0x0010)
    FMulticastInlineDelegate OnNavigationGenerationFinishedDelegate; // 0x00D8(0x0010)
    uint8_t Pad_02[0xDC]; // 0x00E8(0x00DC)
    FNavigationSystemRunMode OperationMode; // 0x01C4(0x0001)
    uint8_t Pad_03[0x3A7]; // 0x01C5(0x03A7)
    float DirtyAreasUpdateFreq; // 0x056C(0x0004)
    uint8_t Pad_04[0x20]; // 0x0570(0x0020)

    UNavigationPath* FindPathToActorSynchronously(UObject* WorldContextObject, const FVector& PathStart, AActor* GoalActor, float TetherDistance, AActor* PathfindingContext, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x132926FC
    UNavigationPath* FindPathToLocationSynchronously(UObject* WorldContextObject, const FVector& PathStart, const FVector& PathEnd, AActor* PathfindingContext, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x1329273C
    UNavigationSystemV1* GetNavigationSystem(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1329277C
    TEnumAsByte<ENavigationQueryResult> GetPathCost(UObject* WorldContextObject, const FVector& PathStart, const FVector& PathEnd, float& PathCost, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x132927BC
    TEnumAsByte<ENavigationQueryResult> GetPathLength(UObject* WorldContextObject, const FVector& PathStart, const FVector& PathEnd, float& PathLength, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x132927FC
    FVector GetRandomPointInNavigableRadius(UObject* WorldContextObject, const FVector& Origin, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x1329283C
    FVector GetRandomReachablePointInRadius(UObject* WorldContextObject, const FVector& Origin, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x1329287C
    bool IsNavigationBeingBuilt(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x132928BC
    bool IsNavigationBeingBuiltOrLocked(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x132928FC
    bool K2_GetRandomLocationInNavigableRadius(UObject* WorldContextObject, const FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x1329293C
    bool K2_GetRandomPointInNavigableRadius(UObject* WorldContextObject, const FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x1329297C
    bool K2_GetRandomReachablePointInRadius(UObject* WorldContextObject, const FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x132929BC
    bool K2_ProjectPointToNavigation(UObject* WorldContextObject, const FVector& Point, FVector& ProjectedLocation, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass, const FVector QueryExtent); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x132929FC
    bool K2_ReplaceAreaInOctreeData(UObject* Object, TSubclassOf<UNavArea> OldArea, TSubclassOf<UNavArea> NewArea); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x13292A3C
    bool NavigationRaycast(UObject* WorldContextObject, const FVector& RayStart, const FVector& RayEnd, FVector& HitLocation, TSubclassOf<UNavigationQueryFilter> FilterClass, AController* Querier); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x13292A7C
    void OnNavigationBoundsUpdated(ANavMeshBoundsVolume* NavVolume); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13292ABC
    FVector ProjectPointToNavigation(UObject* WorldContextObject, const FVector& Point, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass, const FVector QueryExtent); // Flags=0x14C22401, ParamsSize=0x40, Z_Construct=0x13292AFC
    void RegisterNavigationInvoker(AActor* Invoker, float TileGenerationRadius, float TileRemovalRadius); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13292B3C
    void ResetMaxSimultaneousTileGenerationJobsCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13292B7C
    void SetGeometryGatheringMode(ENavDataGatheringModeConfig NewMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13292BBC
    void SetMaxSimultaneousTileGenerationJobsCount(int32_t MaxNumberOfJobs); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13292BFC
    void SimpleMoveToActor(AController* Controller, AActor* Goal); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13292C3C
    void SimpleMoveToLocation(AController* Controller, const FVector& Goal); // Flags=0x04C22401, ParamsSize=0x18, Z_Construct=0x13292C7C
    void UnregisterNavigationInvoker(AActor* Invoker); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13292CBC
};

// Class /Script/NavigationSystem.NavigationTestingActor (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x1293CD24)
// Interfaces: NavAgentInterface(+0x370), NavPathObserverInterface(+0x378)
class ANavigationTestingActor : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    UCapsuleComponent* CapsuleComponent; // 0x0380(0x0008)
    UNavigationInvokerComponent* InvokerComponent; // 0x0388(0x0008)
    uint8_t bActAsNavigationInvoker : 1; // 0x0390 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0391(0x0007)
    FNavAgentProperties NavAgentProps; // 0x0398(0x0030)
    FVector QueryingExtent; // 0x03C8(0x000C)
    uint8_t Pad_02[0x4]; // 0x03D4(0x0004)
    ANavigationData* MyNavData; // 0x03D8(0x0008)
    FVector ProjectedLocation; // 0x03E0(0x000C)
    uint8_t bProjectedLocationValid : 1; // 0x03EC (bit 0, mask 0x01)
    uint8_t bSearchStart : 1; // 0x03EC (bit 1, mask 0x02)
    uint8_t bBacktracking : 1; // 0x03EC (bit 2, mask 0x04)
    uint8_t bUseHierarchicalPathfinding : 1; // 0x03EC (bit 3, mask 0x08)
    uint8_t bGatherDetailedInfo : 1; // 0x03EC (bit 4, mask 0x10)
    uint8_t bDrawDistanceToWall : 1; // 0x03EC (bit 5, mask 0x20)
    uint8_t bShowNodePool : 1; // 0x03EC (bit 6, mask 0x40)
    uint8_t bShowBestPath : 1; // 0x03EC (bit 7, mask 0x80)
    uint8_t bShowDiffWithPreviousStep : 1; // 0x03ED (bit 0, mask 0x01)
    uint8_t bShouldBeVisibleInGame : 1; // 0x03ED (bit 1, mask 0x02)
    TEnumAsByte<ENavCostDisplay> CostDisplayMode; // 0x03EE(0x0001)
    uint8_t Pad_03[0x1]; // 0x03EF(0x0001)
    FVector2D TextCanvasOffset; // 0x03F0(0x0008)
    uint8_t bPathExist : 1; // 0x03F8 (bit 0, mask 0x01)
    uint8_t bPathIsPartial : 1; // 0x03F8 (bit 1, mask 0x02)
    uint8_t bPathSearchOutOfNodes : 1; // 0x03F8 (bit 2, mask 0x04)
    uint8_t Pad_04[0x3]; // 0x03F9(0x0003)
    float PathfindingTime; // 0x03FC(0x0004)
    float PathCost; // 0x0400(0x0004)
    int32_t PathfindingSteps; // 0x0404(0x0004)
    ANavigationTestingActor* OtherActor; // 0x0408(0x0008)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x0410(0x0008)
    int32_t ShowStepIndex; // 0x0418(0x0004)
    float OffsetFromCornersDistance; // 0x041C(0x0004)
    uint8_t Pad_05[0x30]; // 0x0420(0x0030)
};

// Class /Script/NavigationSystem.RecastFilter_Bumpy (Size=0x48, Align=0x8, Flags=0x000800A0, StaticClass=0x12C27504)
class URecastFilter_Bumpy : public UNavigationQueryFilter {
public:
};

// Class /Script/NavigationSystem.RecastFilter_UseDefaultArea (Size=0x48, Align=0x8, Flags=0x000800A0, StaticClass=0x12C275B4)
class URecastFilter_UseDefaultArea : public UNavigationQueryFilter {
public:
};

// Class /Script/NavigationSystem.RecastNavMesh (Size=0x7D0, Align=0x8, Flags=0x009002A6, StaticClass=0x1296BB80)
class ARecastNavMesh : public ANavigationData {
public:
    float DrawOffset; // 0x0558(0x0004)
    uint8_t bFixedTilePoolSize : 1; // 0x055C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x055D(0x0003)
    int32_t TilePoolSize; // 0x0560(0x0004)
    float TileSizeUU; // 0x0564(0x0004)
    float CellSize; // 0x0568(0x0004)
    float CellHeight; // 0x056C(0x0004)
    float AgentRadius; // 0x0570(0x0004)
    float AgentHeight; // 0x0574(0x0004)
    float AgentMaxHeight; // 0x0578(0x0004)
    float AgentMaxSlope; // 0x057C(0x0004)
    float AgentMaxStepHeight; // 0x0580(0x0004)
    float MinRegionArea; // 0x0584(0x0004)
    float MergeRegionSize; // 0x0588(0x0004)
    float MaxSimplificationError; // 0x058C(0x0004)
    float AvgLayersPerTile; // 0x0590(0x0004)
    int32_t MaxSimultaneousTileGenerationJobsCount; // 0x0594(0x0004)
    int32_t TileNumberHardLimit; // 0x0598(0x0004)
    int32_t PolyRefTileBits; // 0x059C(0x0004)
    int32_t PolyRefNavPolyBits; // 0x05A0(0x0004)
    int32_t PolyRefSaltBits; // 0x05A4(0x0004)
    FVector NavMeshOriginOffset; // 0x05A8(0x000C)
    uint8_t bOptimizePolyLand : 1; // 0x05B4 (bit 0, mask 0x01)
    uint8_t bOptimizeDetailMesh : 1; // 0x05B4 (bit 1, mask 0x02)
    uint8_t bOptimizeBVTree : 1; // 0x05B4 (bit 2, mask 0x04)
    uint8_t bOptimizeTileCache : 1; // 0x05B4 (bit 3, mask 0x08)
    uint8_t bDetourPilot : 1; // 0x05B4 (bit 4, mask 0x10)
    uint8_t bRunMapVoxel : 1; // 0x05B4 (bit 5, mask 0x20)
    uint8_t bDebugLandNavMesh : 1; // 0x05B4 (bit 6, mask 0x40)
    uint8_t Pad_01[0x3]; // 0x05B5(0x0003)
    float DetourPilotSize; // 0x05B8(0x0004)
    float AvoidRadius; // 0x05BC(0x0004)
    float DefaultDrawDistance; // 0x05C0(0x0004)
    float DefaultMaxSearchNodes; // 0x05C4(0x0004)
    float DefaultMaxHierarchicalSearchNodes; // 0x05C8(0x0004)
    TEnumAsByte<ERecastPartitioning> RegionPartitioning; // 0x05CC(0x0001)
    TEnumAsByte<ERecastPartitioning> LayerPartitioning; // 0x05CD(0x0001)
    uint8_t Pad_02[0x2]; // 0x05CE(0x0002)
    int32_t RegionChunkSplits; // 0x05D0(0x0004)
    int32_t LayerChunkSplits; // 0x05D4(0x0004)
    uint8_t bSortNavigationAreasByCost : 1; // 0x05D8 (bit 0, mask 0x01)
    uint8_t bPerformVoxelFiltering : 1; // 0x05D8 (bit 1, mask 0x02)
    uint8_t bMarkLowHeightAreas : 1; // 0x05D8 (bit 2, mask 0x04)
    uint8_t bFilterLowSpanSequences : 1; // 0x05D8 (bit 3, mask 0x08)
    uint8_t bFilterLowSpanFromTileCache : 1; // 0x05D8 (bit 4, mask 0x10)
    uint8_t bDoFullyAsyncNavDataGathering : 1; // 0x05D8 (bit 5, mask 0x20)
    uint8_t bUseBetterOffsetsFromCorners : 1; // 0x05D8 (bit 6, mask 0x40)
    uint8_t bStoreEmptyTileLayers : 1; // 0x05D8 (bit 7, mask 0x80)
    uint8_t bUseVirtualFilters : 1; // 0x05D9 (bit 0, mask 0x01)
    uint8_t bAllowNavLinkAsPathEnd : 1; // 0x05D9 (bit 1, mask 0x02)
    uint8_t bAllowCookNavData : 1; // 0x05D9 (bit 2, mask 0x04)
    uint8_t Pad_03[0x2]; // 0x05DA(0x0002)
    float DetailEdgeSampleDist; // 0x05DC(0x0004)
    float DetailEdgeSampleError; // 0x05E0(0x0004)
    float DetailAreaSampleDist; // 0x05E4(0x0004)
    float DetailAreaSampleError; // 0x05E8(0x0004)
    float FloodFillExtent; // 0x05EC(0x0004)
    float DetailAreaCheckBumpyDist; // 0x05F0(0x0004)
    float DetailAreaCheckBumpyHeight; // 0x05F4(0x0004)
    uint8_t bUseVoxelCache : 1; // 0x05F8 (bit 0, mask 0x01)
    uint8_t Pad_04[0x3]; // 0x05F9(0x0003)
    float TileSetUpdateInterval; // 0x05FC(0x0004)
    float HeuristicScale; // 0x0600(0x0004)
    float VerticalDeviationFromGroundCompensation; // 0x0604(0x0004)
    uint8_t Pad_05[0x1C8]; // 0x0608(0x01C8)

    bool K2_ReplaceAreaInTileBounds(FBox Bounds, TSubclassOf<UNavArea> OldArea, TSubclassOf<UNavArea> NewArea, bool ReplaceLinks); // Flags=0x04820401, ParamsSize=0x38, Z_Construct=0x1329333C
};

// Class /Script/NavigationSystem.RecastNavMeshDataChunk (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C27664)
class URecastNavMeshDataChunk : public UNavigationDataChunk {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
};

} // namespace SDK
