#pragma once
// Package: /Script/GM
#include "BasicTypes.hpp"
#include "GM_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class ADFMAICharacter;
class ADFMAbilityAnchorActor;
class ADFMCharacter;
class ADFMPlayerState;
class ADramaArea;
class AGPCharacter;
class AGPDeformableSmokeEmitActor;
class AGPPlayerState;
class AImGuiPanel;
class AMockPathHelper;
class APawn;
class AWeaponBase;
class UAttributeOperatorEffect;
class UBaseUIView;
class UButton;
class UCharacterMoveStuckTestObjectSingleton;
class UDFEditableTextBox;
class UDFTextBlock;
class UFont;
class UGPModularWeaponDesc;
class UGameplayEffect;
class UImage;
class ULineBatchComponent;
class UModularWeaponDesc;
class UObject;
class UParticleSystemComponent;
class UPlayerGMComponent;
class UProceduralMeshComponent;
class UUserWidget;
class UWidget;
class UWorldSubsystem;
struct FAIHitRateDebugData;
struct FAiDifficultyDebugDataInfos;
struct FBox;
struct FColor;
struct FGMCoverDrawInfo;
struct FGPWeaponDescInfo;
struct FIntVector;
struct FLinearColor;
struct FMapEconomyReportData;
struct FPerceptionDebugData;
struct FQuat;
struct FRotator;
struct FSimulateAIDebugData;
struct FSimulateAILabDebugData;
struct FSlateFontInfo;
struct FSoftObjectPath;
struct FTestCharacterParam;
struct FTestWeaponParam;
struct FTimerHandle;
struct FVCCheckFailed;
struct FVector;
struct FVector2D;
enum class EAttachPosition : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPAudioFootSoundType : uint8_t;
enum class EGPFSMTransitionEvent : uint8_t;
enum class EPropHuntRoundState : uint8_t;
enum class ESkillLogicType : uint8_t;
enum class ESubtitleSequenceType : uint8_t;

// Class /Script/GM.CrashSightGameInfoCollectSys (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10F2C)
class UCrashSightGameInfoCollectSys : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
};

// Class /Script/GM.DFMPlayerGMComponent (Size=0xAE8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1732E4A0)
class UDFMPlayerGMComponent : public UPlayerGMComponent {
public:
    ACharacter* AIViewCharacter; // 0x02D8(0x0008)
    ACharacter* AIViewDeadCharacter; // 0x02E0(0x0008)
    uint8_t Pad_00[0x10]; // 0x02E8(0x0010)
    TArray<AActor*> CachedCreatedGMBreakableItems; // 0x02F8(0x0010)
    TArray<AActor*> CachedClientCreatedGMBreakableItems; // 0x0308(0x0010)
    TSubclassOf<AActor> AILabSpawnerClass; // 0x0318(0x0008)
    TArray<FName> SuperOverLoadEquipmentIds; // 0x0320(0x0010)
    FString DebugInfo; // 0x0330(0x0010)
    uint8_t Pad_01[0x20]; // 0x0340(0x0020)
    TArray<FAIHitRateDebugData> CachedHRData; // 0x0360(0x0010)
    bool nonPerceptual; // 0x0370(0x0001)
    uint8_t Pad_02[0x67]; // 0x0371(0x0067)
    TMap<UParticleSystemComponent*, FTimerHandle> FXTimeoutTimerMap; // 0x03D8(0x0050)
    TArray<UParticleSystemComponent*> ActiveFXComponents; // 0x0428(0x0010)
    uint8_t Pad_03[0x28]; // 0x0438(0x0028)
    UParticleSystemComponent* CurrentPSC; // 0x0460(0x0008)
    uint8_t Pad_04[0x20]; // 0x0468(0x0020)
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeActorBP; // 0x0488(0x0008)
    TSubclassOf<ADFMAbilityAnchorActor> AnchorActorBP; // 0x0490(0x0008)
    uint8_t Pad_05[0x60]; // 0x0498(0x0060)
    UFont* XRayDebugFont; // 0x04F8(0x0008)
    uint8_t Pad_06[0x4]; // 0x0500(0x0004)
    bool XRayPickupDebugEnableStatus; // 0x0504(0x0001)
    uint8_t Pad_07[0x3]; // 0x0505(0x0003)
    TArray<uint32_t> XRayPickupDebugStatus; // 0x0508(0x0010)
    FString AILabDebugMsg; // 0x0518(0x0010)
    FString AILabFrameDebugMsg; // 0x0528(0x0010)
    uint8_t Pad_08[0x30]; // 0x0538(0x0030)
    int32_t OnceSendFailedNum; // 0x0568(0x0004)
    uint8_t Pad_09[0x6C]; // 0x056C(0x006C)
    UProceduralMeshComponent* ClientDrawFoliageComponent; // 0x05D8(0x0008)
    uint8_t Pad_0A[0x48]; // 0x05E0(0x0048)
    ULineBatchComponent* ClientDrawNavComponent; // 0x0628(0x0008)
    UProceduralMeshComponent* ClientDrawNavLineComponent; // 0x0630(0x0008)
    UProceduralMeshComponent* ClientShowSparseOctreeComponent; // 0x0638(0x0008)
    uint8_t Pad_0B[0x10]; // 0x0640(0x0010)
    UProceduralMeshComponent* ClientShowWaterSparseOctreeComponent; // 0x0650(0x0008)
    uint8_t Pad_0C[0x10]; // 0x0658(0x0010)
    TArray<UProceduralMeshComponent*> ClientDrawDebugBoxComponents; // 0x0668(0x0010)
    FSimulateAIDebugData SimulateAIDebugData; // 0x0678(0x00A8)
    TArray<FSimulateAILabDebugData> SimulateAILabDebugData; // 0x0720(0x0010)
    TSubclassOf<UGameplayEffect> GMKillMeGameplayEffect; // 0x0730(0x0008)
    TSubclassOf<UGameplayEffect> GMHurtImPendingDeathGameplayEffect; // 0x0738(0x0008)
    TSubclassOf<UGameplayEffect> GMResetGameplayEffect; // 0x0740(0x0008)
    TSubclassOf<UAttributeOperatorEffect> GMKillMeAttributeEffect; // 0x0748(0x0008)
    TSubclassOf<UAttributeOperatorEffect> GMResetAttributeEffect; // 0x0750(0x0008)
    AActor* WeaponDebugViewTarget; // 0x0758(0x0008)
    float LastRestartTime; // 0x0760(0x0004)
    uint8_t Pad_0D[0x24]; // 0x0764(0x0024)
    FMulticastInlineDelegate OnDrawCover; // 0x0788(0x0010)
    uint8_t Pad_0E[0x158]; // 0x0798(0x0158)
    TSoftClassPtr<AActor> RangeTargetClass; // 0x08F0(0x0028)
    uint8_t Pad_0F[0x28]; // 0x0918(0x0028)
    UUserWidget* DropLogicViewInst; // 0x0940(0x0008)
    uint8_t Pad_10[0x30]; // 0x0948(0x0030)
    UCharacterMoveStuckTestObjectSingleton* CharacterMoveStuckTestManager; // 0x0978(0x0008)
    uint8_t Pad_11[0x168]; // 0x0980(0x0168)

