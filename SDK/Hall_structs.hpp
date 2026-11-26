#pragma once
// Package: /Script/Hall
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ACameraActor;
class AHallCharacter;
class ALevelSequenceActor;
class AShelfActor;
class AStaticMeshActor;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UHallCharacterAppearanceProxyComponent;
class ULevelSequence;
class UMaterialBillboardComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UParticleSystem;
class USceneCaptureComponent2D;
class USkeletalMesh;
class USkeletalMeshComponent;
class UStaticMesh;
class UTextureRenderTarget2D;
class UUserWidget;
struct FLinearColor;
struct FRuntimeFloatCurve;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
struct FVector;
enum class EAdapterItemType : uint8_t;
enum class ECharacterAvatarPart : uint8_t;
enum class EGPWeaponEasingType : uint8_t;

// Enum /Script/Hall.EHallCameraTouchType (Form=2)
enum class EHallCameraTouchType : uint8_t {
    None = 0,
    OneFingerTouch = 1,
    TwoFingerTouch = 2,
};

// Enum /Script/Hall.EHallCharacterAnim (Form=2)
enum class EHallCharacterAnim : uint8_t {
    PrevAnim0 = 0,
    PrevAnim1 = 1,
    PrevAnim2 = 2,
    PrevAnim3 = 3,
    PrevAnim4 = 4,
    PrevAnim5 = 5,
    PrevAnim6 = 6,
    PrevAnim7 = 7,
    PrevAnim8 = 8,
    PrevAnim9 = 9,
    PrevAnim10 = 10,
    PrevAnim11 = 11,
    PrevAnim12 = 12,
    PrevAnim13 = 13,
    PrevAnim14 = 14,
    PrevAnim15 = 15,
    PrevAnim16 = 16,
    PrevAnim17 = 17,
    PrevAnim18 = 18,
    PrevAnim19 = 19,
    PrevAnim20 = 20,
    PrevAnim21 = 21,
};

// Enum /Script/Hall.EHallCharacterAnimStateMechineType (Form=2)
enum class EHallCharacterAnimStateMechineType : uint8_t {
    Default = 0,
    Equip = 1,
    Hero = 2,
    Team = 3,
    CrackedSettlement = 4,
    MainFlowHall = 5,
    EquippedActivity = 6,
};

// Enum /Script/Hall.EHallCharacterDisplayStage (Form=2)
enum class EHallCharacterDisplayStage : uint8_t {
    Nothing = 0,
    HallNormal = 1,
    Hall_Hero = 2,
    Deposit = 3,
    RoleInfo = 4,
    HeroDisplay = 5,
    SettlementSucceed_Stage1 = 6,
    SettlementSucceed_Stage2 = 7,
    SettlementSucceed_Stage2_Team = 8,
    SettlementSucceed_Stage3 = 9,
    SettlementFailed_Stage1 = 10,
    SettlementFailed_Stage2 = 11,
    SettlementFailed_Stage2_Team = 12,
    IrisPreparation = 13,
};

// Enum /Script/Hall.EHallCharacterLevelSequenceState (Form=2)
enum class EHallCharacterLevelSequenceState : uint8_t {
    None = 0,
    Loading = 1,
    Loaded = 2,
    Processing = 3,
    Finished = 4,
    Done = 5,
};

// Enum /Script/Hall.EHallCollectionLibraryMode (Form=2)
enum class EHallCollectionLibraryMode : uint8_t {
    Main = 0,
    CollectionRoomNoPakPreview = 1,
};

// Enum /Script/Hall.EHallDisplayTargetType (Form=2)
enum class EHallDisplayTargetType : uint8_t {
    None = 0,
    Character = 1,
    Item = 2,
    Weapon = 3,
    Vehicle = 4,
    WeaponPendant = 5,
    SafeBox = 6,
    Fish = 7,
};

// Enum /Script/Hall.EHallDisplayTouchType (Form=2)
enum class EHallDisplayTouchType : uint8_t {
    None = 0,
    OneFingerTouch = 1,
    TwoFingerTouch = 2,
};

