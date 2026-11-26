#pragma once
// Package: /Script/GPAudioRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UAkAudioEvent;
class UAkAuxBus;
class UAnimNotify;
class UCurveFloat;
class UGPAudioAuxBus;
class UGPAudioEventAKLink;
class UGPAudioEventAsset;
class UGPAudioEventPriorityAsset;
class UGPAudioPriorityMethod;
class UGameAkComponent;
class UMovieSceneGPAudioEventSection;
class UObject;
class UPhysicalMaterial;
class UPhysicalMaterialAudioDataAsset;
class UPhysicalMaterialAudioSequenceDataAsset;
class USceneComponent;
class UStaticMesh;
struct FBox;
struct FDescRowBase;
struct FFloatRange;
struct FMovieSceneEvalTemplate;
struct FOrientedBox;
struct FQuat;
struct FRotator;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTickFunction;
struct FTransform;
struct FVector;
enum class EPhysicalSurface : uint8_t;

// Enum /Script/GPAudioRuntime.EAttenuationScaleType (Form=2)
enum class EAttenuationScaleType : uint8_t {
    ESCALE_GLOBAL = 0,
    ESCALE_NON_SCALE = 1,
    ESCALE_TYPE_CONFIG = 2,
    ESCALE_SPECIFIC = 3,
};

// Enum /Script/GPAudioRuntime.EAudioCharacterGroup (Form=2)
enum class EAudioCharacterGroup : uint8_t {
    EGROUP_ALL = 0,
    EGROUP_LOCALLY = 1,
    EGROUP_NON_LOCALLY = 2,
    EGROUP_TEAM_ALL = 3,
    EGROUP_TEAMATE = 4,
    EGROUP_SAMECAMP_ALL = 5,
    EGROUP_SAMECAMP = 6,
    EGROUP_ENEMY = 7,
};

// Enum /Script/GPAudioRuntime.EAudioCharacterViewState (Form=2)
enum class EAudioCharacterViewState : uint8_t {
    ESTATE_NONE = 0,
    ESTATE_IP = 1,
    ESTATE_LOCALLY_3P = 2,
    ESTATE_REMOTE_3P = 3,
    ESTATE_AI_3P = 4,
};

// Enum /Script/GPAudioRuntime.EAudioFootStepCompanionPlayCondition (Form=2)
enum class EAudioFootStepCompanionPlayCondition : uint8_t {
    CONDITION_DEFAULT = 0,
    CONDITION_ABILITY_OVERLOAD = 1,
    CONDITION_ABILITY_BlastShield = 2,
    CONDITION_ABILITY_HeavyRain = 3,
};

// Enum /Script/GPAudioRuntime.EAudioPortalType (Form=2)
enum class EAudioPortalType : uint8_t {
    None = 0,
    Normal = 1,
    Roomy = 2,
    Transparent = 3,
};

// Enum /Script/GPAudioRuntime.EAudioPreviewMotionMode (Form=2)
enum class EAudioPreviewMotionMode : uint8_t {
    Fixed = 0,
    Orbit = 1,
    Custom = 2,
};

// Enum /Script/GPAudioRuntime.EAudioPreviewPlayCondition (Form=2)
enum class EAudioPreviewPlayCondition : uint8_t {
    Unconditional = 0,
    Upstairs = 1,
    Downstairs = 2,
};

// Enum /Script/GPAudioRuntime.EAudioVolumeType (Form=2)
enum class EAudioVolumeType : uint8_t {
    Default = 0,
    GameArea = 1,
    SpatialRoom = 2,
    Portal = 3,
    POIArea = 4,
};

// Enum /Script/GPAudioRuntime.EAudioWeatherType (Form=2)
enum class EAudioWeatherType : uint8_t {
    None = 0,
    Sunnyday = 8008,
    Cloudy = 9002,
    HeavyRain = 9003,
    Foggy = 9004,
    Sunnyday_20001 = 20001,
};

// Enum /Script/GPAudioRuntime.EBusStateEnum (Form=2)
enum class EBusStateEnum : uint8_t {
    Inactive = 0,
    WaitingActiveConfirm = 1,
    Active = 2,
    WaitingInactiveConfirm = 3,
    Release = 4,
};

// Enum /Script/GPAudioRuntime.EFaceOperateMode (Form=2)
enum class EFaceOperateMode : uint8_t {
    Expand = 0,
    Shrink = 1,
    Expand_CollisionCheck = 2,
    Shrink_CollisionCheck = 3,
};

// Enum /Script/GPAudioRuntime.EFootstepExemptCategory (Form=2)
enum class EFootstepExemptCategory : uint8_t {
    Sprint = 0,
    Run = 1,
    Walk = 2,
    CrouchRun = 3,
    CrouchWalk = 4,
    Prone = 5,
    Swim = 6,
    MovingFallback = 7,
};

// Enum /Script/GPAudioRuntime.EGPABakeSubZoneType (Form=2)
enum class EGPABakeSubZoneType : uint8_t {
    AABB = 0,
    OBB = 1,
    CYLINDER = 2,
};

// Enum /Script/GPAudioRuntime.EGPAOpenReflectionGeometryType (Form=2)
enum class EGPAOpenReflectionGeometryType : uint8_t {
    BOX = 0,
    OPENTANGENT = 1,
};

// Enum /Script/GPAudioRuntime.EGPARoomBakeInterpolationType (Form=2)
enum class EGPARoomBakeInterpolationType : uint8_t {
    NONE = 0,
    RANGE_DIS_WEIGHT = 1,
    AVG_RANGE = 2,
};

// Enum /Script/GPAudioRuntime.EGPATickFrameGroupType (Form=2)
enum class EGPATickFrameGroupType : uint8_t {
    G_Default = 0,
    G_OcclusionObstruction = 1,
    G_3PGameAKUpdateSpatial = 2,
    G_3PUpdateReverb = 3,
    G_UpdateFoliage = 4,
};

// Enum /Script/GPAudioRuntime.EGPAkCompPoolMethod (Form=2)
enum class EGPAkCompPoolMethod : uint8_t {
    None = 0,
    AutoRelease = 1,
    ManualRelease = 2,
    ManualRelease_OnComplete = 3,
    FreeInPool = 4,
};

// Enum /Script/GPAudioRuntime.EGPAnimNotifyType (Form=2)
enum class EGPAnimNotifyType : uint8_t {
    None = 0,
    GAudio = 1,
    Foot = 2,
};

// Enum /Script/GPAudioRuntime.EGPAttenuationScaleReason (Form=2)
enum class EGPAttenuationScaleReason : uint8_t {
    None = 0,
    Headset = 1,
    CatGirl_CrouchMove = 2,
    Buff = 3,
    Shadow_Skill = 4,
    C204_Skill = 5,
    C204_PassiveSOL = 6,
    Boss08_Passive = 7,
};

// Enum /Script/GPAudioRuntime.EGPAudioActionOnEventType (Form=2)
enum class EGPAudioActionOnEventType : uint8_t {
    Stop = 0,
    Pause = 1,
    Resume = 2,
    Break = 3,
    ReleaseEnvelope = 4,
};

// Enum /Script/GPAudioRuntime.EGPAudioActorEndPlayStopType (Form=0)
enum class EGPAudioActorEndPlayStopType : uint8_t {
    STOP_LOOP = 0,
    STOP_ALL = 1,
    DO_NOTHING = 2,
};

// Enum /Script/GPAudioRuntime.EGPAudioAniNotifyType (Form=2)
enum class EGPAudioAniNotifyType : uint8_t {
    EANI_CHANGLE_CLIP = 0,
    EANI_CHANGLE_1 = 1,
    EANI_CHANGLE_2 = 2,
    EANI_CHANGLE_3 = 3,
    EANI_CHANGLE_4 = 4,
    EANI_CHANGLE_5 = 5,
    EANI_CHANGLE_6 = 6,
    EANI_CHANGLE_7 = 7,
    EANI_CHANGLE_8 = 8,
    EANI_CHANGLE_9 = 9,
    EANI_CHANGLE_10 = 10,
    EANI_CHANGLE_11 = 11,
    EANI_CHANGLE_12 = 12,
    EANI_CHANGLE_13 = 13,
    EANI_CHANGLE_14 = 14,
    EANI_CHANGLE_15 = 15,
    EANI_CHANGLE_16 = 16,
    EANI_CHANGLE_17 = 17,
    EANI_CHANGLE_18 = 18,
    EANI_CHANGLE_19 = 19,
    EANI_CHANGLE_20 = 20,
    EANI_CHANGLE_21 = 21,
    EANI_CHANGLE_22 = 22,
    EANI_CHANGLE_23 = 23,
    EANI_CHANGLE_24 = 24,
    EANI_CHANGLE_25 = 25,
    EANI_CHANGLE_26 = 26,
    EANI_CHANGLE_27 = 27,
    EANI_CHANGLE_28 = 28,
    EANI_CHANGLE_29 = 29,
    EANI_CHANGLE_30 = 30,
    EANI_CHANGLE_31 = 31,
    EANI_CHANGLE_40 = 32,
    EANI_CHANGLE_41 = 33,
    EANI_CHANGLE_42 = 34,
    EANI_CHANGLE_43 = 35,
    EANI_CHANGLE_44 = 36,
    EANI_CHANGLE_45 = 37,
    EANI_CHANGLE_46 = 38,
    EANI_CHANGLE_47 = 39,
    EANI_CHANGLE_48 = 40,
    EANI_CHANGLE_49 = 41,
    EANI_CHANGLE_50 = 42,
    EANI_CHANGLE_51 = 43,
    EANI_CHANGLE_52 = 44,
    EANI_CHANGLE_53 = 45,
    EANI_CHANGLE_54 = 46,
    EANI_CHANGLE_55 = 47,
    EANI_CHANGLE_56 = 48,
    EANI_CHANGLE_57 = 49,
    EANI_CHANGLE_58 = 50,
    EANI_CHANGLE_59 = 51,
    EANI_CHANGLE_60 = 52,
    EANI_CHANGLE_61 = 53,
};

