#pragma once
// Package: /Script/GPAIBase
#include "BasicTypes.hpp"
#include "GPAIBase_structs.hpp"

namespace SDK {

class AAIController;
class AActor;
class ACharacter;
class AController;
class ALevelSubsystem;
class APawn;
class AVolume;
class UAIPerceptionComponent;
class UAISense;
class UAISenseConfig;
class UActorComponent;
class UAnimMontage;
class UBTCompositeNode;
class UBTDecorator;
class UBTTaskNode;
class UBehaviorTree;
class UBehaviorTreeComponent;
class UBlackboardComponent;
class UBlueprintFunctionLibrary;
class UCurveFloat;
class UDataTable;
class UEnvQueryContext;
class UEnvQueryGenerator_ProjectedPoints;
class UEnvQueryInstanceBlueprintWrapper;
class UEnvQueryItemType_VectorBase;
class UEnvQueryTest;
class UInterface;
class UNavigationQueryFilter;
class UObject;
class USkeletalMeshComponent;
class UWorld;
class UWorldSubsystem;
struct FAIDataProviderBoolValue;
struct FAIJobList;
struct FAIJobSetting;
struct FAIPathFindingResult;
struct FAISenseAffiliationFilter;
struct FAIStimulus;
struct FAIThreatArea;
struct FAIThreatConfig;
struct FAttractionPerceptionFactor;
struct FBlackboardDataFrame;
struct FBlackboardKeySelector;
struct FBox;
struct FBranchingPointNotifyPayload;
struct FCharacterThreatRecord;
struct FCoverPointAnimInfo;
struct FExclusionTag;
struct FGPAIMontageMapping;
struct FGPBehaviorFactor;
struct FGPSpecificBehaviorTreeSetting;
struct FNZCoverPointInfo;
struct FQuat;
struct FRotator;
struct FVector;
struct FVisionConeConfig;
enum class EAIDensityDistanceType : uint8_t;
enum class EAIDensityRatingType : uint8_t;
enum class EAIDistanceType : uint8_t;
enum class EAIJobState : uint8_t;
enum class EAIJobType : uint8_t;
enum class EAIThreatAreaType : uint8_t;
enum class EAIThreatAreaWeightPainter : uint8_t;
enum class EAIThreatType : uint8_t;
enum class EAIVisibilityCheckType : uint8_t;
enum class EAIVisibilityRatingType : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class ECoverOccupyState : uint8_t;
enum class ECoverPointCondition : uint8_t;
enum class ECoverType : uint8_t;
enum class EGPEnvTestPathTest : uint8_t;
enum class EGPSpecificBehaviorType : uint8_t;
enum class EGPThreatRatingType : uint8_t;
enum class EGeneratorIncludeType : uint8_t;

// Class /Script/GPAIBase.AIAdvancedPerceptionComponent (Size=0x290, Align=0x8, Flags=0x00B000A4, StaticClass=0x128CF17C)
class UAIAdvancedPerceptionComponent : public UAIPerceptionComponent {
public:
    bool bUseTagPreference; // 0x01C8(0x0001)
    uint8_t Pad_00[0x3]; // 0x01C9(0x0003)
    FAttractionPerceptionFactor AttractedFactor; // 0x01CC(0x0008)
    uint8_t Pad_01[0x2C]; // 0x01D4(0x002C)
    TMap<FName, float> TagPriorities; // 0x0200(0x0050)
    FVisionConeConfig NoUse_ForKismetInspectorBug; // 0x0250(0x0038)
    uint8_t Pad_02[0x8]; // 0x0288(0x0008)