// Enum /Script/Hall.EHallDisplayType (Form=2)
enum class EHallDisplayType : uint8_t {
    None = 0,
    Mall = 1,
    Individual = 2,
    BattlePass = 3,
    Activity = 4,
    Collection = 5,
    LevelUnlock = 6,
    Blueprint = 7,
    Capture2D = 8,
    Resever1 = 91,
    Resever2 = 92,
    Resever3 = 93,
    Resever4 = 94,
    Resever5 = 95,
};

// Enum /Script/Hall.EHallMainDisplayType (Form=2)
enum class EHallMainDisplayType : uint8_t {
    None = 0,
    Main = 1,
    Team = 2,
    Equip = 3,
    Depository = 4,
    Profile = 5,
    Hero = 6,
    Fashion = 7,
    Fashion_Head = 8,
    Fashion_Upper = 9,
    Fashion_Lower = 10,
    Fashion_Bag = 11,
    Fashion_Overview = 12,
    Weapon = 13,
    Settlement_Succeed = 14,
    Settlement_Succeed_Stage2 = 15,
    Settlement_Succeed_Team_Near = 16,
    Settlement_Succeed_Team_Far = 17,
    Settlement_Failed = 18,
    Settlement_Failed_Team = 19,
    TakingSupplies = 20,
    TakingMedicine = 21,
    HeroHallInSeq = 22,
    IrisPreparation = 23,
    Weapon_Item1 = 24,
    BattleFieldInTeamPrepare = 25,
    BattleFieldInTeam = 26,
    CrackedSettlementMVP1 = 27,
    CrackedSettlementMVP2 = 28,
    CrackedSettlementMVP3 = 29,
    CrackedSettlementMVP4 = 30,
    CrackedSettlementTeam = 31,
    CrackedSettlementMVP1Moving = 32,
    CrackedSettlementMVP2Moving = 33,
    CrackedSettlementMVP3Moving = 34,
    CrackedSettlementMVP4Moving = 35,
    CrackedSettlementTeamMoving = 36,
    WeaponZoom = 37,
    WeaponZoom_2 = 38,
    Equip2 = 39,
    EquipMedicine = 40,
    WeaponItemToSkin = 41,
};

// Enum /Script/Hall.EHallRotationType (Form=2)
enum class EHallRotationType : uint8_t {
    None = 0,
    Character = 1,
    Camera = 2,
};

// Enum /Script/Hall.EHallSceneType (Form=2)
enum class EHallSceneType : uint8_t {
    None = 0,
    Operator = 1,
    Match = 2,
};

// Enum /Script/Hall.EHallTeamDisplayStage (Form=2)
enum class EHallTeamDisplayStage : uint8_t {
    Normal = 0,
    Settlement = 1,
};

// Enum /Script/Hall.ELoadLevelOpType (Form=2)
enum class ELoadLevelOpType : uint8_t {
    ELoadLevelOpType_Load = 0,
    ELoadLevelOpType_Unload = 1,
};

// Enum /Script/Hall.ELoadLevelState (Form=2)
enum class ELoadLevelState : uint8_t {
    ELoadLevelStateInit = 0,
    ELoadLevelStateUnLoadPre = 1,
    ELoadLevelStateLoad = 2,
    ELoadLevelStateFinish = 3,
    ELoadLevelStateNeedRefresh = 4,
    ELoadLevelStateShow = 5,
};

// Enum /Script/Hall.ELoadLevelStateSeq (Form=2)
enum class ELoadLevelStateSeq : uint8_t {
    ELoadLevelStateSequence = 0,
    ELoadLevelStateAvatar = 1,
    ELoadLevelStateFinish = 2,
};

// Enum /Script/Hall.EMagicTowerRoleType (Form=2)
enum class EMagicTowerRoleType : uint8_t {
    None = 0,
    Item = 1,
    Monster = 2,
    NPC = 3,
};

// Enum /Script/Hall.EMainFlowCtrlType (Form=2)
enum class EMainFlowCtrlType : uint8_t {
    MainFlowCtrl_SOL = 0,
    MainFlowCtrl_MP = 1,
    MainFlowCtrl_Blasting = 2,
};

// Enum /Script/Hall.EMandelBrickStatus (Form=2)
enum class EMandelBrickStatus : uint8_t {
    MandelBrickStatus_UnOpen = 0,
    MandelBrickStatus_Openning70 = 1,
    MandelBrickStatus_Openning85 = 2,
    MandelBrickStatus_Openning100 = 3,
    MandelBrickStatus_Opened = 4,
};

