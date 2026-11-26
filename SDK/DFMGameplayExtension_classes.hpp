#pragma once
// Package: /Script/DFMGameplayExtension
#include "BasicTypes.hpp"
#include "DFMGameplayExtension_structs.hpp"

namespace SDK {

class AActor;
class ABaseHUD;
class ADFMPlayerCharacter;
class AFXProxyActor;
class AGPCharacter;
class AGPCharacterBase;
class AGPDeformableSmokeEmitActor;
class AGPPlayerController;
class AGPWeaponBulletProjectile;
class AInfo;
class APOITriggerActorBase;
class AWeaponBase;
class UAdjutantLocationViewController;
class UBaseUIView;
class UBoxComponent;
class UDFMBuffDetectComponent;
class UDFMFSMAction;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPCameraModifier;
class UGPModularWeaponDesc;
class UGameInstanceSubsystem;
class UMapItemRangeViewController;
class UMaterial;
class UMaterialInstance;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
class UShapeComponent;
class USphereComponent;
struct FAbilityDetectorBuffData;
struct FAdjutantInfo;
struct FBoxSphereBounds;
struct FFishShoalData;
struct FGPAudioFuturePlayingID;
struct FGPDeformableSmokePathPoint;
struct FGPSmokeDyeConfig;
struct FGPSmokeHoleInfo;
struct FHitResult;
struct FKey;
struct FKeyIconDataTableRow;
struct FKeyMappingsDataTableRow;
struct FKillInfo;
struct FLinearColor;
struct FRotator;
struct FSkillSmokeBreakTakerInfo;
struct FSkillSmokeBreakerInfo;
struct FSmokeBreakInfo;
struct FSoftObjectPath;
struct FTimerHandle;
struct FVector;
struct FVector2D;
enum class ECharacterFSMEventDefine : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EFishShoalState : uint8_t;
enum class EKeyIconType : uint8_t;
enum class EMapLocationPOILevelType : uint8_t;
enum class EMapLocationPOIProductType : uint8_t;
enum class EMapLocationType : uint8_t;
enum class ESkillLogicType : uint8_t;
enum class ESmokeClassType : uint8_t;
enum class ESmokeState : uint8_t;

// Class /Script/DFMGameplayExtension.AdjutantNoticeActor (Size=0x438, Align=0x8, Flags=0x008000A4, StaticClass=0x128FCC2C)
class AAdjutantNoticeActor : public AActor {
public:
    FAdjutantInfo AdjutantInfo; // 0x0370(0x0028)
    FText AdjutantKilledTips; // 0x0398(0x0018)
    float AdjutantKilledTipsShowTime; // 0x03B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03B4(0x0004)
    FText AdjutantShowTips; // 0x03B8(0x0018)
    float AdjutantShowTipsShowTime; // 0x03D0(0x0004)
    float AdjutantShowRange; // 0x03D4(0x0004)
    FName ShowAdjutantBornVO; // 0x03D8(0x0008)
    FName KillAdjutantWithActivityVO; // 0x03E0(0x0008)
    FName KillAdjutantWithoutActivityVO; // 0x03E8(0x0008)
    float MaxCheckTime; // 0x03F0(0x0004)
    float CheckFrequencyTime; // 0x03F4(0x0004)
    TArray<FString> AdjutantActivityGoalIdStrArray; // 0x03F8(0x0010)
    FString AdjutantAITargetName; // 0x0408(0x0010)
    FName AdjutantNameID; // 0x0418(0x0008)
    bool bLoadedAllControllerClassEnd; // 0x0420(0x0001)
    bool bSOLStartMatchInfoHUDShowEnd; // 0x0421(0x0001)
    uint8_t Pad_01[0x2]; // 0x0422(0x0002)
    float StartCheckTime; // 0x0424(0x0004)
    UAdjutantLocationViewController* AdjutantLocationViewController; // 0x0428(0x0008)
    UMapItemRangeViewController* RangeViewController; // 0x0430(0x0008)