// Enum /Script/GPAudioRuntime.EGPAudioBlueprintType (Form=2)
enum class EGPAudioBlueprintType : uint8_t {
    None = 0,
    Default = 1,
    Music_OutGame = 2,
    Music_Ingame = 3,
    Character_Voice = 11,
    Character_Breath = 12,
    Character_Action = 13,
    Character_Footstep = 14,
    Character_Skill = 15,
    Character_Prop = 16,
    Character_Rescue = 17,
    Voice_NPC = 31,
    Voice_System = 32,
    Ambience = 41,
    Object_Static = 42,
    Object_Scale = 43,
    Weapon_Action = 61,
    Weapon_Reload = 62,
    Weapon_Fire = 63,
    Weapon_Fire_Sup = 64,
    Weapon_Bullet = 65,
    Explosion = 81,
    Vehicle = 82,
    Drone = 83,
};

// Enum /Script/GPAudioRuntime.EGPAudioCharacterStateBit (Form=2)
enum class EGPAudioCharacterStateBit : uint8_t {
    None = 0,
    IsDead = 1,
    IsSprint = 2,
    IsOpenShield = 3,
    IsEnemy = 4,
    IsCrouch = 5,
    IsFalling = 6,
    IsSlideTackle = 7,
    IsImpendingDeath = 8,
    LegFracture = 9,
    Rush = 10,
    Swimming = 11,
    EyeUnderWater = 12,
    HoldingMelee = 13,
    IsTouchBush = 14,
    WolfOverLoad = 15,
    IsInSilenceZone = 16,
};

// Enum /Script/GPAudioRuntime.EGPAudioComponent (Form=2)
enum class EGPAudioComponent : uint8_t {
    ECP_NONE = 0,
    ECP_BARREL = 1,
    ECP_STOCK = 2,
    ECP_MAGAZINE = 3,
};

// Enum /Script/GPAudioRuntime.EGPAudioDebugPlayFlag (Form=0)
enum class EGPAudioDebugPlayFlag : uint8_t {
    PLAY_ALL = 0,
    PLAY_ONLY_1P = 1,
    PLAY_ONLY_3P = 2,
    PLAY_ONLY_Live = 3,
};

// Enum /Script/GPAudioRuntime.EGPAudioEnvEmitterState (Form=0)
enum class EGPAudioEnvEmitterState : uint8_t {
    EEmitterPlay3D = 0,
    EEmitterPlay2D = 1,
    EEmitterStopPlay = 2,
};

// Enum /Script/GPAudioRuntime.EGPAudioEventLimitCharGroup (Form=2)
enum class EGPAudioEventLimitCharGroup : uint8_t {
    Never = 0,
    Player = 1,
    Ally = 2,
    Enemy = 3,
};

// Enum /Script/GPAudioRuntime.EGPAudioEventLimitFireType (Form=2)
enum class EGPAudioEventLimitFireType : uint8_t {
    WP_NORMAL_FIRE = 0,
    WP_SUP_FIRE = 1,
    WP_BULLET_FLY = 2,
    WP_BULLET_CRACK = 3,
};

// Enum /Script/GPAudioRuntime.EGPAudioEventLimitFootStepType (Form=2)
enum class EGPAudioEventLimitFootStepType : uint8_t {
    E_FOOT_STEP = 0,
    E_FOOT_STEP_SPRINT = 1,
    E_FOOT_STEP_RUN = 2,
    E_FOOT_STEP_PRONE = 3,
    E_FOOT_STEP_MED = 4,
    E_FOOT_STEP_SLIDETACKLE = 5,
};

// Enum /Script/GPAudioRuntime.EGPAudioEventLimitType (Form=2)
enum class EGPAudioEventLimitType : uint8_t {
    Never = 0,
    GameObject = 1,
    Event = 2,
};

// Enum /Script/GPAudioRuntime.EGPAudioFloorType (Form=2)
enum class EGPAudioFloorType : uint8_t {
    GP_AUDIO_FLOOR_TYPE_DEFAULT = 0,
    GP_AUDIO_FLOOR_TYPE_UPSTAIRS_2 = 1,
    GP_AUDIO_FLOOR_TYPE_UPSTAIRS_1 = 2,
    GP_AUDIO_FLOOR_TYPE_Downstairs_1 = 3,
    GP_AUDIO_FLOOR_TYPE_Downstairs_2 = 4,
    GP_AUDIO_FLOOR_TYPE_SPLITLEVEL = 5,
    GP_AUDIO_FLOOR_TYPE_OUTDOOR_UPSTAIRS = 6,
};

// Enum /Script/GPAudioRuntime.EGPAudioFootSoundBodyType (Form=2)
enum class EGPAudioFootSoundBodyType : uint8_t {
    Default = 0,
    Male = 1,
    Female = 2,
    FatGuy = 3,
    Crocodile = 4,
    CallDog = 5,
    FireworkTube = 6,
};

// Enum /Script/GPAudioRuntime.EGPAudioFootSoundType (Form=2)
enum class EGPAudioFootSoundType : uint8_t {
    EACTION_DEFAULT = 0,
    EACTION_FOOTSTEP_RUN = 1,
    EACTION_FOOTSTEP_WALK = 2,
    EACTION_FOOTSTEP_AI_WALK = 3,
    EACTION_FOOTSTEP_SPRINT = 4,
    EACTION_FOOTSTEP_PRONE = 5,
    EACTION_FOOTSTEP_Crouch_Run = 6,
    EACTION_FOOTSTEP_Crouch_Walk = 7,
    EACTION_FOOTSTEP_AI_Crouch_Walk = 8,
    EACTION_FOOTSTEP_JUMP = 9,
    EACTION_FOOTSTEP_BodyFall = 10,
    EACTION_FOOTSTEP_LandHigh = 11,
    EACTION_FOOTSTEP_LandMedium = 12,
    EACTION_FOOTSTEP_LandLow = 13,
    EACTION_FOOTSTEP_LandDie = 14,
    EACTION_FOOTSTEP_Shuffle = 15,
    EACTION_FOOTSTEP_SPRINT_STOP = 16,
    EACTION_FOOTSTEP_FRACTURE_WALK = 17,
    EACTION_FOOTSTEP_FRACTURE_RUN = 18,
    EACTION_FOOTSTEP_HandTouch_High = 19,
    EACTION_FOOTSTEP_HandTouch_Low = 20,
    EACTION_FOOTSTEP_SLIDETACKLE = 21,
    EACTION_FOOTSTEP_SLIDETACKLE_END = 22,
    EACTION_FOOTSTEP_DiveStart = 23,
    EACTION_FOOTSTEP_DiveEnd = 24,
    EACTION_FOOTSTEP_SwimmingStart = 25,
    EACTION_FOOTSTEP_Swimming = 26,
    EACTION_FOOTSTEP_SwimmingFast = 27,
    EACTION_FOOTSTEP_SwimmingBack = 28,
    EACTION_FOOTSTEP_SwimmingTreading = 29,
    EACTION_FOOTSTEP_SwimmingEnd = 30,
    EACTION_FOOTSTEP_SwimmingTreadingInsweep = 31,
    EACTION_FOOTSTEP_SwimmingTurn = 32,
    EACTION_FOOTSTEP_SupinedOrFrogLegs = 33,
    EACTION_FOOTSTEP_RescueDrag_DraggedPlayer_Start = 34,
    EACTION_FOOTSTEP_RescueDrag_Rescuer = 35,
    EACTION_FOOTSTEP_RescueDrag_DraggedPlayer_End = 36,
};