// Enum /Script/Hall.EMatchCtrlType (Form=2)
enum class EMatchCtrlType : uint8_t {
    SOL_MatchCtrl = 0,
    MP_MatchCtrl = 1,
};

// Enum /Script/Hall.EMeshPlaneAxis (Form=2)
enum class EMeshPlaneAxis : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
};

// Enum /Script/Hall.EMiniWorldType (Form=2)
enum class EMiniWorldType : uint8_t {
    Operator = 0,
    Match = 1,
};

// Enum /Script/Hall.EMoveDir (Form=2)
enum class EMoveDir : uint8_t {
    None = 0,
    MoveUp = 1,
    MoveDown = 2,
    MoveLeft = 3,
    MoveRight = 4,
};

// Enum /Script/Hall.EPrevAnimHallCharacter (Form=2)
enum class EPrevAnimHallCharacter : uint8_t {
    PrevAnimCharacter0 = 0,
    PrevAnimCharacter1 = 1,
    PrevAnimCharacter2 = 2,
    PrevAnimCharacter3 = 3,
    PrevAnimCharacter4 = 4,
    PrevAnimCharacter5 = 5,
    PrevAnimCharacter6 = 6,
    PrevAnimCharacter7 = 7,
    PrevAnimCharacter8 = 8,
    PrevAnimCharacter9 = 9,
    PrevAnimCharacter10 = 10,
    PrevAnimCharacter11 = 11,
    PrevAnimCharacter12 = 12,
    PrevAnimCharacter13 = 13,
    PrevAnimCharacter14 = 14,
    PrevAnimCharacter15 = 15,
    PrevAnimCharacter16 = 16,
    PrevAnimCharacter17 = 17,
    PrevAnimCharacter18 = 18,
    PrevAnimCharacter19 = 19,
    PrevAnimCharacter20 = 20,
    PrevAnimCharacter21 = 21,
    PrevAnimCharacter22 = 22,
    PrevAnimCharacter23 = 23,
    PrevAnimCharacter24 = 24,
};

// Enum /Script/Hall.EPreviewRoomProcessLevelFailReason (Form=2)
enum class EPreviewRoomProcessLevelFailReason : uint8_t {
    None = 0,
    AlreadyLoading = 1,
    InvalidLevelPaths = 2,
    StreamingManagerNotFound = 3,
    WorldNotFound = 4,
};

// Enum /Script/Hall.EPreviewRoomSceneType (Form=2)
enum class EPreviewRoomSceneType : uint8_t {
    None = 0,
    Range = 1,
    OutDoor = 2,
    Range_M = 101,
    OutDoor_M = 102,
};

// Enum /Script/Hall.ESandBoxMapCameraTransitionMode (Form=2)
enum class ESandBoxMapCameraTransitionMode : uint8_t {
    None = 0,
    TopToPOI = 1,
    POIToTop = 2,
    POIToPOI = 3,
    CurToLock = 4,
};

// Enum /Script/Hall.ESandBoxMapModeType (Form=2)
enum class ESandBoxMapModeType : uint8_t {
    None = 0,
    SafeHouse = 1,
    SOL = 2,
    SOLHighValue = 3,
    RaidSimple = 4,
    RaidNormal = 5,
    RaidHard = 6,
};

// Enum /Script/Hall.ESandBoxMapState (Form=2)
enum class ESandBoxMapState : uint8_t {
    None = 0,
    Locked = 1,
    UnLock = 2,
    Selected = 3,
    Unselect = 4,
    LockedToUnlock = 5,
    LockedToSelected = 6,
    UnlockToSelected = 7,
    SelectedToLocked = 8,
    SelectedToUnlock = 9,
    UnlockToLocked = 10,
};

// Enum /Script/Hall.ETransformRule (Form=2)
enum class ETransformRule : uint8_t {
    Absolute = 0,
    Relative = 1,
};

// Enum /Script/Hall.ETransformType (Form=2)
enum class ETransformType : uint8_t {
    Transform = 0,
    Attach = 1,
};

// ScriptStruct /Script/Hall.AlphaCardSeqInfo (Size=0x40, Align=0x8)
struct FAlphaCardSeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.AlphaCardVFXSet (Size=0x10, Align=0x8)
struct FAlphaCardVFXSet {
    UParticleSystem* ParticleTemplate; // 0x0000(0x0008)
    UParticleSystem* LoopEffectTemplate; // 0x0008(0x0008)
};