    bool CheckAdjutantActivityValid(AGPPlayerController* GPPlayerController); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x130CBA7C
    void CheckIfHasAdjutantActivity(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CBABC
    void CheckStartMatchInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CBAFC
    ABaseHUD* GetHUD(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x130CBB3C
    void OnLoadedAllControllerClass(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CBB7C
    void OnPlayerKilledServerNotify(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* Desc); // Flags=0x00440401, ParamsSize=0x240, Z_Construct=0x130CBBBC
    void OnRep_AdjutantInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CBBFC
    void ServerShowAdjutantKilledTips(AGPCharacter* Character); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x130CBC3C
    void ServerShowSubtitleSequence(AGPCharacter* Character, const FName& SubtitleID); // Flags=0x40440401, ParamsSize=0x10, Z_Construct=0x130CBC7C
    void SetNeedShowAdjutantInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CBCBC
    void ShowAdjutantMapInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130CBCFC
};

// Class /Script/DFMGameplayExtension.AdjutantNoticeSpawner (Size=0x3A8, Align=0x8, Flags=0x008000A4, StaticClass=0x128FCD04)
class AAdjutantNoticeSpawner : public AActor {
public:
    TSubclassOf<AAdjutantNoticeActor> AdjutantNoticeActorToSpawn; // 0x0370(0x0008)
    TArray<FString> AdjutantActivityGoalIdStrArray; // 0x0378(0x0010)
    FString AdjutantAITargetName; // 0x0388(0x0010)
    FName AdjutantNameID; // 0x0398(0x0008)
    uint8_t Pad_00[0x8]; // 0x03A0(0x0008)

    AAdjutantNoticeActor* SpawnAdjutantNoticeActor(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x130CBD7C
};

// Class /Script/DFMGameplayExtension.BigEventTriggerBase (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x136C8BE8)
class ABigEventTriggerBase : public AInfo {
public:
};

// Class /Script/DFMGameplayExtension.BossLocationActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6DCC8)
class ABossLocationActor : public AActor {
public:
    FName BossNameID; // 0x0370(0x0008)
    float BigMapBossWorldRange; // 0x0378(0x0004)
    uint8_t Pad_00[0x4]; // 0x037C(0x0004)
};

// Class /Script/DFMGameplayExtension.DFHDKeyIconManager (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x1272F560)
class UDFHDKeyIconManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnRefreshKeyIconEvent; // 0x0030(0x0010)
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)

    UDFHDKeyIconManager* Get(UObject* InGameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130CBEFC
    FSoftObjectPath GetKeyIconPath(const FKeyIconDataTableRow& Row, const EKeyIconType KeyIconType); // Flags=0x00C20401, ParamsSize=0x98, Z_Construct=0x130CBF3C
    FSoftObjectPath GetKeyIconPathByFKey(const FKey& Key, int32_t Dir, const EKeyIconType KeyIconType); // Flags=0x04C20401, ParamsSize=0x38, Z_Construct=0x130CBF7C
    FSoftObjectPath GetKeyIconPathByKeyName(FName KeyName, int32_t Dir, const EKeyIconType KeyIconType); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x130CBFBC
    FText GetNameByFKey(const FKey& Key); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x130CBFFC
    FText GetNameByKeyName(FName KeyName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130CC03C
    int32_t GetRowKeyInfoAxisKeyDir(const FKeyMappingsDataTableRow& InRow); // Flags=0x00420401, ParamsSize=0x168, Z_Construct=0x130CC0BC
    int32_t GetRowKeyInfo_SecondAxisKeyDir(const FKeyMappingsDataTableRow& InRow); // Flags=0x00420401, ParamsSize=0x168, Z_Construct=0x130CC07C
    void RefreshKeyIconEvent__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294A540
};

// Class /Script/DFMGameplayExtension.DFMFSM_RankSkillOperateAction (Size=0x150, Align=0x8, Flags=0x008000A0, StaticClass=0x12893A48)
class UDFMFSM_RankSkillOperateAction : public UDFMFSMAction {
public:
    TArray<EFSMCharacterState> InterruptStates; // 0x0108(0x0010)
    uint8_t Pad_00[0x20]; // 0x0118(0x0020)
    ARankSkillSelectPositionActor* SelectPositionActor; // 0x0138(0x0008)
    uint64_t LoadPreViewActorHandle; // 0x0140(0x0008)
    float NextTimeOfVOTrigger; // 0x0148(0x0004)
    int32_t FreeBuildSkillID; // 0x014C(0x0004)

    void EndRankSkillOperate(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130CC0FC
    void InterruptRankSkillOperate(EFSMCharacterState State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CC13C
    void OnCancelButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CC17C
    void OnLeftMouseButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CC1BC
    void OnRightMouseButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CC1FC
    void OnSelectPositionPreviewActorLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x130CC23C
    void OnStartFireDoRankSkillOperate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130CC27C
    void ServerWeaponChangeNtf(AGPCharacterBase* GPCharacter, AWeaponBase* OldWeapon, AWeaponBase* NewWeapon); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130CC2BC
};

// Class /Script/DFMGameplayExtension.DFMSkillSmokeActor (Size=0x7C0, Align=0x8, Flags=0x009000A4, StaticClass=0xE5CA0EC)
// Interfaces: SmokeBreakTakerInterface(+0x560), DFMBuffDetectInterface(+0x578), GPSkillActorInterface(+0x590), AbilityActorInterface(+0x5A0)
class ADFMSkillSmokeActor : public AGPDeformableSmokeEmitActor {
public:
    uint8_t Pad_00[0x48]; // 0x0560(0x0048)
    bool bIsRegistered; // 0x05A8(0x0001)
    bool bIsPlayingAudio; // 0x05A9(0x0001)
    uint8_t Pad_01[0x2]; // 0x05AA(0x0002)
    int32_t FXTickIndex; // 0x05AC(0x0004)
    float CurrentFadeAlpha; // 0x05B0(0x0004)
    float CurrentDyeAlpha; // 0x05B4(0x0004)
    float CurrentDyeAlpha2; // 0x05B8(0x0004)
    FGPAudioFuturePlayingID PlayingId; // 0x05BC(0x0008)
    FSkillSmokeBreakTakerInfo SmokeBreakTakerInfo; // 0x05C4(0x0040)
    int32_t HoleNum; // 0x0604(0x0004)
    TArray<FGPSmokeHoleInfo> BurstHoleInfoArray; // 0x0608(0x0010)
    FSkillSmokeBreakerInfo TempSmokeBreakerInfo; // 0x0618(0x0048)
    TArray<FTimerHandle> SmokeHoleTimerHandle; // 0x0660(0x0010)
    uint8_t Pad_02[0x18]; // 0x0670(0x0018)
    int32_t CurBurstHoleIndex; // 0x0688(0x0004)
    bool bNeedKillParticle; // 0x068C(0x0001)
    uint8_t Pad_03[0x3]; // 0x068D(0x0003)
    UFXResourceContainerComponent* ExplosionFXComp; // 0x0690(0x0008)
    int32_t ExplosionHandle; // 0x0698(0x0004)
    uint8_t Pad_04[0x14]; // 0x069C(0x0014)
    TArray<FName> KillParticleNameList; // 0x06B0(0x0010)
    float BuffTickRate; // 0x06C0(0x0004)
    ESkillLogicType SkillLogicType; // 0x06C4(0x0001)
    uint8_t Pad_05[0x3]; // 0x06C5(0x0003)
    UDFMBuffDetectComponent* BuffDetectorComp; // 0x06C8(0x0008)
    TArray<FAbilityDetectorBuffData> BuffDatas; // 0x06D0(0x0010)
    TArray<FName> IgnoreTags; // 0x06E0(0x0010)
    TArray<FName> AddTags; // 0x06F0(0x0010)
    TArray<FName> EnermyAddTags; // 0x0700(0x0010)
    bool bSupportSmokeDye; // 0x0710(0x0001)
    uint8_t Pad_06[0x7]; // 0x0711(0x0007)
    TArray<FAbilityDetectorBuffData> DyeBuffDatas; // 0x0718(0x0010)
    bool bIsDye; // 0x0728(0x0001)
    uint8_t Pad_07[0x7]; // 0x0729(0x0007)
    FGPSmokeDyeConfig DyeConfig; // 0x0730(0x0078)
    FTimerHandle SmokeDyeHandle; // 0x07A8(0x0008)
    float DyeTickTime; // 0x07B0(0x0004)
    uint8_t Pad_08[0x4]; // 0x07B4(0x0004)
    UMapItemRangeViewController* MiniMapRangeController; // 0x07B8(0x0008)

    void ActiveBuffDetectorBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC33C
    void ActiveSmokeBlockBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC37C
    void AddDyeBuff(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x130CC3BC
    void AddSmokeRelativeBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC3FC
    void AddSmokeViewBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC43C
    void BurstHole(int32_t HoleIndex, FVector BurstLoc, float BurstRadius, float ExpandRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00880400, ParamsSize=0x60, Z_Construct=0x130CC47C
    bool CheckFashionPackage(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x130CC4BC
    void CheckNeedKillParticle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CC4FC
    bool CheckNeedTickFX(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x130CC53C
    void CheckSmokeActorLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CC57C
    bool CheckSmokePointNeedTick(FGPDeformableSmokePathPoint& PathPointData); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x130CC5BC
    void ClearFolliage(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC5FC
    void CreateFolliage(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC63C
    void DeactiveBuffDetectorBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC67C
    void DeactiveFXComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CC6BC
    void DeactiveSmokeBlockBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CC6FC
    float GetLeftLifeTime(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CC73C
    ESmokeClassType GetSmokeClassType(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130CC77C
    int32_t GetSmokeId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CC7BC
    float GetSmokeRadius(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130CC7FC
    void InitBuffDetectComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CC83C
    void MulticastCheckBurstPoint(FVector BurstLocation, float BurstRadius, float BurstDelay, int32_t EmitterIndex, FSmokeBreakInfo SmokeBreakInfo); // Flags=0x00824CC0, ParamsSize=0x64, Z_Construct=0x130CC87C
    void MulticastSetSmokeState(ESmokeState NewSmokeState, int32_t SmokeIndex, FVector BurstLoc, float BurstRadius); // Flags=0x00884CC0, ParamsSize=0x18, Z_Construct=0x130CC8BC
    void OnRep_IsDye(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CC8FC
    void OnSmokeBeginRecoverHole(FGPDeformableSmokePathPoint PointSmokeData, int32_t HoleIndex, FVector BurstLoc, float BurstRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00880400, ParamsSize=0xB0, Z_Construct=0x130CC93C
    void OnSmokeBlowOut(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480400, ParamsSize=0x50, Z_Construct=0x130CC97C
    void OnSmokeBurstHole(FGPDeformableSmokePathPoint PointSmokeData, int32_t HoleIndex, FVector BurstLoc, float BurstRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00880400, ParamsSize=0xB0, Z_Construct=0x130CC9BC
    void OnSmokeDisappear(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480400, ParamsSize=0x50, Z_Construct=0x130CC9FC
    void OnSmokeGenerate(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480400, ParamsSize=0x50, Z_Construct=0x130CCA3C
    void OnSmokeRecover(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480400, ParamsSize=0x50, Z_Construct=0x130CCA7C
    void OnSmokeRecoverHole(FGPDeformableSmokePathPoint PointSmokeData, int32_t HoleIndex); // Flags=0x00080400, ParamsSize=0x58, Z_Construct=0x130CCABC
    void OverlapBullet(AGPWeaponBulletProjectile* Bullet, bool bNeedDye); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x130CCAFC
    void PlayAudio(FName AudioName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x130CCB3C
    void PreloadAudio(FName AudioName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x130CCB7C
    void PreloadFX(FName FXName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x130CCBBC
    void ProcessMobileSmokeMaskFX(float Progress, FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x130CCBFC
    void RecoverHole(int32_t HoleIndex, FVector BurstLoc, float BurstRadius, float ExpandRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00880400, ParamsSize=0x60, Z_Construct=0x130CCC3C
    void RecoverSmoke(int32_t SmokeIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x130CCC7C
    void RegisterFXComp(UFXResourceContainerComponent* TargetFXComponent); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x130CCCBC
    void RemoveSmokeRelativeBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CCCFC
    void RemoveSmokeViewBox(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x130CCD3C
    void SetSmokeState(ESmokeState NewSmokeState, int32_t SmokeIndex, bool bNeedMulticast, FVector BurstLoc, float BurstRadius); // Flags=0x00880400, ParamsSize=0x1C, Z_Construct=0x130CCD7C
    void TickHoleBurst(int32_t HoleIndex, FVector BurstLoc, float BurstRadius, float ExpandRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00880400, ParamsSize=0x60, Z_Construct=0x130CCDBC
    void TickHoleRecover(int32_t HoleIndex, float BurstRadius, float ExpandRadius, FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00080400, ParamsSize=0x54, Z_Construct=0x130CCDFC
    void TickSmokeDye(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x130CCE3C
    void TryKillParticle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CCE7C
    void UnRegisterFXComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CCEBC
};

// Class /Script/DFMGameplayExtension.FishShoalBase (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x128FCDDC)
class AFishShoalBase : public AActor {
public:
    FString FishShoalId; // 0x0370(0x0010)
    FString FishShoalTriggerName; // 0x0380(0x0010)
    UShapeComponent* TriggerComp; // 0x0390(0x0008)
    AFXProxyActor* FishShoalFX; // 0x0398(0x0008)
    AFXProxyActor* FishShoalEscapeFX; // 0x03A0(0x0008)
    FFishShoalData FishShoalData; // 0x03A8(0x001C)
    int32_t InTriggerActorNum; // 0x03C4(0x0004)
    FRotator EscapeFXDirectionOffset; // 0x03C8(0x000C)
    float EscapeToIdleInterval; // 0x03D4(0x0004)
    float IdleToSwimCheckInterval; // 0x03D8(0x0004)
    float IdleToSwimCheckDistance; // 0x03DC(0x0004)
    FString SharkAICharacterTag; // 0x03E0(0x0010)
    bool bEnableForOB; // 0x03F0(0x0001)
    uint8_t Pad_00[0x3]; // 0x03F1(0x0003)
    FName UnderWaterFXName; // 0x03F4(0x0008)
    FName UpWaterFXName; // 0x03FC(0x0008)
    uint8_t Pad_01[0x14]; // 0x0404(0x0014)

    void BP_OnFishShoalEscape(bool bNeedUnderWaterPerform, bool bNeedUpWaterPerform, float UpWaterOffect); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x130CCEFC
    void BP_OnFishShoalIdle(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130CCF3C
    void BP_OnFishShoalSwim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x130CCF7C
    void OnRep_FishShoalData(FFishShoalData LastFishShoalData); // Flags=0x00020400, ParamsSize=0x1C, Z_Construct=0x130CCFBC
    void OnTriggerOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420400, ParamsSize=0xA8, Z_Construct=0x130CCFFC
    void OnTriggerOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x130CD03C
    void SetFishShoalData(EFishShoalState InFishShoalState, FVector InTriggerVelocity, FVector TriggerDirection); // Flags=0x00820400, ParamsSize=0x1C, Z_Construct=0x130CD07C
    void ShowFishShoalTrigger(float Duration); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x130CD0BC
};

// Class /Script/DFMGameplayExtension.GPCameraModifier_RedPacketSpeedUpEffect (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFD948)
class UGPCameraModifier_RedPacketSpeedUpEffect : public UGPCameraModifier {
public:
    bool bEnable; // 0x0048(0x0001)
    bool LinearInterpolate; // 0x0049(0x0001)
    uint8_t Pad_00[0x2]; // 0x004A(0x0002)
    float InlinearInterpolateSpeed; // 0x004C(0x0004)
    float FovExtendRate; // 0x0050(0x0004)
    float FovMaxExtend; // 0x0054(0x0004)
    float FovMinExtend; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    TSoftObjectPtr<UMaterialInstance> EffectMaterialInstance; // 0x0060(0x0028)
    float PostProcessEffectWeight; // 0x0088(0x0004)
    float TargetPostProcessEffectWeight; // 0x008C(0x0004)
};

// Class /Script/DFMGameplayExtension.POIProductActor (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6DD7C)
class APOIProductActor : public AActor {
public:
    FText MapPOINameText; // 0x0370(0x0018)
    EMapLocationPOIProductType ProductType; // 0x0388(0x0001)
    uint8_t Pad_00[0x3]; // 0x0389(0x0003)
    FName ItemId; // 0x038C(0x0008)
    bool bIsEventPOI; // 0x0394(0x0001)
    uint8_t Pad_01[0x3]; // 0x0395(0x0003)
};

// Class /Script/DFMGameplayExtension.POITextLocComponent (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x12938EB8)
class UPOITextLocComponent : public USceneComponent {
public:
};

// Class /Script/DFMGameplayExtension.POITriggerActor (Size=0x480, Align=0x8, Flags=0x009000A4, StaticClass=0x12760BD4)
// Interfaces: GPDSSceneExporterInterface(+0x370)
class APOITriggerActor : public APOITriggerActorBase {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    UBoxComponent* BoxComponent; // 0x0380(0x0008)
    float POIHudIntervalSecond; // 0x0388(0x0004)
    uint8_t Pad_01[0x4]; // 0x038C(0x0004)
    FText FirstHudText; // 0x0390(0x0018)
    FText SecondHudText; // 0x03A8(0x0018)
    FLinearColor HudImageColor; // 0x03C0(0x0010)
    UGPAudioEventAsset* IntoPOIAudioOne; // 0x03D0(0x0008)
    UGPAudioEventAsset* OffPOIAudioOne; // 0x03D8(0x0008)
    uint8_t Pad_02[0x10]; // 0x03E0(0x0010)
    int32_t POIId; // 0x03F0(0x0004)
    bool bTriggerEnterHUD; // 0x03F4(0x0001)
    bool bTriggerMiniMapScale; // 0x03F5(0x0001)
    bool bShowOnMap; // 0x03F6(0x0001)
    bool bSimplePOI1InMiniMap; // 0x03F7(0x0001)
    FText MapPOINameText; // 0x03F8(0x0018)
    EMapLocationPOILevelType POILevelType; // 0x0410(0x0001)
    uint8_t Pad_03[0x7]; // 0x0411(0x0007)
    TArray<FName> RareItemList; // 0x0418(0x0010)
    EMapLocationType MapLocationType; // 0x0428(0x0001)
    bool bIsEventPOI; // 0x0429(0x0001)
    uint8_t Pad_04[0x6]; // 0x042A(0x0006)
    TArray<FVector> EventOffsetArray; // 0x0430(0x0010)
    FText DescText; // 0x0440(0x0018)
    float MiniMapZoomRadio; // 0x0458(0x0004)
    float MiniMapZoomTime; // 0x045C(0x0004)
    UPOITextLocComponent* POITextLocComponent; // 0x0460(0x0008)
    uint8_t Pad_05[0x18]; // 0x0468(0x0018)

    FText GetMapPoiName(); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x130CD1BC
    FString GetMapPoiName_Localized(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x130CD1FC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x130CD23C
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080400, ParamsSize=0x20, Z_Construct=0x130CD27C
    void OnPOIHUDShow(FString FunctionName, UBaseUIView* View); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x130CD2BC
    void PlayIntoPOIAudio(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CD2FC
    void PlayOffPOIAudio(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CD33C
    void ShowPOIHUD(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130CD37C
};

// Class /Script/DFMGameplayExtension.RankSkillSelectPositionActor (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x15CFC05C)
class ARankSkillSelectPositionActor : public AActor {
public:
    uint8_t Pad_00[0x48]; // 0x0370(0x0048)

    void OnBeforeServerFinishRankSkillOperate(AGPCharacter* InUserCharacter); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x130CD77C
};

// Class /Script/DFMGameplayExtension.RankSkillPreviewPlacementActor (Size=0x508, Align=0x8, Flags=0x009000A4, StaticClass=0x15CFB0EC)
class ARankSkillPreviewPlacementActor : public ARankSkillSelectPositionActor {
public:
    float ShortestDistanceToVehicle; // 0x03B8(0x0004)
    float MaxDeltaHeight; // 0x03BC(0x0004)
    FVector2D RebornFlagCheckSize; // 0x03C0(0x0008)
    float StepbackDistance; // 0x03C8(0x0004)
    float ValidAngle; // 0x03CC(0x0004)
    float CheckCenterOnLandOffset; // 0x03D0(0x0004)
    float CheckConnerOnLandOffset; // 0x03D4(0x0004)
    bool bCheckSpaceEnoughCharacterStand; // 0x03D8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03D9(0x0003)
    FVector2D SpaceEnoughCharacterStand; // 0x03DC(0x0008)
    bool bSpaceEnoughStand_UsePawnChannelCheck; // 0x03E4(0x0001)
    bool bCheckInsideWalkableSplines; // 0x03E5(0x0001)
    bool bCheckUnderWater; // 0x03E6(0x0001)
    uint8_t Pad_01[0x1]; // 0x03E7(0x0001)
    float UnderWaterZ; // 0x03E8(0x0004)
    bool bIgnoreADS; // 0x03EC(0x0001)
    bool bCheckStartPenetratingWithFloor; // 0x03ED(0x0001)
    uint8_t Pad_02[0x2]; // 0x03EE(0x0002)
    FLinearColor ValidColor; // 0x03F0(0x0010)
    FLinearColor InValidColor; // 0x0400(0x0010)
    UMaterial* PreviewMaterial; // 0x0410(0x0008)
    TArray<TSubclassOf<AActor>> ClassesForbidToPlace; // 0x0418(0x0010)
    UPrimitiveComponent* PrimitiveComp; // 0x0428(0x0008)
    FBoxSphereBounds PreviewMeshBounds; // 0x0430(0x001C)
    uint8_t Pad_03[0x4]; // 0x044C(0x0004)
    AGPCharacter* UserCharacter; // 0x0450(0x0008)
    uint8_t Pad_04[0x70]; // 0x0458(0x0070)
    TArray<UMeshComponent*> CachedMeshComponents; // 0x04C8(0x0010)
    float CheckStep; // 0x04D8(0x0004)
    uint8_t Pad_05[0x4]; // 0x04DC(0x0004)
    FTimerHandle SelectPointTimerHandle; // 0x04E0(0x0008)
    FVector LastCheckInsideWalkableSplinesPos; // 0x04E8(0x000C)
    bool bLastCheckInsideWalkableSplinesValid; // 0x04F4(0x0001)
    uint8_t Pad_06[0xB]; // 0x04F5(0x000B)
    int32_t ErrorCode; // 0x0500(0x0004)
    uint8_t Pad_07[0x4]; // 0x0504(0x0004)

    bool CheckAngleValid(FVector Normal); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x130CD3BC
    bool CheckCenterOnLand(FVector Location, float height); // Flags=0x00880400, ParamsSize=0x14, Z_Construct=0x130CD3FC
    bool CheckConnerOnLand(FVector Location, float Radius, float height); // Flags=0x00880400, ParamsSize=0x18, Z_Construct=0x130CD43C
    bool CheckInsideWalkableSplines(FVector Location); // Flags=0x00820400, ParamsSize=0x10, Z_Construct=0x130CD47C
    bool CheckSpaceEnoughCharacterStand(FVector Location); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x130CD4BC
    bool FindTargetPos(FVector SweepStartLocation, FVector SweepDirection, float SweepDistance, FVector CharacterLocation, FHitResult& OutHit, FVector& TargetLoc, FRotator& TargetRot); // Flags=0x00C20400, ParamsSize=0xCC, Z_Construct=0x130CD4FC
    TArray<UMeshComponent*> GetMeshComponents(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x130CD53C
    bool GetSweepData(FVector& SweepStartLocation, FVector& SweepDirection, float& SweepDistance); // Flags=0x00C20400, ParamsSize=0x20, Z_Construct=0x130CD57C
    void Init(AGPCharacter* InUserCharacter); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x130CD5BC
    bool IsOpenDebugDraw(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x130CD5FC
    bool IsUnderWater(FVector Pos); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x130CD63C
    bool NeedPrint(int32_t InErrorCode, bool bValidPos); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x130CD67C
    bool PlaceToGround(FVector SweepStartLocation, FVector SweepDirection, float SweepDistance, FVector& TargetLoc, FRotator& TargetRot); // Flags=0x00C20400, ParamsSize=0x38, Z_Construct=0x130CD6BC
    void UpdatePreviewActorPosition(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x130CD6FC
};

// Class /Script/DFMGameplayExtension.SOLEventIndicator (Size=0x3D8, Align=0x8, Flags=0x009000A4, StaticClass=0x12938F74)
class ASOLEventIndicator : public AActor {
public:
    FSoftObjectPath IconImagePath; // 0x0370(0x0018)
    FText EventName; // 0x0388(0x0018)
    float BigMapWorldRange; // 0x03A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
    FText EventDescription; // 0x03A8(0x0018)
    FSoftObjectPath DescImagePath; // 0x03C0(0x0018)
};

// Class /Script/DFMGameplayExtension.StatInAreaPlayers (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FCF8C)
class AStatInAreaPlayers : public AActor {
public:
    USphereComponent* CollisionSphere; // 0x0370(0x0008)
    TArray<ADFMPlayerCharacter*> InVolumePlayerList; // 0x0378(0x0010)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    FMulticastInlineDelegate StatInAreaPlayersEvent; // 0x0390(0x0010)
    uint8_t Pad_01[0x8]; // 0x03A0(0x0008)

    void EnableStat(bool bEnable, float InStatStepTime); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130CD7FC
    void OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x130CD83C
    void OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x130CD87C
};

} // namespace SDK