// Enum /Script/GPAudioRuntime.EGPAudioMode (Form=2)
enum class EGPAudioMode : uint8_t {
    NotInit = 0,
    Default = 1,
    Performance = 2,
    WarTape = 3,
};

// Enum /Script/GPAudioRuntime.EGPAudioReverbType (Form=2)
enum class EGPAudioReverbType : uint8_t {
    Default = 0,
    Room = 1,
    Pipe = 2,
    HalfOpen = 3,
    Alley = 4,
    OpenField = 5,
};

// Enum /Script/GPAudioRuntime.EGPAudioRoomBakeDataType (Form=2)
enum class EGPAudioRoomBakeDataType : uint8_t {
    S_ARRAY_DS_MAP = 0,
    RUN_LENGTH_COMPRESS = 1,
    CELL_INDEX_INONE = 2,
    CELL_INDEX_INONE_SET = 3,
    CELL_INDEX_MAP = 4,
};

// Enum /Script/GPAudioRuntime.EGPAudioTag (Form=2)
enum class EGPAudioTag : uint8_t {
    ETAG_FEMALE = 0,
    ETAG_1P = 1,
    ETAG_3P = 2,
    ETAG_SUP = 3,
    ETAG_RAID = 4,
    ETAG_WT = 5,
    ETAG_BOMB = 6,
    ETAG_MAX = 7,
};

// Enum /Script/GPAudioRuntime.EGPAudioWaterPreset (Form=2)
enum class EGPAudioWaterPreset : uint8_t {
    NotSet = 0,
    OutsideWater = 1,
    InsideWater = 2,
};

// Enum /Script/GPAudioRuntime.EGPEventCallbackType (Form=2)
enum class EGPEventCallbackType : uint8_t {
    BeginPlay = 0,
    EndPlay = 1,
    StopWhenLoading = 2,
    PlayFailed = 3,
    AsyncPlayFailed = 4,
};

// Enum /Script/GPAudioRuntime.EGPFootSoundAttenuationScaleType (Form=0)
enum class EGPFootSoundAttenuationScaleType : uint8_t {
    EGPFSAST_None = 0,
    EGPFSAST_CatGirl = 1,
};

// Enum /Script/GPAudioRuntime.EGPGameAudioGeometryType (Form=0)
enum class EGPGameAudioGeometryType : uint8_t {
    OBB = 0,
    CYLINDER = 1,
};

// Enum /Script/GPAudioRuntime.EGameAkHighFreqUpdatePosReason (Form=2)
enum class EGameAkHighFreqUpdatePosReason : uint8_t {
    DrivenVehicle = 0,
    ControlCruiseMissile = 1,
    Elevator = 2,
    StepOnVehicle = 3,
};

// Enum /Script/GPAudioRuntime.EGameAkMuteReason (Form=2)
enum class EGameAkMuteReason : uint8_t {
    None = 0,
    BombDefusal_RoundPrepare = 1,
    DPVS_Invisible = 2,
    MusicFest_CenterStagePair = 3,
};

// Enum /Script/GPAudioRuntime.EGameAkType (Form=2)
enum class EGameAkType : uint8_t {
    EGAMEAK_DEFAULT = 0,
    EGAMEAK_STATIC = 1,
    EGAMEAK_TRAVELER = 2,
};

// Enum /Script/GPAudioRuntime.EGameAudioVolumeOutOfPlanType (Form=2)
enum class EGameAudioVolumeOutOfPlanType : uint8_t {
    PROJECT_ANY = 0,
    PROJECT_NORMAL_PLAN_SEG = 1,
    PROJECT_NORMAL_PLAN_Z = 2,
    SECTOR_XY = 3,
};

// Enum /Script/GPAudioRuntime.ELoudnessDistanceType (Form=2)
enum class ELoudnessDistanceType : uint8_t {
    None = 0,
    RealDistance = 1,
    HalfAttenuationRadius = 2,
    FullAttenuationRadius = 3,
    Occlusion_HalfRadius = 4,
    Dolby_HalfRadius = 5,
    NoHRTF_HalfRadius = 6,
    AttenuationRadiusRatio = 7,
};

// Enum /Script/GPAudioRuntime.EMusicLoopType (Form=2)
enum class EMusicLoopType : uint8_t {
    ELOOP_ONE = 0,
    ELOOP_RANDOM = 1,
};

// Enum /Script/GPAudioRuntime.EObserveredAudioState (Form=2)
enum class EObserveredAudioState : uint8_t {
    NotSet = 0,
    Observered = 1,
    NotObservered = 2,
};

// Enum /Script/GPAudioRuntime.EQuadrantDirection (Form=0)
enum class EQuadrantDirection : uint8_t {
    EQD_F = 0,
    EQD_L = 1,
    EQD_R = 2,
    EQD_B = 3,
};

// Enum /Script/GPAudioRuntime.ERadioChannelLoopType (Form=2)
enum class ERadioChannelLoopType : uint8_t {
    ELOOP_RANDOM = 0,
    ELOOP_SEQUENCE = 1,
    ELOOP_ONE = 2,
    EONE_SEQUENCE = 3,
    ELOOP_PRESET = 4,
};

// Enum /Script/GPAudioRuntime.ERadioCuttingType (Form=2)
enum class ERadioCuttingType : uint8_t {
    ERANGE_PLAY = 0,
    EALWAYS_PLAY = 1,
};

// Enum /Script/GPAudioRuntime.ESpatialVolumeDisableCondition (Form=2)
enum class ESpatialVolumeDisableCondition : uint8_t {
    CONDITION_CRACKED_BIG_EVENT = 0,
};

// Enum /Script/GPAudioRuntime.EStopAllSoundType (Form=2)
enum class EStopAllSoundType : uint8_t {
    ESCALE_ALL = 0,
};

// Enum /Script/GPAudioRuntime.EWeapon3PFirePoolLevel (Form=2)
enum class EWeapon3PFirePoolLevel : uint8_t {
    Normal = 0,
    Warning = 1,
    Danger = 2,
};

// ScriptStruct /Script/GPAudioRuntime.AkEventContainer (Size=0xA0, Align=0x8)
struct FAkEventContainer {
    uint32_t ShortID; // 0x0000(0x0004)
    int32_t AudioFlag; // 0x0004(0x0004)
    float MaxAttenuationRadius; // 0x0008(0x0004)
    bool CanNotPlayBy3DFunc; // 0x000C(0x0001)
    bool CanNotPlayBy1PFunc; // 0x000D(0x0001)
    bool IsInfinite; // 0x000E(0x0001)
    uint8_t Pad_00[0x1]; // 0x000F(0x0001)
    float MaximumDuration; // 0x0010(0x0004)
    bool bIsMIDIEvent; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    FString EventName; // 0x0018(0x0010)
    TMap<FString, float> MaximumDurationLocalized; // 0x0028(0x0050)
    TSoftObjectPtr<UObject> ResourceObject; // 0x0078(0x0028)
};