// ScriptStruct /Script/Hall.CameraManagerParams (Size=0x1C, Align=0x4)
struct FCameraManagerParams {
    uint8_t Pad_00[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct /Script/Hall.CommonChestSeqInfo (Size=0x40, Align=0x8)
struct FCommonChestSeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.HallCharacterMotionInfo (Size=0x168, Align=0x8)
struct FHallCharacterMotionInfo {
    bool bEnable; // 0x0000(0x0001)
    bool bUseStartPosition; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector StartPosition; // 0x0004(0x000C)
    FVector TargetPosition; // 0x0010(0x000C)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FRuntimeFloatCurve MovementCurve; // 0x0020(0x00A0)
    float TargetRelativeYaw; // 0x00C0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00C4(0x0004)
    FRuntimeFloatCurve RotationCurve; // 0x00C8(0x00A0)
};

// ScriptStruct /Script/Hall.HallCharacterDisplayStageInfo (Size=0x188, Align=0x8)
struct FHallCharacterDisplayStageInfo {
    FString DisplayCharacterID; // 0x0000(0x0010)
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0010(0x0008)
    TWeakObjectPtr<AActor> SpawnPoint; // 0x0018(0x0008)
    FHallCharacterMotionInfo MotionInfo; // 0x0020(0x0168)
};

// ScriptStruct /Script/Hall.HallCharacterIKInfo (Size=0xC0, Align=0x10)
struct FHallCharacterIKInfo {
    bool bForbidLeftHandIK; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FTransform LeftHandIKTransform; // 0x0010(0x0030)
    UAnimSequence* LeftHandIKPose; // 0x0040(0x0008)
    bool bForbidRightHandIK; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    FTransform RightHandIKTransform; // 0x0050(0x0030)
    UAnimSequence* RightHandIKPose; // 0x0080(0x0008)
    uint8_t Pad_02[0x11]; // 0x0088(0x0011)
    EAdapterItemType HandIKTargetAdapterType; // 0x0099(0x0001)
    uint8_t Pad_03[0x16]; // 0x009A(0x0016)
    USkeletalMeshComponent* LeftHandIKTargetAdapter; // 0x00B0(0x0008)
    USkeletalMeshComponent* RightHandIKTargetAdapter; // 0x00B8(0x0008)
};

// ScriptStruct /Script/Hall.HallCharacterProxy (Size=0x60, Align=0x8)
struct FHallCharacterProxy {
    AHallCharacter* SpawnedHallCharacter; // 0x0000(0x0008)
    UHallCharacterAppearanceProxyComponent* CharacterAppearanceComp; // 0x0008(0x0008)
    TMap<ECharacterAvatarPart, USkeletalMeshComponent*> SkMeshCompCache; // 0x0010(0x0050)
};

// ScriptStruct /Script/Hall.HallCharacterSpawnInfo (Size=0x18, Align=0x8)
struct FHallCharacterSpawnInfo {
    FString CharacterID; // 0x0000(0x0010)
    TWeakObjectPtr<AActor> SpawnPoint; // 0x0010(0x0008)
};

// ScriptStruct /Script/Hall.HallDisplayInfoBase (Size=0x50, Align=0x4)
struct FHallDisplayInfoBase {
    TWeakObjectPtr<ACameraActor> CameraDefault; // 0x0000(0x0008)
    TWeakObjectPtr<ACameraActor> CameraNear; // 0x0008(0x0008)
    TWeakObjectPtr<ACameraActor> CameraFar; // 0x0010(0x0008)
    TWeakObjectPtr<ACameraActor> CameraStart; // 0x0018(0x0008)
    float CameraSpeed; // 0x0020(0x0004)
    float CameraTime; // 0x0024(0x0004)
    EGPWeaponEasingType CameraSpeedEasingType; // 0x0028(0x0001)
    EHallDisplayTargetType DisplayTargetType; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    float LockMoveStartTargetAlpha; // 0x002C(0x0004)
    uint8_t bSupportCameraRollback : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float CameraRollbackSpeed; // 0x0034(0x0004)
    bool CameraReboundEnable; // 0x0038(0x0001)
    bool CameraImmediatelyFlag; // 0x0039(0x0001)
    uint8_t Pad_02[0x2]; // 0x003A(0x0002)
    float CameraReboundYawRange; // 0x003C(0x0004)
    float CameraReboundPitchRange; // 0x0040(0x0004)
    float Strength; // 0x0044(0x0004)
    float Radius; // 0x0048(0x0004)
    float ExpandScale; // 0x004C(0x0004)
};

// ScriptStruct /Script/Hall.HallMainDisplayInfo (Size=0x4C, Align=0x4)
struct FHallMainDisplayInfo {
    TWeakObjectPtr<ACameraActor> CameraDefault; // 0x0000(0x0008)
    TWeakObjectPtr<ACameraActor> CameraNear; // 0x0008(0x0008)
    TWeakObjectPtr<ACameraActor> CameraFar; // 0x0010(0x0008)
    TWeakObjectPtr<ACameraActor> CameraStart; // 0x0018(0x0008)
    float CameraSpeed; // 0x0020(0x0004)
    EGPWeaponEasingType CameraSpeedEasingType; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    float LockMoveStartTargetAlpha; // 0x0028(0x0004)
    uint8_t bSupportCameraRollback : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    float CameraRollbackSpeed; // 0x0030(0x0004)
    bool CameraReboundEnable; // 0x0034(0x0001)
    uint8_t Pad_02[0x3]; // 0x0035(0x0003)
    float CameraReboundYawRange; // 0x0038(0x0004)
    float CameraReboundPitchRange; // 0x003C(0x0004)
    float Strength; // 0x0040(0x0004)
    bool CamerePostProcessEnable; // 0x0044(0x0001)
    uint8_t Pad_03[0x3]; // 0x0045(0x0003)
    float Radius; // 0x0048(0x0004)
};

// ScriptStruct /Script/Hall.HallSettlementSnapshotCandidate (Size=0x20, Align=0x8)
struct FHallSettlementSnapshotCandidate {
    AHallCharacter* Character; // 0x0000(0x0008)
    UTextureRenderTarget2D* RenderTarget; // 0x0008(0x0008)
    USceneCaptureComponent2D* SceneCaptureComponent; // 0x0010(0x0008)
    UMaterialBillboardComponent* MaterialBillboardComponent; // 0x0018(0x0008)
};

// ScriptStruct /Script/Hall.HallUsingWeaponAnim (Size=0x158, Align=0x8)
struct FHallUsingWeaponAnim {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    UAnimSequenceBase* IdleAnim; // 0x0018(0x0008)
    UAnimSequenceBase* IdleFaceAnim; // 0x0020(0x0008)
    UAnimSequenceBase* ReadyAnim; // 0x0028(0x0008)
    UAnimSequenceBase* Idle2ReadyAnim; // 0x0030(0x0008)
    UAnimSequenceBase* Ready2IdleAnim; // 0x0038(0x0008)
    UAnimSequenceBase* PlayingAnim; // 0x0040(0x0008)
    UAnimSequenceBase* GetWeaponAnim; // 0x0048(0x0008)
    UAnimSequenceBase* IdleShowAnim; // 0x0050(0x0008)
    UAnimSequenceBase* IdleShowFaceAnim; // 0x0058(0x0008)
    UAnimSequenceBase* ArmorStartShowAnim; // 0x0060(0x0008)
    UAnimSequenceBase* ArmorLoopShowAnim; // 0x0068(0x0008)
    UAnimSequenceBase* ArmorStopShowAnim; // 0x0070(0x0008)
    UAnimSequenceBase* SettlementIdle1Anim; // 0x0078(0x0008)
    UAnimSequenceBase* SettlementIdle2Anim; // 0x0080(0x0008)
    UAnimSequenceBase* SettlementIdle3Anim; // 0x0088(0x0008)
    UAnimSequenceBase* SettlementIdle4Anim; // 0x0090(0x0008)
    UAnimSequenceBase* SettlementWalk1Anim; // 0x0098(0x0008)
    UAnimSequenceBase* SettlementWalk2Anim; // 0x00A0(0x0008)
    UAnimSequenceBase* SettlementWalk3Anim; // 0x00A8(0x0008)
    UAnimSequenceBase* SettlementWalk4Anim; // 0x00B0(0x0008)
    UAnimSequenceBase* SettlementShowAnim; // 0x00B8(0x0008)
    UAnimSequenceBase* SettlementTeamWalk1Anim; // 0x00C0(0x0008)
    UAnimSequenceBase* SettlementTeamWalk2Anim; // 0x00C8(0x0008)
    UAnimSequenceBase* SettlementTeamWalk3Anim; // 0x00D0(0x0008)
    UAnimSequenceBase* SettlementTeamWalk4Anim; // 0x00D8(0x0008)
    UAnimSequenceBase* SettlementTeamIdle1Anim; // 0x00E0(0x0008)
    UAnimSequenceBase* SettlementTeamIdle2Anim; // 0x00E8(0x0008)
    UAnimSequenceBase* SettlementTeamIdle3Anim; // 0x00F0(0x0008)
    UAnimSequenceBase* SettlementTeamIdle4Anim; // 0x00F8(0x0008)
    UAnimSequenceBase* MainFlowHallIdle1Anim; // 0x0100(0x0008)
    UAnimSequenceBase* MainFlowHallIdle2Anim; // 0x0108(0x0008)
    UAnimSequenceBase* MainFlowHallIdle3Anim; // 0x0110(0x0008)
    UAnimSequenceBase* MainFlowHallIdle4Anim; // 0x0118(0x0008)
    UAnimSequenceBase* MainFlowHallIdle5Anim; // 0x0120(0x0008)
    UAnimSequenceBase* MainFlowHallShow1Anim; // 0x0128(0x0008)
    UAnimSequenceBase* MainFlowHallShow2Anim; // 0x0130(0x0008)
    UAnimSequenceBase* MainFlowHallShow3Anim; // 0x0138(0x0008)
    UAnimSequenceBase* MainFlowHallShow4Anim; // 0x0140(0x0008)
    UAnimSequenceBase* MainFlowHallShow5Anim; // 0x0148(0x0008)
    bool bHasPlayingAnim; // 0x0150(0x0001)
    uint8_t Pad_01[0x7]; // 0x0151(0x0007)
};

// ScriptStruct /Script/Hall.HallWeaponAnimInfo (Size=0x48, Align=0x8)
struct FHallWeaponAnimInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<UObject*> LoadedAnimations; // 0x0010(0x0010)
    uint8_t Pad_01[0x28]; // 0x0020(0x0028)
};

// ScriptStruct /Script/Hall.HallWhiteoutMeshGroup (Size=0x18, Align=0x8)
struct FHallWhiteoutMeshGroup {
    AStaticMeshActor* FXMainActor; // 0x0000(0x0008)
    TArray<AStaticMeshActor*> Actors; // 0x0008(0x0010)
};

// ScriptStruct /Script/Hall.HallWhiteoutSpeedParam (Size=0x8, Align=0x4)
struct FHallWhiteoutSpeedParam {
    float MinValue; // 0x0000(0x0004)
    float MaxValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/Hall.LoadLevelContext (Size=0x28, Align=0x8)
struct FLoadLevelContext {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/Hall.LobbySeqInfo (Size=0x40, Align=0x8)
struct FLobbySeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.LuckyChestSeqInfo (Size=0x40, Align=0x8)
struct FLuckyChestSeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.LuckyNestSeqInfo (Size=0x40, Align=0x8)
struct FLuckyNestSeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.MainFlowSeqInfo (Size=0x40, Align=0x8)
struct FMainFlowSeqInfo {
    FSoftObjectPath SeqPath; // 0x0000(0x0018)
    TSoftObjectPtr<ALevelSequenceActor> SeqActor; // 0x0018(0x0028)
};

// ScriptStruct /Script/Hall.MandelBrick (Size=0x28, Align=0x8)
struct FMandelBrick {
    AStaticMeshActor* MandelActor; // 0x0000(0x0008)
    int32_t Index; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UMaterialInstanceDynamic* EmissionEffectMaterial; // 0x0010(0x0008)
    double Threshold; // 0x0018(0x0008)
    int32_t ItemQuality; // 0x0020(0x0004)
    EMandelBrickStatus MandelBrickStatus; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/Hall.MatInsParamConfig (Size=0x108, Align=0x8)
struct FMatInsParamConfig {
    UMaterialInstanceDynamic* MaterialIns; // 0x0000(0x0008)
    int32_t MaterialIndex; // 0x0008(0x0004)
    FName ParamName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FLinearColor> ColorForDifferentState; // 0x0018(0x0050)
    TMap<int32_t, float> OpacityForDifferentState; // 0x0068(0x0050)
    TMap<int32_t, bool> VisibilityForDifferentState; // 0x00B8(0x0050)
};

// ScriptStruct /Script/Hall.MatParamConfig (Size=0x110, Align=0x8)
struct FMatParamConfig {
    UMaterialInterface* Material; // 0x0000(0x0008)
    UMaterialInstanceDynamic* MaterialIns; // 0x0008(0x0008)
    int32_t MaterialIndex; // 0x0010(0x0004)
    FName ParamName; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<int32_t, FLinearColor> ColorForDifferentState; // 0x0020(0x0050)
    TMap<int32_t, float> OpacityForDifferentState; // 0x0070(0x0050)
    TMap<int32_t, bool> VisibilityForDifferentState; // 0x00C0(0x0050)
};

// ScriptStruct /Script/Hall.PositionConfig (Size=0x10, Align=0x4)
struct FPositionConfig {
    bool bEnableChangePosition; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector TargetPosition; // 0x0004(0x000C)
};

// ScriptStruct /Script/Hall.PreviewRoomSceneAssetPath (Size=0x10, Align=0x8)
struct FPreviewRoomSceneAssetPath {
    TArray<FSoftObjectPath> Paths; // 0x0000(0x0010)
};

// ScriptStruct /Script/Hall.PreviewRoomSceneType2SubLvls (Size=0x20, Align=0x8)
struct FPreviewRoomSceneType2SubLvls : public FTableRowBase {
    EPreviewRoomSceneType SceneType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FPreviewRoomSceneAssetPath SubLvls; // 0x0010(0x0010)
};

// ScriptStruct /Script/Hall.SandBoxMapCamConfig (Size=0x30, Align=0x8)
struct FSandBoxMapCamConfig {
    TWeakObjectPtr<AActor> TargetPos; // 0x0000(0x0008)
    TWeakObjectPtr<ACameraActor> TargetCamera; // 0x0008(0x0008)
    TArray<TWeakObjectPtr<AActor>> SubLevels; // 0x0010(0x0010)
    ULevelSequence* POIToDetailSeq; // 0x0020(0x0008)
    ULevelSequence* DetailToPOISeq; // 0x0028(0x0008)
};

// ScriptStruct /Script/Hall.ShelfAndFiguresToSpawn (Size=0x18, Align=0x8)
struct FShelfAndFiguresToSpawn {
    int64_t ShelfThemeID; // 0x0000(0x0008)
    TArray<int64_t> FigureIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/Hall.ShelfConfig (Size=0x170, Align=0x10)
struct FShelfConfig {
    TSoftObjectPtr<UStaticMesh> ShelfMesh; // 0x0000(0x0028)
    TSoftObjectPtr<UStaticMesh> HangerMesh; // 0x0028(0x0028)
    TSubclassOf<AShelfActor> CustomShelfActorClass; // 0x0050(0x0008)
    int32_t HangerNum; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    TMap<int32_t, FTransform> HangerDefaultTransMap; // 0x0060(0x0050)
    TSoftObjectPtr<UAnimationAsset> FigureHangAnimSequence; // 0x00B0(0x0028)
    TSoftObjectPtr<USkeletalMesh> FigurePlaceholderMesh; // 0x00D8(0x0028)
    FTransform FigureDefaultRelativeTranform; // 0x0100(0x0030)
    FTransform PlaceHolderDefaultRelativeTranform; // 0x0130(0x0030)
    TArray<FMatParamConfig> LightConfigList; // 0x0160(0x0010)
};

// ScriptStruct /Script/Hall.UIFollowInfo (Size=0x10, Align=0x4)
struct FUIFollowInfo {
    TWeakObjectPtr<UUserWidget> UserWidget; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> TargetPos; // 0x0008(0x0008)
};

// ScriptStruct /Script/Hall.VFXParamGroup (Size=0x1C, Align=0x4)
struct FVFXParamGroup {
    FLinearColor Color; // 0x0000(0x0010)
    FVector Size; // 0x0010(0x000C)
};

} // namespace SDK