    void AILabDebugSys(bool Enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E337C
    void AILabProjDebug(bool Enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E33BC
    void AILabShowDoorLocAndRot(int32_t Mode); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E33FC
    void ActivateSkillByUISlot(int32_t Slot, int32_t BtnCall); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E307C
    void AddAllDynamicEffect(int32_t Enable, float Duration); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E30BC
    void AddAllScreenEffect(int32_t Enable); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E30FC
    void AddBuff(uint64_t BuffId, uint8_t CharaterPart); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E313C
    void AddDynamicEffect(FString EffectResourceId, float Distance, float MaxDuration); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E317C
    void AddDynamicEffectWithRotator(FString EffectResourceId, float Distance, float MaxDuration, float Pitch, float Yaw, float Roll); // Flags=0x00020601, ParamsSize=0x28, Z_Construct=0x131E31BC
    void AddDynamicEffectWithRotatorAndHeight(FString EffectResourceId, float Distance, float MaxDuration, float Pitch, float Yaw, float Roll, float HeightOffset); // Flags=0x00020601, ParamsSize=0x28, Z_Construct=0x131E31FC
    void AddHudOrState(FName Name); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E323C
    void AddMultiDynamicEffect(float Distance, float MaxDuration); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E327C
    void AddPerk(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E32BC
    void AddPerkSPEffect(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E32FC
    void AddScreenEffect(FString EffectName); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E333C
    void AutoStraight(bool Enable, int32_t Step); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E343C
    void AzEnableAllMiniGame(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E347C
    void AzEnableBlackOpsSoloDoor(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E34BC
    void AzRandomAll(uint64_t RandSeed); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E34FC
    void AzSpawnCapacitorKey(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E353C
    void BreakAllDestructionResources(int32_t InBatchNum, float InBreakInterval); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E357C
    void C2S_SetTsunamiImpactImmune(bool bImmune); // Flags=0x80220CC0, ParamsSize=0x1, Z_Construct=0x131E35BC
    void CancelUpdateBTDebugString(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131E35FC
    void CatalyticReplenish(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131E363C
    void ChangeArmedForceData(int32_t id); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131E367C
    void ClearAllSkill(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E36BC
    void ClientDebugDumpGiftAreaName(FString Dump); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x194780C0
    void ClientDrawCover(const TArray<FGMCoverDrawInfo>& Covers); // Flags=0x05020CC0, ParamsSize=0x10, Z_Construct=0x131E377C
    void ClientDrawDebugBox(const FVector& Center, const FVector& Extent, const FQuat& Rotation, const FColor& Color, bool bPersistentLines, float LifeTime, uint8_t DepthPriority, float Thickness); // Flags=0x01820CC0, ParamsSize=0x50, Z_Construct=0x131E37BC
    void ClientDrawDebugLine(FVector LineStart, FVector LineEnd, FColor Color, float LifeTime, float Thickness); // Flags=0x01820CC0, ParamsSize=0x24, Z_Construct=0x131E37FC
    void ClientDrawDebugSphere(FVector Center, float Radius, FColor Color, float LifeTime, float Thickness); // Flags=0x01820CC0, ParamsSize=0x1C, Z_Construct=0x131E383C
    void ClientDrawDebugString(FVector Location, FString Text, FColor Color, float LifeTime, float Scale); // Flags=0x01820CC0, ParamsSize=0x30, Z_Construct=0x131E387C
    void ClientDrawMovePath(const TArray<FVector>& MovePoints); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E38BC
    void ClientDrawPoint(const TArray<FVector>& InCheckResult); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E38FC
    void ClientDropRateTestResultChunk(FString ChunkData, int32_t ChunkIndex, int32_t TotalChunks, FString FileName); // Flags=0x01020CC0, ParamsSize=0x28, Z_Construct=0x131E393C
    void ClientDropRateTestSummary(FString Summary); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E397C
    void ClientGMGoto(FVector Location, float delay); // Flags=0x01820CC0, ParamsSize=0x10, Z_Construct=0x131E39BC
    void ClientGMJPSTracePathDraw(const TArray<FVector>& Lines); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E39FC
    void ClientGMLineTraceWaterResult(bool bHit, FVector Start, FVector End, FVector HitPoint); // Flags=0x01820CC0, ParamsSize=0x28, Z_Construct=0x131E3A3C
    void ClientGMSpawnAILabResult(const TArray<uint64_t>& Uins); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3A7C
    void ClientGMTestLog(FString Msg); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3ABC
    void ClientGoTrackingPickUp(FVector Position); // Flags=0x01820CC0, ParamsSize=0xC, Z_Construct=0x131E3AFC
    void ClientMoveAlongPath(const TArray<FVector>& PathPoints); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3B3C
    void ClientPrintToScreen(FString Text, FColor Color, float Duration); // Flags=0x01820CC0, ParamsSize=0x18, Z_Construct=0x131E3B7C
    void ClientPrintWeaponInfo(const TArray<uint64_t>& WeaponIds, const TArray<FString>& WeaponNames); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x131E3BBC
    void ClientReportMapEconomy(FMapEconomyReportData Data); // Flags=0x01020CC0, ParamsSize=0x30, Z_Construct=0x131E3BFC
    void ClientShowAltarTestResult(FString Info, float Duration); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131E3C3C
    void ClientShowCommonTips(FString Tip, float Duration); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131E3C7C
    void ClientShowNavExtInfo(float Duration, FString Info, FBox TileBox, const TArray<uint32_t>& LinkDirs, const TArray<FVector>& LinkTargets); // Flags=0x01820CC0, ParamsSize=0x58, Z_Construct=0x131E3CBC
    void ClientShowRelinkTrackItemPosition(const TArray<FVector>& Positions); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3CFC
    void ClientShowSparseOctree(const TArray<FVector>& VoxelArr, float Size); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131E3D3C
    void ClientShowTips(FString Tips); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3D7C
    void ClientShowWaterSparseOctree(const TArray<FVector>& VoxelArr, float Size); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131E3DBC
    void ClientUpdateAIView(FString Bag, FString DeadBodyBag); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x131E3DFC
    void ClientVCCheck(const TArray<FVector>& InCheckResult); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E3E3C
    void Client_ClearRandomRoomDebugInfo(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131E36FC
    void Client_ShowRandomRoomDebugInfo(const TArray<FString>& DebugLines); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E373C
    void Clinet2ServerShowCameraLocDiff(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131E3E7C
    void Clinet2ServerShowCharacterWaterInfo(int32_t ShowType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131E3EBC
    void Clinet2ServerShowMoveInfo(int32_t MoveType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131E3EFC
    void CloseGMPanel(FName PaenlName); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E3F3C
    void CloseMonitorAI(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131E3F7C
    void CollectDynamicObjectsPSO(int32_t InParticleBatchNum, float InParticleTimeoutSeconds, int32_t InDestructionBatchNum, float InDestructionBreakInterval); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E3FBC
    void DSBanPlayer(uint64_t PlayerUin); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131E413C
    void DisableMoveClientIsBoss(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E3FFC
    void DisablePvpAIDebug(); // Flags=0x04020600, ParamsSize=0x0, Z_Construct=0x131E403C
    void DrawLocation(bool bIsDraw); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x131E407C
    void DrawMesh(APawn* AICharacter, bool bIsDraw); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131E40BC
    void DrawMovePath(const TArray<FVector>& MovePoints); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131E40FC
    void DumpBuffInfo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E417C
    void EnableAISpeakDebug(bool enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E41BC
    void EnablePvpAIDebug(int32_t Param); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E41FC
    void EnableSelfSoundVisualization(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E423C
    void EnableVehicleDebug(bool enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E427C
    void FlushMovePath(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131E42BC
    void ForceEnableImpendingDeath(bool enable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E42FC
    void ForceTsunamiImpact(int32_t Direction); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E433C
    void GM3PCarryInfo(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E473C
    void GMAIClosestPlayMusic(FName Music); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4F3C
    void GMAIGiveWeapon(uint64_t WeaponID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4FFC
    void GMAIInfoView(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E503C
    void GMAILabDumpPBItemInfo(int32_t Type); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E507C
    void GMAcceptActivity(int64_t GoalID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E483C
    void GMAcceptMission(int32_t missionid); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E487C
    void GMAcceptNewContractQuest(int64_t QuestId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E48BC
    void GMAcceptNewQuest(int64_t QuestId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E48FC
    void GMActivateVaultGasVolume(bool bActivate); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E493C
    void GMActiveFireCrackerEmitterGroup(FString EmitterGroupIds); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E497C
    void GMAddAI2LocalTeam(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E49BC
    void GMAddAmmoToInventoryManager(uint64_t ItemID, int32_t Num); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E49FC
    void GMAddAndUseAbilityItem(uint64_t ItemId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4A3C
    void GMAddArenaScore(int32_t InAddScore, uint8_t InAddIncreaseScoreCount); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4A7C
    void GMAddBuffToVehicle(int32_t BuffId, bool bOnlyDrivenVehicle); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E4ABC
    void GMAddDropLogicBuff(uint32_t Key, uint32_t InDropLogicID, uint32_t InCounter, int32_t TodayActiveTimes, int32_t CareerTriggerCnt, int32_t TodayActiveUpBound, int32_t CareerTriggerUpBound); // Flags=0x00020601, ParamsSize=0x1C, Z_Construct=0x131E4AFC
    void GMAddDynamicLevelGroup(FName GroupID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4B3C
    void GMAddHarmonicaAutoMusicID(FName InMusicID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E4B7C
    void GMAddHelicopterFormationMember(FName HelicopterActorNameOrTag); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E4BBC
    void GMAddHelicopterRange(int32_t IconIndex, float Range, bool Active); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131E4BFC
    void GMAddHolidayID(uint32_t Key, bool bAdd); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4C3C
    void GMAddHudState(uint8_t InHudState); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E4C7C
    void GMAddMerit(float Merit); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E4CBC
    void GMAddPlayerObjectionForTestMPQuestShow(int64_t TaskID, int64_t ID, int32_t Value); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E4CFC
    void GMAddRadiationDiffusion(FName IconName, int32_t ActiveType, float Range, float MaxRangeRadius); // Flags=0x04020601, ParamsSize=0x14, Z_Construct=0x131E4D3C
    void GMAddSlotWeapon(uint64_t PresetId, int32_t Slot); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E4D7C
    void GMAddTA(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E4DBC
    void GMAddTestColorfulPokerItemID(int64_t ItemID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E4DFC
    void GMAddTestDeadBox(float X, float Y, float Z); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E4E3C
    void GMAddVehiclePartInfo(uint64_t PartId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4E7C
    void GMAddWishItem(FName ItemID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E4EBC
    void GMAiClosestGroupVoice(FName Voice); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4EFC
    void GMAiClosestSpeak(int32_t SpeakId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E4F7C
    void GMAiClosestSpeakByRowName(FName RowName); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E4FBC
    void GMAiTestFunc(FString Name, FString Param, float Val); // Flags=0x04020601, ParamsSize=0x28, Z_Construct=0x131E517C
    void GMAillyuTest(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E50BC
    void GMAimRangeTargetBone(FName BoneName); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E50FC
    void GMAirDrop(int32_t GroupID, int32_t AirDropIndex, int32_t TimeStart, int32_t TimeEnd); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E513C
    void GMAllowFourFingersConsole(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E51BC
    void GMArchiveHighlight(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E51FC
    void GMArenaTriggerEvent(FString Event); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E523C
    void GMAssaID(uint64_t AssaID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E527C
    void GMAttachPendant(uint64_t PendantItemId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E52BC
    void GMAttemptUpdateWeaponItem(uint64_t GunGID, UGPModularWeaponDesc* NewDesc); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E52FC
    void GMAuthorityDamageLog(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x194781C4
    void GMBPDisableDelay(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E547C
    void GMBServerigeventTestLevelHappen(bool bResetPerform); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131E56BC
    void GMBattleFieldCampScoreTrigger(int32_t Camp, int32_t Score); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E537C
    void GMBattleFieldEndMatch(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E53BC
    void GMBattleFieldEndMatchCamp(int32_t Camp); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E53FC
    void GMBigeventTestLevelHappen(bool bResetPerform); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E543C
    void GMBraveGameConveyFixRandomPC(int32_t Index1, int32_t Index2, int32_t Index3); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E54BC
    void GMBraveGameEvent(FString EventName, int32_t Param); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E54FC
    void GMBreakLoading(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E55FC
    void GMBreakableBreakAll(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E553C
    void GMBreakableItemSetHugeDamage(int32_t isOpen); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E557C
    void GMBreakableRecoveryAll(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E55BC
    void GMBreakthrougShowLodDebug(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E563C
    void GMBroadcastAZSmallGameFinished(FName Tag); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E567C
    void GMBypassNearbyFlagInteract(bool bEnable, float Radius); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E56FC
    void GMCD(int32_t operate, int32_t slot, float time); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131E57FC
    void GMCancelContract(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E573C
    void GMCancelFocusParticleSystem(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E577C
    void GMCancelRequestLootingBoxUnlock(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E57BC
    void GMChangeAvatar(FName AvatarID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E583C
    void GMChangeBreakableItemMatrial(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E587C
    void GMChangeCampIdToRebornMode(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E58BC
    void GMChangeCampIdToRebornModeDesmoulin(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E58FC
    void GMChangeLaserEmitterConfig(bool bEnableLaserAtStart, bool bDisablePermanentLaserWhenNoPlayer, bool bEnableServerActiveLaserPSC); // Flags=0x04020601, ParamsSize=0x3, Z_Construct=0x131E593C
    void GMChangeMPItem(uint64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131E597C
    void GMChangePropHuntAvatar(FName AvatarID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E59BC
    void GMChangeRain(int64_t RainId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E59FC
    void GMChangeSkillCD(int32_t index, float Speed); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131E5A3C
    void GMChangeSol2Mp(bool ChangeOrRevert, bool RespawnSamePos); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x131E5A7C
    void GMChangeTODType(int64_t WeatherId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E5ABC
    void GMChangeVehicleSkin(uint64_t SkinId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E5AFC
    void GMChangeVehicleSkinByID(uint64_t SkinId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E5B3C
    void GMChangeWheeledVehicleTireContactSurfaceFriction(int32_t Index, float Friction); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E5B7C
    void GMChangeWheeledVehicleTireFriction(float InOverridedTireFrictionScale, float InDynamicTireFrictionScale); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E5BBC
    void GMChanneInfo(int32_t ChannelIndex); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E5BFC
    void GMCheckInterceptAndAdd(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5C3C
    void GMCheckNotInterceptPickup(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5C7C
    void GMCleanWaterDataCheckCacheData(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5CFC
    void GMCleanupAcquiredPickupPoolUnused(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5CBC
    void GMClearAllAbility(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5D3C
    void GMClearCountDownTrigger(int32_t TriggerId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E5D7C
    void GMClearWeaponHiddenTag(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E5DBC
    void GMClientBreakableRecoveryAll(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E5DFC
    void GMClientDecipherMandelBrick(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E5E3C
    void GMClientDrawFoliage(const TArray<FIntVector>& Voxels, FVector SVOOrigin, float SVOSize); // Flags=0x01820CC0, ParamsSize=0x20, Z_Construct=0x131E5E7C
    void GMClientDrawFoliageBegin(int32_t timems); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131E5EBC
    void GMClientDrawFoliageEnd(int32_t timems); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131E5EFC
    void GMClientDrawNav(const TArray<FVector>& verts, const TArray<int32_t>& nverts, const TArray<FVector>& centers, const TArray<int32_t>& regions, const TArray<FVector>& links); // Flags=0x01020CC0, ParamsSize=0x50, Z_Construct=0x131E5F3C
    void GMClientDrawNavBegin(int32_t timems); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131E5F7C
    void GMClientDrawNavEnd(int32_t timems); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131E5FBC
    void GMClientHoldJet(bool bHold); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E5FFC
    void GMClientPickMandelBrick(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E603C
    void GMClientRangeScan(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E607C
    void GMClientReceiveLocation(FVector Loc); // Flags=0x01820CC0, ParamsSize=0xC, Z_Construct=0x131E60BC
    void GMClientTryInteract(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E60FC
    void GMClientUpdateMusicFestDebugPanel(int64_t PlayerUin, FString CoordinateInfo, FString CoordinateDecimalText, FString MusicfestMpPassword, float NextShuttleDepartureServerTime, float NextShuttleRemainingSeconds, float OpenStartServerTime, float OpenEndServerTime, bool bCoordinateValid, bool bPasswordValid, bool bShuttleValid, FString StatusText); // Flags=0x01020CC0, ParamsSize=0x60, Z_Construct=0x131E613C
    void GMCloseVehicleCollision(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E617C
    void GMCloudEnableDualChannel(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E61BC
    void GMCompelteContract(int32_t ContractID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E61FC
    void GMConsumeCurrency(float ConsumeValue); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E623C
    void GMConsumeFishingBait(); // Flags=0x00040601, ParamsSize=0x0, Z_Construct=0x131E627C
    void GMConsumeFishingLineDurability(int32_t Amount); // Flags=0x00040601, ParamsSize=0x4, Z_Construct=0x131E62BC
    void GMControlAILab(bool Open, int64_t Uin); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E62FC
    void GMCopyWeapon(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E633C
    void GMDPVSForceVisible(int32_t Mode, float DistParam); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E6A3C
    void GMDPVSForceVisibleDump(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E6A7C
    void GMDPVSForceVisibleFilter(int32_t Mode, float DistParam, int32_t EnumCode); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E6ABC
    void GMDPVSPickupDebug(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E6AFC
    void GMDSBanPlayer(uint64_t PlayerUin); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E6C7C
    void GMDSUseClientPosToCheckBlock(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E6CBC
    void GMDamageView(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E637C
    void GMDebugAILabRot(int32_t Open); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E63BC
    void GMDebugDecalEffects(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E63FC
    void GMDebugInfo(int32_t ShowType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E643C
    void GMDesAddBreakableItem(FString ObjectPath); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E647C
    void GMDesSingleItemBreak(FString ObjectPath, int32_t AttackerValueId); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E64BC
    void GMDestroyCharacter(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E64FC
    void GMDetectRangeInfo(int32_t State, float Radius); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E653C
    void GMDetoruFindPath(float ForwardDistance, int32_t Unit); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E657C
    void GMDetoruTest(float Distance); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E65BC
    void GMDetoruTestFindCharacter(float Distance); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E65FC
    void GMDialogueAdvance(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E663C
    void GMDialogueDebugAddBranch(FString BranchTag, int64_t QuestId); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E667C
    void GMDialogueDebugClear(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E66BC
    void GMDialogueDebugSet(int64_t MainQuestId, int32_t QuestState); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E66FC
    void GMDialogueDump(FString TreeTableName); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E673C
    void GMDialogueEnd(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E677C
    void GMDialogueSelect(int32_t Index); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E67BC
    void GMDialogueSimulateCallback(int32_t Result); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E67FC
    void GMDialogueStart(FString DialogueActorId); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E683C
    void GMDialogueValidate(FString Params); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E687C
    void GMDisableAllDoorBySpecies(bool bDisable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E68BC
    void GMDisableDebugAudioAttenuation(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E68FC
    void GMDisableInteractorCheckCollision(bool InbDisable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E693C
    void GMDisposalBombs(int32_t InCount); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E697C
    void GMDoScan(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E69FC
    void GMDontDestroyFootballGateNoRep(bool InDont); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E69BC
    void GMDrawCharacterMeshBounds(float Range, float Duration, int32_t MeshType); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E6B3C
    void GMDrawNPCTemplateLocations(FName NpcName); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E6B7C
    void GMDrawRopeProblemPoints(FString PointsDesc); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E6BBC
    void GMDrawSphere(float X, float Y, float Z, float Radius); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E6BFC
    void GMDropAllBagItems(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E6C3C
    void GMDumpAllWidgetInfo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E6CFC
    void GMDumpFocusSlotCharging(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E6D3C
    void GMDumpHudState(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E6D7C
    void GMDumpMapIcons(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E6DBC
    void GMDuplicateItemsOnSettle(int32_t RewriteCountPerPlayer); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E6DFC
    void GMEnableCheckPokerBoxFull(bool bEnable); // Flags=0x00040601, ParamsSize=0x1, Z_Construct=0x131E6E3C
    void GMEnableDebugAudioAttenuation(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E6E7C
    void GMEnableDebugVehicleHealth(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E6EBC
    void GMEnableFriendDamage(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E6EFC
    void GMEnableHighlight(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E6F3C
    void GMEnableInterceptItemByRemainNum(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E6F7C
    void GMEnableMission(bool b); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E6FBC
    void GMEnableMissionReplay(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E6FFC
    void GMEnableMpSolMode(bool RespawnSamePos); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E703C
    void GMEnableSelfVehicleOverrideThrottle(float Distance); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E707C
    void GMEnableTearOffAICharacterAfterDeath(bool enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E70BC
    void GMEnableWaterRouteVis(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E70FC
    void GMEnableXRayCheats(int32_t xMask); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E713C
    void GMEndAssaShark(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E717C
    void GMEnterMusicfest(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E71BC
    void GMEnterOpenWorld(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E71FC
    void GMEnterRaidWorld(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E723C
    void GMEquipHelmetNightVision(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E727C
    void GMEquipLeftWeapon(uint64_t WeaponId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E72BC
    void GMEquipPerk(uint64_t ItemId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E72FC
    void GMExecuteConsoleCommandOnDS(FString Command); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E733C
    void GMExitJailBreak(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E737C
    void GMExplosionBeHitCamera(int32_t ExplosionId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E73BC
    void GMExportAllCharacterAppearanceInfo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E73FC
    void GMFinishCurrentStage(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E743C
    void GMFinishQuest(int64_t QuestId, int64_t QuestObjectId); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E747C
    void GMFireForAI(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E74BC
    void GMFirePriorityNum(int32_t P0Num, int32_t P1Num); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E74FC
    void GMFireWithMode(int32_t InFireMode, int32_t InShotCount, float InInterval); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E753C
    void GMFishingCheckZoneAt(float X, float Y, float Z, FName RegionID); // Flags=0x00020601, ParamsSize=0x14, Z_Construct=0x131E757C
    void GMFishingInput(bool bReel, float LateralAxis); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E75BC
    void GMFishingQueryBiteAt(float X, float Y, float Z, int32_t FishID, bool bStartGame); // Flags=0x00020601, ParamsSize=0x14, Z_Construct=0x131E75FC
    void GMFishingRankTipTest(int32_t FishID, float WeightG, float SizeCm, int32_t Rank); // Flags=0x00040601, ParamsSize=0x10, Z_Construct=0x131E763C
    void GMFishingRodEquipPart(uint64_t PartItemId); // Flags=0x00040601, ParamsSize=0x8, Z_Construct=0x131E767C
    void GMFishingRodRemovePart(uint8_t PartType); // Flags=0x00040601, ParamsSize=0x1, Z_Construct=0x131E76BC
    void GMFocusParticleSystem(FName ParticleSystemName); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E76FC
    void GMFootballGate(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E773C
    void GMFootballSign(int64_t ItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E777C
    void GMFootballSignAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E77BC
    void GMForceAllowCarryBody(bool InbAllow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E77FC
    void GMForceAllowDeadBody(bool InbAllow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E783C
    void GMForceAllowRescue(bool InbAllow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E787C
    void GMForceCheckGuideItem(bool bForceCheckGuideItem); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E78BC
    void GMForceCountDownTriggerRealTime(int32_t TriggerId, FString RealTriggerTime); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E78FC
    void GMForceFinishMission(int32_t missionid); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E793C
    void GMForceFireCrackerRankId(int32_t RankId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E797C
    void GMForceHideInteractorOutline(bool InbHide); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E79BC
    void GMForceMoveVehicle(bool bOnlyDrivenVehicle, float XOffset, float YOffset, float ZOffSet); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E79FC
    void GMForceRefreshVehicleSkillCD(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E7A3C
    void GMForceSOLEvacuationEvent(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E7A7C
    void GMForceSOLMajorEvent(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E7ABC
    void GMForceTeamDamage(bool bForce); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E7AFC
    void GMForceTriggerExitBanner(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E7B3C
    void GMForceUseActorLocForDFMCharacter(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E7B7C
    void GMFxCleanupAcquiredPoolUnused(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E7BBC
    void GMGetAiDifficultyInfo(float distance); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E7BFC
    void GMGetCurAllCharacterAppearanceInfo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E7C3C
    void GMGetCurrentFirstWeaponItemID(bool bServer); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E7C7C
    void GMGetFactionUnitID(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E7CBC
    void GMGetMoveStuckTestLocation(float X, float Y, float Z, int32_t Type, int32_t DataType); // Flags=0x00020601, ParamsSize=0x14, Z_Construct=0x131E7CFC
    void GMGetOverLoadEquipment(int32_t OverLoadType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E7D3C
    void GMGetRedBagOnlyFromTeammate(bool bOnly); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E7D7C
    int32_t GMGetSOLTimelineEventID(); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E7DBC
    void GMGetTrackingItemPosition(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E7DFC
    void GMGiveCurrency(float InValue, int64_t FakeQuestId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E7E3C
    void GMGiveEDCItem(uint64_t ItemId, uint32_t pos); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E7E7C
    void GMGiveFactionBadge(int32_t BadgeType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E7EBC
    void GMGiveFishingRod(uint64_t ItemId, uint32_t pos); // Flags=0x00040601, ParamsSize=0x10, Z_Construct=0x131E7EFC
    void GMGiveInfinityCarriedAmmoToCurrent(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E7F3C
    void GMGivePlaySKU(uint64_t ItemId, uint32_t pos); // Flags=0x00040601, ParamsSize=0x10, Z_Construct=0x131E7F7C
    void GMGiveWeapon(uint64_t PresetId, TArray<uint64_t> Items); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E7FBC
    void GMGiveWeaponByDesc(UModularWeaponDesc* WeaponDesc); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E7FFC
    void GMGiveWeaponWithAmmo(uint64_t PresetId, uint64_t AmmoItemId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E807C
    void GMGoTrackingPickUp(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E82BC
    void GMGodDamage(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E80BC
    void GMGoto(FVector Location, float delay, bool navAdjustPos, FRotator Dir); // Flags=0x04820601, ParamsSize=0x20, Z_Construct=0x131E80FC
    void GMGoto2D(FVector2D Location); // Flags=0x04820601, ParamsSize=0x8, Z_Construct=0x131E813C
    void GMGotoMark(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E81BC
    void GMGotoMarkWithNavAdjust(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E81FC
    void GMGotoMissionObjective(int32_t missionid, int32_t obojectiveid); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E823C
    void GMGotoObjective(int32_t obojectiveid); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E827C
    void GMGoto_Static(UObject* WorldContext, FVector Location, float delay, bool navAdjustPos, FRotator Dir); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x131E817C
    void GMGuideCloseFrontEndClickUI(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E82FC
    void GMGuideCloseFrontEndUI(int32_t UIType, int32_t Param1, int32_t Param2, int32_t Param3); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E833C
    void GMGuideInGameTrigger(int32_t EventId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E837C
    void GMGuideStartOneStep(int32_t GuideStepId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E83BC
    void GMGuideUseFrontEndClickUI(int32_t ClickId, int32_t ClickType); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E83FC
    void GMGuideUseFrontEndUI(int32_t UIType, int32_t Param1, int32_t Param2, int32_t Param3); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E843C
    void GMHUDForceShowRescueWhiteDot(bool InbShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E87BC
    void GMHackSOLTrain(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E84FC
    void GMHarmonicaAuto(int64_t ItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E853C
    void GMHarmonicaManual(int64_t ItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E857C
    void GMHarmonicaOnServerQuestComplete(int64_t InQuestID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E85BC
    void GMHasEnoughSpaceToAddAmmo(bool bServer, uint64_t ItemID); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E85FC
    void GMHideMission(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E863C
    void GMHideMySelfFromOthers(bool bHide); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E86BC
    void GMHideMyself(bool bHide, bool bMuteWhenHide); // Flags=0x04020601, ParamsSize=0x2, Z_Construct=0x131E867C
    void GMHideSocket(FName SocketName); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E86FC
    void GMHighlightDumpDirectory(FString FilePath); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E873C
    void GMHighlightLoadAndPlay(FString FilePath); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E877C
    void GMHuntForceRequestHunter(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E87FC
    void GMHuntTriggerPostEndQuest(int32_t ResultType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E883C
    void GMHuntTriggerPreBeginQuest(int32_t ResultType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E887C
    void GMHurtMeBodyPart(int32_t BodyPart, int32_t HurtHealthNum); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E88BC
    void GMInitBombDefusalSlotLayer(int32_t Slot, int32_t Layer); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E88FC
    void GMInspectTeamAuto(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E893C
    void GMJPSTrace(float Sx, float Sy, float Sz, float Ex, float Ey, float Ez); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E897C
    void GMKeepAllRemoterCharacterAKAttenuationScalarAliving(EGPAudioBlueprintType AudioBlueprintType); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E89BC
    void GMKeepAllRemoterCharacterAKFootSoundAttenuationScalar(EGPAudioFootSoundType FootSoundType); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E89FC
    void GMKillAI(float diatance); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E8A3C
    void GMKillAINotRomytheus(float diatance); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E8A7C
    void GMKillAllJetForTest(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E8ABC
    void GMKillMe(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131E8AFC
    void GMKillMeNoImPendingDeath(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131E8B3C
    void GMKnowBack(FVector LocalPos); // Flags=0x00820601, ParamsSize=0xC, Z_Construct=0x131E8B7C
    void GMKnowBackBoss08(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E8BBC
    void GMLandingTest(FVector2D LeftUp, FVector2D RightUp, FVector2D LeftDown); // Flags=0x04820601, ParamsSize=0x18, Z_Construct=0x131E8BFC
    void GMLeftWeaponEndFire(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E8C3C
    void GMLeftWeaponStartFire(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E8C7C
    void GMLineTraceWater(float Distance, bool bOnDS); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E8CBC
    void GMListAILabForTest(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E8CFC
    void GMLoadQuest(int32_t QuestID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E8D3C
    void GMLocalAcceptMission(int32_t missionid); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E8D7C
    void GMLocalCloseGlitch(bool bClose); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E8DBC
    void GMLockCamToWeapon(int32_t bEnable, bool bLeft); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E8DFC
    void GMLockCamToWeapon2(int32_t bEnable, float Pitch, float Yaw, float scale); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E8E3C
    void GMMPAiFunc(FString Name, float Val); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E91FC
    void GMMPFulfillAI(int32_t MaxCountPerSide); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E923C
    void GMMPInGameUpgradeTest(int32_t InType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E927C
    void GMMPRemoveAllAI(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E92BC
    void GMMPResetDifficultName(FString StrDifficulty); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E92FC
    void GMMPResetDifficultPool(FString StrDifficulty); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131E933C
    void GMMakeAllIntoAILabAI(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E8E7C
    void GMMallocMemory(int32_t Num); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E8EBC
    void GMMarkerDebug(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E8EFC
    void GMMemReportWeapon(FString Cmd); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E8F3C
    void GMMiniMapIndicate(int32_t NewType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E8F7C
    void GMMissionInit(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E8FBC
    void GMMissionInitServer(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131E8FFC
    void GMMissionRewards(int64_t inventoryID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E903C
    void GMModifyAmmoToAll(int32_t Val); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E907C
    void GMModifyAmmoToCurrent(int32_t Val); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E90BC
    void GMModifyBombDefusalSlotLayer(int32_t Slot, int32_t Delta); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E90FC
    void GMModifySkillCD(int32_t index, float Speed); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E913C
    void GMMoveStuckTestInfo(int32_t Type); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E917C
    void GMMoveUpdatedTest(float StartX, float StartY, float StartZ, float DeltaX, float DeltaY, float DeltaZ); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E91BC
    void GMMusicFestClearGoal(int64_t GoalID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E937C
    void GMMusicFestRefreshData(int64_t PlayerUin); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E93BC
    void GMMusicFestSetCoordinate(int64_t PlayerUin, FString CoordinateInfo); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E93FC
    void GMMusicFestSetMpPassword(int64_t PlayerUin, FString MusicfestMpPassword); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E943C
    void GMMusicFestSetOpenTimeRange(FString StartBeijingTimeText, FString EndBeijingTimeText); // Flags=0x00020601, ParamsSize=0x20, Z_Construct=0x131E947C
    void GMMusicFestSetTimelinePrewarm(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E94BC
    void GMNotAllowFourFingersConsole(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E94FC
    void GMNpcQuestMockDialogueFinished(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E953C
    void GMNpcQuestMockNpcArrived(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E957C
    void GMOnBreakInteractingClientAndServer(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E95BC
    void GMOnServerTeamInfoSetPlayerGamePlayState(ADFMPlayerState* InPlayerState, int32_t InPlayerGamePlayState); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131E95FC
    void GMOpenAILabDebugPanel(int32_t Mode, int64_t Uin); // Flags=0x04220C40, ParamsSize=0x10, Z_Construct=0x131E963C
    void GMOpenAllDoor(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E967C
    void GMOpenAssaKillShowEffectInEnd(bool InEnd); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E96BC
    void GMOpenDSInteractSystemDetailLog(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E96FC
    void GMOpenInteractComponentTick(bool InbOpen); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E973C
    void GMOpenInteractSystemDetailLog(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E977C
    void GMOpenLoadAniOnCommandDetailLog(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E97BC
    void GMOpenOptOnFirstRenderedDetailLog(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E97FC
    void GMPCTestClientBreakableRecoveryAll(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E987C
    void GMPause(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E983C
    void GMPeakRanksAddTeamScore(int32_t GameTeamID, int32_t DeltaScore); // Flags=0x00040601, ParamsSize=0x8, Z_Construct=0x131E98BC
    void GMPerspective(bool IsOpen); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131E98FC
    void GMPlayCameraHitEffect(int64_t FinalBeHitCameraMoveId, float DamageVale, float AnimTime, float CameraMoveScale); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E993C
    void GMPlayCurrentExitCutScene(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E997C
    void GMPlayCutScene(FName Tag); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E99BC
    void GMPlayFootstepOnEscapedChar(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E99FC
    void GMPlayHitEffect(int32_t EventType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E9A3C
    void GMPlayMontage(FString AnimPath, FString AnimationPlayTypes); // Flags=0x04020601, ParamsSize=0x20, Z_Construct=0x131E9A7C
    void GMPlayRippleEffect(FName EffectId, float ForwardDistance); // Flags=0x04040601, ParamsSize=0xC, Z_Construct=0x131E9ABC
    void GMPrintEnums(FString EnumName); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E9AFC
    void GMPrintInteractOutlineLaziedInfo(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E9B3C
    void GMPrintWeaponStateHistory(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9B7C
    void GMPropHuntMigrateBodyToBox(int32_t SpawnIfNull); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E9BBC
    void GMProxSensorArrowDetectLine(float LifeTime, float Thickness); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E9BFC
    void GMPseudoSeamlessEntryStart(FString MapName, int32_t TeamStartId, int32_t extra); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E9C3C
    void GMPushKnifeSwitch(FString KnifeSwitchName, bool bNewState); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E9C7C
    void GMQuestJumpObjective(int32_t ObjectiveId, int32_t InstIndex); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E9CBC
    void GMRedBagAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E9CFC
    void GMReducePlayerExitCountDownTime(const float ReduceCountDownTime); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E9D3C
    void GMReducePlayerExitEscapeCount(const int32_t ReduceEscapeCount); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E9D7C
    void GMRefreshGenerator(int32_t SpawnID); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131E9DBC
    void GMRemoveAILabForTest(int64_t Uin); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131E9DFC
    void GMRemoveAllCubes(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9E3C
    void GMRemoveAllDeadBox(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E9E7C
    void GMRemoveAllDecalEffects(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9EBC
    void GMRemoveAllRangeTargets(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9EFC
    void GMRemoveAllScreenEffects(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9F3C
    void GMRemoveBagAmmo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E9F7C
    void GMRemoveDropLogicBuff(uint32_t InKey); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E9FBC
    void GMRemoveGMSpawnedCharacters(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131E9FFC
    void GMRemoveHudState(uint8_t InHudState); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EA03C
    void GMRemoveQuest(int64_t QuestId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EA07C
    void GMReplayDropCheckpointChunk(FString Indices); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EA0BC
    void GMReplayDropDataChunk(FString Indices); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EA0FC
    void GMReplayDropHeaderChunk(FString Indices); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EA13C
    void GMReplayForceExit2Login(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EA17C
    void GMReplayRopeKeyPoints(FString KeyPointsDesc); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EA1BC
    void GMReplaySpectateTarget(FString TargetUin); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EA1FC
    void GMRequestLootingBoxUnlock(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EA23C
    void GMRequestNewWorldOrigin(int32_t X, int32_t Y, int32_t Z); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131EA27C
    void GMRequestParachuteSol(bool bEnable, bool bDirectOpen); // Flags=0x04020601, ParamsSize=0x2, Z_Construct=0x131EA2BC
    void GMRequestPreEnterParachuteSol(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EA2FC
    void GMRequestPrintWeaponInfo(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA33C
    void GMRequestSubtitleSequence(const FName& SubtitleSeqId, const ESubtitleSequenceType SubtitleSeqType); // Flags=0x00420601, ParamsSize=0xC, Z_Construct=0x131EA37C
    void GMReset(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131EA3FC
    void GMResetAIFightList(); // Flags=0x00040601, ParamsSize=0x0, Z_Construct=0x131EA43C
    void GMResetAISpawnTemplate(FString TemplateName, int32_t ActivityID); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131EA47C
    void GMResetAllAbility(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA4BC
    void GMResetAllRemoterCharacterAKAttenuationScalar(EGPAudioBlueprintType AudioBlueprintType); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EA4FC
    void GMResetExitTrigger(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA53C
    void GMResetHUD(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA57C
    void GMResetPlayerState(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EA5BC
    void GMResetRemoterCharacterAKFootSoundAttenuationScalar(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EA5FC
    void GMResetSpaceCenterElevator(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA63C
    void GMResetTriggerExitByIndex(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EA67C
    void GMRestartAISpawners(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EA6BC
    void GMRotateCurrentDriveVehicle(float Roll, float Pitch, float Yaw); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131EA6FC
    void GMRunPilotVoxelizationClientShow(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131EA73C
    void GMSOLStartMatch(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF7FC
    void GMSendEvent(int32_t modeID, FString tag); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131EA77C
    void GMSendEvent_Server(int32_t modeID, FString tag); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EA7BC
    void GMSendHongBao(uint64_t ReceiverPlayerId, uint64_t ItemGid); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EA7FC
    void GMServerAIClosestPlayMusic(FName Music); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EAAFC
    void GMServerAcceptNewContractQuest(int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EA83C
    void GMServerAcceptNewQuest(int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EA87C
    void GMServerActiveFireCrackerEmitterGroup(FString EmitterGroupIds); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EA8BC
    void GMServerAddAI2LocalTeam(int32_t LocalCampID, int32_t LocalTeamID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EA8FC
    void GMServerAddBuffToVehicle(const TArray<AActor*>& TargetVehicleArray, int32_t BuffId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EA93C
    void GMServerAddDynamicLevelGroup(FName GroupID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EA97C
    void GMServerAddHelicopterFormationMember(FName HelicopterActorNameOrTag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EA9BC
    void GMServerAddHelicopterRange(int32_t IconIndex, float Range, bool Active); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131EA9FC
    void GMServerAddPlayerObjectionForTestMPQuestShow(int64_t TaskID, int64_t ID, int32_t Value); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EAA3C
    void GMServerAddRadiationDiffusion(FName IconName, int32_t ActiveType, float Range, float MaxRangeRadius); // Flags=0x00220CC0, ParamsSize=0x14, Z_Construct=0x131EAA7C
    void GMServerAiClosestGroupVoice(FName Voice); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EAABC
    void GMServerAiClosestSpeak(int32_t SpeakId); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EAB3C
    void GMServerAiClosestSpeakByRowName(FName RowName); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EAB7C
    void GMServerAiTestFunc(FString Name, FString Param, float Val); // Flags=0x00220CC0, ParamsSize=0x28, Z_Construct=0x131EABFC
    void GMServerAirDrop(int32_t GroupID, int32_t AirDropIndex, int32_t TimeStart, int32_t TimeEnd); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EABBC
    void GMServerBPDisableDelay(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EAD3C
    void GMServerBanNearestPlayer(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EAC3C
    void GMServerBattleFieldCampScoreTrigger(int32_t Camp, int32_t Score); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EAC7C
    void GMServerBattleFieldEndMatch(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EACBC
    void GMServerBattleFieldEndMatchCamp(int32_t Camp); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EACFC
    void GMServerBreakableBreakAll(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EAD7C
    void GMServerBreakableItemSetHugeDamage(bool isOpen); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EADBC
    void GMServerBreakableRecoveryAll(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EADFC
    void GMServerCancelNewContractQuest(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EAE3C
    void GMServerChangeLaserEmitterConfig(bool bEnableLaserAtStart, bool bDisablePermanentLaserWhenNoPlayer, bool bEnableServerActiveLaserPSC); // Flags=0x00220CC0, ParamsSize=0x3, Z_Construct=0x131EAE7C
    void GMServerChangeTODType(int64_t WeatherId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EAEBC
    void GMServerClearCountDownTrigger(int32_t TriggerId); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EAEFC
    void GMServerCloseVehicleCollision(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EAF3C
    void GMServerCloudEnableDualChannel(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EAF7C
    void GMServerCommand(FString CMD); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EAFBC
    void GMServerDPVSForceVisible(int32_t Mode, float DistParam); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EB37C
    void GMServerDPVSForceVisibleDump(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB3BC
    void GMServerDPVSForceVisibleFilter(int32_t Mode, float DistParam, int32_t EnumCode); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131EB3FC
    void GMServerDPVSPickupDebug(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EB43C
    void GMServerDesAddBreakableItem(FString ObjectPath, FVector Location); // Flags=0x00A20CC0, ParamsSize=0x20, Z_Construct=0x131EAFFC
    void GMServerDesSingleItemBreak(FString ObjectPath, int32_t AttackerValueId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EB03C
    void GMServerDestroyCharacter(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB07C
    void GMServerDetectRangeInfo(int32_t State, float Radius); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EB0BC
    void GMServerDialogueAdvance(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB0FC
    void GMServerDialogueDebugAddBranch(FString BranchTag, int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EB13C
    void GMServerDialogueDebugClear(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB17C
    void GMServerDialogueDebugSet(int64_t MainQuestId, int32_t QuestState); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EB1BC
    void GMServerDialogueEnd(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB1FC
    void GMServerDialogueSelect(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB23C
    void GMServerDialogueSimulateCallback(int32_t Result); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB27C
    void GMServerDialogueStart(FString DialogueActorId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EB2BC
    void GMServerDisableAllDoorBySpecies(bool bDisable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EB2FC
    void GMServerDisposalBombs(int32_t InCount); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB33C
    void GMServerDrawNPCTemplateLocations(FName NpcName); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EB47C
    void GMServerDropAllBagItems(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB4BC
    void GMServerEnterMusicfest(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB4FC
    void GMServerExitJailBreak(AGPPlayerState* GPPlayerState); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EB53C
    void GMServerExportPxScene(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB57C
    void GMServerFinishQuest(int64_t QuestId, int64_t QuestObjectId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EB5BC
    void GMServerForceCountDownTriggerRealTime(int32_t TriggerId, FString RealTriggerTime); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EB5FC
    void GMServerForceFireCrackerRankId(int32_t RankId); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB63C
    void GMServerForceMoveVehicle(const TArray<AActor*>& TargetVehicleArray, float XOffset, float YOffset, float ZOffSet); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131EB67C
    void GMServerForceSOLEvacuationEvent(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB6BC
    void GMServerForceSOLMajorEvent(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB6FC
    void GMServerGMSetAllAIInFront(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB7BC
    void GMServerGetAiDifficultyInfo(float distance); // Flags=0x04220CC0, ParamsSize=0x4, Z_Construct=0x131EB73C
    void GMServerGetOverLoadEquipment(int32_t OverLoadType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB77C
    void GMServerHackSOLTrain(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB7FC
    void GMServerKillAI(float diatance); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB83C
    void GMServerKillAINotRomytheus(float diatance); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB87C
    void GMServerMPAiFunc(FString Name, float Val); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EB8BC
    void GMServerMPFRemoveAllAI(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EB8FC
    void GMServerMPFulfullAI(int32_t MaxCountPerSide); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EB93C
    void GMServerMPResetDifficultName(FString StrDifficulty); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EB97C
    void GMServerMPResetDifficultPool(FString StrDifficulty); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EB9BC
    void GMServerMusicFestClearGoal(int64_t GoalID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EB9FC
    void GMServerMusicFestRefreshData(int64_t PlayerUin, bool bSilent); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EBA3C
    void GMServerMusicFestSetCoordinate(int64_t PlayerUin, FString CoordinateInfo); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EBA7C
    void GMServerMusicFestSetMpPassword(int64_t PlayerUin, FString MusicfestMpPassword); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EBABC
    void GMServerMusicFestSetOpenTimeRange(FString StartBeijingTimeText, FString EndBeijingTimeText); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131EBAFC
    void GMServerOpenAllDoor(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBB3C
    void GMServerPlayCutScene(FName Tag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EBB7C
    void GMServerPreEnterParachuteSol(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBBBC
    void GMServerPrintWorldActor(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBBFC
    void GMServerProxSensorArrowDetectLine(float LifeTime, float Thickness); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EBC3C
    void GMServerRangeScan(float Dis, float Angle); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EBC7C
    void GMServerReducePlayerExitCountDownTime(const float ReduceCountDownTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EBCBC
    void GMServerReducePlayerExitEscapeCount(const int32_t ReduceEscapeCount); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EBCFC
    void GMServerRefreshGenerator(int32_t SpawnID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EBD3C
    void GMServerRemoveGMSpawnedCharacters(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBD7C
    void GMServerRemoveQuest(int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EBDBC
    void GMServerRequestParachuteSol(bool bEnable, bool bDirectOpen); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x131EBDFC
    void GMServerRequestVehicleControlledByServer(const TArray<AActor*>& TargetVehicleArray, bool bEnable, int32_t Flag); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EBE3C
    void GMServerResetAISpawnTemplate(FString TemplateName, int32_t ActivityID); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EBE7C
    void GMServerResetExitTrigger(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBEBC
    void GMServerRestartAISpawners(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EBEFC
    void GMServerRotateCurrentDriveVehicle(float Roll, float Pitch, float Yaw); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131EBF3C
    void GMServerRunPilotVoxelization(float boxX, float boxY, float boxZ, float bigBoxSize); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EBF7C
    void GMServerSetAllVehicleCloaking(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EBFBC
    void GMServerSetBoxMeshType(int32_t MeshType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EBFFC
    void GMServerSetBulletAttachRatio(float Ratio); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC03C
    void GMServerSetCloseAIHint(bool Value); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EC07C
    void GMServerSetDeadBoxType(int32_t DeadBoxType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC0BC
    void GMServerSetDecipherTime(int32_t InDecipherTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC0FC
    void GMServerSetFingerprint(int32_t ConfigID, int32_t Difficulty); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC13C
    void GMServerSetGameAIDifficulty(int32_t AILevel); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC17C
    void GMServerSetGameAIDifficultyStatic(UObject* Context, int32_t AILevel); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131EC1BC
    void GMServerSetMapLevel(int32_t MapLevel); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC1FC
    void GMServerSetMatchTime(int32_t MatchTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC23C
    void GMServerSetMaxEscapedNum(int32_t MaxEscapedNum); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC27C
    void GMServerSetMusicFest(bool bIsMusicFest, bool bWithTeammates); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x131EC2BC
    void GMServerSetRecycleTime(int32_t InRecycleTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC2FC
    void GMServerSetReplicationVolumeEnableConnection(bool enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EC33C
    void GMServerSetReplicationVolumeEnableGlobal(int32_t EnableBits); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC37C
    void GMServerSetReplicationVolumeProtectDistOverride(float overrideDist); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC3BC
    void GMServerSetSOLHolidayEventIdArray(FString HolidayEventIdsStr); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EC47C
    void GMServerSetSOLIntroEventState(FString EventIdsStr); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EC4BC
    void GMServerSetSOLParatrooperEnable(bool Enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EC4FC
    void GMServerSetSOLParatrooperFakeNumLimit(int32_t TotalNum, int32_t NumPerZone); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC53C
    void GMServerSetSOLParatrooperRealNumLimit(int32_t TotalNum, int32_t NumPerZone); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC57C
    void GMServerSetSOLShellingConfig(bool Enable, int32_t AreaNumLimit, int32_t ShellNumPerZone); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131EC5BC
    void GMServerSetSOLTimelineConfig(bool Enable, int32_t Interval); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC5FC
    void GMServerSetSafeBoxSkinID(uint64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC3FC
    void GMServerSetServerCVarInt(FString CVarName, int32_t Value); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EC43C
    void GMServerSetStamina(float StaminaValue); // Flags=0x04220CC0, ParamsSize=0x4, Z_Construct=0x131EC63C
    void GMServerSettlement(uint8_t MatchOverReason); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131EC67C
    void GMServerShowDirectorEndShow(FString DirectorId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EC6BC
    void GMServerShowDirectorStartShow(FString DirectorId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131EC6FC
    void GMServerSimulateCollectionDataEvent(int64_t type); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC73C
    void GMServerSimulateOpenBox(int32_t Times); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC77C
    void GMServerSpawnAnchorActor(FVector Location, AGPCharacter* CharacterOwner); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131EC7BC
    void GMServerSpawnBossSquad(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EC7FC
    void GMServerSpawnBot(FString botName, FString args, bool TPToStart); // Flags=0x00220CC0, ParamsSize=0x28, Z_Construct=0x131EC83C
    void GMServerSpawnContractNPC(int32_t ContractID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC87C
    void GMServerSpawnDFMCharacterInLocation(FString CharacterID, FString BagID, FString ChestID, FString VestID, FString WeaponID1, FString WeaponID2, FVector Location); // Flags=0x00A20CC0, ParamsSize=0x70, Z_Construct=0x131EC8BC
    void GMServerSpawnInLocation(FString AIName, FVector Location); // Flags=0x00A20CC0, ParamsSize=0x20, Z_Construct=0x131EC8FC
    void GMServerSpawnItem(uint32_t CharacterID, int64_t ItemID, int32_t Num); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131EC93C
    void GMServerSpawnPlunderContract(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131EC97C
    void GMServerSpawnProfileVehicles(float Dist); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EC9BC
    void GMServerSpawnQuestDrama(int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131EC9FC
    void GMServerSpawnSmokeActor(int32_t SmokeId, FVector Location, FRotator Rotation, AGPCharacter* CharacterOwner); // Flags=0x00A20CC0, ParamsSize=0x28, Z_Construct=0x131ECA3C
    void GMServerSpawnTotalVehicles(float Dist); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ECA7C
    void GMServerSpawnVehicle(FString vehicleName); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131ECABC
    void GMServerStartSchemeAI(int32_t PlayerSchemeId); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ECAFC
    void GMServerSubmitBoxTrySubmit(FString SubmitBoxId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131ECB3C
    void GMServerSupplyVehicleWeaponAmmo(bool bOnlyCurrentActiveWeapon); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131ECB7C
    void GMServerSwitchHelicopterFormationPathGroup(FName PathGroupID, int32_t TargetWayPointIndex); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131ECBBC
    void GMServerSwitchVehicleUpgrade(const TArray<AActor*>& TargetVehicleArray, int32_t UpgradeId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131ECBFC
    void GMServerTeelMeLocation(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECC3C
    void GMServerTestAISpawnRate(int32_t Count, int32_t TagId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131ECC7C
    void GMServerTestFindPath(FVector Start, FVector End, float LiftTime); // Flags=0x00A20CC0, ParamsSize=0x1C, Z_Construct=0x131ECCBC
    void GMServerTestFindVoxelPath(FVector Start, FVector End, float LiftTime); // Flags=0x00A20CC0, ParamsSize=0x1C, Z_Construct=0x131ECCFC
    void GMServerToggleObserverMode(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECD3C
    void GMServerToggleTrainSOL(bool enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131ECD7C
    void GMServerTriggerAShellSpawn(int32_t Delay); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ECE3C
    void GMServerTriggerAllPlayerToEscape(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECDBC
    void GMServerTriggerArenaEnd(int32_t InType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ECDFC
    void GMServerTriggerFirework(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECE7C
    void GMServerTriggerSOLTrain(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECEBC
    void GMServerTriggleBattleFieldPlayerAudio(int32_t InType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ECEFC
    void GMServerTriggleSOLTimeLineEvent(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECF3C
    void GMServerUseSKUBrick(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECF7C
    void GMServerWaterUp(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECFBC
    void GMServerWaterUpRest(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131ECFFC
    void GMSetAbilityDebugLogLevel(int32_t NewAbilityDebugLogLevel); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131ED03C
    void GMSetAllAIInFront(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131ED07C
    void GMSetAllOnlyScanableVisible(bool InVisible); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED0BC
    void GMSetAllOpenBoxScanable(int32_t InDoRandom); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED0FC
    void GMSetAllPickupScanable(bool Scanable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED13C
    void GMSetAllRemoterCharacterAKAttenuationScalar(EGPAudioBlueprintType AudioBlueprintType, float ScaleValue); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131ED17C
    void GMSetAllRemoterCharacterAKFootSoundAttenuationByRTPC(bool bEnable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED1BC
    void GMSetAllRemoterCharacterAKFootSoundAttenuationScalar(EGPAudioFootSoundType FootSoundType, float ScaleValue); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131ED1FC
    void GMSetAllVehicleAddComponentDamage(FName ComponentName, float Damage); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131ED23C
    void GMSetAllVehicleCloaking(bool bEnable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED27C
    void GMSetAltarInteractCount(int32_t TargetCount); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED2BC
    void GMSetAltarInteractLimit(int32_t InLimit); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED2FC
    void GMSetBattleClass(uint32_t BattleClassId, const TArray<uint32_t>& AbilityIdArr); // Flags=0x00420601, ParamsSize=0x18, Z_Construct=0x131ED33C
    void GMSetBoxMeshType(int32_t MeshType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED37C
    void GMSetBulletAttachRatio(float Ratio); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED3BC
    void GMSetCacheVehicleWeapon(bool bEnableCache, bool bCacheOnlyLastSeat); // Flags=0x00020601, ParamsSize=0x2, Z_Construct=0x131ED3FC
    void GMSetCamp(int32_t Camp); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED43C
    void GMSetCharacterOutline(bool bAdd, bool bIncludeSelf, int32_t OutLineType); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131ED47C
    void GMSetCloseAIHint(bool Value); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED4BC
    void GMSetColorfulPokerCardMaxItemIDNum(int64_t ItemID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131ED4FC
    void GMSetCurrent(uint32_t InCurrent); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED53C
    void GMSetDSFrameRate(int32_t InFrameRate); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED6FC
    void GMSetDSOpenCloseDoorSpeedScale(float RotOpen, float RotClose, float SlideOpen, float SlideClose); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131ED73C
    void GMSetDangerLevel(int32_t InDangerLevel); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED57C
    void GMSetDeadBoxType(int32_t DeadBoxType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED5BC
    void GMSetDebuffTagAndLootTimes(int32_t InDebuffTag, int32_t InLootTimes); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131ED5FC
    void GMSetDebugTransform(uint64_t PlayerUin, bool ToServer); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131ED63C
    void GMSetDecipherTime(int32_t InDecipherTime); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED67C
    void GMSetDropLogicCounter(uint32_t Key, uint32_t InCounter); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131ED6BC
    void GMSetFactionUnitID(int32_t InFactionUnitID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED77C
    void GMSetFallout(float Value); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED7BC
    void GMSetFalloutGrowthLevel(int32_t Level); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED7FC
    void GMSetFingerprint(int32_t ConfigID, int32_t Difficulty); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131ED83C
    void GMSetFishingDebugSync(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131ED87C
    void GMSetFishingLineDurability(int32_t NewDurability); // Flags=0x00040601, ParamsSize=0x4, Z_Construct=0x131ED8BC
    void GMSetFishingSkipWaterTrace(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131ED8FC
    void GMSetGameAIDifficulty(int32_t AILevel); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED93C
    void GMSetGamepadAutoSprintMinThreshold(float Threshold); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131ED97C
    void GMSetGrayPlayer(bool bGray); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131ED9BC
    void GMSetHRTFs(int32_t HRTFIndex); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDA7C
    void GMSetHarmonicaInputNoteNumInfoTimestampOffset(float InOffset); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131ED9FC
    void GMSetHideAndSeekState(bool bEnable, FName InAvatarId); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131EDA3C
    void GMSetIdentity(uint64_t Uin, int32_t IdentityType); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EDABC
    void GMSetInteractOutlineLaziedOpened(bool InbOpened); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDBFC
    void GMSetInteractSystemDSCheck(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDC3C
    void GMSetInteractorCheckCollisionChannel(bool InbUsePawn); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDAFC
    void GMSetInteractorDetectInterval(float InInterval); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDB3C
    void GMSetInteractorSceneQueryRadius(float InRadius); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDB7C
    void GMSetInteractorUseSceneQuery(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDBBC
    void GMSetInterlayerEffectDuration(float Duration); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDC7C
    void GMSetIsHarmonicaChallengeNPC(int64_t InQuestID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EDCBC
    void GMSetItemCarryOutRemainNum(uint64_t ItemID, int32_t RemainNum); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EDCFC
    void GMSetItemHeapNoLimit(bool bEnable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDD3C
    void GMSetMapId(int32_t MapId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EDD7C
    void GMSetMapLevel(int32_t MapLevel); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDDBC
    void GMSetMatchTime(int32_t MatchTime); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDDFC
    void GMSetMaxEscapedNum(int32_t MaxEscapedNum); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDE3C
    void GMSetMaxReceiveValue(bool bDaily, int64_t Value); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EDE7C
    void GMSetMaxSubsteps(int32_t MaxSubSteps); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EDEBC
    void GMSetMaxSubstepsDeltaTime(float DeltaTime); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EDEFC
    void GMSetMusicFest(bool bIsMusicFest, bool bWithTeammates); // Flags=0x04020601, ParamsSize=0x2, Z_Construct=0x131EDF3C
    void GMSetNearbyBoxLoot(int64_t ItemId, int32_t Num, float MaxDistance); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EDF7C
    void GMSetNearlyThreshold(float Dis); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EDFBC
    void GMSetNeedCheckAndRefresh(bool InbNeed); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EDFFC
    void GMSetNormalPokerCardMaxItemIDNum(int64_t ItemID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE03C
    void GMSetPanningRule(int32_t Rule); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EE07C
    void GMSetPickupCullScreenSize(int32_t InID, float CullScreenSize); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EE0BC
    void GMSetPickupInfosDis(float Dis); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EE0FC
    void GMSetPropHuntCarriedSpaceEmpty(int32_t Enable); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE13C
    void GMSetPropHuntLootContainer(int32_t Enable); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE17C
    void GMSetPropHuntMouse(int32_t Enable); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE1BC
    void GMSetPropHuntRoundDuration(float Duration); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EE1FC
    void GMSetPropHuntRoundState(EPropHuntRoundState RoundState); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EE23C
    void GMSetRecycleTime(int32_t InRecycleTime); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE27C
    void GMSetRelinkPerformDataByConfigId(int32_t ConfigId, bool bSpecial); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE2BC
    void GMSetRelinkTrackProperty(float param1, float param2, float param3, float paramFactor); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EE2FC
    void GMSetReplicationVolumeEnableConnection(bool enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE33C
    void GMSetReplicationVolumeEnableGlobal(int32_t EnableBits); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE37C
    void GMSetReplicationVolumeProtectDistOverride(float overrideDist); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE3BC
    void GMSetSOLHolidayEventIdArray(FString HolidayEventIdsStr); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EE4FC
    void GMSetSOLIntroEventState(FString EventIdsStr); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EE53C
    void GMSetSOLMiniMapEventLayer(bool bEventLayer); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EE57C
    void GMSetSOLParatrooperEnable(bool Enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE5BC
    void GMSetSOLParatrooperFakeNumLimit(int32_t TotalNum, int32_t NumPerZone); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE5FC
    void GMSetSOLParatrooperRealNumLimit(int32_t TotalNum, int32_t NumPerZone); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE63C
    void GMSetSOLShellingConfig(bool Enable, int32_t AreaNumLimit, int32_t ShellNumPerZone); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131EE67C
    void GMSetSOLTimelineConfig(bool Enable, int32_t Interval); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE6BC
    void GMSetSafeBoxSkinID(uint64_t ItemID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EE3FC
    void GMSetScanableEffectDuration(float Duration); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE43C
    void GMSetServerCVarInt(FString CVarName, int32_t Value); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131EE47C
    void GMSetShellingFX(bool Enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE4BC
    void GMSetTestDelayReplicate(bool bTest, float DelayDuration); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE6FC
    void GMSetTestHarmonicaMIDIAssetState(int32_t InState); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE73C
    void GMSetTestHarmonicaResPakState(int32_t InState); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE77C
    void GMSetTestInRelink(bool InRelink); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE7BC
    void GMSetTestKeyCardHolderItemID(FName ItemID); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE7FC
    void GMSetTestPokerItemListState(int32_t InState); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE83C
    void GMSetTestScanDelayDuration(float Duration); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EE87C
    void GMSetTsunamiImpactImmune(bool bImmune); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EE8FC
    void GMSetUseGlassEffectCull(bool InUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE93C
    void GMSetVehicleHPLock(bool bLock); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE97C
    void GMSetVolumetricViewDistance(float InDistance); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EE9BC
    void GMSetWatchId(FName WatchItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EE9FC
    void GMSetWeatherAudioId(int64_t WeatherId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EEA3C
    void GMSetWorldTimeDilation(float NewTimeDilation); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EEA7C
    void GMSettlement(uint8_t MathOverReason); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EE8BC
    void GMShowAllFishShoal(float Duration); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EEAFC
    void GMShowAllFishingZones(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EEABC
    void GMShowAllFlameDamageVolume(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEB3C
    void GMShowAllSmokeBlindnessVolume(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEB7C
    void GMShowAllVaultGasVolume(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEBBC
    void GMShowCameraLocDiff(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EEBFC
    void GMShowCharacterLightAttachmentAsGroup(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EEC3C
    void GMShowCharacterWaterInfo(int32_t ShowType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EEC7C
    void GMShowDeadBoxText(int32_t TextType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EECBC
    void GMShowDirectorEndShow(FString DirectorId); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EECFC
    void GMShowDirectorStartShow(FString DirectorId); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EED3C
    void GMShowFishingZone(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EED7C
    void GMShowFoliage(bool bSneakOpt, bool bEnable); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x131EEDBC
    void GMShowFps(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EEDFC
    void GMShowGroupLocation(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EEE3C
    void GMShowHarmonicaLog1P(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEE7C
    void GMShowHarmonicaLog3P(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEEBC
    void GMShowHarmonicaManualNoteInfo(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131EEEFC
    void GMShowInputDebugPanel(int32_t InType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EEF3C
    void GMShowLogicBuff(bool bShow); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EEFBC
    void GMShowMovingFishPath(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EEFFC
    void GMShowMyUin(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF03C
    void GMShowNav(float Range); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131EF07C
    void GMShowNavExtInfo(float RefreshTime); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EF0BC
    void GMShowPickupInfos(int32_t ShowType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EF0FC
    void GMShowRebornPlayerBanner(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF13C
    void GMShowSOLBroadcastBanner(FString Text, const float Duration); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF23C
    void GMShowSOLCommonBanner(int32_t Val); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EF27C
    void GMShowSOLKillFeedback(int32_t InScoreName, uint32_t InDis, FText BeKilledName, uint64_t BeKilledPlayerID, FString WeaponName, bool InKillTeam, bool InCanSelfRescue, int32_t ScoreOfPerKill); // Flags=0x00020601, ParamsSize=0x40, Z_Construct=0x131EF2BC
    void GMShowServerMoveInfo(int32_t MoveType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EF17C
    void GMShowSkill(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF1BC
    void GMShowSocket(FName SocketName); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EF1FC
    void GMShowSparseOctree(int32_t Lod, float Range, FString Mode); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF2FC
    void GMShowUIHidePanel(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF33C
    void GMShowWaterSparseOctree(int32_t Lod, float Range, FString Mode); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF37C
    void GMSiegeBombGameEvent(FString EventName, int64_t Param); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF3BC
    void GMSiegeVehicleTeamEvent(FString EventName, int64_t Param); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF3FC
    void GMSimulateCollectionDataEvent(int64_t type); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EF43C
    void GMSimulateDSFrameTime(float AvgMax, float AvgMin, float StunRate, float StunMax, float StunMin); // Flags=0x00020601, ParamsSize=0x14, Z_Construct=0x131EF47C
    void GMSimulateDSFrameTimeDefault(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EF4BC
    void GMSimulateOpenBox(int32_t Times); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EF4FC
    void GMSimulateSplitRedEnvelope(uint64_t EnvelopeItemID, int64_t TryTimes); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EF53C
    void GMSkillInspect(int32_t index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EF57C
    void GMSkinAppGun(uint64_t SkinApperanceId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EF5BC
    void GMSkinGun(uint64_t SkinId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EF5FC
    void GMSkinMysticalAppGun(uint64_t SkinApperanceId, uint64_t MysticalId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EF63C
    void GMSkinMysticalGun(uint64_t SkinId, uint64_t MysticalId, uint64_t RandomSeed); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF67C
    void GMSkinPendant(uint64_t PendantItemId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EF6BC
    void GMSkinPlayer(uint64_t WeaponId, uint64_t SkinId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EF6FC
    void GMSkyRocketFire(); // Flags=0x00040601, ParamsSize=0x0, Z_Construct=0x131EF73C
    void GMSnapshot(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EF77C
    void GMSolEnableDrag(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EF7BC
    void GMSpawnAI(FString botName, FString args, bool TPToStart); // Flags=0x04020601, ParamsSize=0x28, Z_Construct=0x131EF8BC
    void GMSpawnAILabForTest(FString Params); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EF8FC
    void GMSpawnAbilityMeshParticle(int32_t GridSize, float Spacing, FString BPPath); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EF83C
    void GMSpawnAbilitySkeletalMeshParticle(FString BPPath); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EF87C
    void GMSpawnAllPickups(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EF93C
    void GMSpawnAllSniperDrama(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EF97C
    void GMSpawnAnchorActor(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EF9BC
    void GMSpawnArchiveItem(FString Killer, uint64_t KillerWeaponID, uint64_t MapID, int64_t KillTimestamp, int64_t EquipmentValue); // Flags=0x00020601, ParamsSize=0x30, Z_Construct=0x131EF9FC
    void GMSpawnArchiveItemNew(int32_t Level, bool KilledByBoss, FString Killer, FString BeKiller, uint64_t KillerWeaponID, uint64_t MapID, int64_t KillTimestamp, int64_t EquipmentValue); // Flags=0x00020601, ParamsSize=0x48, Z_Construct=0x131EFA3C
    void GMSpawnContractNPC(int32_t ContractID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EFA7C
    void GMSpawnCube(float Distance, float Length, float Width, float Height); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EFABC
    void GMSpawnDFMCharacterInLocation(FString CharacterID, FString BagID, FString ChestID, FString VestID, FString WeaponID1, FString WeaponID2, float X, float Y, float Z); // Flags=0x04020601, ParamsSize=0x70, Z_Construct=0x131EFAFC
    void GMSpawnFireArrow(uint64_t BulletId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EFB3C
    void GMSpawnFishItem(uint64_t ItemID, float Weight, float Length); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EFB7C
    void GMSpawnFootballAIGate(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EFBBC
    void GMSpawnFootballStaticGate(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EFBFC
    void GMSpawnInLocation(FString AIName, float X, float Y, float Z); // Flags=0x04020601, ParamsSize=0x20, Z_Construct=0x131EFC3C
    void GMSpawnItem(int64_t ItemID, int32_t Num); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EFC7C
    void GMSpawnItemOwnedToPlayer(uint64_t ItemID, uint64_t PlayerId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EFCBC
    void GMSpawnItemPickup(uint64_t ItemID); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131EFCFC
    void GMSpawnItemWithSourcePlayer(uint64_t ItemID, uint64_t PlayerId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131EFD3C
    void GMSpawnJailBreakDeadBody(int32_t TeamStartGroupID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EFD7C
    void GMSpawnJetForTest(int32_t Num, float Height); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EFDBC
    void GMSpawnLimit(int32_t num); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131EFDFC
    void GMSpawnMovieBP(FString Path); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131EFE3C
    void GMSpawnMovingFish(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EFE7C
    void GMSpawnNormalFootball(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131EFEBC
    void GMSpawnPickupWhenReleaseDoor(bool InUse); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131EFEFC
    void GMSpawnPlunderContract(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EFF3C
    void GMSpawnProfileVehicles(float Dist); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131EFF7C
    void GMSpawnQuestDrama(int64_t QuestId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131EFFBC
    void GMSpawnRangeTarget(float InHealth, float Distance, int64_t InHelmetID, int64_t InBreastPlateID); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131EFFFC
    void GMSpawnSmokeActor(int32_t SmokeId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F003C
    void GMSpawnTotalVehicles(float Dist); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F007C
    void GMSpawnVehicle(FString vehicleName); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131F00BC
    void GMSpectateNext(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F00FC
    void GMSpeedUpOccupy(int32_t multipy); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F013C
    void GMStartFishingGame(int32_t FishID, float InitialDistance); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F017C
    void GMStartGuideInGame(int32_t StageId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F01BC
    void GMStartPlayPoker(int64_t ItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F01FC
    void GMStartSpectate(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F023C
    void GMStopCurrentExitCutScene(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F027C
    void GMStopExitTriggerAudio(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F02BC
    void GMStopFireWithMode(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F02FC
    void GMStopFishingGame(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F033C
    void GMStopGuide(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F037C
    void GMStopLooting(bool bSwitchFromLoot2BagView); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F03BC
    void GMSubmitBoxTrySubmit(FString SubmitBoxId); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131F03FC
    void GMSummonAILab(int32_t Type, int32_t Diff); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F043C
    void GMSummonAILabTeammate(int32_t Type, int32_t Diff); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F047C
    void GMSuperSprint(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F04BC
    void GMSupplyVehicleWeaponAmmo(bool bOnlyCurrentActiveWeapon); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F04FC
    void GMSwitchBreakableItemDestoryTime(int32_t isNeverDestroy); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F053C
    void GMSwitchCharacterAvatarID(uint64_t PlayerId, FName HeroId); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F057C
    void GMSwitchHelicopterFormationPathGroup(FName PathGroupID, int32_t TargetWayPointIndex); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131F05BC
    void GMSwitchSkillWeapon(int32_t skillID); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F05FC
    void GMSwitchToFishingRod(uint32_t pos); // Flags=0x00040601, ParamsSize=0x4, Z_Construct=0x131F067C
    void GMSwitchVehicleUpgrade(int32_t UpgradeId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F06BC
    void GMSwitchWeapon(EAttachPosition Pos); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F06FC
    void GMTeamInfoSetPlayerGamePlayState(int32_t InPlayerGamePlayState); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F073C
    void GMTeamInfoSetTeammateState(int32_t TeammateState); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F077C
    void GMTeelMeLocation(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F07BC
    void GMTeleportAIToMe(FName AITag); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F07FC
    void GMTest3PHarmonicaAutoAudio(bool bTest); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F083C
    void GMTest3PHarmonicaManualAudio(bool bTest); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F087C
    void GMTestAISpawnRate(int32_t Count, int32_t TagId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F08BC
    void GMTestAltarBlowUpRound(int64_t InputItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F08FC
    void GMTestAltarChainInvest(int64_t InputItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F093C
    void GMTestAltarQuickRoll(int64_t InputItemId, int32_t RollTimes); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131F097C
    void GMTestAltarSpawnAt3Spots(int64_t InputItemId, int32_t SpotCount); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131F09BC
    void GMTestAreaFreeze(int32_t AreaID, bool bEnter); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F09FC
    void GMTestAutoMoveToLocation(float LocX, float LocY, float LocZ); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131F0A3C
    void GMTestBreakGlass(float InDistance); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F0A7C
    void GMTestDragForPassiveMove(int32_t Stage); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F0ABC
    void GMTestDropRate(FString BotName, int32_t Count, int32_t BatchSize); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131F0AFC
    void GMTestDropRateAbort(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F0B3C
    void GMTestFindPath(FVector Start, FVector End, float LiftTime); // Flags=0x04820601, ParamsSize=0x1C, Z_Construct=0x131F0B7C
    void GMTestFindVoxelPath(FVector Start, FVector End, float LiftTime); // Flags=0x04820601, ParamsSize=0x1C, Z_Construct=0x131F0BBC
    void GMTestNightVisionEquipment(bool bTestOnServer); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F0BFC
    void GMTestPassiveMove(float Distance); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F0C3C
    void GMTestRadialDamage(int64_t AttackID, float X, float Y, float Z, bool bDebugDraw); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131F0C7C
    void GMTestSweepCast(float LocX, float LocY, float LocZ, float Height, float Radius); // Flags=0x00020601, ParamsSize=0x14, Z_Construct=0x131F0CBC
    void GMTestTearOff(int32_t TearOffMode); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F0CFC
    void GMTestTrace(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F0D3C
    void GMTheseusGirlActivate(bool bActivated, FName ActorTag); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131F0D7C
    void GMThreeAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F0DBC
    void GMThreeInspect(int64_t ItemId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F0DFC
    void GMTimeScale(float Scale); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F0E3C
    void GMToggleExit(int32_t id, bool enable, float countdown); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131F0E7C
    void GMToggleFirePriorityDebugView(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F0EBC
    void GMToggleHUD(int32_t Visible); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F0F3C
    void GMToggleHideMiniMap(int32_t InHide); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F0EFC
    void GMToggleObserverMode(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F0F7C
    void GMToggleParticleSystemComponentDebug(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F0FBC
    void GMToggleSpectateMode(int32_t Visible); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F0FFC
    void GMToggleTrainSOL(bool enable); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F103C
    void GMToggleUIBatch(int32_t Visible); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F107C
    void GMToggleVehicleTurretLock(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F10BC
    void GMTransAILabCommand(int64_t Uin, int32_t Command, float Value1, float Value2, int64_t Value3); // Flags=0x04020601, ParamsSize=0x20, Z_Construct=0x131F10FC
    void GMTriggerAShellSpawn(int32_t Delay); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F11FC
    void GMTriggerAlarmClearance(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F113C
    void GMTriggerAllPlayerToEscape(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F117C
    void GMTriggerArenaEnd(int32_t InType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F11BC
    void GMTriggerBossDied(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F123C
    void GMTriggerClearNuclearExit(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F127C
    void GMTriggerEarthquake(int32_t Intensity, float DelaySeconds); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F12BC
    void GMTriggerEarthquakeFallDown(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x19478898
    void GMTriggerFirework(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F12FC
    void GMTriggerHighlight(int32_t EventType, int32_t ClipDurationMs); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F133C
    void GMTriggerHudStateChange(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F137C
    void GMTriggerInteractorKeyPressed(const int32_t KeyIndex); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F13BC
    void GMTriggerMusicFestExtractionPoint(); // Flags=0x00040601, ParamsSize=0x0, Z_Construct=0x131F13FC
    void GMTriggerOscilloscope(FString EventName); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F143C
    void GMTriggerPreMiniGameSucceed(FName MiniGameTag); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F147C
    void GMTriggerPushOver(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x194788DC
    void GMTriggerSOLEvent(FString EventTag); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F14FC
    void GMTriggerSOLTrain(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F153C
    void GMTriggerSlotChargingEvent(int32_t EventType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F14BC
    void GMTriggleBattleFieldPlayerAudio(int32_t InType); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F157C
    void GMTriggleInteractorWhiteDotDistance(bool ShowWhiteDotDistance); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F15BC
    void GMTriggleSOLTimeLineEvent(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F15FC
    void GMTryCallDeliverAI(int32_t Diff, int32_t Style, bool IsTeamMate); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131F163C
    void GMTryCallDeliverAIAtLocation(FVector Location, FRotator Rotation, int32_t Diff, int32_t Style, bool IsTeamMate); // Flags=0x04820601, ParamsSize=0x24, Z_Construct=0x131F167C
    void GMTryEnterState(TEnumAsByte<EGPFSMTransitionEvent> Event); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F16BC
    void GMTryInitHarmonicaAutoMusicIDGotArray(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F16FC
    void GMTryPlayInteractiveEmote(FName Id, int32_t SourceType); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131F173C
    void GMTsunamiWaveBeginWithInitProgress(float InProgress, bool bIsContinue); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F177C
    void GMUnEquipLeftWeapon(uint64_t WeaponId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F17BC
    void GMUnEquipPerk(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F17FC
    void GMUnlockLootingBox(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F183C
    void GMUseAILabGM(int64_t Uin, FString GMCmd); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131F187C
    void GMUseCheckCapture(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F18BC
    void GMUseCheckCollSweep(int32_t Index, bool InbUse, float InRadius); // Flags=0x04020601, ParamsSize=0xC, Z_Construct=0x131F18FC
    void GMUseCheckHack(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F193C
    void GMUseCheckUnlock(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F197C
    void GMUseClientOverlapWhenCheckPreInMaxDis(bool InbUse, float InRadius); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F19BC
    void GMUseConstMovementSpeed(bool bUseConstSpeed); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F19FC
    void GMUseCustomMovementSpeed(bool bUseCustomSpeed, float CustomSpeed); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F1A3C
    void GMUseDSCheckNearly(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F1A7C
    void GMUseFakeTickInterval(bool InbUse, float InInterval); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F1ABC
    void GMUseForwardAndCheckHitFirstly(bool InbUse); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F1AFC
    void GMUseGlassOpt(bool InUse); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F1B3C
    void GMUseOptOnDoorFrontCheck(bool InUse); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F1B7C
    void GMUseSKUBrick(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F1BBC
    void GMUseStartSpotTemplate(FName RowId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F1BFC
    void GMUseTA(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1C3C
    void GMVehiclePlayMusic(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F1C7C
    void GMVehicleStartControlledByServer(int32_t Flag, bool bOnlyDrivenVehicle); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F1CBC
    void GMVehicleStopControlledByServer(int32_t Flag, bool bOnlyDrivenVehicle); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F1CFC
    void GMVehicleStopMusic(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F1D3C
    void GMWantCharacterSpeak(FString AudioTypeString); // Flags=0x00040601, ParamsSize=0x10, Z_Construct=0x131F1D7C
    void GMWaterDataCheck(float Precision, bool bExecuteOneStep, bool bDrawDebugEachStep, float HalfEdgeLength, bool bShouldDrawNoConnectionPoint, bool bGenerateFakeErrorSphere); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F1DBC
    void GMWaterUp(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1DFC
    void GMWaterUpRest(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1E3C
    void GMWeaponConsumeType(uint8_t ConsumeType); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F1EBC
    void GMWeaponRefreshFiringAnim(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1EFC
    void GMWeaponReplicateTimeOut(int32_t Num); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F1F3C
    void GMWeaponTestCharacterAutoFire(float FireInterval); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F1F7C
    void GMWeaponTestCharacterStopAutoFire(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1FBC
    void GMWeaponTestFocusWeaponMesh(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F1FFC
    void GMWeaponTestRemoveAllSpawnCharacter(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F203C
    void GMWeaponTestRemoveAllWeaponMesh(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F207C
    void GMWeaponTestSpawnCharacter(FName CharacterConfig, uint64_t WeaponId, uint64_t SkinAppId, FVector Location, FRotator Rotator, int32_t Index); // Flags=0x00820601, ParamsSize=0x38, Z_Construct=0x131F20BC
    void GMWeaponTestSpawnCharacterInFace(FName CharacterConfig, uint64_t WeaponId, uint64_t SkinAppId, float Distance, int32_t Index, uint8_t FaceTo); // Flags=0x00020601, ParamsSize=0x28, Z_Construct=0x131F20FC
    void GMWeaponTestSpawnWeaponMesh(uint64_t WeaponId, uint64_t SkinAppId, uint8_t MeshType, uint32_t Index, uint64_t MysticalId); // Flags=0x00020601, ParamsSize=0x20, Z_Construct=0x131F213C
    void GMWeaponUpdateBulletModel(int32_t AmmoCount); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F217C
    void GMWeaponUpdatePartDynamicEffective(uint64_t PartFunctionId, bool bDynamicEffective); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F21BC
    void GMWeapon_CallLuaWeaponMain(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F1E7C
    void GMWhoIsYourDaddy(int32_t Health); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F21FC
    void GM_AddHP(float AddedValue); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131E477C
    void GM_AddSpeed(float AddedValue); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131E47BC
    void GM_HurtMe(float InHurtValue, float InImpendingDeathHurtValue); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131E47FC
    int64_t GetGMSummonedAILabUinByIndex(UObject* WorldContextObject, int32_t Index); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131E437C
    TArray<int64_t> GetGMSummonedAILabUins(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131E43BC
    void GetPlayerDropBuffInfoStr(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131E43FC
    void GiveA(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E443C
    void GiveAbility(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E447C
    void GiveAbilityByExpertID(int64_t ExpertID, bool bChangeAvatar, FName AvatarID); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131E44BC
    void GiveAbilityById(int32_t skillid); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131E44FC
    void GiveAbilityByType(ESkillLogicType ESkillLogicType); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131E453C
    void GiveB(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E457C
    void GiveC(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E45BC
    void GiveD(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E45FC
    void GiveExpertSkill(int64_t ExpertID, bool bChangeAvatar, FName AvatarID); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E463C
    void GiveItem(uint64_t ItemID, int32_t Num, EAttachPosition AttachPos, int32_t BindType, float Durability); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131E467C
    void GiveResetSlot(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E46BC
    void GiveSelfAbility(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131E46FC
    void GmAutoFire(bool bEnable, int32_t FireTimes); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E533C
    void GmGiveWeaponFromStr(FString Str); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131E803C
    void GmGunSway(int32_t GSOperation, float DirX, float DirY); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131E847C
    void GmGunSwayHit(float CameraSwayHitScale, float GunSwayHitScale); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131E84BC
    void GmRequestWeaponContexts(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EA3BC
    void GmShowKillTip(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131EEF7C
    void GmSwitchToEmptyHand(float DelayTime); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F063C
    bool IsAISpeakDebugEnable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131F223C
    void KickTeammate(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F227C
    void MultiWorldEnd(uint64_t RoomID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F22FC
    void MultiWorldStart(uint64_t RoomID, int32_t Port); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F233C
    void MulticastGMTimeScale(float Scale); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x131F22BC
    void NavGuideStopAll(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x19478A40
    void NavGuideTo(float X, float Y, float Z, int32_t Types); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x19478A84
    void NavGuideToHere(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x19478AC8
    void NewAddBuff(uint64_t BuffId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F237C
    void NotifyAI(FString NotifyMessage); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F23BC
    void NotifyLuaCodeResult(uint64_t Index, FString Result); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131F23FC
    void NotifyServerPlayerVehicleMaxHP(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F243C
    void NotifyServerRaidS3ArmoredCarAddHP(float AddedHealth); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F247C
    void OnAIViewDeadbody(ACharacter* Character, AActor* DeadBody); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131F24BC
    void OnDetorurResult(const TArray<FVector>& Paths, FVector StartPos, FVector EndPos); // Flags=0x01820CC0, ParamsSize=0x28, Z_Construct=0x131F24FC
    void OnLoadingPercentage(int32_t Percentage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131F253C
    void OnPickupInfosUpdate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F257C
    void OnShowInputDebugPanel(FString FunctionName, UBaseUIView* View); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131F25BC
    void OnWarmParticlePlayFinished(UParticleSystemComponent* PSystem); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131F25FC
    void OnWarmParticleTimeout(UParticleSystemComponent* PSystem); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131F263C
    void OxygenDebug(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F267C
    void PlayAllParticles(int32_t InBatchNum, float InTimeoutSeconds); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F26BC
    void PlayCutscene(FString Tag); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F26FC
    void PlayWwiseDynamicDialogue(FName& Prefix, TMap<FName, FName>& Switchs); // Flags=0x00420601, ParamsSize=0x58, Z_Construct=0x131F277C
    void PlayerVehicleMaxHP(bool bEnable); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F273C
    void PrintAllCompAndInitAnim(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F27BC
    void PrintCurrentInteractWorldLocation(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F27FC
    void ProcessExecFunc(FString Command); // Flags=0x04020601, ParamsSize=0x10, Z_Construct=0x131F283C
    void RaidS3ArmoredCarAddHP(float AddedHealth); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F287C
    void RemoveAllBuff(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F28BC
    void RemoveAllScreenEffect(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F28FC
    void RemoveBuff(uint64_t BuffId, uint8_t CharaterPart); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F293C
    void RemoveHudOrState(FName Name, bool bReleasePanel); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131F297C
    void RemovePerk(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F29BC
    void RemovePerkSPEffect(int32_t Index); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F29FC
    void RemoveScreenEffect(FString EffectName); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F2A3C
    void ReportMapEconomy(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F2A7C
    void RequestDrawCover(const TArray<FVector>& Locations, float Range, ADFMAICharacter* AI); // Flags=0x04220CC0, ParamsSize=0x20, Z_Construct=0x131F2ABC
    void RequestHitRateDebugInfo(); // Flags=0x04220C40, ParamsSize=0x0, Z_Construct=0x131F2AFC
    void RequestUpdateBTDebugString(ADFMAICharacter* Character); // Flags=0x04220CC0, ParamsSize=0x8, Z_Construct=0x131F2B3C
    void ResetCurrentWheeledVehicle(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F2B7C
    void SOLRandomContainer(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F803C
    void SOLRandomContract(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F807C
    void ScientistCommand(int32_t command); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F2BBC
    void SendDropLogicStr(FString InStr); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131F2BFC
    void SendFailedPointFinish(const TArray<FVCCheckFailed>& SendFailedPoints); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131F2C3C
    void SendFailedPointLoop(const TArray<FVCCheckFailed>& SendFailedPoints); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131F2C7C
    void SendPlayerDropBuffInfoStr(FString OutStr); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131F2CBC
    void Server2ClientCameraLocDiff(FVector ServerCameraLoc, float FOV, float Yaw, float Pitch, FVector CharacterLoc); // Flags=0x01820C40, ParamsSize=0x24, Z_Construct=0x131F2CFC
    void Server2ClientCharacterWaterInfo(float WaterHeight, float WaterDepth, float WaveOffset, float LastGatherDataTime, FVector LastGatherDataPos, bool IsClientCameraLocUnderWater, bool IsEyeUnderWater, bool IsCapsuleCenterInWater, bool IsCapsuleBottomInWater, float GatherCapsuleHeight, bool IsCharacterStateCanSwim, bool IsNeedFootRipple); // Flags=0x01820C40, ParamsSize=0x28, Z_Construct=0x131F2D3C
    void Server2ClientMoveInfo(float SOlScore, float MPScore); // Flags=0x01020C40, ParamsSize=0x8, Z_Construct=0x131F2D7C
    void ServerAIGiveWeapon(uint64_t WeaponID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F303C
    void ServerAILabDebugMode(int32_t DebugMode); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F307C
    void ServerAcceptActivity(int64_t TaskID, int64_t GoalID); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F2DBC
    void ServerActivateVaultGasVolume(bool bActivate); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F2DFC
    void ServerAddAmmoToInventoryManager(uint64_t ItemID, int32_t Num); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F2E3C
    void ServerAddAndUseAbilityItem(uint64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F2E7C
    void ServerAddHarmonicaAutoMusicID(FName InMusicID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F2EBC
    void ServerAddMerit(float Merit); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F2EFC
    void ServerAddSlotWeapon(uint64_t PresetId, int32_t Slot); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F2F3C
    void ServerAddTestColorfulPokerItemID(int64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F2F7C
    void ServerAddVehiclePartInfo(uint64_t PartId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F2FBC
    void ServerAddVehicleSkinInfo(uint64_t SkinId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F2FFC
    void ServerArchiveHighlight(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F30BC
    void ServerAzEnableAllMiniGame(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F30FC
    void ServerAzEnableBlackOpsSoloDoor(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F313C
    void ServerAzRandomAll(uint64_t RandSeed); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F317C
    void ServerAzSpawnCapacitorKey(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F31BC
    void ServerChangeCampIdToRebornMode(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F31FC
    void ServerChangeCampIdToRebornModeDesmoulin(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F323C
    void ServerCheckInterceptAndAdd(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F327C
    void ServerCheckNotInterceptPickup(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F32BC
    void ServerCommand(FString CMD); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F32FC
    void ServerCompelteContract(AActor* Source, int32_t ContractID); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F333C
    void ServerDebugDumpGiftAreaName(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x19478B84
    void ServerDisableMoveClientIsBoss(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F337C
    void ServerDisablePvpAIDebug(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F33BC
    void ServerDoDSUseClientPosToCheckBlock(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F33FC
    void ServerDoOpenInteractSystemDetailLog(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F347C
    void ServerDoSetDSOpenCloseDoorSpeedScale(float RotOpen, float RotClose, float SlideOpen, float SlideClose); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F34BC
    void ServerDoSetInteractSystemDSCheck(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F353C
    void ServerDoSetInteractorCheckCollisionChannel(bool InbUsePawn); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F34FC
    void ServerDoSetItemHeapNoLimit(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F357C
    void ServerDoSetNearlyThreshold(float Dis); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F35BC
    void ServerDoUseCheckCapture(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F35FC
    void ServerDoUseCheckCollSweep(int32_t Index, bool InbUse, float InRadius); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F363C
    void ServerDoUseCheckHack(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F367C
    void ServerDoUseCheckUnlock(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F36BC
    void ServerDoUseDSCheckNearly(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F36FC
    void ServerDoUseFakeTickInterval(bool InbUse, float InInterval); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F373C
    void ServerDoUseForwardAndCheckHitFirstly(bool InbUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F377C
    void ServerDontDestroyFootballGateNoRep(bool InDont); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F343C
    void ServerDuplicateItemsOnSettle(int32_t RewriteCountPerPlayer); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F37BC
    void ServerEnableAISpeakDebug(bool enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F37FC
    void ServerEnableCheckPokerBoxFull(bool bEnable); // Flags=0x00240CC1, ParamsSize=0x1, Z_Construct=0x131F383C
    void ServerEnableHighlight(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F387C
    void ServerEnablePvpAIDebug(int32_t Param); // Flags=0x04220CC0, ParamsSize=0x4, Z_Construct=0x131F38BC
    void ServerEnableTearOffAICharacterAfterDeath(bool enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F38FC
    void ServerEnableWaterRouteVis(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F393C
    void ServerEquipPerk(uint64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F397C
    void ServerExecuteConsoleCommand(FString Command); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F39BC
    void ServerFinishCurrentStage(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F39FC
    void ServerFootballGate(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F3A3C
    void ServerFootballSign(int64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F3A7C
    void ServerFootballSignAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F3ABC
    void ServerForceCheckGuideItem(bool bForceCheckGuideItem); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F3AFC
    void ServerForceEnableImpendingDeath(bool enable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F3B3C
    void ServerForceFinishMission(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F3B7C
    void ServerForceRefreshVehicleSkillCD(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F3BBC
    void ServerGMAddArenaScore(int32_t InAddScore, uint8_t InAddIncreaseScoreCount); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F3F3C
    void ServerGMAddDropLogicBuff(uint32_t Key, uint32_t InDropLogicID, uint32_t InCounter, int32_t TodayActiveTimes, int32_t CareerTriggerCnt, int32_t TodayActiveUpBound, int32_t CareerTriggerUpBound); // Flags=0x00220CC0, ParamsSize=0x1C, Z_Construct=0x131F3F7C
    void ServerGMAddHolidayID(uint32_t Key, bool bAdd); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F3FBC
    void ServerGMAddPerk(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F3FFC
    void ServerGMAddPerkSPEffect(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F403C
    void ServerGMAddTestDeadBox(float X, float Y, float Z); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F407C
    void ServerGMArenaTriggerEvent(FString Event); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F40BC
    void ServerGMAssaID(uint64_t AssaID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F40FC
    void ServerGMAttemptUpdateWeaponItem(uint64_t GunGID, FGPWeaponDescInfo NewDesc); // Flags=0x00220CC0, ParamsSize=0x158, Z_Construct=0x131F413C
    void ServerGMAuthorityDamageLog(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x19478CDC
    void ServerGMBraveGameConveyFixRandomPC(int32_t Index1, int32_t Index2, int32_t Index3); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F417C
    void ServerGMBraveGameEvent(FString EventName, int32_t Param); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F41BC
    void ServerGMBroadcastAZSmallGameFinished(FName Tag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F41FC
    void ServerGMBypassNearbyFlagInteract(bool bEnable, float Radius); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F423C
    void ServerGMCD(int32_t operate, int32_t slot, float time); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F427C
    void ServerGMChangePropHuntAvatar(FName AvatarID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F42BC
    void ServerGMClearAllAbility(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F42FC
    void ServerGMConsumeCurrency(float ConsumeValue); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F433C
    void ServerGMConsumeFishingBait(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x131F437C
    void ServerGMConsumeFishingLineDurability(int32_t Amount); // Flags=0x00240CC1, ParamsSize=0x4, Z_Construct=0x131F43BC
    void ServerGMEnableFriendDamage(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F43FC
    void ServerGMEndAssaShark(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F443C
    void ServerGMEquipLeftWeapon(uint64_t WeaponId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F447C
    void ServerGMFishingCheckZoneAt(FVector WorldLocation, FName RegionID); // Flags=0x00A20CC0, ParamsSize=0x14, Z_Construct=0x131F44BC
    void ServerGMFishingInput(bool bReel, float LateralAxis); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F44FC
    void ServerGMFishingQueryBiteAt(FVector CastLoc, int32_t FishID, bool bStartGame); // Flags=0x00A20CC0, ParamsSize=0x14, Z_Construct=0x131F453C
    void ServerGMFishingRodEquipPart(uint64_t PartItemId); // Flags=0x00240CC1, ParamsSize=0x8, Z_Construct=0x131F457C
    void ServerGMFishingRodRemovePart(uint8_t PartType); // Flags=0x00240CC1, ParamsSize=0x1, Z_Construct=0x131F45BC
    void ServerGMForceTeamDamage(bool bForce); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F45FC
    void ServerGMGiveCurrency(float InValue, int64_t FakeQuestId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F463C
    void ServerGMGiveWeapon(uint64_t PresetId, const TArray<uint64_t>& Items); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F467C
    void ServerGMGiveWeaponWithAmmo(uint64_t PresetId, uint64_t AmmoItemId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F46BC
    void ServerGMGiveWepaonByDesc(FGPWeaponDescInfo WeaponDesc); // Flags=0x00220CC0, ParamsSize=0x150, Z_Construct=0x131F46FC
    void ServerGMGodDamage(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F473C
    void ServerGMHuntForceRequestHunter(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F477C
    void ServerGMHuntTriggerPostEndQuest(int32_t ResultType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F47BC
    void ServerGMHuntTriggerPreBeginQuest(int32_t ResultType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F47FC
    void ServerGMInitBombDefusalSlotLayer(int32_t Slot, int32_t Layer); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F483C
    void ServerGMJPSTrace(FVector Start, FVector End); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F487C
    void ServerGMKnowBackBoss08(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F48BC
    void ServerGMLineTraceWater(FVector Start, FVector End); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F48FC
    void ServerGMListAILabForTest(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F493C
    void ServerGMModifyBombDefusalSlotLayer(int32_t Slot, int32_t Delta); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F497C
    void ServerGMMoveUpdatedTest(FVector Start, FVector Delta); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F49BC
    void ServerGMNpcQuestMockDialogueFinished(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F49FC
    void ServerGMNpcQuestMockNpcArrived(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F4A3C
    void ServerGMPeakRanksAddTeamScore(int32_t GameTeamID, int32_t DeltaScore); // Flags=0x00240CC1, ParamsSize=0x8, Z_Construct=0x131F4A7C
    void ServerGMPropHuntMigrateBodyToBox(bool bSpawnIfNull); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F4ABC
    void ServerGMPushKnifeSwitch(FString KnifeSwitchName, bool bNewState); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F4AFC
    void ServerGMRemoveAILabForTest(int64_t Uin); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F4B3C
    void ServerGMRemoveAllDeadBox(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F4B7C
    void ServerGMRemoveAllRangeTargets(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F4BBC
    void ServerGMRemoveDropLogicBuff(uint32_t InKey); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4BFC
    void ServerGMRemovePerk(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4C3C
    void ServerGMRemovePerkSPEffect(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4C7C
    void ServerGMReplayRopeKeyPoints(const TArray<FVector>& ZeroBasedPaths); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F4CBC
    void ServerGMResetAllAbility(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F4CFC
    void ServerGMResetTriggerExitByIndex(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4D3C
    void ServerGMSetAltarInteractCount(int32_t TargetCount); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4D7C
    void ServerGMSetAltarInteractLimit(int32_t InLimit); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4DBC
    void ServerGMSetCamp(int32_t NewCamp); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4DFC
    void ServerGMSetCurrent(uint32_t InCurrent); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4E3C
    void ServerGMSetDSFrameRate(int32_t InFrameRate); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4F7C
    void ServerGMSetDangerLevel(int32_t InDangerLevel); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4E7C
    void ServerGMSetDebuffTagAndLootTimes(int32_t InDebuffTag, int32_t InLootTimes); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F4EBC
    void ServerGMSetDebugTransform(uint64_t PlayerUin); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F4EFC
    void ServerGMSetDropLogicCounter(uint32_t Key, uint32_t InCounter); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F4F3C
    void ServerGMSetFactionUnitID(int32_t InFactionUnitID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F4FBC
    void ServerGMSetFishingDebugSync(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F4FFC
    void ServerGMSetFishingLineDurability(int32_t NewDurability); // Flags=0x00240CC1, ParamsSize=0x4, Z_Construct=0x131F503C
    void ServerGMSetFishingSkipWaterTrace(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F507C
    void ServerGMSetGrayPlayer(bool bGray); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F50BC
    void ServerGMSetHideAndSeekState(bool bEnable, FName InAvatarId); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F50FC
    void ServerGMSetIdentity(uint64_t Uin, int32_t IdentityType); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F513C
    void ServerGMSetNearbyBoxLoot(int64_t ItemId, int32_t Num, float MaxDistance); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F517C
    void ServerGMSetPropHuntCarriedSpaceEmpty(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F51BC
    void ServerGMSetPropHuntLootContainer(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F51FC
    void ServerGMSetPropHuntMouse(bool bEnable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F523C
    void ServerGMSetPropHuntRoundDuration(float Duration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F527C
    void ServerGMSetPropHuntRoundState(EPropHuntRoundState RoundState, int32_t WinCamp); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F52BC
    void ServerGMShowNavExtInfo(float RefreshTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F52FC
    void ServerGMSiegeBombGameEvent(FString EventName, int64_t Param); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F533C
    void ServerGMSiegeVehicleTeamEvent(FString EventName, int64_t Param); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F537C
    void ServerGMSimulateDSFrameTime(float AvgMax, float AvgMin, float StunRate, float StunMax, float StunMin); // Flags=0x00220CC0, ParamsSize=0x14, Z_Construct=0x131F53BC
    void ServerGMSkinAppGun(ADFMCharacter* GPChar, uint64_t SkinId, uint64_t MysticalId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F53FC
    void ServerGMSkinGun(ADFMCharacter* GPChar, uint64_t SkinId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F543C
    void ServerGMSkinPendant(ADFMCharacter* GPChar, uint64_t PendantItemId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F547C
    void ServerGMSkinPlayer(AGPPlayerState* PS, uint64_t WeaponId, uint64_t SkinId); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F54BC
    void ServerGMSkyRocketFire(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x131F54FC
    void ServerGMSpawnAILabForTest(FString Params); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F553C
    void ServerGMSpawnAllPickups(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F557C
    void ServerGMSpawnAllSniperDrama(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F55BC
    void ServerGMSpawnLimit(int32_t num); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F55FC
    void ServerGMSpawnRangeTarget(float InHealth, float Distance, int64_t InHelmetID, int64_t InBreastPlateID, FRotator ViewRotation); // Flags=0x00A20CC0, ParamsSize=0x28, Z_Construct=0x131F563C
    void ServerGMStartFishingGame(int32_t FishID, float InitialDistance); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F567C
    void ServerGMStopFishingGame(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F56BC
    void ServerGMTeleportAIToMe(FName AITag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F56FC
    void ServerGMTestAltarBlowUpRound(int64_t InputItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F573C
    void ServerGMTestAltarChainInvest(int64_t InputItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F577C
    void ServerGMTestAltarQuickRoll(int64_t InputItemId, int32_t RollTimes); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F57BC
    void ServerGMTestAltarSpawnAt3Spots(int64_t InputItemId, int32_t SpotCount); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F57FC
    void ServerGMTestDropRate(FString BotName, int32_t Count, int32_t BatchSize); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F583C
    void ServerGMTestDropRateAbort(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F587C
    void ServerGMTestPassiveMove(float Distance); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F58BC
    void ServerGMTestSpawnCharacterInLocation(const FTestCharacterParam& TestCharacterParam, const FTestWeaponParam& Weapon01, const FTestWeaponParam& Weapon02); // Flags=0x00220CC0, ParamsSize=0x70, Z_Construct=0x131F58FC
    void ServerGMTheseusGirlActivate(bool bActivated, FName ActorTag); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F593C
    void ServerGMTimeScale(float Scale); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F597C
    void ServerGMToggleExit(int32_t id, bool enable, float countdown); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F59BC
    void ServerGMTriggerAlarmClearance(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F59FC
    void ServerGMTriggerOscilloscope(FString EventName); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F5A3C
    void ServerGMTriggerPreMiniGameSucceed(FName MiniGameTag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5A7C
    void ServerGMTriggerSOLEvent(FString EventTag); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F5AFC
    void ServerGMTriggerSlotChargingEvent(int32_t EventType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F5ABC
    void ServerGMTsunamiWaveBeginWithInitProgress(float InProgress, bool bIsContinue); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5B3C
    void ServerGMUnEquipLeftWeapon(uint64_t WeaponId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5B7C
    void ServerGMWeaponTestCharacterAutoFire(float FireInterval); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F5BBC
    void ServerGMWeaponTestCharacterStopAutoFire(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5BFC
    void ServerGMWeaponTestRemoveAllSpawnCharacter(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5C3C
    void ServerGetCurrentFirstWeaponItemID(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F3BFC
    void ServerGetRedBagOnlyFromTeammate(bool bOnly); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F3C3C
    void ServerGetTrackingItemPosition(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F3C7C
    void ServerGiveAbilityByExpertID(int64_t ExpertID, bool bChangeAvatar, FName AvatarID); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F3CBC
    void ServerGiveAbilityByType(ESkillLogicType ESkillLogicType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F3CFC
    void ServerGiveEDCItem(uint64_t ItemId, EAttachPosition pos); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F3D3C
    void ServerGiveFactionBadge(int32_t BadgeType); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F3D7C
    void ServerGiveFishingRod(uint64_t ItemId, EAttachPosition pos); // Flags=0x00240CC1, ParamsSize=0x10, Z_Construct=0x131F3DBC
    void ServerGiveInfinityCarriedAmmo(AWeaponBase* Weapon); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F3DFC
    void ServerGiveItem(uint64_t ItemId, int32_t Num, EAttachPosition AttachPos, int32_t BindType, float Durability); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F3E3C
    void ServerGiveItemImpl(int64_t ItemId, int32_t Num, int32_t AttachPos, int32_t BindType, float Durability); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131F3E7C
    void ServerGiveResetSlot(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F3EBC
    void ServerGiveWeaponFromStr(FString Str); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F3EFC
    void ServerGoTrackingPickUp(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5D3C
    void ServerGoto(FVector Location, FRotator Dir); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F5C7C
    void ServerGoto2D(FVector2D Location); // Flags=0x00A20CC0, ParamsSize=0x8, Z_Construct=0x131F5CBC
    void ServerGotoWithNavAdjust(FVector Location, FRotator Dir); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F5CFC
    void ServerHarmonicaAuto(int64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5D7C
    void ServerHarmonicaManual(int64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5DBC
    void ServerHarmonicaOnServerQuestComplete(int64_t InQuestID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5DFC
    void ServerHasEnoughSpaceToAddAmmo(uint64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F5E3C
    void ServerHoldJet(bool bHold); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F5E7C
    void ServerKickTeammate(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5EBC
    void ServerKillAllJetForTest(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5EFC
    void ServerLandingTest(FVector2D LeftUp, FVector2D RightUp, FVector2D LeftDown); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F5F3C
    void ServerLoadQuest(int32_t QuestID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F5F7C
    void ServerMapSelectPoint(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F5FBC
    void ServerModifyAmmo(AWeaponBase* Weapon, int32_t Val); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F5FFC
    void ServerMoveToActor(AActor* Actor); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F603C
    void ServerMoveToLocation(const FVector& Location); // Flags=0x00A20CC0, ParamsSize=0xC, Z_Construct=0x131F607C
    void ServerNewAddBuff(uint64_t BuffId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F60BC
    void ServerNotifyAI(uint64_t PlayerId, FString NotifyMessage); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F60FC
    void ServerOnBreakInteractingClientAndServer(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F613C
    void ServerOpenAssaKillShowEffectInEnd(bool InEnd); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F617C
    void ServerOxygenDebug(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F61BC
    void ServerPlayerBan(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F61FC
    void ServerPrintWeaponInfo(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F623C
    void ServerQueryPath(const FVector& Location); // Flags=0x00A20CC0, ParamsSize=0xC, Z_Construct=0x131F627C
    void ServerQuestJumpObjective(int32_t ObjectiveId, int32_t InstIndex); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F62BC
    void ServerRangeScan(const FVector& CamLoc, const FVector& CamDir, float Dis, float Angle); // Flags=0x00A20CC0, ParamsSize=0x20, Z_Construct=0x131F62FC
    void ServerRedBagAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F633C
    void ServerRemoveBagAmmo(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F637C
    void ServerReportMapEconomy(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F63BC
    void ServerRequestSubtitleSequence(const FName& SubtitleSeqId, const ESubtitleSequenceType SubtitleSeqType); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F63FC
    void ServerResetAIFightList(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x131F643C
    void ServerResetSpaceCenterElevator(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F647C
    void ServerRunLuaCodeOnDS(uint64_t Index, FString LuaCode); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F64BC
    void ServerSOLRandomContainer(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F6D7C
    void ServerSOLRandomContract(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F6DBC
    void ServerScientistCommand(int32_t command); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F64FC
    void ServerSendHongBao(uint64_t ReceiverPlayerId, uint64_t ItemGid); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F653C
    void ServerSetAllOpenBoxScanable(int32_t InDoRandom); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F657C
    void ServerSetAllPickupScanable(bool Scanable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F65BC
    void ServerSetAmmoConsumeType(AWeaponBase* Weapon, int32_t Type); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F65FC
    void ServerSetBattleClass(uint32_t BattleClassId, const TArray<uint32_t>& AbilityIdArr); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F663C
    void ServerSetCharacterWaitingStartSOLState(int32_t Enable); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F667C
    void ServerSetColorfulPokerCardMaxItemIDNum(int64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F66BC
    void ServerSetEndGameTimeout(float timeout); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F66FC
    void ServerSetFallout(float Value); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F673C
    void ServerSetFalloutGrowthLevel(int32_t Level); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F677C
    void ServerSetHarmonicaInputNoteNumInfoTimestampOffset(float InOffset); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F67BC
    void ServerSetInterlayerEffectDuration(float Duration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F67FC
    void ServerSetIsHarmonicaChallengeNPC(int64_t InQuestID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F683C
    void ServerSetItemCarryOutRemainNum(uint64_t ItemID, uint64_t RemainNum); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F687C
    void ServerSetMapId(int32_t MapId); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F68BC
    void ServerSetMaxReceiveValue(bool bDaily, int64_t Value); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F68FC
    void ServerSetNormalPokerCardMaxItemIDNum(int64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F693C
    void ServerSetPerkCondForceSucceed(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F697C
    void ServerSetPlayerContributorID(int32_t ContributorID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F69BC
    void ServerSetRelinkPerformDataByConfigId(int32_t ConfigId, bool bSpecial); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F69FC
    void ServerSetScanableEffectDuration(float Duration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F6A3C
    void ServerSetTestDelayReplicate(bool bTest, float DelayDuration); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F6A7C
    void ServerSetTestInRelink(bool InRelink); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F6ABC
    void ServerSetTestKeyCardHolderItemID(FName ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F6AFC
    void ServerSetTestPokerItemListState(int32_t InState); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F6B3C
    void ServerSetTestScanDelayDuration(float Duration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F6B7C
    void ServerSetVehicleHPLock(bool bLock); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F6BBC
    void ServerShowHarmonicaLog3P(bool bShow); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F6BFC
    void ServerShowRandomRoomDebugInfo(bool bShow); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F6C3C
    void ServerShowSparseOctree(int32_t Lod, float Range, FString Mode); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F6C7C
    void ServerShowWaterSparseOctree(int32_t Lod, float Range, FString Mode); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F6CBC
    void ServerSkillIgnoreCD(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F6CFC
    void ServerSolEnableDrag(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F6D3C
    void ServerSpawnAIForView(FName NpcName, int32_t NpcDiffculty); // Flags=0x00220CC0, ParamsSize=0xC, Z_Construct=0x131F6DFC
    void ServerSpawnAndBreakItem(FString ItemPath, const FVector& Location, float LifeTime); // Flags=0x00A20CC0, ParamsSize=0x20, Z_Construct=0x131F6E3C
    void ServerSpawnArchiveItem(FString Killer, uint64_t KillerWeaponID, uint64_t MapID, int64_t KillTimestamp, int64_t EquipmentValue); // Flags=0x00220CC0, ParamsSize=0x30, Z_Construct=0x131F6E7C
    void ServerSpawnArchiveItemNew(int32_t Level, bool KilledByBoss, FString Killer, FString BeKiller, uint64_t KillerWeaponID, uint64_t MapID, int64_t KillTimestamp, int64_t EquipmentValue); // Flags=0x00220CC0, ParamsSize=0x48, Z_Construct=0x131F6EBC
    void ServerSpawnFireArrow(uint64_t BulletId, FVector StartLoc, FRotator StartRot); // Flags=0x00A20CC0, ParamsSize=0x20, Z_Construct=0x131F6EFC
    void ServerSpawnFishItem(uint64_t ItemID, float Weight, float Length); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F6F3C
    void ServerSpawnFootballAIGate(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F6F7C
    void ServerSpawnFootballStaticGate(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F6FBC
    void ServerSpawnItemOwnedToPlayer(uint64_t ItemID, uint64_t PlayerId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F6FFC
    void ServerSpawnItemPickup(uint64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F703C
    void ServerSpawnItemWithSourcePlayer(uint64_t ItemID, uint64_t PlayerId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F707C
    void ServerSpawnJailBreakDeadBody(int32_t TeamStartGroupID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F70BC
    void ServerSpawnJetForTest(int32_t Num, float Height); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F70FC
    void ServerSpawnMovingFish(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F713C
    void ServerSpawnNormalFootball(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F717C
    void ServerSpawnPickupWhenReleaseDoor(bool InUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F71BC
    void ServerSpawnPortableAmmoBox(uint64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F71FC
    void ServerSpawnPvpAiAround(FString StrParams, int32_t Num, int32_t ArmedForce); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F723C
    void ServerSpawnTestAI(int32_t index, int32_t num, FVector postion); // Flags=0x00A20CC0, ParamsSize=0x14, Z_Construct=0x131F727C
    void ServerSprintSwimStaminaDebug(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F72BC
    void ServerStartPlayPoker(int64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F72FC
    void ServerStopLooting(bool bSwitchFromLoot2BagView); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F733C
    void ServerSwitchCharacterAvatarID(uint64_t PlayerId, FName HeroId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F737C
    void ServerSwitchToEmptyHand(float DelayTime); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F73BC
    void ServerTeleportToLegalTransform(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F73FC
    void ServerTestAreaFreeze(int32_t AreaID, bool bEnter); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F743C
    void ServerTestBreakGlass(float InDistance); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F747C
    void ServerTestNightVisionEquipment(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F74BC
    void ServerTestRadialDamage(int64_t AttackID, FVector Location); // Flags=0x00A20CC0, ParamsSize=0x18, Z_Construct=0x131F74FC
    void ServerThreeAnimJumpToEndByItemGid(uint64_t InItemGid); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F753C
    void ServerThreeInspect(int64_t ItemId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F757C
    void ServerToggleLocationDebug(int32_t DebugMode); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F75BC
    void ServerTriggerBossDied(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F75FC
    void ServerTriggerClearNuclearExit(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F763C
    void ServerTriggerHighlight(int32_t EventType, int32_t ClipDurationMs); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F767C
    void ServerTriggerMusicFestExtractionPoint(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x131F76BC
    void ServerTryCallDeliverAIAtLocation(FVector Location, FRotator Rotation, int32_t Diff, int32_t Style, bool IsTeamMate); // Flags=0x00A20CC0, ParamsSize=0x24, Z_Construct=0x131F76FC
    void ServerTryInitHarmonicaAutoMusicIDGotArray(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F773C
    void ServerUnEquipPerk(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F777C
    void ServerUseConstMovementSpeed(bool bUseConstSpeed); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F77BC
    void ServerUseCustomMovementSpeed(bool bUseCustomSpeed, float CustomSpeed); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F77FC
    void ServerUseForceStartSpot(FString StartSpotName); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F783C
    void ServerUseGlassOpt(bool InUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F787C
    void ServerUseOptOnDoorFrontCheck(bool InUse); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F78BC
    void ServerUseStartSpotTemplate(FName RowId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F78FC
    void ServerVCCheck(float InRangeHalfX, float InRangeHalfY, float InCellSize, float InDeltaAngle); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131F793C
    void ServerWeaponUpdatePartDynamicEffective(AWeaponBase* Weapon, uint64_t PartFunctionId, bool bDynamicEffective); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F797C
    void SetAINonPerceptual(bool bNonPerceptual); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F7A3C
    void SetAINonPerceptualEx(bool bNonPerceptual); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131F7A7C
    void SetAbilityByType(ESkillLogicType ESkillLogicType); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x131F79BC
    void SetActorWithTagToLocation(FName Tag, FVector Location); // Flags=0x04A20CC0, ParamsSize=0x14, Z_Construct=0x131F79FC
    void SetArmedForce(int32_t armid, int32_t heroid, int32_t bagid); // Flags=0x00020601, ParamsSize=0xC, Z_Construct=0x131F7ABC
    void SetCharacterWaitingStartSOLState(int32_t Enable); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F7AFC
    void SetDebugFullThreatInfo(bool bFullThreat); // Flags=0x04220CC0, ParamsSize=0x1, Z_Construct=0x131F7B3C
    void SetDramaBehaviorTree(ADramaArea* Drama, FSoftObjectPath BehaviorTreeSoft); // Flags=0x04A20CC0, ParamsSize=0x20, Z_Construct=0x131F7B7C
    void SetDramaNpcName(ADramaArea* Drama, FName NpcName); // Flags=0x04220CC0, ParamsSize=0x10, Z_Construct=0x131F7BBC
    void SetEndGameTimeout(float timeout); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F7BFC
    void SetFPPLowerMeshHidden(bool bHidden); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F7C3C
    void SetFPPLowerMeshYOffset(float YOffset); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F7C7C
    void SetMockPathDegree(AMockPathHelper* MPH, float Degree); // Flags=0x04220C40, ParamsSize=0x10, Z_Construct=0x131F7CBC
    void SetMockPathFocus(AMockPathHelper* MPH, float Yaw, float Pitch); // Flags=0x04220C40, ParamsSize=0x10, Z_Construct=0x131F7CFC
    void SetMockPathFocusPlayer(AMockPathHelper* MPH, bool bFocus); // Flags=0x04220C40, ParamsSize=0x10, Z_Construct=0x131F7D3C
    void SetMockPathLen(AMockPathHelper* MPH, float Degree); // Flags=0x04220C40, ParamsSize=0x10, Z_Construct=0x131F7D7C
    void SetOldMonitorAI(ADFMCharacter* AI); // Flags=0x04220CC0, ParamsSize=0x8, Z_Construct=0x131F7DBC
    void SetPerkCondForceSucceed(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F7DFC
    void SetRangeAbilityEnable(bool bEnable, int64_t ExpertID, FName AvatarID); // Flags=0x00020601, ParamsSize=0x18, Z_Construct=0x131F7E3C
    void Show3CDebugInfo(float NearlyDistance); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F7E7C
    void ShowGMPanel(FName PaenlName); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F7EBC
    void ShowGroupLocation(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F7EFC
    void ShowRandomRoomDebugInfo(bool bShow); // Flags=0x00020601, ParamsSize=0x1, Z_Construct=0x131F7F3C
    void SkillCheckMemoryLeakage(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F7F7C
    void SkillIgnoreCD(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131F7FBC
    void SkillInputActionTest(int32_t Param); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F7FFC
    void SpawnAndBreakItem(FString ItemPath, const FVector& Location, float LifeTime); // Flags=0x00C20601, ParamsSize=0x20, Z_Construct=0x131F80BC
    void SpawnGMAI(FString NpcName, int32_t Num, float Distance); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131F80FC
    void SpawnGMAI2(FString NpcName, int32_t Num, float Distance); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131F813C
    void SpawnGMStatueAI(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F817C
    void SpawnPortableAmmoBox(uint64_t ItemId); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F81BC
    void SpawnPvpAiAround(FString StrParams, int32_t Num, int32_t ArmedForce); // Flags=0x04020601, ParamsSize=0x18, Z_Construct=0x131F81FC
    void SpawnTestAI(int32_t index, int32_t num, FVector postion); // Flags=0x00820601, ParamsSize=0x14, Z_Construct=0x131F823C
    void SpeedUpOccupy(int32_t multipy, float moveSpeed); // Flags=0x00020601, ParamsSize=0x8, Z_Construct=0x131F827C
    void SprintSwimStaminaDebug(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F82BC
    void StarSucker(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F82FC
    void StartSchemeAI(int32_t PlayerSchemeId); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F833C
    void StopCutscene(FString Tag); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x131F837C
    void SwitchAINextPressed(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F83BC
    void SwitchAIPrevPressed(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F83FC
    void TestGMViewClicked(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131F843C
    void TestServerEndMatch(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131F847C
    void TestServerFinishAssassinate(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F84BC
    void TestServerSwitchAssassinateState(bool Enter); // Flags=0x04220CC0, ParamsSize=0x1, Z_Construct=0x131F84FC
    void TestWeaponTrace(int32_t TraceTimes); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F853C
    void ToggleAILabDebugMode(int32_t DebugMode); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F857C
    void ToggleAudioEventDebugPanel(bool bShow); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131F85BC
    void ToggleLocationDebug(int32_t DebugMode); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F85FC
    void ToggleXPP(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F863C
    void TransAILabCommand(int64_t Uin, int32_t Command, float Value1, float Value2, int64_t Value3); // Flags=0x04220C40, ParamsSize=0x20, Z_Construct=0x131F867C
    void TryLanding(FVector StartLoc); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x131F86BC
    void TryToSampleWaterData(int32_t SampledCount, float MaxDistance); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F86FC
    void UpdateAIDebugInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131F873C
    void UpdateAIDebugInfoToClient(APawn* AICharacter, FString DebugInfoMsg, FString DebugInfoMsgRight); // Flags=0x05020C40, ParamsSize=0x28, Z_Construct=0x131F877C
    void UpdateAIDifficultyDebugInfoToClient(FAiDifficultyDebugDataInfos infos); // Flags=0x01020C40, ParamsSize=0x28, Z_Construct=0x131F87BC
    void UpdateAILabDebug(FString Msg); // Flags=0x05020C40, ParamsSize=0x10, Z_Construct=0x131F87FC
    void UpdateAILabInfoToClient(); // Flags=0x04220C40, ParamsSize=0x0, Z_Construct=0x131F883C
    void UpdateDebugToClient(APawn* AICharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F887C
    void UpdateDrawAIDsLocation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F88BC
    void UpdateHitRateDebugInfoToClient(const TArray<FAIHitRateDebugData>& AIHitRateData); // Flags=0x05020C40, ParamsSize=0x10, Z_Construct=0x131F88FC
    void UpdateMonitorAI(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x131F893C
    void UpdateMonitorAIMouse(FVector CamLoc, FRotator CamRot, FVector pint, FVector Dir); // Flags=0x04A20CC0, ParamsSize=0x30, Z_Construct=0x131F897C
    void UpdatePerceptionDebugInfo(float Distance); // Flags=0x04220C40, ParamsSize=0x4, Z_Construct=0x131F89BC
    void UpdatePerceptionDebugInfoToClient(const TArray<FPerceptionDebugData>& PerceptionDebugInfo); // Flags=0x01020C40, ParamsSize=0x10, Z_Construct=0x131F89FC
    void UseAILabGM(int64_t Uin, FString GMCmd); // Flags=0x04220C40, ParamsSize=0x18, Z_Construct=0x131F8A3C
    void UseSkill(int32_t skillId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F8A7C
    void UseSkill_T(int32_t skillId); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131F8ABC
    void VCCheckTool(float InRangeHalfX, float InRangeHalfY, float InCellSize, float InDeltaAngle, float InDebuglifetime); // Flags=0x04020601, ParamsSize=0x14, Z_Construct=0x131F8AFC
};

// Class /Script/GM.EngineTimeTextBlock (Size=0x1D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C10FDC)
class UEngineTimeTextBlock : public UWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0158(0x0010)
    FSlateFontInfo Font; // 0x0168(0x0058)
    FLinearColor Color; // 0x01C0(0x0010)
};

// Class /Script/GM.ImGuiMusicfestDebugPanel (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x12C790C8)
class AImGuiMusicfestDebugPanel : public AImGuiPanel {
public:
    uint8_t Pad_00[0xC8]; // 0x03C0(0x00C8)
};

// Class /Script/GM.MapDropBoxDataHUDView (Size=0x3A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AF7D0)
class UMapDropBoxDataHUDView : public UUserWidget {
public:
    float RPCDuration; // 0x0300(0x0004)
    uint8_t Pad_00[0x4]; // 0x0304(0x0004)
    UButton* Button_AddBuff; // 0x0308(0x0008)
    UButton* Button_RemoveBuff; // 0x0310(0x0008)
    UDFEditableTextBox* Input_KeyOrDropLogicID; // 0x0318(0x0008)
    UDFEditableTextBox* Input_DropLogicID; // 0x0320(0x0008)
    UDFEditableTextBox* Input_Counter; // 0x0328(0x0008)
    UDFEditableTextBox* Input_TodayActiveTimes; // 0x0330(0x0008)
    UDFEditableTextBox* Input_CareerTriggerCnt; // 0x0338(0x0008)
    UDFEditableTextBox* Input_TodayActiveUpBound; // 0x0340(0x0008)
    UDFEditableTextBox* Input_CareerTriggerUpBound; // 0x0348(0x0008)
    UButton* Button_SetCounter; // 0x0350(0x0008)
    UDFEditableTextBox* Input_Key; // 0x0358(0x0008)
    UDFEditableTextBox* Input_CurCounter; // 0x0360(0x0008)
    UButton* Button_SetCurrent; // 0x0368(0x0008)
    UDFEditableTextBox* Input_Current; // 0x0370(0x0008)
    UButton* Button_DebuffTag; // 0x0378(0x0008)
    UDFEditableTextBox* Input_DebuffTag; // 0x0380(0x0008)
    UDFEditableTextBox* Input_LootTimes; // 0x0388(0x0008)
    UDFTextBlock* PlayerBuffInfoText; // 0x0390(0x0008)
    UDFTextBlock* DropLogicInfo; // 0x0398(0x0008)
    UDFMPlayerGMComponent* GMComp; // 0x03A0(0x0008)

    void OnClick_Button_AddBuff(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F8BFC
    void OnClick_Button_DebuffTag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F8C3C
    void OnClick_Button_RemoveBuff(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F8C7C
    void OnClick_Button_SetCounter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F8CBC
    void OnClick_Button_SetCurrent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F8CFC
};

// Class /Script/GM.PlayerGMComponentRaid (Size=0xAE8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1291060C)
class UPlayerGMComponentRaid : public UDFMPlayerGMComponent {
public:

    void GMBreakMonitorRoom(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F8DFC
    void GMBreakTrain(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x131F8E3C
    void GMGoToQuest(int64_t QuestId); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131F8E7C
    void GMPlayerVehicleAddHP(int32_t HP); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F8EBC
    void GMRailRideSpeedUp(float Percentage); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131F8EFC
    void ServerGoToQuest(int64_t QuestId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131F8F3C
    void ServerPlayerVehicleAddHP(int32_t HP); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F8F7C
    void ServerRailRideSpeedUp(float Percentage); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131F8FBC
    void ServerSetBreakableActorHP(int32_t DesHP, AActor* Target, FName ActorsTag); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131F8FFC
};

// Class /Script/GM.TestButton (Size=0x4B0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128AF8A4)
class UTestButton : public UButton {
public:
    uint8_t Pad_00[0x10]; // 0x04A0(0x0010)

    void OnClickedFunc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F907C
};

// Class /Script/GM.TestMediaImage (Size=0x2D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C1108C)
class UTestMediaImage : public UImage {
public:
    uint8_t Pad_00[0x8]; // 0x02D0(0x0008)
};

} // namespace SDK