// ScriptStruct /Script/GPAudioRuntime.Audio3PFireLoopPriorityManagerConfig (Size=0xC0, Align=0x8)
struct FAudio3PFireLoopPriorityManagerConfig {
    TArray<int32_t> LoopFirePriorityNum; // 0x0000(0x0010)
    uint8_t InCrackCircleP0Num_Max; // 0x0010(0x0001)
    uint8_t HoldQuadrantNum_Min; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float FrontQuadAngle; // 0x0014(0x0004)
    float CircleThreshold1_Meter; // 0x0018(0x0004)
    float CircleThreshold2_Meter; // 0x001C(0x0004)
    TMap<int32_t, int32_t> DirectionBeHold_Max; // 0x0020(0x0050)
    TMap<uint8_t, int32_t> CircleCandidateBeHold_Max; // 0x0070(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.AudioAkCompManagerTickFunction (Size=0x68, Align=0x8)
struct FAudioAkCompManagerTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.AudioGraphPortal (Size=0x20, Align=0x8)
struct FAudioGraphPortal {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/GPAudioRuntime.AudioGraphVolume (Size=0x20, Align=0x8)
struct FAudioGraphVolume {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/GPAudioRuntime.AudioMiscConfigRow (Size=0x148, Align=0x8)
struct FAudioMiscConfigRow : public FDescRowBase {
    bool IsValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float ThreePWeaponFireCloseDistance_WT; // 0x0014(0x0004)
    float ThreePWeaponFireMedDistance_WT; // 0x0018(0x0004)
    float ThreePWeaponFireFarDistance_WT; // 0x001C(0x0004)
    float ThreePWeaponFireCloseDistance_Silencer_WT; // 0x0020(0x0004)
    float ThreePWeaponFireMedDistance_Silencer_WT; // 0x0024(0x0004)
    float ThreePWeaponFireFarDistance_Silencer_WT; // 0x0028(0x0004)
    float ThreePWeaponFireCloseDistance_BOMB; // 0x002C(0x0004)
    float ThreePWeaponFireMedDistance_BOMB; // 0x0030(0x0004)
    float ThreePWeaponFireFarDistance_BOMB; // 0x0034(0x0004)
    float ThreePWeaponFireCloseDistance_Silencer_BOMB; // 0x0038(0x0004)
    float ThreePWeaponFireMedDistance_Silencer_BOMB; // 0x003C(0x0004)
    float ThreePWeaponFireFarDistance_Silencer_BOMB; // 0x0040(0x0004)
    float AmbientSoundParam_A; // 0x0044(0x0004)
    float AmbientSoundParam_B; // 0x0048(0x0004)
    float NormalPortalSize; // 0x004C(0x0004)
    float RoomyPortalSize; // 0x0050(0x0004)
    float TransparentPortalSize; // 0x0054(0x0004)
    float AmbientSoundCheckDistMax; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    TArray<FString> Report2DSoundBlackList; // 0x0060(0x0010)
    TMap<FString, FLoudnessBenchmarkConfig> LoudnessBenchmarkOfCategory; // 0x0070(0x0050)
    TArray<FString> LoudnessBenchmarkIgnoreDir; // 0x00C0(0x0010)
    float HearingLossPromptThreshold; // 0x00D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00D4(0x0004)
    UGPAudioEventAsset* HearingLossPromptEvent; // 0x00D8(0x0008)
    TArray<EGPAttenuationScaleReason> HearingLossPromptIgnoredReasons; // 0x00E0(0x0010)
    float AttenuationScalarMax; // 0x00F0(0x0004)
    float AttenuationScalarMin; // 0x00F4(0x0004)
    TMap<EGPAudioBlueprintType, float> AttenuationScalarMaxMap; // 0x00F8(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.AudioOctreeNode (Size=0x50, Align=0x8)
struct FAudioOctreeNode {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.AudioPreviewRTPC (Size=0xC, Align=0x4)
struct FAudioPreviewRTPC {
    FName Name; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.AudioPreviewRow (Size=0x90, Align=0x8)
struct FAudioPreviewRow : public FTableRowBase {
    FName RowDescription; // 0x0008(0x0008)
    TMap<EAudioPreviewPlayCondition, UGPAudioEventAsset*> Events; // 0x0010(0x0050)
    TArray<FAudioPreviewRTPC> RTPCs; // 0x0060(0x0010)
    float DiffractionValue; // 0x0070(0x0004)
    EAudioPreviewMotionMode MotionMode; // 0x0074(0x0001)
    uint8_t Pad_00[0x3]; // 0x0075(0x0003)
    FVector RelativeOffset; // 0x0078(0x000C)
    float OrbitRadius; // 0x0084(0x0004)
    float AngularSpeed; // 0x0088(0x0004)
    float PlayInterval; // 0x008C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.AudioPriorityWeaponDebugSingleInfo (Size=0x48, Align=0x8)
struct FAudioPriorityWeaponDebugSingleInfo {
    float Priority; // 0x0000(0x0004)
    float LocationPriority; // 0x0004(0x0004)
    float FireDirPriority; // 0x0008(0x0004)
    float DistancePriority; // 0x000C(0x0004)
    bool bShouldPlay; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString ReasonForNotPlay; // 0x0018(0x0010)
    FString AudioName; // 0x0028(0x0010)
    uint8_t LimitArea; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    TWeakObjectPtr<AActor> SourceActor; // 0x003C(0x0008)
    float UpdateTime; // 0x0044(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.CharacterPreLoadItem (Size=0x50, Align=0x8)
struct FCharacterPreLoadItem {
    TMap<uint32_t, FSoftObjectPath> EventIDToPathMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.CharacterPreLoadListInEditor (Size=0x18, Align=0x8)
struct FCharacterPreLoadListInEditor {
    uint64_t ExpertID; // 0x0000(0x0008)
    TArray<FSoftObjectPath> AudioList; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.DebugCylinderHolder (Size=0x1C, Align=0x4)
struct FDebugCylinderHolder {
    float ZHeight; // 0x0000(0x0004)
    float OuterRadius; // 0x0004(0x0004)
    float InnerRadius; // 0x0008(0x0004)
    float ZRotation; // 0x000C(0x0004)
    FVector CenterPosition; // 0x0010(0x000C)
};

// ScriptStruct /Script/GPAudioRuntime.EchoEllipseDataRow (Size=0x30, Align=0x8)
struct FEchoEllipseDataRow : public FDescRowBase {
    float X; // 0x0010(0x0004)
    float Y; // 0x0014(0x0004)
    float Z; // 0x0018(0x0004)
    float OuterRadius; // 0x001C(0x0004)
    float InnerRadius; // 0x0020(0x0004)
    float ZRotation; // 0x0024(0x0004)
    float ZHeight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.FloorVibrationAudioRow (Size=0xC0, Align=0x8)
struct FFloorVibrationAudioRow : public FDescRowBase {
    EGPAudioFloorType FloorType; // 0x0010(0x0001)
    EGPAudioFootSoundType AudioType; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FSoftObjectPath DefaultAudioEvent; // 0x0018(0x0018)
    FSoftObjectPath OptimizedAudioEvent; // 0x0030(0x0018)
    TMap<TEnumAsByte<EPhysicalSurface>, FSoftObjectPath> PhysicalMatMap; // 0x0048(0x0050)
    TArray<TEnumAsByte<EPhysicalSurface>> ReduceEffectPhysicalMaterials; // 0x0098(0x0010)
    FSoftObjectPath PathwayAudioEvent; // 0x00A8(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.OverlapAudioEventSet (Size=0x18, Align=0x8)
struct FOverlapAudioEventSet {
    UGPAudioEventAsset* EnterEvent; // 0x0000(0x0008)
    UGPAudioEventAsset* StirEvent; // 0x0008(0x0008)
    UGPAudioEventAsset* ExitEvent; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.FoliageAudioInstanceConfig (Size=0x40, Align=0x8)
struct FFoliageAudioInstanceConfig {
    TSoftObjectPtr<UStaticMesh> FoliageType; // 0x0000(0x0028)
    FOverlapAudioEventSet OverlapEvent; // 0x0028(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.FootStepAudioSequenceDataRow (Size=0x40, Align=0x8)
struct FFootStepAudioSequenceDataRow : public FDescRowBase {
    int32_t AudioStyleId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UPhysicalMaterialAudioSequenceDataAsset> PhysicalConfig; // 0x0018(0x0028)
};

// ScriptStruct /Script/GPAudioRuntime.FootStepCompanionRow (Size=0x58, Align=0x8)
struct FFootStepCompanionRow : public FDescRowBase {
    int64_t SkinId; // 0x0010(0x0008)
    EGPAudioFootSoundType FootSoundType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<EAudioFootStepCompanionPlayCondition> PlayConditions; // 0x0020(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AudioAsset; // 0x0030(0x0028)
};

// ScriptStruct /Script/GPAudioRuntime.GPAAttachEmitterInfo (Size=0x28, Align=0x8)
struct FGPAAttachEmitterInfo {
    FName AttachName; // 0x0000(0x0008)
    TWeakObjectPtr<USceneComponent> AttachTo; // 0x0008(0x0008)
    UGPAudioEventAsset* PlayEvent; // 0x0010(0x0008)
    UGPAudioEventAsset* StopEvent; // 0x0018(0x0008)
    EGPAudioBlueprintType PlayType; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/GPAudioRuntime.GPABakeSubZone (Size=0x80, Align=0x8)
struct FGPABakeSubZone {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FVector SourcePoint; // 0x0008(0x000C)
    FVector RelativeCenter; // 0x0014(0x000C)
    FVector BakeCellSize; // 0x0020(0x000C)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<uint8_t> BakeDataArray; // 0x0030(0x0010)
    TArray<uint16_t> CellIndexArray; // 0x0040(0x0010)
    FVector BakeBoxExtent; // 0x0050(0x000C)
    int32_t iOpenScale; // 0x005C(0x0004)
    uint8_t Pad_02[0x20]; // 0x0060(0x0020)
};

// ScriptStruct /Script/GPAudioRuntime.GPAColliderConfig (Size=0x18, Align=0x8)
struct FGPAColliderConfig {
    FString DefaultSceneRtpcName; // 0x0000(0x0010)
    int32_t DefaultSpaceType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPACylinderBakeZone (Size=0x88, Align=0x8)
struct FGPACylinderBakeZone : public FGPABakeSubZone {
    int32_t ZExtent; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPADoorWinZone (Size=0xB8, Align=0x8)
struct FGPADoorWinZone : public FGPABakeSubZone {
    FVector OBBExtent; // 0x0080(0x000C)
    FVector AxisX; // 0x008C(0x000C)
    FVector AxisY; // 0x0098(0x000C)
    FVector AxisZ; // 0x00A4(0x000C)
    int32_t XYRadiusSquared; // 0x00B0(0x0004)
    int32_t ZExtent; // 0x00B4(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPADynamicReverbConfig (Size=0x90, Align=0x8)
struct FGPADynamicReverbConfig {
    bool Enable; // 0x0000(0x0001)
    bool DebugLog; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float RtpcClearValue; // 0x0004(0x0004)
    int32_t MaxArea; // 0x0008(0x0004)
    int32_t MinArea; // 0x000C(0x0004)
    FString AreaRtpcName; // 0x0010(0x0010)
    FString XYRatioRtpcName; // 0x0020(0x0010)
    float MaxXYRatio; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString HeightRtpcName; // 0x0038(0x0010)
    float MinHeight; // 0x0048(0x0004)
    float MaxHeight; // 0x004C(0x0004)
    FString WidthRtpcName; // 0x0050(0x0010)
    float MinWidth; // 0x0060(0x0004)
    float MaxWidth; // 0x0064(0x0004)
    FString SpaceTypeRtpcName; // 0x0068(0x0010)
    FString DefaultSceneRtpcName; // 0x0078(0x0010)
    int32_t DefaultSpaceType; // 0x0088(0x0004)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAFrameControlConfig (Size=0xC, Align=0x4)
struct FGPAFrameControlConfig {
    EGPATickFrameGroupType Group; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ExcuteTimesPerFrame; // 0x0004(0x0004)
    float FrameTimeSeconds; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPALODFeatures (Size=0x38, Align=0x8)
struct FGPALODFeatures {
    FString Quality; // 0x0000(0x0010)
    int32_t WwiseQuality; // 0x0010(0x0004)
    bool bEnable3PDynamicReverb; // 0x0014(0x0001)
    bool bEnable1PEarlyReflectionAndDynamicReverb; // 0x0015(0x0001)
    bool bEnableFoliageOverlap; // 0x0016(0x0001)
    bool bEnable3PRoomQuery; // 0x0017(0x0001)
    float RoomQueryDistance; // 0x0018(0x0004)
    float EarlyReflectionDistance; // 0x001C(0x0004)
    float DynamicReverbDistance; // 0x0020(0x0004)
    bool bEnableSlapback; // 0x0024(0x0001)
    bool bEnableFootStepFloorCheck; // 0x0025(0x0001)
    uint8_t Pad_00[0x2]; // 0x0026(0x0002)
    float PositionCurveScale; // 0x0028(0x0004)
    float MinSoundEngineUpdateTransformCMSquared; // 0x002C(0x0004)
    uint32_t MaxLRUCacheMediaSize; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAMeteringCallbackConfig (Size=0xC, Align=0x4)
struct FGPAMeteringCallbackConfig {
    bool EnableGlobalMeteringCallback; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t PeakBuffLength; // 0x0004(0x0004)
    bool EnableTruePeak; // 0x0008(0x0001)
    bool EnableKWeight; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/GPAudioRuntime.GPANameWithDescribe (Size=0x20, Align=0x8)
struct FGPANameWithDescribe {
    FName Key; // 0x0000(0x0008)
    FText Describe; // 0x0008(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.GPAOBBBakeZone (Size=0xB0, Align=0x8)
struct FGPAOBBBakeZone : public FGPABakeSubZone {
    uint8_t Pad_00[0x8]; // 0x0080(0x0008)
    FVector AxisX; // 0x0088(0x000C)
    FVector AxisY; // 0x0094(0x000C)
    FVector AxisZ; // 0x00A0(0x000C)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAOpenEarlyReflectionConfig (Size=0x28, Align=0x4)
struct FGPAOpenEarlyReflectionConfig {
    bool bTraceComplex; // 0x0000(0x0001)
    bool bReturnPhysicalMaterial; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float MaxTraceDistance; // 0x0004(0x0004)
    float ReflectionBoxExtentZ; // 0x0008(0x0004)
    float ReflectionBoxOffsetZ; // 0x000C(0x0004)
    float UpdateDistance; // 0x0010(0x0004)
    int32_t SmoothBuffNum; // 0x0014(0x0004)
    bool bNeedForwardTrace; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    int32_t OpenTangentMaxLen; // 0x001C(0x0004)
    float ComplementTraceStepTime; // 0x0020(0x0004)
    bool bNeedGuardUpdateWhenMoveEnd; // 0x0024(0x0001)
    bool bUseLittleAngleTraceHollow; // 0x0025(0x0001)
    bool bCombineSameTargetPlan; // 0x0026(0x0001)
    bool bUpdatePlanBoundByNewSameTargetHit; // 0x0027(0x0001)
};

// ScriptStruct /Script/GPAudioRuntime.GPAkCompPoolElement (Size=0x10, Align=0x8)
struct FGPAkCompPoolElement {
    UGameAkComponent* Component; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAkCompPool (Size=0x38, Align=0x8)
struct FGPAkCompPool {
    TArray<FGPAkCompPoolElement> FreeElements; // 0x0000(0x0010)
    TArray<UGameAkComponent*> InUseComponents_Auto; // 0x0010(0x0010)
    TArray<UGameAkComponent*> InUseComponents_Manual; // 0x0020(0x0010)
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAttenuationScale (Size=0x8, Align=0x4)
struct FGPAttenuationScale {
    EGPAudioBlueprintType AudioConstType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Scale; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAttenuationScaleConfig (Size=0xB0, Align=0x8)
struct FGPAttenuationScaleConfig {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/GPAudioRuntime.GPAttenuationShadowAkSets (Size=0x10, Align=0x8)
struct FGPAttenuationShadowAkSets {
    TArray<FName> ShadowAkNames; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudio3PFireEvent (Size=0xC8, Align=0x8)
struct FGPAudio3PFireEvent {
    TSoftObjectPtr<UGPAudioEventAsset> FireAudioEvent; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StartEvent; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EndEvent; // 0x0050(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LoopStartEvent; // 0x0078(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LoopEndEvent; // 0x00A0(0x0028)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioActorDebugItem (Size=0x8, Align=0x4)
struct FGPAudioActorDebugItem {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioAnimNotifyFootStepTypeConfig (Size=0x28, Align=0x8)
struct FGPAudioAnimNotifyFootStepTypeConfig {
    EGPAudioFootSoundType FootSoundType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UPhysicalMaterialAudioDataAsset* BindPhysicalConfig; // 0x0008(0x0008)
    uint8_t Pad_01[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioColliderNodeInfo (Size=0x30, Align=0x4)
struct FGPAudioColliderNodeInfo {
    FBox Bound; // 0x0000(0x001C)
    int32_t BoxOffset; // 0x001C(0x0004)
    int32_t BoxNum; // 0x0020(0x0004)
    int32_t LeftChildOffset; // 0x0024(0x0004)
    int32_t RightChildOffset; // 0x0028(0x0004)
    int32_t Axis; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioRTPCPair (Size=0xC, Align=0x4)
struct FGPAudioRTPCPair {
    FName RTPCName; // 0x0000(0x0008)
    float RTPCValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioCompositeConfig (Size=0x28, Align=0x8)
struct FGPAudioCompositeConfig : public FTableRowBase {
    uint32_t RuleKey; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t AudioFunctionID; // 0x0010(0x0008)
    EGPAudioComponent ComponentType; // 0x0018(0x0001)
    EGPAudioTag AudioTag; // 0x0019(0x0001)
    bool bIgnoreAudioTag; // 0x001A(0x0001)
    uint8_t Pad_01[0x1]; // 0x001B(0x0001)
    FGPAudioRTPCPair RTPCPair; // 0x001C(0x000C)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioLoopEvent (Size=0x10, Align=0x8)
struct FGPAudioLoopEvent {
    UGPAudioEventAsset* LoopAudioEventStart; // 0x0000(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioCompositeParam (Size=0x58, Align=0x8)
struct FGPAudioCompositeParam {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<EGPAudioTag> ToAddAudioTags; // 0x0008(0x0010)
    TArray<EGPAudioTag> ToCleanAudioTags; // 0x0018(0x0010)
    TArray<FGPAudioRTPCPair> RTPCs; // 0x0028(0x0010)
    TArray<UGPAudioEventAsset*> AdditionEvents; // 0x0038(0x0010)
    TArray<FGPAudioLoopEvent> AdditionLoopEvents; // 0x0048(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioConditionRTPC (Size=0x20, Align=0x8)
struct FGPAudioConditionRTPC {
    FString StrKey; // 0x0000(0x0010)
    float Value; // 0x0010(0x0004)
    bool bNeedClear; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float ClearValue; // 0x0018(0x0004)
    EAudioCharacterViewState AvailableViewState; // 0x001C(0x0001)
    EAudioCharacterGroup AvailableCharaterGroup; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventAdditionalFunction (Size=0x10, Align=0x4)
struct FGPAudioEventAdditionalFunction {
    bool bMagazineDropAudioEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MagazineDropAudioPlayTimes; // 0x0004(0x0004)
    bool bShellDropAudioEnable; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    int32_t ShellDropAudioPlayTimes; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioTypeEvent (Size=0x10, Align=0x8)
struct FGPAudioTypeEvent {
    EGPAudioFootSoundType AudioType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UGPAudioEventAsset* GPAudioEvent; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventBodyTypeList (Size=0x10, Align=0x8)
struct FGPAudioEventBodyTypeList {
    TArray<FGPAudioTypeEvent> AudioEvents; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventLimitRow (Size=0x38, Align=0x8)
struct FGPAudioEventLimitRow : public FTableRowBase {
    FName LimitName; // 0x0008(0x0008)
    FName LimitDesc; // 0x0010(0x0008)
    EGPAudioEventLimitType LimitType; // 0x0018(0x0001)
    bool bAllowOverLimitPost; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    UGPAudioEventPriorityAsset* PriorityMethod_HighLOD; // 0x0020(0x0008)
    UGPAudioEventPriorityAsset* PriorityMethod_MidLOD; // 0x0028(0x0008)
    UGPAudioEventPriorityAsset* PriorityMethod_LowLOD; // 0x0030(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventList (Size=0x50, Align=0x8)
struct FGPAudioEventList {
    TMap<EGPAudioFootSoundBodyType, FGPAudioEventBodyTypeList> AudioEventBodyTypeMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventTypeLimit (Size=0x10, Align=0x8)
struct FGPAudioEventTypeLimit {
    EGPAudioEventLimitType EventLimitType; // 0x0000(0x0001)
    bool bAllowOverLimitPost; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    UGPAudioPriorityMethod* PriorityMethod; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventModeLimit (Size=0x10, Align=0x8)
struct FGPAudioEventModeLimit {
    TArray<FGPAudioEventTypeLimit> AllTypeLimits; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventTimeDelayConfig (Size=0x10, Align=0x8)
struct FGPAudioEventTimeDelayConfig {
    float DelayPlayTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UGPAudioEventAsset* GPAudioEvent; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioTypeEventSequence (Size=0x18, Align=0x8)
struct FGPAudioTypeEventSequence {
    EGPAudioFootSoundType AudioType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FGPAudioEventTimeDelayConfig> GPAudioEventTimeDelayConfigs; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventSequenceBodyTypeList (Size=0x10, Align=0x8)
struct FGPAudioEventSequenceBodyTypeList {
    TArray<FGPAudioTypeEventSequence> AudioEventSequences; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventSequenceList (Size=0x50, Align=0x8)
struct FGPAudioEventSequenceList {
    TMap<EGPAudioFootSoundBodyType, FGPAudioEventSequenceBodyTypeList> AudioEventBodyTypeMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioEventTrackKey (Size=0x30, Align=0x8)
struct FGPAudioEventTrackKey {
    float Time; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UGPAudioEventAKLink* GPAudioEvent; // 0x0008(0x0008)
    FString EventName; // 0x0010(0x0010)
    UGPAudioEventAsset* GPAudioEventGroup; // 0x0020(0x0008)
    int32_t GPAudioEventPlayFlag; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioFirePriorityItem (Size=0x48, Align=0x8)
struct FGPAudioFirePriorityItem {
    UGameAkComponent* GameAkComponent; // 0x0000(0x0008)
    uint8_t Pad_00[0x40]; // 0x0008(0x0040)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioFootStepProxyRow (Size=0x50, Align=0x8)
struct FGPAudioFootStepProxyRow : public FTableRowBase {
    FName AnimName; // 0x0008(0x0008)
    EGPAudioFootSoundType FootSoundType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UPhysicalMaterialAudioDataAsset> BindPhysicalConfigSO; // 0x0018(0x0028)
    TArray<float> NotifyTimes; // 0x0040(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioFuturePlayingID (Size=0x8, Align=0x4)
struct FGPAudioFuturePlayingID {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    int32_t ErrorCode; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioGunTailPreset (Size=0x28, Align=0x8)
struct FGPAudioGunTailPreset {
    FString GunTailPresetName; // 0x0000(0x0010)
    FString GunTailRTPCName; // 0x0010(0x0010)
    float GunTailRTPCValue; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioHDRConfigRow (Size=0x78, Align=0x8)
struct FGPAudioHDRConfigRow : public FTableRowBase {
    FString BusName; // 0x0008(0x0010)
    bool bEnableBusHDR; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FString BusRTPCName; // 0x0020(0x0010)
    FString BusRTPCName2; // 0x0030(0x0010)
    float BusActiveThreshold; // 0x0040(0x0004)
    float StateConfirmTime; // 0x0044(0x0004)
    float InBusTime; // 0x0048(0x0004)
    float OutBusTime; // 0x004C(0x0004)
    float DefaultBusPriority; // 0x0050(0x0004)
    float LogicVolume; // 0x0054(0x0004)
    float ReleaseTime; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    UCurveFloat* EnvelopeCurve; // 0x0060(0x0008)
    float StateOutConfirmTime; // 0x0068(0x0004)
    float BusActiveThresholdOut; // 0x006C(0x0004)
    float BaseLineInDb; // 0x0070(0x0004)
    float ActiveThreshold; // 0x0074(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioHeadSetRow (Size=0x28, Align=0x8)
struct FGPAudioHeadSetRow : public FTableRowBase {
    uint64_t ExtendItemID; // 0x0008(0x0008)
    float GlobalAttenuationScalingFactor; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    UGPAudioEventAsset* PutOnEvent; // 0x0018(0x0008)
    UGPAudioEventAsset* TakeDownEvent; // 0x0020(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioLinkEvent (Size=0x8, Align=0x8)
struct FGPAudioLinkEvent {
    UGPAudioEventAKLink* GPAudioEventLink; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioMIDIEvent (Size=0xB0, Align=0x8)
struct FGPAudioMIDIEvent {
    TSoftObjectPtr<UGPAudioEventAsset> FireAudioEvent; // 0x0000(0x0028)
    bool bPreloadFireAudio; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> StartEvent; // 0x0030(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EndEvent; // 0x0058(0x0028)
    float StartAudioEventLeadTime; // 0x0080(0x0004)
    float MIDIDelayTime; // 0x0084(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> EFAtomEvent; // 0x0088(0x0028)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioMIDIEventAsset (Size=0x40, Align=0x8)
struct FGPAudioMIDIEventAsset {
    UGPAudioEventAsset* FireAudioEvent; // 0x0000(0x0008)
    bool bPreload1PFireAudio; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    UGPAudioEventAsset* StartEvent; // 0x0010(0x0008)
    UGPAudioEventAsset* EndEvent; // 0x0018(0x0008)
    UGPAudioEventAsset* LoopStartEvent; // 0x0020(0x0008)
    UGPAudioEventAsset* LoopEndEvent; // 0x0028(0x0008)
    UGPAudioEventAsset* EFAtomEvent; // 0x0030(0x0008)
    float StartAudioEventLeadTime; // 0x0038(0x0004)
    float MIDIDelayTime; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioModeConfig (Size=0x30, Align=0x8)
struct FGPAudioModeConfig {
    TArray<FString> CVarCommands; // 0x0000(0x0010)
    TArray<FString> CVarCommands_Sol; // 0x0010(0x0010)
    TArray<FString> CVarCommands_MP; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioPOIArea (Size=0xD0, Align=0x8)
struct FGPAudioPOIArea {
    uint8_t Pad_00[0xD0]; // 0x0000(0x00D0)
};

// ScriptStruct /Script/GPAudioRuntime.PlayingAudioTargetParam (Size=0xC, Align=0x4)
struct FPlayingAudioTargetParam {
    float Priority; // 0x0000(0x0004)
    uint8_t Pad_00[0x8]; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioPriorityParam (Size=0x98, Align=0x8)
struct FGPAudioPriorityParam {
    FName AudioTypeName; // 0x0000(0x0008)
    EAudioCharacterGroup CharGroup; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector Location; // 0x000C(0x000C)
    FRotator Rotation; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FPlayingAudioTargetParam> CurrentPlayingTargetParams; // 0x0028(0x0010)
    TWeakObjectPtr<UGameAkComponent> AKComponent; // 0x0038(0x0008)
    TWeakObjectPtr<AActor> SourceActor; // 0x0040(0x0008)
    uint8_t Pad_02[0x50]; // 0x0048(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioRadioChannelRow (Size=0x30, Align=0x8)
struct FGPAudioRadioChannelRow : public FTableRowBase {
    FName ChannelID; // 0x0008(0x0008)
    float Fm; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> RecordEvents; // 0x0018(0x0010)
    ERadioChannelLoopType LoopType; // 0x0028(0x0001)
    bool bIsHiding; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioReverbConfig (Size=0x58, Align=0x8)
struct FGPAudioReverbConfig {
    FString RTPCName; // 0x0000(0x0010)
    int32_t RTPCValue; // 0x0010(0x0004)
    float WidthMin; // 0x0014(0x0004)
    float WidthMax; // 0x0018(0x0004)
    float AreaMin; // 0x001C(0x0004)
    float AreaMax; // 0x0020(0x0004)
    float HeightMin; // 0x0024(0x0004)
    float HeightMax; // 0x0028(0x0004)
    float SmallHeightRatioMin; // 0x002C(0x0004)
    float SmallHeightRatioMax; // 0x0030(0x0004)
    float XYRatioMin; // 0x0034(0x0004)
    float XYRatioMax; // 0x0038(0x0004)
    bool bNeedSpaceFront; // 0x003C(0x0001)
    bool bNeedSpecificMaterial; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    TArray<TSoftObjectPtr<UPhysicalMaterial>> SurfaceMaterials; // 0x0040(0x0010)
    int32_t FallBackType; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioReverbPreset (Size=0x30, Align=0x8)
struct FGPAudioReverbPreset {
    FString ReverbPresetName; // 0x0000(0x0010)
    UGPAudioAuxBus* GPAuxBus; // 0x0010(0x0008)
    FString AuxBusName; // 0x0018(0x0010)
    float SendLevel; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioReverbSceneConfig (Size=0x50, Align=0x8)
struct FGPAudioReverbSceneConfig {
    int32_t SpaceType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString RTPCName; // 0x0008(0x0010)
    float WidthMin; // 0x0018(0x0004)
    float WidthMax; // 0x001C(0x0004)
    float AreaMin; // 0x0020(0x0004)
    float AreaMax; // 0x0024(0x0004)
    float HeightMin; // 0x0028(0x0004)
    float HeightMax; // 0x002C(0x0004)
    float SmallHeightRatioMin; // 0x0030(0x0004)
    float SmallHeightRatioMax; // 0x0034(0x0004)
    float XYRatioMin; // 0x0038(0x0004)
    float XYRatioMax; // 0x003C(0x0004)
    bool bNeedSpaceFront; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    UAkAuxBus* ReverbAuxBus; // 0x0048(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioServerNotifierSpeedInfo (Size=0x10, Align=0x8)
struct FGPAudioServerNotifierSpeedInfo {
    TSubclassOf<UAnimNotify> NotifierClass; // 0x0000(0x0008)
    float FootStepInterval; // 0x0008(0x0004)
    float Speed; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioShadowGameAkKey (Size=0xC, Align=0x4)
struct FGPAudioShadowGameAkKey {
    FName StrKey; // 0x0000(0x0008)
    bool bRelativeScaleAttenuation; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioSysDeviceInfo (Size=0x18, Align=0x8)
struct FGPAudioSysDeviceInfo {
    bool bDefaultDevice; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t DeviceID; // 0x0004(0x0004)
    FString DeviceName; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPAudioTypeConfig (Size=0x28, Align=0x8)
struct FGPAudioTypeConfig {
    FName ShadowAkName; // 0x0000(0x0008)
    TArray<FName> SubShadowAkNames; // 0x0008(0x0010)
    TArray<EGPAttenuationScaleReason> AffectedReasonArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPClippedWeaponFakeDistInfo (Size=0x18, Align=0x8)
struct FGPClippedWeaponFakeDistInfo {
    TArray<uint64_t> WeaponIds; // 0x0000(0x0010)
    float MaxFakeDistance; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPClippedWeaponFakeEventNeededInfo (Size=0x48, Align=0x8)
struct FGPClippedWeaponFakeEventNeededInfo {
    int32_t WeaponEventType; // 0x0000(0x0004)
    uint32_t EventServerCount; // 0x0004(0x0004)
    uint64_t WeaponId; // 0x0008(0x0008)
    uint64_t SilencerFunId; // 0x0010(0x0008)
    bool bIsAutoFire; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    uint64_t WeaponOwnerUin; // 0x0020(0x0008)
    FVector EventTriggerLocation; // 0x0028(0x000C)
    FVector PredictedBulletHitLocation; // 0x0034(0x000C)
    FName SoundFXId; // 0x0040(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPClippedWeaponFakeEventRecord (Size=0x4, Align=0x4)
struct FGPClippedWeaponFakeEventRecord {
    uint32_t LastEventServerCount; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPComponentSignificanceConfig (Size=0x24, Align=0x4)
struct FGPComponentSignificanceConfig {
    int32_t QualityLevel; // 0x0000(0x0004)
    FFloatRange DistanceRange; // 0x0004(0x0010)
    float UpdateAkPostionInterval; // 0x0014(0x0004)
    float UpdateOccObsInterval; // 0x0018(0x0004)
    float FoliageCheckInterval; // 0x001C(0x0004)
    bool bEnabledOccObs; // 0x0020(0x0001)
    bool bEnabledEarlyReflection; // 0x0021(0x0001)
    bool bEnabledSpatialRoomInfo; // 0x0022(0x0001)
    bool bEnabledFootstep; // 0x0023(0x0001)
};

// ScriptStruct /Script/GPAudioRuntime.GPDecodedCacheEvent (Size=0x18, Align=0x8)
struct FGPDecodedCacheEvent {
    UAkAudioEvent* CacheEvent; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPEndSubNamePair (Size=0x28, Align=0x8)
struct FGPEndSubNamePair {
    FSoftObjectPath EndEvent; // 0x0000(0x0018)
    FString SubName; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPFootStepTraceIntervalCfg (Size=0x14, Align=0x4)
struct FGPFootStepTraceIntervalCfg {
    FFloatRange DistanceRange; // 0x0000(0x0010)
    float Interval; // 0x0010(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPGameplayAudioFeatures (Size=0x18, Align=0x8)
struct FGPGameplayAudioFeatures {
    FString GameplayModeName; // 0x0000(0x0010)
    bool bEnableDynamicReverb3P; // 0x0010(0x0001)
    bool bEnableDynamicReverb1P; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/GPAudioRuntime.GPGameplayAudioHDRConfig (Size=0x38, Align=0x8)
struct FGPGameplayAudioHDRConfig {
    bool bEnableHDR; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath HDRDataTablePath; // 0x0008(0x0018)
    FSoftObjectPath HDRDataTablePath_NonWarTape; // 0x0020(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.GPIndex24V8 (Size=0x4, Align=0x4)
struct FGPIndex24V8 {
    int32_t Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GPLongAudioPlayingRecord (Size=0x8, Align=0x4)
struct FGPLongAudioPlayingRecord {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPLoopEndPair (Size=0x28, Align=0x8)
struct FGPLoopEndPair {
    FSoftObjectPath EndEvent; // 0x0000(0x0018)
    TArray<FSoftObjectPath> LoopEvents; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPLoopEventList (Size=0x10, Align=0x8)
struct FGPLoopEventList {
    TArray<uint32_t> LoopList; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GPNameKeyAudio (Size=0x10, Align=0x8)
struct FGPNameKeyAudio {
    FName Key; // 0x0000(0x0008)
    UGPAudioEventAsset* AudioAsset; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.GPPVSAudioProxyTier (Size=0x10, Align=0x4)
struct FGPPVSAudioProxyTier {
    float Distance_M; // 0x0000(0x0004)
    float CheckInterval; // 0x0004(0x0004)
    float CheckDistance_M; // 0x0008(0x0004)
    bool bNeedCheckTimeInterval; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/GPAudioRuntime.GPScatteredAudioRow (Size=0x38, Align=0x8)
struct FGPScatteredAudioRow : public FTableRowBase {
    FString EventIDString; // 0x0008(0x0010)
    FSoftObjectPath EventPath; // 0x0018(0x0018)
    bool bPreLoadWhenLoadTable; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/GPAudioRuntime.GPStopEventList (Size=0x18, Align=0x8)
struct FGPStopEventList {
    TArray<uint32_t> StopList; // 0x0000(0x0010)
    bool bNeedPreserveOrder; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/GPAudioRuntime.GameAkPlayingItem (Size=0x40, Align=0x8)
struct FGameAkPlayingItem {
    FName AudioTypeName; // 0x0000(0x0008)
    int32_t EventID; // 0x0008(0x0004)
    FGPAudioFuturePlayingID PlayingID; // 0x000C(0x0008)
    float Duration; // 0x0014(0x0004)
    float Range; // 0x0018(0x0004)
    float MakeNoiseRange; // 0x001C(0x0004)
    float LocalListenRange; // 0x0020(0x0004)
    float StartGameTime; // 0x0024(0x0004)
    bool IsFree; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FString AudioEventName; // 0x0030(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GameAkDebugInfo (Size=0x30, Align=0x8)
struct FGameAkDebugInfo {
    int32_t PlayFlag; // 0x0000(0x0004)
    float DisFromListener; // 0x0004(0x0004)
    float OccSetValue; // 0x0008(0x0004)
    float ObsSetValue; // 0x000C(0x0004)
    float UpdatePositionInterval; // 0x0010(0x0004)
    float NextUpdatePositionTimeLeft; // 0x0014(0x0004)
    int32_t CurRoomBakeReflectEnergy; // 0x0018(0x0004)
    int32_t CurRoomBakeTransmissionValue; // 0x001C(0x0004)
    TArray<FGameAkPlayingItem> PlayingItems; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.GameAkInfo (Size=0x8, Align=0x4)
struct FGameAkInfo {
    EAudioCharacterGroup CharterGroup; // 0x0000(0x0001)
    EAudioCharacterViewState ViewState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t PlayFlag; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.GameAudioGeometry_Cylinder (Size=0x60, Align=0x10)
struct FGameAudioGeometry_Cylinder {
    FTransform Transform; // 0x0000(0x0030)
    FVector Origin; // 0x0030(0x000C)
    FVector Scale; // 0x003C(0x000C)
    float XYRadius; // 0x0048(0x0004)
    float ExtentZ; // 0x004C(0x0004)
    int32_t SideNum; // 0x0050(0x0004)
    uint8_t Pad_00[0xC]; // 0x0054(0x000C)
};

// ScriptStruct /Script/GPAudioRuntime.GameAudioGeometry_OBB (Size=0x60, Align=0x10)
struct FGameAudioGeometry_OBB {
    FTransform Transform; // 0x0000(0x0030)
    FVector Origin; // 0x0030(0x000C)
    FRotator Rotation; // 0x003C(0x000C)
    FVector Extent; // 0x0048(0x000C)
    uint8_t Pad_00[0xC]; // 0x0054(0x000C)
};

// ScriptStruct /Script/GPAudioRuntime.GameAudioGeometry (Size=0xD0, Align=0x10)
struct FGameAudioGeometry {
    TEnumAsByte<EGPGameAudioGeometryType> GeometryType; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FGameAudioGeometry_OBB Box; // 0x0010(0x0060)
    FGameAudioGeometry_Cylinder Cylinder; // 0x0070(0x0060)
};

// ScriptStruct /Script/GPAudioRuntime.GameAudioVolumeBounding (Size=0x90, Align=0x10)
struct FGameAudioVolumeBounding {
    TEnumAsByte<EGPGameAudioGeometryType> GeometryType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector AxisX; // 0x0004(0x000C)
    FVector AxisY; // 0x0010(0x000C)
    FVector AxisZ; // 0x001C(0x000C)
    FVector Center; // 0x0028(0x000C)
    uint8_t Pad_01[0xC]; // 0x0034(0x000C)
    FQuat Rotation; // 0x0040(0x0010)
    FTransform RelativeTransform; // 0x0050(0x0030)
    FVector BoxExtent; // 0x0080(0x000C)
    float XYCircleRadius; // 0x008C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.HearingAttenuationBuffRow (Size=0x20, Align=0x8)
struct FHearingAttenuationBuffRow : public FDescRowBase {
    float MinScale; // 0x0010(0x0004)
    float MaxScale; // 0x0014(0x0004)
    uint32_t BuffId; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.LoudnessBenchmarkConfig (Size=0x10, Align=0x8)
struct FLoudnessBenchmarkConfig {
    TArray<FString> LoudnessConfig; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.MapEchoConfigRow (Size=0x40, Align=0x8)
struct FMapEchoConfigRow : public FDescRowBase {
    FString MapKey; // 0x0010(0x0010)
    int32_t MapID; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FSoftObjectPath EchoEllipseDataTablePath; // 0x0028(0x0018)
};

// ScriptStruct /Script/GPAudioRuntime.MovieSceneGPAudioEventTemplate (Size=0x20, Align=0x8)
struct FMovieSceneGPAudioEventTemplate : public FMovieSceneEvalTemplate {
    UMovieSceneGPAudioEventSection* Section; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPAudioRuntime.PlaylistConfig (Size=0x28, Align=0x8)
struct FPlaylistConfig {
    uint64_t PlaylistId; // 0x0000(0x0008)
    FName PlaylistName; // 0x0008(0x0008)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> MusicEventArr; // 0x0010(0x0010)
    EMusicLoopType LoopType; // 0x0020(0x0001)
    bool bStopWhenMusicOver; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
};

// ScriptStruct /Script/GPAudioRuntime.MusicPlayerDataRow (Size=0x30, Align=0x8)
struct FMusicPlayerDataRow : public FDescRowBase {
    uint64_t MusicPlayerId; // 0x0010(0x0008)
    FName MusicPlayerName; // 0x0018(0x0008)
    TArray<FPlaylistConfig> PlaylistArr; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.OrientedBoxInfo (Size=0x44, Align=0x4)
struct FOrientedBoxInfo {
    FOrientedBox OrientedBox; // 0x0000(0x003C)
    int32_t MaterialIndex; // 0x003C(0x0004)
    bool bHasSplit; // 0x0040(0x0001)
    bool bIndoor; // 0x0041(0x0001)
    bool bHollow; // 0x0042(0x0001)
    bool bPipe; // 0x0043(0x0001)
};

// ScriptStruct /Script/GPAudioRuntime.PVSSpecifyAttenuationInfo (Size=0x10, Align=0x4)
struct FPVSSpecifyAttenuationInfo {
    EGPAttenuationScaleReason InReason; // 0x0000(0x0001)
    EGPAudioBlueprintType BlueprintType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Scalar; // 0x0004(0x0004)
    float InvalidateTime; // 0x0008(0x0004)
    uint32_t KeepTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.PVSFootStepAttenuationInfo (Size=0x10, Align=0x4)
struct FPVSFootStepAttenuationInfo {
    TEnumAsByte<EGPFootSoundAttenuationScaleType> InReason; // 0x0000(0x0001)
    EGPAudioFootSoundType FootSoundType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Scalar; // 0x0004(0x0004)
    float InvalidateTime; // 0x0008(0x0004)
    uint16_t KeepTime; // 0x000C(0x0002)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/GPAudioRuntime.PVSAudioActorInfo (Size=0x50, Align=0x8)
struct FPVSAudioActorInfo {
    bool bIsVisible; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector Location; // 0x0004(0x000C)
    float Speed; // 0x0010(0x0004)
    float LastUpdateTime; // 0x0014(0x0004)
    uint32_t StateParams; // 0x0018(0x0004)
    EGPAudioFootSoundType CurrentSoundType; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    uint64_t UID; // 0x0020(0x0008)
    uint64_t AvatarID; // 0x0028(0x0008)
    TArray<FPVSFootStepAttenuationInfo> FootStepAttenuationInFoList; // 0x0030(0x0010)
    TArray<FPVSSpecifyAttenuationInfo> SpecifyAttenuationInFoList; // 0x0040(0x0010)
};

// ScriptStruct /Script/GPAudioRuntime.PVSAudioActorInfoArray (Size=0x60, Align=0x10)
struct FPVSAudioActorInfoArray {
    TArray<FPVSAudioActorInfo> Items; // 0x0000(0x0010)
    UActorComponent* OwnerComponent; // 0x0010(0x0008)
    uint8_t Pad_00[0x48]; // 0x0018(0x0048)
};

// ScriptStruct /Script/GPAudioRuntime.PhysicalMaterialAudioDataRow (Size=0x88, Align=0x8)
struct FPhysicalMaterialAudioDataRow : public FDescRowBase {
    EGPAudioFootSoundBodyType BodyType; // 0x0010(0x0001)
    EGPAudioFootSoundType AudioType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    int32_t HeroType; // 0x0014(0x0004)
    bool bUnloadWithObject; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FSoftObjectPath DefaultAudioEvent; // 0x0020(0x0018)
    TMap<TEnumAsByte<EPhysicalSurface>, FSoftObjectPath> PhysicalMatMap; // 0x0038(0x0050)
};

// ScriptStruct /Script/GPAudioRuntime.PresetIdAndArea (Size=0x18, Align=0x8)
struct FPresetIdAndArea {
    FString Name; // 0x0000(0x0010)
    int32_t SurfaceArea; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.ServerPVSAudioActorInfo (Size=0x58, Align=0x8)
struct FServerPVSAudioActorInfo {
    FPVSAudioActorInfo ClientInfo; // 0x0000(0x0050)
    uint32_t Index; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/GPAudioRuntime.SpatialAudioOctree (Size=0x58, Align=0x8)
struct FSpatialAudioOctree {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/GPAudioRuntime.SpatialVolumeDisableRow (Size=0x28, Align=0x8)
struct FSpatialVolumeDisableRow : public FDescRowBase {
    ESpatialVolumeDisableCondition Condition; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FString> AudioVolumeIDStrings; // 0x0018(0x0010)
};

} // namespace SDK