    void AdjustHearingSenseSize(float factor); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E136BC
    void AdjustSightSenseSize(int32_t Index, float RadiusFactor, float AngleFactor, float visibleRate); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E136FC
    void MultiplySenseSize(TSubclassOf<UAISenseConfig> senseType, float factor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1373C
    void RemoveSenseConfig(TSubclassOf<UAISenseConfig> senseType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1377C
    bool SetAttracted(bool bActtracted); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E137BC
};

// Class /Script/GPAIBase.AIBPLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847D14)
class UAIBPLib : public UBlueprintFunctionLibrary {
public:

    void OpenBPAssetByBPClass(TSubclassOf<UObject> objectClass); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E137FC
    void SetBDVector(UBlackboardComponent* BlackboardComp, const FName Key, FVector Value); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E1383C
};

// Class /Script/GPAIBase.AIJob (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x897F200)
class UAIJob : public UObject {
public:
    float JobOverTime; // 0x0028(0x0004)
    float JobWaitOverTime; // 0x002C(0x0004)
    int32_t MaxAINum; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<AAIController*> ExecutorControllers; // 0x0038(0x0010)
    EAIJobType JobType; // 0x0048(0x0001)
    EAIJobState State; // 0x0049(0x0001)
    uint8_t Pad_01[0x6]; // 0x004A(0x0006)

    bool CanJoin(AAIController* Controller); // Flags=0x04080400, ParamsSize=0x10, Z_Construct=0x12E1393C
    void Exit(AAIController* AIController); // Flags=0x04080400, ParamsSize=0x8, Z_Construct=0x12E1397C
    void Finish(); // Flags=0x04080400, ParamsSize=0x0, Z_Construct=0x12E139BC
    int32_t GetAINum(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E139FC
    EAIJobType GetJobType(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E13A3C
    bool IsFinish(AAIController* AIController); // Flags=0x04080400, ParamsSize=0x10, Z_Construct=0x12E13A7C
    bool IsFinishExtra(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E13ABC
    bool IsIdle(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E13AFC
    bool Join(AAIController* AIController); // Flags=0x04080400, ParamsSize=0x10, Z_Construct=0x12E13B3C
    void SetState(const EAIJobState Val); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E13B7C
    void Start(); // Flags=0x04080400, ParamsSize=0x0, Z_Construct=0x12E13BBC
    void Update(); // Flags=0x04080400, ParamsSize=0x0, Z_Construct=0x12E13BFC
};

// Class /Script/GPAIBase.AIJobManager (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF254)
class AAIJobManager : public ALevelSubsystem {
public:
    TArray<FAIJobList> ActivatedJobs; // 0x0370(0x0010)
    uint8_t Pad_00[0x50]; // 0x0380(0x0050)
    TArray<FAIJobList> ProducedJobs; // 0x03D0(0x0010)
    TArray<FAIJobSetting> AIJobSettings; // 0x03E0(0x0010)

    bool AcquireAIJob(AAIController* controller, EAIJobType jobType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13CBC
    void BeginPlay(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E13CFC
    void CheckAIJobOver(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E13D3C
    void CheckProduceAIJob(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E13D7C
    void DistributeAIJob(EAIJobType jobType, UAIJob* job); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13DBC
    void ExitAIJob(AAIController* controller, UAIJob* Job); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13DFC
    EAIJobType GetAIActivatedJob(AAIController* controller); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13E3C
    UAIJob* GetAIActivatedJobStatus(AAIController* controller); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13E7C
    UAIJob* GetAIJob(UObject* worldContext, EAIJobType AIJobType, FString JobName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E13EBC
    AAIJobManager* GetAIJobManager(UObject* worldContext); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E13EFC
    int32_t GetSuitableProducedJobNum(AAIController* Controller, EAIJobType JobType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E13F3C
    void SetAIJobSetting(FAIJobSetting setting); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E13F7C
    bool StaticAcquireAIJob(AAIController* controller, EAIJobType jobType, UJobFilterBase* JobFilter, UObject* worldContext); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E13FBC
    void StaticDistributeAIJob(EAIJobType jobType, UObject* worldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E13FFC
    void StaticDistributeAIJobContent(EAIJobType jobType, UAIJob* Job, UObject* worldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1403C
    void StaticExitAIJob(AAIController* controller, UAIJob* job); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1407C
    EAIJobType StaticGetAIActivatedJob(AAIController* controller, UObject* worldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E140BC
    int32_t StaticGetSuitableProducedJobNum(UObject* worldContext, AAIController* Controller, EAIJobType JobType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E140FC
    void StaticSetAIJobSetting(FAIJobSetting setting, UObject* worldContext); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E1413C
    void Tick(float DeltaSeconds); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E1417C
    void UpdateJobs(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E141BC
};

// Class /Script/GPAIBase.AILayoutConfigActor (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF32C)
class AAILayoutConfigActor : public AActor {
public:
    FString JsonConfig; // 0x0370(0x0010)
    TArray<FExclusionTag> ExcluList; // 0x0380(0x0010)
    uint8_t Pad_00[0x40]; // 0x0390(0x0040)

    void LoadAILayout(UObject* WorldContextObject, FString ConfigCategory, const FString MapName, const int32_t TagId); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E1427C
    void LoadAILayoutCustom(UObject* WorldContextObject, const TArray<FString>& LevelList, const FString MapName); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E142BC
};

// Class /Script/GPAIBase.AINPCInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12930564)
class UAINPCInterface : public UInterface {
public:
};

// Class /Script/GPAIBase.AINPCQuestExtensionInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C96028)
class UAINPCQuestExtensionInterface : public UInterface {
public:
};

// Class /Script/GPAIBase.AINPCWorldSubsystemBase (Size=0x150, Align=0x8, Flags=0x001000A1, StaticClass=0x136B9308)
class UAINPCWorldSubsystemBase : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x120]; // 0x0030(0x0120)
};

// Class /Script/GPAIBase.AISenseConfig_SightEx (Size=0x68, Align=0x8, Flags=0x001010A0, StaticClass=0x12C3BD54)
class UAISenseConfig_SightEx : public UAISenseConfig {
public:
    TSubclassOf<UAISense_SightEx> Implementation; // 0x0048(0x0008)
    TArray<FVisionConeConfig> VisionConeConfigs; // 0x0050(0x0010)
    FAISenseAffiliationFilter DetectionByAffiliation; // 0x0060(0x0004)
    bool bUsePawnRot; // 0x0064(0x0001)
    uint8_t Pad_00[0x3]; // 0x0065(0x0003)
};

// Class /Script/GPAIBase.AISense_SightEx (Size=0x160, Align=0x8, Flags=0x001000A4, StaticClass=0x89852BC)
class UAISense_SightEx : public UAISense {
public:
    uint8_t Pad_00[0xC0]; // 0x0078(0x00C0)
    int32_t MaxTracesPerTick; // 0x0138(0x0004)
    int32_t MinQueriesPerTimeSliceCheck; // 0x013C(0x0004)
    double MaxTimeSlicePerTick; // 0x0140(0x0008)
    float HighImportanceQueryDistanceThreshold; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    float MaxQueryImportance; // 0x0150(0x0004)
    float SightLimitQueryImportance; // 0x0154(0x0004)
    uint8_t Pad_02[0x8]; // 0x0158(0x0008)
};

// Class /Script/GPAIBase.AISpecificBehaviorFlagsInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1275318C)
class UAISpecificBehaviorFlagsInterface : public UInterface {
public:

    void ApplyOrRegisterSpecificBehaviorFactor(EGPSpecificBehaviorType factorType, int32_t newValue); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E1507C
    void OnBTRechecked(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E150BC
    void RecheckedBTType(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E150FC
    bool ShouldRecheckBTbySpecificBehaviorType(); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12E1513C
};

// Class /Script/GPAIBase.AIThreatAreaSystem (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x127530B0)
class AAIThreatAreaSystem : public ALevelSubsystem {
public:
    TArray<FAIThreatArea> ThreatAreaList; // 0x0370(0x0010)
    float UpdateInterval; // 0x0380(0x0004)
    uint8_t Pad_00[0x4]; // 0x0384(0x0004)

    void BeginPlay(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E149FC
    AAIThreatAreaSystem* GetAIThreatAreaSystem(UWorld* worldContext); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E14A3C
    float GetPositionThreatScore(FVector inCheckLoc); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E14A7C
    float GetPositionThreatScoreStatic(AActor* worldRelatedActor, FVector inCheckLoc); // Flags=0x14822401, ParamsSize=0x18, Z_Construct=0x12E14ABC
    void RegisterAsDynamicThreatArea(AActor* relatedActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E14AFC
    void RegisterAsDynamicThreatAreaInWorld(AActor* relatedActor); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E14B3C
    void RegisterAsStaticThreatArea(FVector center, float radius, float height, float duration, float score, AActor* relatedActor); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12E14B7C
    void RegisterAsStaticThreatAreaInWorld(FVector center, float radius, float height, float duration, float score, AActor* relatedActor); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x12E14BBC
    void Tick(float DeltaSeconds); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E14BFC
};

// Class /Script/GPAIBase.AIThreatRecordComponent (Size=0x200, Align=0x8, Flags=0x00B000A4, StaticClass=0x136B9468)
class UAIThreatRecordComponent : public UActorComponent {
public:
    TMap<TWeakObjectPtr<ACharacter>, FCharacterThreatRecord> ThreadRecordMap; // 0x00F8(0x0050)
    TWeakObjectPtr<ACharacter> HighestThreatKey; // 0x0148(0x0008)
    TWeakObjectPtr<ACharacter> HighestSightThreatKey; // 0x0150(0x0008)
    TWeakObjectPtr<ACharacter> HighestHearingThreatKey; // 0x0158(0x0008)
    TWeakObjectPtr<ACharacter> HighestHurtThreatKey; // 0x0160(0x0008)
    uint8_t Pad_00[0x10]; // 0x0168(0x0010)
    FAIThreatConfig ThreatConfig; // 0x0178(0x0040)
    FAIThreatConfig ThreatConfigDefaultSetting; // 0x01B8(0x0040)
    AAIController* OwnerController; // 0x01F8(0x0008)

    void ClearAllThreats(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E14D7C
    ACharacter* GetHighestThreatCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E14DBC
    ACharacter* GetHighestThreatCharacterInSpecType(EAIThreatType threatType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E14DFC
    float GetHighestThreatCharacterValue(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E14E3C
    float GetHighestThreatCharacterValueInSpecType(EAIThreatType threatType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E14E7C
    FVector GetLastHeardLocationFromHighestHeardTarget(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E14EBC
    FCharacterThreatRecord RecordNewThreadEvent(EAIThreatType threatType, float threatValue, ACharacter* relatedCharacter); // Flags=0x04020401, ParamsSize=0x70, Z_Construct=0x12E14EFC
    void RecordPerceptionThreat(AAIController* perceptionOwner, ACharacter* threatRelatedCharacter, FAIStimulus stimulus); // Flags=0x04020400, ParamsSize=0x50, Z_Construct=0x12E14F3C
};

// Class /Script/GPAIBase.AIThreatWeightsComponent (Size=0x900, Align=0x8, Flags=0x00B000A4, StaticClass=0x128CF404)
class UAIThreatWeightsComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x800]; // 0x00F8(0x0800)
    float DefaultTypeWeight; // 0x08F8(0x0004)
    float DefaultCampWeight; // 0x08FC(0x0004)

    void SetThreatCampWeight(const uint8_t ThreatCamp, float Weight); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1457C
    void SetThreatTypeWeight(const uint8_t ThreatType, float Weight); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E145BC
};

// Class /Script/GPAIBase.BTComposite_RandomSelect (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB4D00)
class UBTComposite_RandomSelect : public UBTCompositeNode {
public:
    TArray<int32_t> PercentageOfBranch; // 0x0090(0x0010)
};

// Class /Script/GPAIBase.BTComposite_SelectByBBKeyValue (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB4DB0)
class UBTComposite_SelectByBBKeyValue : public UBTCompositeNode {
public:
    FBlackboardKeySelector SpecKey; // 0x0090(0x0028)
    TArray<float> SpecKeySection; // 0x00B8(0x0010)
};

// Class /Script/GPAIBase.CoverOccupierInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12753268)
class UCoverOccupierInterface : public UInterface {
public:

    bool CanApproachToCover(); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12E1637C
    void OnCoverOccupy(UNZCoverPoint* cover); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E163BC
    void OnCoverOccupyLost(UNZCoverPoint* cover); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E163FC
    void PlayCoverPointMontage(UAnimMontage* montageToPlay); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E1643C
    void StopCoverPointMontage(UAnimMontage* montageToStop); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x12E1647C
};

// Class /Script/GPAIBase.DynamicBlackboardComponent (Size=0x200, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C3BEBC)
class UDynamicBlackboardComponent : public UBlackboardComponent {
public:
    TArray<FBlackboardDataFrame> Frames; // 0x01F0(0x0010)
};

// Class /Script/GPAIBase.GPAIBehaviorTreeComponent (Size=0x328, Align=0x8, Flags=0x00B000A4, StaticClass=0x8988188)
class UGPAIBehaviorTreeComponent : public UBehaviorTreeComponent {
public:
    TMap<EGPSpecificBehaviorType, FGPBehaviorFactor> BehaviorFactorMap; // 0x02A8(0x0050)
    uint8_t Pad_00[0x28]; // 0x02F8(0x0028)
    UGPAIBehaviorTreeSubsystem* Subsystem; // 0x0320(0x0008)

    void ApplyOrRegisterBehaviorFactor(EGPSpecificBehaviorType index, int32_t newValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E151BC
    void ApplyValueToBehaviorFactor(EGPSpecificBehaviorType index, int32_t newValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E151FC
    FGPBehaviorFactor GetBehaviorFactor(EGPSpecificBehaviorType index); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E1523C
    void ReMakeSpecificBehaviorType(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1527C
    void SetPathfindCommand(const FAIPathFindingResult& command); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E152BC
};

// Class /Script/GPAIBase.GPAIBehaviorTreeSubsystem (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x128B9764)
class UGPAIBehaviorTreeSubsystem : public UWorldSubsystem {
public:
};

// Class /Script/GPAIBase.GPAIFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847DE8)
class UGPAIFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    bool CheckVisibility(AActor* FromActor, UObject* FromCover, const FVector FromLocation, AActor* ToActor, UObject* ToCover, const FVector ToLocation, UObject* worldContext, bool bDrawDebug); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0x12E1387C
    bool TestCoverToActorVisibility(UNZCoverPoint* FromCover, AActor* ToActor, bool bDrawDebug); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E138BC
    bool TestCoverToLocationVisibility(UNZCoverPoint* FromCover, const FVector ToLocation, bool bDrawDebug); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E138FC
};

// Class /Script/GPAIBase.GPAIMontageMappingTemplate (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60150)
class UGPAIMontageMappingTemplate : public UObject {
public:
    TArray<FGPAIMontageMapping> MontageMapping; // 0x0028(0x0010)
};

// Class /Script/GPAIBase.GPAI_CoverPointAnimSetting (Size=0x170, Align=0x10, Flags=0x00B000A4, StaticClass=0x128CF5B4)
class UGPAI_CoverPointAnimSetting : public UActorComponent {
public:
    ECoverPointCondition CoverPointCodition; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    float LastEnterCoverCompleteTime; // 0x00FC(0x0004)
    UDataTable* EnterCoverAnimTable; // 0x0100(0x0008)
    FCoverPointAnimInfo NoUse_ForKismetInspectorBug; // 0x0108(0x0010)
    UAnimMontage* RunningIdleMontage; // 0x0118(0x0008)
    bool IsLerpingToCoverPoint; // 0x0120(0x0001)
    uint8_t Pad_01[0x3]; // 0x0121(0x0003)
    float CurrentLerpToCoverPointTime; // 0x0124(0x0004)
    float TotalLerpToCoverPointTime; // 0x0128(0x0004)
    FVector LerpingToCoverLocation; // 0x012C(0x000C)
    FVector LerpingToCoverDirection; // 0x0138(0x000C)
    FVector LerpingToCoverStartLocation; // 0x0144(0x000C)
    FQuat LerpingToCoverStartRotation; // 0x0150(0x0010)
    ACharacter* OwnerCharacter; // 0x0160(0x0008)
    uint8_t Pad_02[0x8]; // 0x0168(0x0008)

    UAnimMontage* GetBestMontageToEnterCover(AAIController* controller, UNZCoverPoint* coverPoint); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E1537C
    void LerpToCoverPointTransform(FVector coverLocation, FVector coverToWallDir, float duration); // Flags=0x04824CC0, ParamsSize=0x1C, Z_Construct=0x12E153BC
    void SetCharacterCoverPointCondition(ECoverPointCondition condition); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E153FC
};

// Class /Script/GPAIBase.GPAI_PlayMontageCallbackProxy (Size=0xB0, Align=0x8, Flags=0x009000A0, StaticClass=0x126FC0E8)
class UGPAI_PlayMontageCallbackProxy : public UObject {
public:
    UGPAI_CoverPointAnimSetting* CoverAnimSetting; // 0x0028(0x0008)
    FMulticastInlineDelegate OnCompleted; // 0x0030(0x0010)
    FMulticastInlineDelegate OnBlendOut; // 0x0040(0x0010)
    FMulticastInlineDelegate OnInterrupted; // 0x0050(0x0010)
    FMulticastInlineDelegate OnNotifyBegin; // 0x0060(0x0010)
    FMulticastInlineDelegate OnNotifyEnd; // 0x0070(0x0010)
    uint8_t Pad_00[0x30]; // 0x0080(0x0030)

    void Clear(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E154BC
    UGPAI_PlayMontageCallbackProxy* CreateProxyObjectForPlayMontage(USkeletalMeshComponent* InSkeletalMeshComponent, UAnimMontage* MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E154FC
    void OnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E1553C
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E1557C
    void OnNotifyBeginReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x12E155BC
    void OnNotifyEndReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x12E155FC
};

// Class /Script/GPAIBase.GPBTDecorator_SpecificBehaviorCheck (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB4F10)
class UGPBTDecorator_SpecificBehaviorCheck : public UBTDecorator {
public:
};

// Class /Script/GPAIBase.GPBTTaskBase (Size=0x78, Align=0x8, Flags=0x001000A1, StaticClass=0x136B95C8)
class UGPBTTaskBase : public UBTTaskNode {
public:
    bool bShowDebugLog; // 0x0070(0x0001)
    uint8_t Pad_00[0x7]; // 0x0071(0x0007)

    float GetCurrentGameTime(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12E15BBC
};

// Class /Script/GPAIBase.GPBTTask_Blueprint (Size=0xA8, Align=0x8, Flags=0x001000A1, StaticClass=0x89893D4)
class UGPBTTask_Blueprint : public UGPBTTaskBase {
public:
    AAIController* AIOwner; // 0x0078(0x0008)
    AActor* ActorOwner; // 0x0080(0x0008)
    uint8_t Pad_00[0x18]; // 0x0088(0x0018)
    uint8_t bShowPropertyDetails : 1; // 0x00A0 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x00A1(0x0007)

    void FinishAbort(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E156BC
    void FinishExecute(bool bSuccess); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E156FC
    FString GetSpecDescription(); // Flags=0x48080C00, ParamsSize=0x10, Z_Construct=0x12E1573C
    bool IsTaskAborting(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x12E1577C
    bool IsTaskExecuting(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x12E157BC
    void ReceiveAbort(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x12E157FC
    void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12E1583C
    void ReceiveExecute(AActor* OwnerActor); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x12E1587C
    void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12E158BC
    void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12E158FC
    void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x12E1593C
    void SetFinishOnMessage(FName MessageName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E1597C
    void SetFinishOnMessageWithId(FName MessageName, int32_t RequestID); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x12E159BC
};

// Class /Script/GPAIBase.GPBTTask_EnterCoverPoint (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB4FC0)
class UGPBTTask_EnterCoverPoint : public UGPBTTaskBase {
public:
    FBlackboardKeySelector TargetCoverPointKey; // 0x0078(0x0028)
    int32_t SquaredDistToPlayEnterMontage; // 0x00A0(0x0004)
    bool UseControllerRotation; // 0x00A4(0x0001)
    bool bRotationCompositeVelocity; // 0x00A5(0x0001)
    bool bClearFocusTarget; // 0x00A6(0x0001)
    uint8_t Pad_00[0x1]; // 0x00A7(0x0001)
    float MaxBlockTime; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    TSubclassOf<UNavigationQueryFilter> NavFilter; // 0x00B0(0x0008)
    bool bDrawDebugLine; // 0x00B8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00B9(0x0007)
};

// Class /Script/GPAIBase.GPBTTask_FocusToActor (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB5070)
class UGPBTTask_FocusToActor : public UGPBTTaskBase {
public:
    FBlackboardKeySelector TargetKey; // 0x0078(0x0028)
    bool bFocusTarget; // 0x00A0(0x0001)
    bool bCharacterMovementUseControllerRotation; // 0x00A1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00A2(0x0006)
};

// Class /Script/GPAIBase.GPBTTask_MoveByPath (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB4E60)
class UGPBTTask_MoveByPath : public UBTTaskNode {
public:
    FBlackboardKeySelector TargetEnemyKey; // 0x0070(0x0028)
    bool FaceOnTarget; // 0x0098(0x0001)
    uint8_t Pad_00[0x7]; // 0x0099(0x0007)
};

// Class /Script/GPAIBase.GPBTTask_MoveToActor (Size=0x128, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB5120)
class UGPBTTask_MoveToActor : public UGPBTTaskBase {
public:
    FBlackboardKeySelector TargetKey; // 0x0078(0x0028)
    float CustomAcceptableRadius; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
    FBlackboardKeySelector AcceptableRadiusKey; // 0x00A8(0x0028)
    bool UseControllerRotation; // 0x00D0(0x0001)
    bool bRotationCompositeVelocity; // 0x00D1(0x0001)
    bool bFocusTarget; // 0x00D2(0x0001)
    bool bExpireTimeAsSuccess; // 0x00D3(0x0001)
    bool bClearFocusTarget; // 0x00D4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00D5(0x0003)
    float MaxBlockTime; // 0x00D8(0x0004)
    bool bMoveAutoOpenDoor; // 0x00DC(0x0001)
    uint8_t Pad_02[0x3]; // 0x00DD(0x0003)
    TSubclassOf<UNavigationQueryFilter> NavFilter; // 0x00E0(0x0008)
    bool bDrawDebugLine; // 0x00E8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00E9(0x0007)
    AActor* TargetActor; // 0x00F0(0x0008)
    uint8_t Pad_04[0x30]; // 0x00F8(0x0030)
};

// Class /Script/GPAIBase.GPBTTask_RunDynamicBehaviorBase (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x136975E8)
class UGPBTTask_RunDynamicBehaviorBase : public UGPBTTaskBase {
public:
    UBehaviorTree* BehaviorAsset; // 0x0078(0x0008)
};

// Class /Script/GPAIBase.GPBTTask_RunBlackboardBehavior (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB51D0)
class UGPBTTask_RunBlackboardBehavior : public UGPBTTask_RunDynamicBehaviorBase {
public:
    FBlackboardKeySelector BehaviorBBKey; // 0x0080(0x0028)
    UBehaviorTree* DefaultBehavior; // 0x00A8(0x0008)
};

// Class /Script/GPAIBase.GPBTTask_SpecificBehaviorBase (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB5280)
class UGPBTTask_SpecificBehaviorBase : public UGPBTTask_RunDynamicBehaviorBase {
public:
    TArray<FGPSpecificBehaviorTreeSetting> SpecificBehaviorList; // 0x0080(0x0010)
    UBehaviorTree* DefaultBehaviorAsset; // 0x0090(0x0008)
};

// Class /Script/GPAIBase.GPEQSGenerator_RoundArea (Size=0xB8, Align=0x8, Flags=0x001010A0, StaticClass=0x13697740)
class UGPEQSGenerator_RoundArea : public UEnvQueryGenerator_ProjectedPoints {
public:
    EGeneratorIncludeType GeneratePointType; // 0x0080(0x0001)
    bool bCenterPointIncluded; // 0x0081(0x0001)
    uint8_t Pad_00[0x2]; // 0x0082(0x0002)
    float RoundRadius; // 0x0084(0x0004)
    uint8_t RoundLayerNum; // 0x0088(0x0001)
    uint8_t InitNodeNum; // 0x0089(0x0001)
    uint8_t Pad_01[0x2]; // 0x008A(0x0002)
    float IncreaseRate; // 0x008C(0x0004)
    TSubclassOf<UEnvQueryContext> GenerateAround; // 0x0090(0x0008)
    bool bAvoidClosePathToTarget; // 0x0098(0x0001)
    uint8_t Pad_02[0x7]; // 0x0099(0x0007)
    TSubclassOf<UEnvQueryContext> AvoidTargetCenter; // 0x00A0(0x0008)
    float AvoidMinPathDistance; // 0x00A8(0x0004)
    bool bDebug; // 0x00AC(0x0001)
    uint8_t Pad_03[0xB]; // 0x00AD(0x000B)

    bool ShouldAvoidPoint(const FVector& avoidTargetPoint, const FVector& testingPoint); // Flags=0x40C40401, ParamsSize=0x1C, Z_Construct=0x12E160BC
};

// Class /Script/GPAIBase.GPEQSGenerator_RoundAreaEx (Size=0xB8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BB5750)
class UGPEQSGenerator_RoundAreaEx : public UGPEQSGenerator_RoundArea {
public:
};

// Class /Script/GPAIBase.GPEnvQueryInstanceBPWrapper (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x13697694)
class UGPEnvQueryInstanceBPWrapper : public UEnvQueryInstanceBlueprintWrapper {
public:

    bool CheckPosInTopRange(const FVector CheckLocation, const float DestTopPercent, const int32_t DestTopRank, const float CheckDistTolerence); // Flags=0x14820401, ParamsSize=0x1C, Z_Construct=0x12E15BFC
    UObject* GetResultAsObject(const int32_t ResultIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E15C3C
    TArray<UObject*> GetResultsAsObjects(); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E15C7C
};

// Class /Script/GPAIBase.GPEnvQueryItemType_ObjectBase (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x898CA1C)
class UGPEnvQueryItemType_ObjectBase : public UEnvQueryItemType_VectorBase {
public:
};

// Class /Script/GPAIBase.GPEnvQueryItemType_CommonPoint (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x898C968)
class UGPEnvQueryItemType_CommonPoint : public UGPEnvQueryItemType_ObjectBase {
public:
};

// Class /Script/GPAIBase.GPEnvQueryTest_AIDensity (Size=0x218, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB5330)
class UGPEnvQueryTest_AIDensity : public UEnvQueryTest {
public:
    TSubclassOf<AActor> CheckActorType; // 0x01F8(0x0008)
    TSubclassOf<UEnvQueryContext> CheckCenter; // 0x0200(0x0008)
    float CheckRadius; // 0x0208(0x0004)
    EAIDensityDistanceType DistanceCalcType; // 0x020C(0x0001)
    uint8_t Pad_00[0x3]; // 0x020D(0x0003)
    UCurveFloat* DistanceScoreCurve; // 0x0210(0x0008)
};

// Class /Script/GPAIBase.GPEnvQueryTest_CoverDirectionCheck (Size=0x200, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB53E0)
class UGPEnvQueryTest_CoverDirectionCheck : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> DistanceTo; // 0x01F8(0x0008)
};

// Class /Script/GPAIBase.GPEnvQueryTest_Distance_CurveScore (Size=0x208, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB5490)
class UGPEnvQueryTest_Distance_CurveScore : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> DistanceTo; // 0x01F8(0x0008)
    UCurveFloat* ScoreCurve; // 0x0200(0x0008)
};

// Class /Script/GPAIBase.GPEnvQueryTest_PathTest (Size=0x290, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB5540)
class UGPEnvQueryTest_PathTest : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> Context; // 0x01F8(0x0008)
    FAIDataProviderBoolValue PathFromContext; // 0x0200(0x0038)
    FAIDataProviderBoolValue SkipUnreachable; // 0x0238(0x0038)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x0270(0x0008)
    FVector NavProjectExtent; // 0x0278(0x000C)
    int32_t MaxPathFindingTestNum; // 0x0284(0x0004)
    int32_t MaxPathFindingPassedTestNum; // 0x0288(0x0004)
    bool CheckTwoWayWithPathExist; // 0x028C(0x0001)
    uint8_t Pad_00[0x3]; // 0x028D(0x0003)
};

// Class /Script/GPAIBase.GPEnvQueryTest_ThreatScore (Size=0x1F8, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB55F0)
class UGPEnvQueryTest_ThreatScore : public UEnvQueryTest {
public:
};

// Class /Script/GPAIBase.GPEnvQueryTest_VisibilityCheck (Size=0x218, Align=0x8, Flags=0x008000A0, StaticClass=0x12BB56A0)
class UGPEnvQueryTest_VisibilityCheck : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> InputContext; // 0x01F8(0x0008)
    float ContextVerticalOffset; // 0x0200(0x0004)
    float CheckPointVerticalOffset; // 0x0204(0x0004)
    bool bIgnoreVisibilityTest; // 0x0208(0x0001)
    uint8_t Pad_00[0x3]; // 0x0209(0x0003)
    float FixDistanceRange; // 0x020C(0x0004)
    float FixScoreWithinDistance; // 0x0210(0x0004)
    uint8_t Pad_01[0x4]; // 0x0214(0x0004)
};

// Class /Script/GPAIBase.JobFilterBase (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x897F80C)
class UJobFilterBase : public UObject {
public:

    UAIJob* GetJob(AAIController* AIController, const TArray<UAIJob*>& Jobs); // Flags=0x08420C00, ParamsSize=0x20, Z_Construct=0x12E13C3C
    UAIJob* GetJob_Implementation(AAIController* AIController, const TArray<UAIJob*>& Jobs); // Flags=0x00420400, ParamsSize=0x20, Z_Construct=0x12E13C7C
};

// Class /Script/GPAIBase.NZCoverGenMgr (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB5800)
class UNZCoverGenMgr : public UWorldSubsystem {
public:
    TArray<ANZCoverGenerator*> Generators; // 0x0030(0x0010)
};

// Class /Script/GPAIBase.NZCoverGenerator (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF68C)
class ANZCoverGenerator : public AActor {
public:
    bool ForceRefresh; // 0x0370(0x0001)
    bool bRegenerateAtBeginPlay; // 0x0371(0x0001)
    bool bRegenerateAtNavigationRebuilt; // 0x0372(0x0001)
    uint8_t Pad_00[0x1]; // 0x0373(0x0001)
    float SegmentLength; // 0x0374(0x0004)
    float MaxSegDist; // 0x0378(0x0004)
    float CharHeight; // 0x037C(0x0004)
    float StepDistTrace; // 0x0380(0x0004)
    float TraceLength; // 0x0384(0x0004)
    float MinSpaceBetweenValidPoints; // 0x0388(0x0004)
    float SphereSize; // 0x038C(0x0004)
    float WidthMaxAgent; // 0x0390(0x0004)
    float HeightMaxCrouching; // 0x0394(0x0004)
    float HeightMaxStanding; // 0x0398(0x0004)
    float OffsetSideAim; // 0x039C(0x0004)
    float OffsetSideAimCrouch; // 0x03A0(0x0004)
    float OffsetFrontAim; // 0x03A4(0x0004)
    float SideMargin; // 0x03A8(0x0004)
    bool bCoverOnWallEnds; // 0x03AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x03AD(0x0003)
    float HeightFrontShootPoint; // 0x03B0(0x0004)
    bool bGlobalRange; // 0x03B4(0x0001)
    TEnumAsByte<ECollisionChannel> TraceChannl; // 0x03B5(0x0001)
    bool DebugDrawAllBusyPoints; // 0x03B6(0x0001)
    bool DebugDrawAllPoints; // 0x03B7(0x0001)
    bool ShowCoversAfterBuild; // 0x03B8(0x0001)
    bool bDraw1AllSegmentPointsTested; // 0x03B9(0x0001)
    bool bDraw2SegmentPointsWithinBounds; // 0x03BA(0x0001)
    bool bDraw3SimpleCoverGeometryTest; // 0x03BB(0x0001)
    bool bDraw4SecondPassTracesSides; // 0x03BC(0x0001)
    bool bDraw4SecondPassTracesSidesFrontAndBottom; // 0x03BD(0x0001)
    bool bDraw5SecondPassArrows; // 0x03BE(0x0001)
    bool DebugDisplayLog; // 0x03BF(0x0001)
    float DebugDistance; // 0x03C0(0x0004)
    bool bDrawOctreeBounds; // 0x03C4(0x0001)
    uint8_t Pad_02[0x3]; // 0x03C5(0x0003)
    float DebugBusyRedShowHeight; // 0x03C8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03CC(0x0004)
    TArray<FNZCoverPointInfo> CoverPointData; // 0x03D0(0x0010)
    float OccupyDistSequared; // 0x03E0(0x0004)
    float PostOccupyDistSequared; // 0x03E4(0x0004)
    uint8_t Pad_04[0x8]; // 0x03E8(0x0008)
    TArray<UNZCoverPoint*> AllNZCoverPoints; // 0x03F0(0x0010)
    TArray<UNZCoverPoint*> NZCoverPointsCurrentlyUsed; // 0x0400(0x0010)
    uint8_t Pad_05[0x8]; // 0x0410(0x0008)

    bool CoverExistWithinBox(const FBox& BoxIn); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12E1613C
    TArray<UNZCoverPoint*> GetCoverWithinBox(const FBox& BoxIn); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x12E1617C
    bool IsFreeNZCoverPoint(UNZCoverPoint* NZCoverPoint); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E161BC
    bool OccupyCover(UNZCoverPoint* NZCoverPoint, AController* Controller); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E161FC
    void ReleaseCover(UNZCoverPoint* NZCoverPoint); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1623C
};

// Class /Script/GPAIBase.NZCoverPoint (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12809904)
class UNZCoverPoint : public UObject {
public:
    FVector Location; // 0x0028(0x000C)
    FVector _DirectionToWall; // 0x0034(0x000C)
    FRotator RotatorXToWall; // 0x0040(0x000C)
    bool bLeftCoverStanding; // 0x004C(0x0001)
    bool bRightCoverStanding; // 0x004D(0x0001)
    bool bLeftCoverCrouched; // 0x004E(0x0001)
    bool bRightCoverCrouched; // 0x004F(0x0001)
    bool bFrontCoverCrouched; // 0x0050(0x0001)
    ECoverType CoverType; // 0x0051(0x0001)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
    TSoftObjectPtr<AActor> CoverActor; // 0x0058(0x0028)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)
    AController* OccupiedBy; // 0x0088(0x0008)
    ECoverOccupyState OccupyState; // 0x0090(0x0001)
    uint8_t Pad_02[0x7]; // 0x0091(0x0007)
    AActor* HoldOwner; // 0x0098(0x0008)

    FVector BestCoverShootLocation(); // Flags=0x14820401, ParamsSize=0xC, Z_Construct=0x12E164BC
    bool CanSeenFromPoint(const FVector InFromPoint); // Flags=0x40820401, ParamsSize=0x10, Z_Construct=0x12E164FC
    ANZCoverGenerator* GetCoverGen(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1653C
    bool IsOccupiedBy(AActor* InActor); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E1657C
    void PlayerHoldCover(AActor* OwnerChar, float InHoldTime); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E165BC
    void ReleaseCover(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E165FC
    bool TryOccupyCover(AController* controller); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E1663C
};

// Class /Script/GPAIBase.NZCoverRangeVolume (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3BF70)
class ANZCoverRangeVolume : public AVolume {
public:
    bool bInclude; // 0x03A8(0x0001)
    bool bDisable; // 0x03A9(0x0001)
    bool bDebug; // 0x03AA(0x0001)
    uint8_t Pad_00[0x25]; // 0x03AB(0x0025)
};

// Class /Script/GPAIBase.PointGrid (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF4DC)
class APointGrid : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)

    TArray<FAIPathFindingResult> RunPathFindingArrayAll(UAIThreatWeightsComponent* ThreatWeights, const FVector StartPoint, const TArray<FVector>& GoalPoints, const float Radius, const bool DebugDraw, UObject* WorldContext); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E145FC
    FAIPathFindingResult RunPathFindingArrayBest(UAIThreatWeightsComponent* ThreatWeights, const FVector StartPoint, const TArray<FVector>& GoalPoints, const float Radius, const bool DebugDraw, UObject* WorldContext); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x12E1463C
    FAIPathFindingResult RunPathFindingSingle(UAIThreatWeightsComponent* ThreatWeights, const FVector StartPoint, const FVector GoalPoints, const float Radius, const bool DebugDraw, UObject* WorldContext); // Flags=0x04822401, ParamsSize=0x58, Z_Construct=0x12E1467C
    void ThreatAreaCircle(int64_t& AreaToken, const uint8_t ThreatType, const uint8_t CampType, AActor* Actor, const float Radius, const float ThreatValue, const EAIThreatAreaWeightPainter Painter, const bool DebugDraw, UObject* WorldContext); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E146BC
    void ThreatAreaCircleConnect(int64_t& AreaToken, const uint8_t ThreatType, const uint8_t CampType, AActor* Actor, const float Radius, const float ThreatValue, const EAIThreatAreaWeightPainter Painter, const bool DebugDraw, UObject* WorldContext); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E146FC
    void ThreatAreaCircleVisible(int64_t& AreaToken, const uint8_t ThreatType, const uint8_t CampType, AActor* Actor, AActor* Enemy, const float Radius, const float ThreatValue, const EAIThreatAreaWeightPainter Painter, const bool DebugDraw, UObject* WorldContext); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E1473C
    void ThreatAreaClear(int64_t& AreaToken, UObject* WorldContext); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E1477C
};

// Class /Script/GPAIBase.ThreatAreaInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C3BE08)
class UThreatAreaInterface : public UInterface {
public:

    float GetThreatAreaDuration(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E148BC
    float GetThreatAreaHeight(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E148FC
    float GetThreatAreaRadius(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E1493C
    float GetThreatAreaScore(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E1497C
    EAIThreatAreaType GetThreatAreaType(); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12E149BC
};

// Class /Script/GPAIBase.ThreatSourceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12930620)
class UThreatSourceInterface : public UInterface {
public:

    float GetThreat_AirHit(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E14C3C
    float GetThreat_Default(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E14C7C
    float GetThreat_Heard(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E14CBC
    float GetThreat_Hurt(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E14CFC
    float GetThreat_Sight(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12E14D3C
};

} // namespace SDK
