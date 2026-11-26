#pragma once
// Package: /Script/GPGlobalDefines
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class APawn;
class UCurveFloat;
class UGPBuffEntity;
class UGPBuffSystemComponent;
class UObject;
struct FDescRowBase;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FIntPoint;
struct FMTDResult;
struct FMargin;
struct FRotator;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EDeviceLevel : uint8_t;
enum class EGraphicsQualityLevelHD : uint8_t;

// Enum /Script/GPGlobalDefines.EAdapterItemType (Form=2)
enum class EAdapterItemType : uint8_t {
    None = 0,
    Receiver = 1,
    GunBarral = 2,
    PistolGrip = 3,
    Stock = 4,
    Handguard = 5,
    Sight = 11,
    Magazine = 12,
    Muzzle = 13,
    Foregrip = 14,
    Underbarrel = 15,
    TacticalDevices = 16,
    Bipod = 17,
    ForSight = 18,
    RearSight = 19,
    Special = 20,
    SightBase = 21,
    Handle = 22,
    Attacker = 23,
    Connector = 24,
    Trigger = 25,
    PistolgripPatch = 26,
    CheekRest = 29,
    HandguardChip = 32,
    GripBass = 33,
    MagBass = 34,
    Flashkill = 37,
    Hammer = 38,
    GasT = 39,
    HanU = 40,
    Shield = 41,
    Bolt = 42,
    Handle2 = 43,
    BowLimb = 44,
    BowGrip = 45,
    Pendant = 46,
    BowString = 47,
    BowRelease = 48,
    ArrowRest = 50,
    BowScope = 51,
    Lever = 52,
    ShellHolder = 53,
    GripChip = 54,
    AmmoSlot = 55,
    GasBolt = 56,
    FishingLine = 57,
    FishingReel = 58,
    Ammo = 99,
};

// Enum /Script/GPGlobalDefines.EAimMethod (Form=1)
enum class EAimMethod : uint8_t {
    Click = 0,
    Pressing = 1,
};

// Enum /Script/GPGlobalDefines.EAirCraftScopeMode (Form=2)
enum class EAirCraftScopeMode : uint8_t {
    Follow = 0,
    Seperate = 1,
};

// Enum /Script/GPGlobalDefines.EAnimVehicleType (Form=2)
enum class EAnimVehicleType : uint8_t {
    BaseCar = 0,
    UNTruck = 1,
    TutuCar = 2,
    Jeep = 3,
    Valkyrie = 4,
    Boat = 5,
    MilitaryJeep = 6,
    Tank = 7,
    Helicopter = 8,
    Infantry = 9,
    SPAAG = 10,
    ATV = 11,
    ORV = 12,
    Humvee = 13,
    ArmedPickup = 14,
    OldCity_ArmoredCar = 15,
    OldCity_BossTank = 16,
    Wheel_Tank = 17,
    Bird_Helicopter = 18,
    Jet = 19,
    GTQ35 = 20,
    MotorBoat = 21,
    AAV = 22,
    QXY35 = 23,
    CSVP = 24,
    NoVehicle = 255,
};

// Enum /Script/GPGlobalDefines.EAudioMasteringPCType (Form=2)
enum class EAudioMasteringPCType : uint8_t {
    HomeCinema = 0,
    Headphones = 1,
    NightMode = 2,
    Max = 3,
};

// Enum /Script/GPGlobalDefines.EAudioPresetPCType (Form=2)
enum class EAudioPresetPCType : uint8_t {
    Loudspeaker = 0,
    EarphoneStereo = 1,
    EarphoneDolbyAtmos = 2,
    Max = 3,
};

// Enum /Script/GPGlobalDefines.EAutoCrossMode (Form=2)
enum class EAutoCrossMode : uint8_t {
    Close = 0,
    LowObstacle = 1,
    HighObstacle = 2,
};

// Enum /Script/GPGlobalDefines.EBeginerLevel (Form=1)
enum class EBeginerLevel : uint8_t {
    None = 0,
    Beginer = 1,
    Regular = 2,
    Master = 3,
};

// Enum /Script/GPGlobalDefines.ECabinetMode (Form=2)
enum class ECabinetMode : uint8_t {
    Lobby = 0,
    CollectionRoom = 1,
    RoomMode = 2,
};

// Enum /Script/GPGlobalDefines.ECharacterType (Form=2)
enum class ECharacterType : uint8_t {
    ENone = 0,
    ECharacter = 1,
    EAlarmTower = 2,
};

// Enum /Script/GPGlobalDefines.EClientSyncCustomData (Form=1)
enum class EClientSyncCustomData : uint8_t {
    ENone = 0,
    EDoorData = 1,
};

// Enum /Script/GPGlobalDefines.EClimbAssistMode (Form=2)
enum class EClimbAssistMode : uint8_t {
    AllOpen = 0,
    RushOnly = 1,
    AllClose = 2,
};

// Enum /Script/GPGlobalDefines.ECollectionItemType (Form=2)
enum class ECollectionItemType : uint8_t {
    None = 0,
    DailyNecessities = 1,
    ToolAndMaterial = 2,
    Electronic = 3,
    Other = 4,
    Key = 5,
    MedKit = 6,
    Intelligence = 7,
    Valuable = 8,
    Narrative = 9,
    TreasureMap = 10,
    Archive = 11,
    Activity = 20,
};

// Enum /Script/GPGlobalDefines.ECrossplayType (Form=2)
enum class ECrossplayType : uint8_t {
    Disabled = 0,
    Enabled_WithConsole = 1,
    Enabled_WithPC = 2,
};

// Enum /Script/GPGlobalDefines.ECustomVehicleType (Form=2)
enum class ECustomVehicleType : uint8_t {
    None = 0,
    CustomAirVehicle = 1,
    CustomGroundVehicle = 2,
};

// Enum /Script/GPGlobalDefines.EDFMGamePlayMode (Form=2)
enum class EDFMGamePlayMode : uint8_t {
    None = 0,
    GamePlayMode_SOL = 1,
    GamePlayMode_Raid = 2,
    GamePlayMode_IrisDiscovery = 3,
    GamePlayMode_Conquest = 4,
    GamePlayMode_Breakthrough = 5,
    GamePlayMode_SafeHouse = 6,
    GamePlayMode_Intro = 7,
    GamePlayMode_BombDefusal = 8,
    GamePlayMode_GoldenGunGun = 9,
};

// Enum /Script/GPGlobalDefines.EDFMGamePlaySubMode (Form=2)
enum class EDFMGamePlaySubMode : uint8_t {
    None = 0,
    GamePlaySubMode_TacticalConquest = 1,
    GamePlaySubMode_CaptureFlag = 2,
    GamePlaySubMode_Arena = 3,
    GamePlaySubMode_Commander = 4,
    GamePlaySubMode_TacticalConquest_Evolution = 5,
    GamePlaySubMode_AirGround = 6,
    GamePlaySubMode_HardPoint = 7,
    GamePlaySubMode_Trials = 8,
    GamePlaySubMode_RedPacket = 9,
    GamePlaySubMode_IroncladLion = 10,
    GamePlaySubMode_Overload = 11,
    GamePlaySubMode_PeakRanks = 12,
    GamePlaySubMode_CustomRoom = 13,
    GamePlaySubMode_PropHunt = 14,
    GamePlaySubMode_Duel = 15,
    GamePlaySubMode_MusicFest = 16,
    GamePlaySubMode_Siege = 17,
};

// Enum /Script/GPGlobalDefines.EDFMVehicleClassType (Form=2)
enum class EDFMVehicleClassType : uint8_t {
    VehicleType_None = 0,
    VehicleClassType_Ground = 1,
    VehicleClassType_Water = 2,
    VehicleClassType_Sky = 3,
};

// Enum /Script/GPGlobalDefines.EDamageAttenBlendMode (Form=2)
enum class EDamageAttenBlendMode : uint8_t {
    BlendMode_Dest = 0,
    BlendMode_LinearLerp = 1,
};

// Enum /Script/GPGlobalDefines.EDesktopRHIType (Form=2)
enum class EDesktopRHIType : uint8_t {
    Unknown = 0,
    D3D11 = 1,
    D3D12 = 2,
};

// Enum /Script/GPGlobalDefines.EDriveAngle (Form=2)
enum class EDriveAngle : uint8_t {
    Follow = 0,
    Free = 1,
};

// Enum /Script/GPGlobalDefines.EDynamicUObjectRootType (Form=2)
enum class EDynamicUObjectRootType : uint8_t {
    Gameplay = 0,
    Persistent = 1,
    ClientSeamless = 2,
};

// Enum /Script/GPGlobalDefines.EEquipmentItemType (Form=0)
enum class EEquipmentItemType : uint8_t {
    Helmet = 1,
    BreastPlate = 5,
    ChestHanging = 7,
    Bag = 8,
    SafeBox = 9,
    KeyChain = 12,
};

// Enum /Script/GPGlobalDefines.EFireBreakReload (Form=2)
enum class EFireBreakReload : uint8_t {
    Close = 0,
    BreakReload = 1,
    FireBreakReload = 2,
    MixReload = 3,
};

// Enum /Script/GPGlobalDefines.EFireMode (Form=2)
enum class EFireMode : uint8_t {
    Press = 0,
    Release = 1,
};

// Enum /Script/GPGlobalDefines.EFunctionBtnRotationMode (Form=2)
enum class EFunctionBtnRotationMode : uint8_t {
    AllOpen = 0,
    AllClose = 1,
    Custom = 2,
};

// Enum /Script/GPGlobalDefines.EGPAliveMarkerType (Form=2)
enum class EGPAliveMarkerType : uint8_t {
    Location = 0,
    Item = 1,
    Unit = 2,
    Tactical = 3,
};

// Enum /Script/GPGlobalDefines.EGPBuffAttributeAdditionType (Form=2)
enum class EGPBuffAttributeAdditionType : uint8_t {
    Add_Base = 0,
    Override_Base = 1,
    InitalCover = 2,
    FinalCover = 3,
    Add = 4,
    Mult_A = 5,
    Mult_B = 6,
    Mult_C = 7,
    Mult_D = 8,
    Max = 9,
};

// Enum /Script/GPGlobalDefines.EGPBuffAttributeType (Form=2)
enum class EGPBuffAttributeType : uint8_t {
    None = 0,
    Vehicle_FreezeValue = 65537,
    Vehicle_TireFrictionScale = 65538,
};

// Enum /Script/GPGlobalDefines.EGPBuffStackType (Form=2)
enum class EGPBuffStackType : uint8_t {
    NoStack = 0,
    RefreshTime = 1,
    Independent = 2,
    IndependentAndRefresh = 3,
};

// Enum /Script/GPGlobalDefines.EGPTriggerAuth (Form=2)
enum class EGPTriggerAuth : uint8_t {
    Unkown = 0,
    ClientOnly = 1,
    Authority = 2,
};

// Enum /Script/GPGlobalDefines.EGPTriggerMode (Form=2)
enum class EGPTriggerMode : uint8_t {
    AnyAny = 0,
    Player1 = 1,
    Player2 = 2,
    Player3 = 3,
    Player4 = 4,
    PlayerAny = 5,
    VehicleAny = 6,
    EnemyAny = 7,
    SpecialActor = 8,
    LevelEnvEvent = 9,
    Custom = 255,
};

// Enum /Script/GPGlobalDefines.EGPVehicleArmorType (Form=2)
enum class EGPVehicleArmorType : uint8_t {
    Default = 0,
    Light = 1,
    LightMiddle = 2,
    Middle = 3,
    Heavy = 4,
    Raid = 5,
    RaidTankBoss = 6,
    LittleBird = 7,
    SOLHelicopter = 8,
    FSV = 9,
    GTQ35 = 10,
    AgainstBoat_SOL = 11,
    MotorBoat_SOL = 12,
    F35 = 13,
    SceneWeapon = 14,
    AAV7 = 15,
    CSV35 = 16,
    RebornModeArmoredCar = 17,
    LSV = 18,
    Mogadishu_Escort_Tank = 19,
    Mogadishu_Escort_AAV = 20,
    Mogadishu_BlackHawk = 21,
    SplineQXY35 = 22,
    Num = 23,
};

// Enum /Script/GPGlobalDefines.EGPVehicleDamageType (Form=2)
enum class EGPVehicleDamageType : uint8_t {
    Default = 0,
    LightDamage = 1,
    HeavyDamage = 2,
};

// Enum /Script/GPGlobalDefines.EGadgetItemSubType (Form=2)
enum class EGadgetItemSubType : uint8_t {
    None = 0,
    AmmoBox = 1,
};

// Enum /Script/GPGlobalDefines.EGamepadReloadInteractMode (Form=2)
enum class EGamepadReloadInteractMode : uint8_t {
    TapReload_HoldInteract = 0,
    TapInteract_HoldReload = 1,
    PreferInteract = 2,
    PreferReload = 3,
};

// Enum /Script/GPGlobalDefines.EGamepadSensitivityCurveType (Form=2)
enum class EGamepadSensitivityCurveType : uint8_t {
    SlowToFast = 0,
    Linear = 1,
    FastToSlow = 2,
};

// Enum /Script/GPGlobalDefines.EGamepadSensitivityPresetType (Form=2)
enum class EGamepadSensitivityPresetType : uint8_t {
    Custom = 0,
    Slow = 1,
    Middle = 2,
    Fast = 3,
};

// Enum /Script/GPGlobalDefines.EGyroMode (Form=1)
enum class EGyroMode : uint8_t {
    Closed = 0,
    Always = 1,
    WhenAim = 2,
};

// Enum /Script/GPGlobalDefines.EGyroScopeOpenMode (Form=2)
enum class EGyroScopeOpenMode : uint8_t {
    AlwaysOpen = 0,
    Close = 1,
    OpenWhenAim = 2,
};

// Enum /Script/GPGlobalDefines.EHandleMode (Form=1)
enum class EHandleMode : uint8_t {
    Mode_1 = 0,
    Mode_2 = 1,
    Mode_3 = 2,
};

// Enum /Script/GPGlobalDefines.EHeroMeshType (Form=2)
enum class EHeroMeshType : uint8_t {
    None = 0,
    Fpp = 1,
    Tpp = 2,
    UI = 3,
};

// Enum /Script/GPGlobalDefines.EHitEffectColor (Form=2)
enum class EHitEffectColor : uint8_t {
    Default = 0,
    Color1 = 1,
    Color2 = 2,
    Color3 = 3,
    Color4 = 4,
    Color5 = 5,
    Color6 = 6,
};

// Enum /Script/GPGlobalDefines.EHudMode (Form=1)
enum class EHudMode : uint8_t {
    Mode_1 = 0,
    Mode_2 = 1,
    Mode_3 = 2,
};

// Enum /Script/GPGlobalDefines.EHudSubMode (Form=1)
enum class EHudSubMode : uint8_t {
    Mode_1 = 0,
    Mode_2 = 1,
    Mode_3 = 2,
    Mode_4 = 3,
};

// Enum /Script/GPGlobalDefines.EInputDeadZoneType (Form=2)
enum class EInputDeadZoneType : uint8_t {
    Invalid = 0,
    BaseOutermostSensitivity = 1,
    ADSOutermostSensitivity = 2,
};

// Enum /Script/GPGlobalDefines.EInputMode (Form=1)
enum class EInputMode : uint8_t {
    EIM_None = 0,
    EIM_GameOnly = 1,
    EIM_GameAndUI = 2,
    EIM_UIOnly = 3,
};

// Enum /Script/GPGlobalDefines.EInt (Form=2)
enum class EInt : uint8_t {
    Zero = 0,
    One = 1,
    Two = 2,
    Three = 3,
    Four = 4,
    Five = 5,
    Six = 6,
    Seven = 7,
    Eight = 8,
    Nine = 9,
    Ten = 10,
    Eleven = 11,
    Twelve = 12,
};

// Enum /Script/GPGlobalDefines.EItemMainType (Form=0)
enum class EItemMainType : uint8_t {
    ItemMainType_None = 0,
    ItemMainType_Weapon = 10,
    ItemMainType_Equip = 11,
    ItemMainType_WeaponExtraModel = 12,
    ItemMainType_Adapter = 13,
    ItemMainType_Medicine = 14,
    ItemMainType_Collection = 15,
    ItemMainType_Sundry = 16,
    ItemMainType_Box = 17,
    ItemMainType_WeaponStruct = 18,
    ItemMainType_Food = 19,
    ItemMainType_WeaponThrowable = 21,
    ItemMainType_Perk = 22,
    ItemMainType_GadgetItem = 24,
    ItemMainType_ItemSkill = 25,
    ItemMainType_WeaponSkin = 28,
    ItemMainType_Fashion = 30,
    ItemMainType_PoorWeapon = 31,
    ItemMainType_Ammo = 37,
    ItemMainType_Commercialize = 38,
    ItemMainType_Vehicle = 39,
    ItemMainType_VehicleAdapter = 40,
    ItemMainType_VehicleSkin = 41,
    ItemMainType_Hero = 88,
};

// Enum /Script/GPGlobalDefines.EJumpSplitMode (Form=2)
enum class EJumpSplitMode : uint8_t {
    Close = 0,
    BtnClick = 1,
    Slide = 2,
};

// Enum /Script/GPGlobalDefines.EKeyLayoutType (Form=2)
enum class EKeyLayoutType : uint8_t {
    Layout_0 = 0,
    Layout_1 = 1,
    Layout_2 = 2,
};

// Enum /Script/GPGlobalDefines.ELODLevel (Form=2)
enum class ELODLevel : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
    Superhigh = 3,
};

// Enum /Script/GPGlobalDefines.ELeftHandFireMode (Form=1)
enum class ELeftHandFireMode : uint8_t {
    Closed = 0,
    Always = 1,
    WhenAim = 2,
};

// Enum /Script/GPGlobalDefines.ELeftJoystickMode (Form=2)
enum class ELeftJoystickMode : uint8_t {
    Follow = 0,
    Fixed = 1,
};

// Enum /Script/GPGlobalDefines.ELevel (Form=2)
enum class ELevel : uint8_t {
    Low = 0,
    Middle = 1,
    High = 2,
};

// Enum /Script/GPGlobalDefines.ELootSharing (Form=2)
enum class ELootSharing : uint8_t {
    Close = 0,
    SmallTeamShare = 1,
    WholeTeamShare = 2,
};

// Enum /Script/GPGlobalDefines.ELootingShare (Form=2)
enum class ELootingShare : uint8_t {
    Close = 0,
    TeamShare = 1,
    WholeTeamShare = 2,
};

// Enum /Script/GPGlobalDefines.EMarkerEdgeTrackType (Form=2)
enum class EMarkerEdgeTrackType : uint8_t {
    None = 0,
    TrackWhenOutEdge = 1,
    TrackWhenOutScreen = 2,
};

// Enum /Script/GPGlobalDefines.EMarkerEdgeType (Form=2)
enum class EMarkerEdgeType : uint8_t {
    None = 0,
    MobileCustomCircle = 1,
    HDCustomScreenEdge = 2,
    CenterSmallCircle = 3,
    BigEllipse = 4,
    HDScreenEdge = 5,
};

// Enum /Script/GPGlobalDefines.EMarkingLocationType (Form=2)
enum class EMarkingLocationType : uint8_t {
    None = 0,
    Teammate1Command1 = 1,
    Teammate1Command2 = 2,
    Teammate2Command1 = 3,
    Teammate2Command2 = 4,
    NormalLocation = 5,
    BeCareful = 6,
    Enemy = 7,
    Attack = 8,
    Defend = 9,
    BossCommand_Assemble = 10,
    Enemy_RobotAI = 11,
    Enemy_Player = 12,
    Area_Safe = 13,
    Area_Dangerous = 14,
    Assemble = 15,
    SearchArea = 16,
    LeaveArea = 17,
    AreaVisited = 18,
    C104CallDog = 19,
    COUNT = 20,
};

// Enum /Script/GPGlobalDefines.EMedicineSort (Form=1)
enum class EMedicineSort : uint8_t {
    Mode_1 = 0,
    Mode_2 = 1,
    Mode_3 = 2,
};

// Enum /Script/GPGlobalDefines.EMouseSensitivityMode (Form=2)
enum class EMouseSensitivityMode : uint8_t {
    ENormalWeapon = 0,
    EVehicleDriveWeapon = 1,
    EHelicopterDriveWeapon = 2,
    EVehicleWeapon = 3,
    EJet = 4,
};

// Enum /Script/GPGlobalDefines.EMoveRunMode (Form=2)
enum class EMoveRunMode : uint8_t {
    LeftMoveRightFix = 0,
    LeftMoveRightFollow = 1,
    LeftFixRightFix = 2,
};

// Enum /Script/GPGlobalDefines.ENZLogLevel (Form=0)
enum class ENZLogLevel : uint8_t {
    LogLevel_Log = 0,
    LogLevel_Warning = 1,
    LogLevel_Error = 2,
    LogLevel_Fatal = 3,
};

// Enum /Script/GPGlobalDefines.ENetworkReplayStreamerType (Form=2)
enum class ENetworkReplayStreamerType : uint8_t {
    StreamerType_Memery = 0,
    StreamerType_File = 1,
    StreamerType_HTTP = 2,
    StreamerType_File_ARS = 3,
    StreamerType_File_JSON = 4,
};

// Enum /Script/GPGlobalDefines.ENumberIncreaseType (Form=2)
enum class ENumberIncreaseType : uint8_t {
    Linear = 0,
    Sqrt = 1,
    CustomedCurve = 2,
    RandomThenSteadyFromTail = 3,
};

// Enum /Script/GPGlobalDefines.EOperationMode (Form=1)
enum class EOperationMode : uint8_t {
    Mode_1 = 0,
    Mode_2 = 1,
    Mode_3 = 2,
    Mode_4 = 3,
};

// Enum /Script/GPGlobalDefines.EPlayerGuideStage (Form=1)
enum class EPlayerGuideStage : uint8_t {
    FirstLogin = 0,
    TrainingMatch = 1,
    WormUpMatch = 2,
    GuideStageEnd = 3,
};

// Enum /Script/GPGlobalDefines.EQuickScopeOpenMode (Form=2)
enum class EQuickScopeOpenMode : uint8_t {
    AllOpen = 0,
    AllClose = 1,
    Custom = 2,
};

// Enum /Script/GPGlobalDefines.ERescueActionType (Form=2)
enum class ERescueActionType : uint8_t {
    None = 0,
    DefaultRescue = 1,
    DragRescue = 2,
};

// Enum /Script/GPGlobalDefines.ERightFireMode (Form=2)
enum class ERightFireMode : uint8_t {
    Follow = 0,
    Fixed = 1,
};

// Enum /Script/GPGlobalDefines.ERightHandFireMode (Form=1)
enum class ERightHandFireMode : uint8_t {
    Fixed = 0,
    Follow = 1,
    Closed = 2,
};

// Enum /Script/GPGlobalDefines.ERoletteItemNums (Form=2)
enum class ERoletteItemNums : uint8_t {
    FourNum = 0,
    EightNum = 1,
};

// Enum /Script/GPGlobalDefines.ERoletteStyle (Form=2)
enum class ERoletteStyle : uint8_t {
    Normal = 0,
    TransParent = 1,
};

// Enum /Script/GPGlobalDefines.ERollCameraMode (Form=2)
enum class ERollCameraMode : uint8_t {
    Click = 0,
    Mixed = 1,
};

// Enum /Script/GPGlobalDefines.ERotationMethodType (Form=2)
enum class ERotationMethodType : uint8_t {
    ERotationMethodType_NZM = 0,
    ERotationMethodType_DFMCommon = 1,
    ERotationMethodType_DFMDistanceAcceleration = 2,
    ERotationMethodType_DFMSpeedAcceleration = 3,
    ERotationMethodType_DFMBlend = 4,
};

// Enum /Script/GPGlobalDefines.ERotationSensitivityCatagoryType (Form=2)
enum class ERotationSensitivityCatagoryType : uint8_t {
    ERotationMethodType_Low = 0,
    ERotationMethodType_Middle = 1,
    ERotationMethodType_High = 2,
};

// Enum /Script/GPGlobalDefines.EScopeBreathMode (Form=2)
enum class EScopeBreathMode : uint8_t {
    AllOpen = 0,
    AllClose = 1,
    Custom = 2,
};

// Enum /Script/GPGlobalDefines.EScopeOpenMode (Form=2)
enum class EScopeOpenMode : uint8_t {
    Click = 0,
    Hold = 1,
    Mix = 2,
};

// Enum /Script/GPGlobalDefines.EScreenAdaptorMode (Form=1)
enum class EScreenAdaptorMode : uint8_t {
    Corner = 0,
    RoundCorner = 1,
};

// Enum /Script/GPGlobalDefines.ESeamlessFlag (Form=2)
enum class ESeamlessFlag : uint8_t {
    SF_AutoDestroy = 0,
    SF_NeedDestroyAfterSeamless = 1,
    SF_KeepInAllStage = 2,
};

// Enum /Script/GPGlobalDefines.ESeamlessStage (Form=2)
enum class ESeamlessStage : uint8_t {
    Stage_None = 0,
    Stage_ClientOnly = 1,
    Stage_DedicatedServer = 2,
    Stage_Standalone = 3,
};

// Enum /Script/GPGlobalDefines.ESecondWeaponFireBtn (Form=2)
enum class ESecondWeaponFireBtn : uint8_t {
    Close = 0,
    ChangeWeapon = 1,
    Fire = 2,
};

// Enum /Script/GPGlobalDefines.ESensitivityChangeMode (Form=2)
enum class ESensitivityChangeMode : uint8_t {
    StartAim = 0,
    AfterOpenScope = 1,
    Transitional = 2,
};

// Enum /Script/GPGlobalDefines.ESensitivityMode (Form=2)
enum class ESensitivityMode : uint8_t {
    FixedSpeed = 0,
    SpeedAcc = 1,
};

// Enum /Script/GPGlobalDefines.ESensitivityModeHD (Form=2)
enum class ESensitivityModeHD : uint8_t {
    MDVOnly = 0,
    MDVXADS = 1,
    ZoomratedMDV = 2,
    ADSOnly = 3,
};

// Enum /Script/GPGlobalDefines.ESensitivityType (Form=2)
enum class ESensitivityType : uint8_t {
    Normal = 0,
    Fire = 1,
};

// Enum /Script/GPGlobalDefines.ESideAimingControlMode (Form=2)
enum class ESideAimingControlMode : uint8_t {
    MixWithAim = 0,
    SeparateSame = 1,
    SeparateDiff = 2,
};

// Enum /Script/GPGlobalDefines.ESideShootMethod (Form=1)
enum class ESideShootMethod : uint8_t {
    Click = 0,
    Pressing = 1,
};

// Enum /Script/GPGlobalDefines.ESideShootMode (Form=1)
enum class ESideShootMode : uint8_t {
    Closed = 0,
    Always = 1,
    WhenAim = 2,
};

// Enum /Script/GPGlobalDefines.ESightTelescopeType (Form=1)
enum class ESightTelescopeType : uint8_t {
    NoGlass = 0,
    RedSpot = 1,
    MechinicalAim = 2,
    VSS = 3,
    Scale_1 = 4,
    Scale_2 = 5,
    Scale_3 = 6,
    Scale_4 = 7,
    Scale_6 = 8,
    Scale_8 = 9,
    Max = 10,
};

// Enum /Script/GPGlobalDefines.ESilentWalkInputMode (Form=2)
enum class ESilentWalkInputMode : uint8_t {
    Close = 0,
    ButtonToggle = 1,
    RouletteToggle = 2,
    Blend = 3,
};

// Enum /Script/GPGlobalDefines.ESlotChargingEventType (Form=2)
enum class ESlotChargingEventType : uint8_t {
    None = 0,
    RoundStart = 1,
    RoudnOTStart = 2,
    PlantBomb = 3,
    PlantBombPersonal = 4,
    BombDefusal = 5,
    Kill = 6,
    Dead = 7,
};

// Enum /Script/GPGlobalDefines.ESoundTypeIcon (Form=2)
enum class ESoundTypeIcon : uint8_t {
    ESTI_None = 0,
    ESTI_Ability = 1,
    ESTI_Medicine = 2,
    ESTI_Swim = 3,
};

// Enum /Script/GPGlobalDefines.ESoundVisualizationType (Form=2)
enum class ESoundVisualizationType : uint8_t {
    ESVT_Default = 0,
    ESVT_None = 1,
    ESVT_Weapon_WeaponCommon = 2,
    ESVT_Weapon_MeleeWeaponCommon = 3,
    ESVT_Weapon_Fire = 4,
    ESVT_Weapon_SubFire = 5,
    ESVT_Weapon_Reload = 6,
    ESVT_Explosion = 7,
    ESVT_Character_SwitchAction = 8,
    ESVT_Character_SwitchAction_StandCrouch = 9,
    ESVT_FootStep_Common = 10,
    ESVT_FootStep_Walk = 11,
    ESVT_FootStep_Run = 12,
    ESVT_FootStep_Sprint = 13,
    ESVT_FootStep_Jump = 14,
    ESVT_FootStep_Land = 15,
    ESVT_FootStep_CrouchMove = 16,
    ESVT_FootStep_CrouchRun = 17,
    ESVT_FootStep_ProneMove = 18,
    ESVT_FootStep_ProneRun = 19,
    ESVT_FootStep_FractureMove = 20,
    ESVT_FootStep_FractureRun = 21,
    ESVT_FootStep_ClimbMove = 22,
    ESVT_FootStep_SlideTackle = 23,
    ESVT_FootStep_Swim = 24,
    ESVT_FootStep_SwimFast = 25,
    ESVT_FootStep_SwimUnderWater = 26,
    ESVT_FootStep_SwimFastUnderWater = 27,
    ESVT_FootStep_SwimIdle = 28,
    ESVT_FootStep_SwimIdleUnderWater = 29,
    ESVT_FootStep_SwimUp = 30,
    ESVT_FootStep_SwimDown = 31,
    ESVT_FootStep_SwimToLand = 32,
    ESVT_FootStep_LandToSwim = 33,
    ESVT_FootStep_FallingToSwimHigh = 34,
    ESVT_FootStep_FallingToSwimMid = 35,
    ESVT_FootStep_FallingToSwimLow = 36,
    ESVT_Interact_InteractCommon = 37,
    ESVT_Interact_OpenCloseDoor = 38,
    ESVT_Interact_BreakDoor = 39,
    ESVT_Interact_KickDoor = 40,
    ESVT_Interact_ReleaseLockDoor = 41,
    ESVT_Interact_HoldItem = 42,
    ESVT_Interact_UseItem = 43,
    ESVT_Interact_Looting = 44,
    ESVT_Interact_HackPC = 45,
    ESVT_Interact_ClimbLadder = 46,
    ESVT_Interact_Rescuing = 47,
    ESVT_Interact_Vaulting = 48,
    ESVT_Interact_CarryBody = 49,
    ESVT_Interact_FoliageOverlap = 50,
    ESVT_Interact_Parachute = 51,
    ESVT_Interact_Zipline = 52,
    ESVT_Interact_BombPlant = 53,
    ESVT_Interact_BombDefuse = 54,
    ESVT_PlayerBreath = 55,
    ESVT_PlayerVoice = 56,
    ESVT_AIVoice = 57,
    ESVT_AI_FootStep_Common = 58,
    ESVT_AI_FootStep_Walk = 59,
    ESVT_AI_FootStep_Run = 60,
    ESVT_AI_FootStep_Sprint = 61,
    ESVT_AI_FootStep_Jump = 62,
    ESVT_AI_FootStep_Land = 63,
    ESVT_AI_FootStep_CrouchMove = 64,
    ESVT_AI_FootStep_CrouchRun = 65,
    ESVT_AI_FootStep_ProneMove = 66,
    ESVT_AI_FootStep_ProneRun = 67,
    ESVT_AI_FootStep_FractureMove = 68,
    ESVT_AI_FootStep_FractureRun = 69,
    ESVT_AI_FootStep_ClimbMove = 70,
    ESVT_AI_FootStep_SlideTackle = 71,
    ESVT_Vehicle_VehicleCommon = 72,
    ESVT_Vehicle_EngineerCar = 73,
    ESVT_Skill_Assault_BuffStart = 74,
    ESVT_SKill_Assault_DashStart = 75,
    ESVT_Skill_Engineer_MineActivate = 76,
    ESVT_Skill_Engineer_MineRecycle = 77,
    ESVT_Skill_Engineer_RobotStart = 78,
    ESVT_Skill_Engineer_WeldingIronGauze = 79,
    ESVT_Skill_Support_SelfCure = 80,
    ESVT_Skill_Scout_PathTracing = 81,
    ESVT_Skill_Engineer_WearAntiExplosion = 82,
    ESVT_Skill_Engineer_TakeOffAntiExplosion = 83,
    ESVT_Skill_Assault_SilenceZone = 84,
    ESVT_Skill_304_Roll = 85,
    ESVT_Skill_304_Rope = 86,
    ESVT_Skill_304_Passive = 87,
    ESVT_Vehicle_AIVehicleCommon = 88,
    ESVT_Skill_203_BionicSpy = 89,
    ESVT_Skill_C103_MedicalDrone = 90,
    ESVT_Skill_C103_ButterFly = 91,
    ESVT_Skill_C103_ButterRescure = 92,
    ESVT_Skill_C103_RemoteRescure = 93,
    ESVT_Skill_C501_CallAI = 94,
    ESVT_Skill_C501_Roll = 95,
    ESVT_Skill_C104_CallDog = 96,
    ESVT_Skill_C601_Detector = 97,
    ESVT_Skill_C602_RemoteExplosiveDetonate = 98,
    ESVT_Skill_C305_UltimateStart = 99,
    ESVT_Skill_C305_ChargeStart = 100,
    ESVT_Skill_C305_ChargeImpact = 101,
    ESVT_Skill_C305_LeapSlamLand = 102,
    ESVT_Skill_C305_SmokeFire = 103,
    ESVT_FootStep_RescueDrag_DraggedPlayer = 104,
    ESVT_FootStep_RescueDrag_Rescuer = 105,
    ESVT_NumMax = 106,
};

// Enum /Script/GPGlobalDefines.ESuperSprintControlMode (Form=2)
enum class ESuperSprintControlMode : uint8_t {
    LeftStick = 0,
    Button = 1,
};

// Enum /Script/GPGlobalDefines.ESwitchOnOff (Form=1)
enum class ESwitchOnOff : uint8_t {
    Unknown = -1,
    Off = 0,
    On = 1,
};

// Enum /Script/GPGlobalDefines.ESystemSettingApplyMode (Form=2)
enum class ESystemSettingApplyMode : uint8_t {
    Immediate = 0,
    ManullyConfirm = 1,
    Restart = 2,
    OutOfGame = 3,
};

// Enum /Script/GPGlobalDefines.ESystemSettingDescTemplateHD (Form=2)
enum class ESystemSettingDescTemplateHD : uint8_t {
    None = 0,
    Simple = 1,
    DropDown = 2,
    KeySettingItem = 3,
    Reserve3 = 4,
    Reserve4 = 5,
    Reserve5 = 6,
    Reserve6 = 7,
    Reserve7 = 8,
    Reserve8 = 9,
    Custom = 10,
};

// Enum /Script/GPGlobalDefines.ESystemSettingInputType (Form=2)
enum class ESystemSettingInputType : uint8_t {
    None = 0,
    Switcher = 1,
    FloatValue = 2,
    IntValue = 3,
    DropDown = 4,
};

// Enum /Script/GPGlobalDefines.ESystemSettingInputTypeHD (Form=2)
enum class ESystemSettingInputTypeHD : uint8_t {
    None = 0,
    Switcher = 1,
    FloatValue = 2,
    IntValue = 3,
    DropDown = 4,
    DynamicDropDown = 5,
    Volume = 6,
    Reserve1 = 7,
    Reserve2 = 8,
    Reserve3 = 9,
    Reserve4 = 10,
    Reserve5 = 11,
    Reserve6 = 12,
    Reserve7 = 13,
    Reserve8 = 14,
    Custom = 15,
};

// Enum /Script/GPGlobalDefines.EThrowMode (Form=2)
enum class EThrowMode : uint8_t {
    Default = 0,
    IdleToThrow = 1,
    DirectThrow = 2,
};

// Enum /Script/GPGlobalDefines.ETurnInfo (Form=0)
enum class ETurnInfo : uint8_t {
    TurnInfo_None = 0,
    TurnInfo_Left = 1,
    TurnInfo_Right = 2,
};

// Enum /Script/GPGlobalDefines.EVehicleAbilityType (Form=2)
enum class EVehicleAbilityType : uint8_t {
    EVAT_DefaultTrue = 0,
    EVAT_DefaultFalse = 1,
    EVAT_USESkillCommon = 2,
    EVAT_BeDamageCommon = 3,
    ESVT_BeScan = 4,
    ESVT_ExtraFireNotLeanout = 5,
    EVAT_BattleFieldSkill = 6,
    ESVT_BePassiveMove = 7,
    ESVT_ForbidBePassiveMove = 8,
    ESVT_NumMax = 9,
};

// Enum /Script/GPGlobalDefines.EVehicleAimAssistMode (Form=2)
enum class EVehicleAimAssistMode : uint8_t {
    AllOpen = 0,
    AllClose = 1,
    Custom = 2,
};

// Enum /Script/GPGlobalDefines.EVehicleAimAssistType (Form=2)
enum class EVehicleAimAssistType : uint8_t {
    None = 0,
    GroundVehicle = 1,
    Helicopter = 2,
    Jet = 3,
    Gunner = 4,
};

// Enum /Script/GPGlobalDefines.EVehicleAssistAimConfigGroup (Form=2)
enum class EVehicleAssistAimConfigGroup : uint8_t {
    EVAACG_Default = 0,
    EVAACG_Helicopter = 1,
    EVAACG_Jet = 2,
};

// Enum /Script/GPGlobalDefines.EVehicleCannonLockMode (Form=2)
enum class EVehicleCannonLockMode : uint8_t {
    Close = 0,
    Click = 1,
    Press = 2,
};

// Enum /Script/GPGlobalDefines.EVehicleDeployType (Form=2)
enum class EVehicleDeployType : uint8_t {
    None = 0,
    LightVehicle = 10,
    ArmoredVehicle = 20,
    LightArmor = 30,
    HeavyVehicle = 40,
    AirTransport = 50,
    AttackHelicopter = 60,
    Fighter = 70,
};

// Enum /Script/GPGlobalDefines.EVehicleMode (Form=2)
enum class EVehicleMode : uint8_t {
    Button = 0,
    Glider = 1,
    JoyStick = 2,
};

// Enum /Script/GPGlobalDefines.EVehicleSeatType (Form=2)
enum class EVehicleSeatType : uint8_t {
    None = 0,
    MachineGun = 1,
    Drive = 2,
    Ride = 3,
};

// Enum /Script/GPGlobalDefines.EVehicleSensitivityMode (Form=2)
enum class EVehicleSensitivityMode : uint8_t {
    NONE = 0,
    Vehicle_Driver_FPP = 1,
    Vehicle_Driver_TPP = 2,
    Vehicle_Weapon_Passenger_FPP = 3,
    Vehicle_Weapon_Passenger_TPP = 4,
    Helicopter_Driver_FPP = 5,
    Helicopter_Driver_TPP = 6,
};

// Enum /Script/GPGlobalDefines.EWeaponExtraModelType (Form=2)
enum class EWeaponExtraModelType : uint8_t {
    None = 0,
    ForSight = 1,
    RearSight = 2,
    Handle = 3,
    Cheek = 4,
    Rail = 5,
    MagWell = 6,
    Rgrip = 7,
    Muzzle = 8,
    Shield = 20,
    Adapter = 22,
    Gas = 23,
    Pad = 24,
    Patch = 26,
    RailCover = 32,
    Fgrip = 33,
    Skin = 99,
};

// Enum /Script/GPGlobalDefines.EWeaponHand (Form=0)
enum class EWeaponHand : uint8_t {
    HAND_Right = 0,
    HAND_Left = 1,
    HAND_Center = 2,
    HAND_Hidden = 3,
};

// Enum /Script/GPGlobalDefines.EWeaponItemType (Form=2)
enum class EWeaponItemType : uint8_t {
    None = 0,
    Rifle = 1,
    Submachine = 2,
    Shotgun = 3,
    LightMachine = 4,
    PrecisionShootingRifle = 5,
    Sniper = 6,
    Pistol = 7,
    Heavy = 8,
    Melee = 10,
    EmptyHand = 11,
    VehicleGun = 12,
    Bow = 13,
    BlastShield = 14,
    CompoundBow = 15,
    FishingRod = 30,
    HeavyMachineGun = 99,
    FlameThrower = 200,
    Max = 201,
};

// Enum /Script/GPGlobalDefines.EWeaponVehicleMode (Form=2)
enum class EWeaponVehicleMode : uint8_t {
    JoyStick = 0,
    Button = 1,
};

// Enum /Script/GPGlobalDefines.ThrowableWeaponBtnRotatedMode (Form=2)
enum class ThrowableWeaponBtnRotatedMode : uint8_t {
    AllOpen = 0,
    AllClose = 1,
    DirectThrowOnly = 2,
    ThrownInHandOnly = 3,
};

// ScriptStruct /Script/GPGlobalDefines.AILabCharacterDebugInfo (Size=0x50, Align=0x8)
struct FAILabCharacterDebugInfo {
    uint64_t Uin; // 0x0000(0x0008)
    FString Name; // 0x0008(0x0010)
    FString DisplayName; // 0x0018(0x0010)
    FVector Location; // 0x0028(0x000C)
    int32_t HP; // 0x0034(0x0004)
    uint64_t WeaponId; // 0x0038(0x0008)
    uint64_t ArmorId; // 0x0040(0x0008)
    bool isPlayer; // 0x0048(0x0001)
    bool isAILabAI; // 0x0049(0x0001)
    bool isBTLabAI; // 0x004A(0x0001)
    bool isBossAI; // 0x004B(0x0001)
    bool isOtherNPCAI; // 0x004C(0x0001)
    uint8_t Pad_00[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/GPGlobalDefines.AILabCharacterDebugInfoBunch (Size=0x10, Align=0x8)
struct FAILabCharacterDebugInfoBunch {
    TArray<FAILabCharacterDebugInfo> DebugInfoBunch; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.AdapterInfoHD (Size=0x18, Align=0x8)
struct FAdapterInfoHD {
    FString AdapterName; // 0x0000(0x0010)
    int32_t AdapterID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.AdvancedVideoSettingRowHD (Size=0x50, Align=0x8)
struct FAdvancedVideoSettingRowHD : public FDescRowBase {
    FString ParamGroup; // 0x0010(0x0010)
    FString ConsoleName; // 0x0020(0x0010)
    TArray<FString> Levels; // 0x0030(0x0010)
    FString Help; // 0x0040(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.AxisSensitivitySettingHD (Size=0x18, Align=0x4)
struct FAxisSensitivitySettingHD {
    float TPPYaw; // 0x0000(0x0004)
    float TPPRoll; // 0x0004(0x0004)
    float TPPPitch; // 0x0008(0x0004)
    float FPPYaw; // 0x000C(0x0004)
    float FPPRoll; // 0x0010(0x0004)
    float FPPPitch; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.BattleFieldVehicleInfoRow (Size=0x60, Align=0x8)
struct FBattleFieldVehicleInfoRow : public FDescRowBase {
    FText VehicleName; // 0x0010(0x0018)
    EAnimVehicleType CarType; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FSoftObjectPath SoftRefIcon; // 0x0030(0x0018)
    FSoftObjectPath SoftRefIconInMap; // 0x0048(0x0018)
};

// ScriptStruct /Script/GPGlobalDefines.CacheObjectInfo (Size=0x18, Align=0x8)
struct FCacheObjectInfo {
    TWeakObjectPtr<UObject> CachedObjPtr; // 0x0000(0x0008)
    uint64_t LastHideTimeStamp; // 0x0008(0x0008)
    float WaitForDestroyTime; // 0x0010(0x0004)
    int32_t Priority; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.CustomGridPanelData (Size=0xC, Align=0x4)
struct FCustomGridPanelData {
    bool bVertical; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector2D Aligment; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.CustomPanelData (Size=0x10, Align=0x4)
struct FCustomPanelData {
    FVector2D Position; // 0x0000(0x0008)
    float Scale; // 0x0008(0x0004)
    float Alpha; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.DamageAttenConfigItem (Size=0x10, Align=0x4)
struct FDamageAttenConfigItem {
    EDamageAttenBlendMode BlendMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Distance; // 0x0004(0x0004)
    bool bOverrideBaseDamage; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float DamageRate; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.EditorDataTableLink (Size=0x70, Align=0x8)
struct FEditorDataTableLink {
    FString Title; // 0x0000(0x0010)
    FString Description; // 0x0010(0x0010)
    FSoftObjectPath TargetTable; // 0x0020(0x0018)
    TArray<FString> TargetTableSearchPaths; // 0x0038(0x0010)
    FName TargetPropertyName; // 0x0048(0x0008)
    FString ButtonText; // 0x0050(0x0010)
    FString CreateButtonText; // 0x0060(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.FallDownParams (Size=0xC, Align=0x4)
struct FFallDownParams {
    int32_t FallDownAnimType; // 0x0000(0x0004)
    uint8_t Pad_00[0x8]; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.UserDefineRotationSetting (Size=0xC, Align=0x4)
struct FUserDefineRotationSetting {
    float FactorMin; // 0x0000(0x0004)
    float FactorMax; // 0x0004(0x0004)
    float FactorDivideNumber; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.FixedSpeedSensitivitySetting (Size=0xC, Align=0x4)
struct FFixedSpeedSensitivitySetting {
    FUserDefineRotationSetting SensitivityDivideSetting; // 0x0000(0x000C)
};

// ScriptStruct /Script/GPGlobalDefines.FrameRateRecordResult (Size=0x4, Align=0x1)
struct FFrameRateRecordResult {
    bool bValid; // 0x0000(0x0001)
    bool IsStandardDeviationTooHigh; // 0x0001(0x0001)
    bool IsMaxDeltaTooHigh; // 0x0002(0x0001)
    bool IsJankTooMany; // 0x0003(0x0001)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeMod (Size=0xC, Align=0x4)
struct FGPBuffAttributeMod {
    EGPBuffAttributeType AttributeType; // 0x0000(0x0004)
    EGPBuffAttributeAdditionType OperateType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPBasicBuffRow (Size=0x30, Align=0x8)
struct FGPBasicBuffRow : public FDescRowBase {
    uint32_t BasicBuffID; // 0x0010(0x0004)
    bool IsPeriod; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float Period; // 0x0018(0x0004)
    bool InstantEffect; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    TArray<FGPBuffAttributeMod> AttributeOperates; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeChangeData (Size=0x28, Align=0x8)
struct FGPBuffAttributeChangeData {
    EGPBuffAttributeType AttributeType; // 0x0000(0x0004)
    float OldValue; // 0x0004(0x0004)
    float NewValue; // 0x0008(0x0004)
    TWeakObjectPtr<AActor> Instigator; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t SourceBuffGUID; // 0x0018(0x0008)
    bool bCallFromClient; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeItem (Size=0x18, Align=0x4)
struct FGPBuffAttributeItem : public FFastArraySerializerItem {
    EGPBuffAttributeType AttributeType; // 0x000C(0x0004)
    float BaseValue; // 0x0010(0x0004)
    float CurrentValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeFastArray (Size=0x120, Align=0x8)
struct FGPBuffAttributeFastArray : public FFastArraySerializer {
    TArray<FGPBuffAttributeItem> Items; // 0x0108(0x0010)
    TWeakObjectPtr<UGPBuffSystemComponent> OwnerComponent; // 0x0118(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeHandle (Size=0x20, Align=0x8)
struct FGPBuffAttributeHandle {
    EGPBuffAttributeType AttributeType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t OperateId; // 0x0008(0x0008)
    EGPBuffAttributeAdditionType OperateType; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t OperateIndex; // 0x0014(0x0004)
    bool bIsValid; // 0x0018(0x0001)
    uint8_t Pad_02[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeModConfig (Size=0xC, Align=0x4)
struct FGPBuffAttributeModConfig {
    EGPBuffAttributeType AttributeType; // 0x0000(0x0004)
    EGPBuffAttributeAdditionType OperateType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeOperateData (Size=0x20, Align=0x8)
struct FGPBuffAttributeOperateData {
    uint64_t OperateId; // 0x0000(0x0008)
    uint64_t BuffGUID; // 0x0008(0x0008)
    EGPBuffAttributeAdditionType OperateType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Value; // 0x0014(0x0004)
    bool bIsValid; // 0x0018(0x0001)
    bool bIsPaused; // 0x0019(0x0001)
    uint8_t Pad_01[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeRangeConfig (Size=0x20, Align=0x8)
struct FGPBuffAttributeRangeConfig {
    float MinValue; // 0x0000(0x0004)
    float MaxValue; // 0x0004(0x0004)
    TArray<int32_t> TriggerBuffIDs; // 0x0008(0x0010)
    bool bRemoveBuffOnExit; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeRangeConfigArray (Size=0x10, Align=0x8)
struct FGPBuffAttributeRangeConfigArray {
    TArray<FGPBuffAttributeRangeConfig> Ranges; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffAttributeRangeRow (Size=0x20, Align=0x8)
struct FGPBuffAttributeRangeRow : public FDescRowBase {
    EGPBuffAttributeType AttributeType; // 0x0010(0x0004)
    float DefaultValue; // 0x0014(0x0004)
    float MinValue; // 0x0018(0x0004)
    float MaxValue; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffConfigRow (Size=0x130, Align=0x8)
struct FGPBuffConfigRow : public FDescRowBase {
    uint32_t BuffID; // 0x0010(0x0004)
    FName TypeName; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<uint32_t> BasicBuffIdArray; // 0x0020(0x0010)
    bool IsInstant; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float Duration; // 0x0034(0x0004)
    FText DisplayName; // 0x0038(0x0018)
    FText Description; // 0x0050(0x0018)
    bool HasCD; // 0x0068(0x0001)
    uint8_t Pad_02[0x3]; // 0x0069(0x0003)
    float CDTime; // 0x006C(0x0004)
    TSoftClassPtr<UGPBuffEntity> BuffEntityClass; // 0x0070(0x0028)
    EGPBuffStackType StackType; // 0x0098(0x0001)
    uint8_t Pad_03[0x3]; // 0x0099(0x0003)
    int32_t MaxStackCount; // 0x009C(0x0004)
    TArray<FName> CancelBuffTypeArray; // 0x00A0(0x0010)
    TArray<FName> RemoveBuffTypeArray; // 0x00B0(0x0010)
    bool bEnableAttributeMonitor; // 0x00C0(0x0001)
    uint8_t Pad_04[0x7]; // 0x00C1(0x0007)
    TMap<EGPBuffAttributeType, FGPBuffAttributeRangeConfigArray> AttributeMonitorMap; // 0x00C8(0x0050)
    float AttributeMonitorInterval; // 0x0118(0x0004)
    uint8_t Pad_05[0x4]; // 0x011C(0x0004)
    TArray<uint32_t> OnRemoveAddBuffIDs; // 0x0120(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffRepItem (Size=0x40, Align=0x8)
struct FGPBuffRepItem : public FFastArraySerializerItem {
    bool bValid; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    uint32_t BuffID; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    uint64_t GUID; // 0x0018(0x0008)
    FName TypeName; // 0x0020(0x0008)
    float BuffStartTime; // 0x0028(0x0004)
    float BuffEndTime; // 0x002C(0x0004)
    AActor* MakerActor; // 0x0030(0x0008)
    uint32_t UpdateCounter; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPBuffRepFastArray (Size=0x28, Align=0x8)
struct FGPBuffRepFastArray {
    TArray<FGPBuffRepItem> Items; // 0x0000(0x0010)
    TArray<uint32_t> RepUpdateIndex; // 0x0010(0x0010)
    uint8_t Pad_00[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.GPMarkingChargeModeConfig (Size=0xC, Align=0x4)
struct FGPMarkingChargeModeConfig {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxChargeCount; // 0x0004(0x0004)
    float RestoreSeconds; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPMarkingChargeState (Size=0x8, Align=0x4)
struct FGPMarkingChargeState {
    int32_t ChargeCount; // 0x0000(0x0004)
    float LastUpdateServerTimeSeconds; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GPPlayerBasicInfo (Size=0x28, Align=0x8)
struct FGPPlayerBasicInfo {
    FString Id; // 0x0000(0x0010)
    int32_t Camp; // 0x0010(0x0004)
    int32_t Team; // 0x0014(0x0004)
    FString Name; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.GPSnapshotInfo (Size=0x60, Align=0x8)
struct FGPSnapshotInfo {
    AActor* TargetActor; // 0x0000(0x0008)
    FVector ActorPosition; // 0x0008(0x000C)
    FVector ActorVelocity; // 0x0014(0x000C)
    FRotator ActorRotation; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FVector> ReplicateBonePositionArray; // 0x0030(0x0010)
    float SeverTime; // 0x0040(0x0004)
    int32_t ServerFrame; // 0x0044(0x0004)
    float ClientTime; // 0x0048(0x0004)
    bool bFromServer; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    FVector LagComActorPosition; // 0x0050(0x000C)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GamepadExtraSensitivityDataHD (Size=0x10, Align=0x4)
struct FGamepadExtraSensitivityDataHD {
    float HorizontalExtraSensitivity; // 0x0000(0x0004)
    float VerticalExtraSensitivity; // 0x0004(0x0004)
    float DelayTime; // 0x0008(0x0004)
    float StarupTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.GamepadSensitivityPresetSettingRowHD (Size=0x70, Align=0x8)
struct FGamepadSensitivityPresetSettingRowHD : public FDescRowBase {
    TMap<EGamepadSensitivityPresetType, float> PresetValues; // 0x0010(0x0050)
    TArray<float> PresetValuesV1; // 0x0060(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.GamepadThumbRestrictDataHD (Size=0xC, Align=0x4)
struct FGamepadThumbRestrictDataHD {
    float DeadZone; // 0x0000(0x0004)
    float MaximumThreshold; // 0x0004(0x0004)
    float AxisZoneAssist; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.HUDAdaptationRow (Size=0x30, Align=0x8)
struct FHUDAdaptationRow : public FDescRowBase {
    FString PlatformName; // 0x0010(0x0010)
    FMargin SafeZoneMargin; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.HUDAdaptationSetting (Size=0x10, Align=0x4)
struct FHUDAdaptationSetting {
    FMargin CustomSafeZoneMargin; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.ItemID (Size=0x18, Align=0x8)
struct FItemID {
    uint32_t Category; // 0x0000(0x0004)
    uint32_t Sequence; // 0x0004(0x0004)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.MarkingHeroCommandInfo (Size=0xB0, Align=0x8)
struct FMarkingHeroCommandInfo {
    FSoftObjectPath RouletteIconPath_HD; // 0x0000(0x0018)
    FSoftObjectPath RouletteIconPath_Mobile; // 0x0018(0x0018)
    FSoftObjectPath MarkerIconPath; // 0x0030(0x0018)
    FText MarkerNameText; // 0x0048(0x0018)
    FText RouletteInfoText; // 0x0060(0x0018)
    FString VOAudioString; // 0x0078(0x0010)
    FName PresetChatId; // 0x0088(0x0008)
    FString VOAudioString_Respond; // 0x0090(0x0010)
    FName PresetChatId_Respond; // 0x00A0(0x0008)
    FName CommandBubbleName; // 0x00A8(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.MiscSetting (Size=0x8D0, Align=0x8)
struct FMiscSetting {
    int32_t Version; // 0x0000(0x0004)
    uint8_t Pad_00[0x1]; // 0x0004(0x0001)
    bool bFirstLoadConfig; // 0x0005(0x0001)
    bool bShowFPPSBtnLog; // 0x0006(0x0001)
    bool bHitFeedback; // 0x0007(0x0001)
    bool UseAvatarMergeMali; // 0x0008(0x0001)
    bool UseAvatarMergeOthers; // 0x0009(0x0001)
    bool bAutoRunCircle; // 0x000A(0x0001)
    bool bKillMsgStyle; // 0x000B(0x0001)
    bool bShowSystemInfoText; // 0x000C(0x0001)
    bool bDisableOperationMode2; // 0x000D(0x0001)
    bool bDisableCustomPanel; // 0x000E(0x0001)
    uint8_t Pad_01[0x1]; // 0x000F(0x0001)
    TArray<TEnumAsByte<EHandleMode>> HandleMode; // 0x0010(0x0010)
    TEnumAsByte<ELeftHandFireMode> LeftHandFireMode; // 0x0020(0x0001)
    TEnumAsByte<ESideShootMode> SideShootMode; // 0x0021(0x0001)
    TEnumAsByte<ESideShootMethod> SideShootMethod; // 0x0022(0x0001)
    bool bSideShootAim; // 0x0023(0x0001)
    bool bShowFPPSwitchBtn; // 0x0024(0x0001)
    uint8_t Pad_02[0x3]; // 0x0025(0x0003)
    int32_t FPPViewportDimensionMax; // 0x0028(0x0004)
    int32_t FPPViewportDimension; // 0x002C(0x0004)
    bool bShowFacialAction; // 0x0030(0x0001)
    TEnumAsByte<EGyroMode> GyroMode; // 0x0031(0x0001)
    uint8_t Pad_03[0x2]; // 0x0032(0x0002)
    int32_t MedicineLowThreshold; // 0x0034(0x0004)
    int32_t MedicineHighThresHold; // 0x0038(0x0004)
    TEnumAsByte<EOperationMode> OperationMode; // 0x003C(0x0001)
    bool bDisableOperationMode; // 0x003D(0x0001)
    TEnumAsByte<EHudSubMode> HudSubMode; // 0x003E(0x0001)
    bool bDisableHudSubMode; // 0x003F(0x0001)
    bool bMedicineSort; // 0x0040(0x0001)
    bool ObserveOption; // 0x0041(0x0001)
    bool bShowGuideMessage; // 0x0042(0x0001)
    bool bMiniMapRotation; // 0x0043(0x0001)
    bool bShowTeamateName; // 0x0044(0x0001)
    bool bShowTeamateIcon; // 0x0045(0x0001)
    bool bShowTeamateDistance; // 0x0046(0x0001)
    uint8_t Pad_04[0x1]; // 0x0047(0x0001)
    int32_t MsgUITransparent; // 0x0048(0x0004)
    bool bGyroYReverse; // 0x004C(0x0001)
    bool bGyroXReverse; // 0x004D(0x0001)
    TEnumAsByte<ERightHandFireMode> RightHandFireMode; // 0x004E(0x0001)
    bool bShowBombZoneTip; // 0x004F(0x0001)
    bool bShowPoisonZoneTip; // 0x0050(0x0001)
    bool bEnable3DTouch; // 0x0051(0x0001)
    bool bDisableEnable3DTouch; // 0x0052(0x0001)
    uint8_t Pad_05[0x1]; // 0x0053(0x0001)
    int32_t _3DTouchSensitive; // 0x0054(0x0004)
    bool bDisable3DTouchSensitive; // 0x0058(0x0001)
    bool bEnableTopLeftFire; // 0x0059(0x0001)
    TEnumAsByte<EAimMethod> AimMethod; // 0x005A(0x0001)
    bool bUseRTTInBag; // 0x005B(0x0001)
    bool bUIDisableUseRTTInBag; // 0x005C(0x0001)
    bool bHadInited_UseRTTInBag; // 0x005D(0x0001)
    uint8_t Pad_06[0x2]; // 0x005E(0x0002)
    TArray<TEnumAsByte<EDeviceLevel>> DeviceLevelForRTTInBag; // 0x0060(0x0010)
    bool bShowNearby; // 0x0070(0x0001)
    bool bShowArchive; // 0x0071(0x0001)
    bool bDisableBagRoleAvatar; // 0x0072(0x0001)
    bool bAndroidCorner; // 0x0073(0x0001)
    bool bAndroidCurve; // 0x0074(0x0001)
    bool bAndroidCornerCurve; // 0x0075(0x0001)
    bool bAndroidX; // 0x0076(0x0001)
    uint8_t Pad_07[0x1]; // 0x0077(0x0001)
    uint32_t ChangeInGameSkinUIThreshold; // 0x0078(0x0004)
    uint8_t Pad_08[0x4]; // 0x007C(0x0004)
    TMap<FString, FCustomPanelData> DefaultOperationMode_1; // 0x0080(0x0050)
    TMap<FString, FCustomPanelData> DefaultOperationMode_2; // 0x00D0(0x0050)
    TMap<FString, FCustomPanelData> DefaultOperationMode_3; // 0x0120(0x0050)
    TMap<FString, FVector2D> DefaultIphoneXOffsetMode_1; // 0x0170(0x0050)
    TMap<FString, FVector2D> DefaultIphoneXOffsetMode_2; // 0x01C0(0x0050)
    TMap<FString, FVector2D> DefaultIphoneXOffsetMode_3; // 0x0210(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCornerOffsetMode1; // 0x0260(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCornerOffsetMode2; // 0x02B0(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCornerOffsetMode3; // 0x0300(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCurveOffsetMode1; // 0x0350(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCurveOffsetMode2; // 0x03A0(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCurveOffsetMode3; // 0x03F0(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCCOffsetMode1; // 0x0440(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCCOffsetMode2; // 0x0490(0x0050)
    TMap<FString, FVector2D> DefaultAndroidCCOffsetMode3; // 0x04E0(0x0050)
    TMap<FString, FVector2D> DefaultAndroidXOffsetMode_1; // 0x0530(0x0050)
    TMap<FString, FVector2D> DefaultAndroidXOffsetMode_2; // 0x0580(0x0050)
    TMap<FString, FVector2D> DefaultAndroidXOffsetMode_3; // 0x05D0(0x0050)
    TMap<FString, FCustomPanelData> CustomOperationMode_1; // 0x0620(0x0050)
    TMap<FString, FCustomPanelData> CustomOperationMode_2; // 0x0670(0x0050)
    TMap<FString, FCustomPanelData> CustomOperationMode_3; // 0x06C0(0x0050)
    TMap<FString, FCustomGridPanelData> CustomGridPanelData_1; // 0x0710(0x0050)
    TMap<FString, FCustomGridPanelData> CustomGridPanelData_2; // 0x0760(0x0050)
    TMap<FString, FCustomGridPanelData> CustomGridPanelData_3; // 0x07B0(0x0050)
    FMargin CustomSafeZoneMargin; // 0x0800(0x0010)
    int32_t OperationNum; // 0x0810(0x0004)
    int32_t HUDFireNum; // 0x0814(0x0004)
    int32_t SubPlanNum; // 0x0818(0x0004)
    bool bUseNewScalabilityMode; // 0x081C(0x0001)
    bool bAutoOpenDoor; // 0x081D(0x0001)
    bool bEnableAutoOpenDoor; // 0x081E(0x0001)
    bool bEnableMasterVolume; // 0x081F(0x0001)
    float MasterVolume; // 0x0820(0x0004)
    bool bEnableSoundEffect; // 0x0824(0x0001)
    uint8_t Pad_09[0x3]; // 0x0825(0x0003)
    float SoundEffectVolume; // 0x0828(0x0004)
    bool bEnableUISoundEffect; // 0x082C(0x0001)
    uint8_t Pad_0A[0x3]; // 0x082D(0x0003)
    float UISoundEffectVolume; // 0x0830(0x0004)
    bool bEnableBGM; // 0x0834(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0835(0x0003)
    float BGMVolume; // 0x0838(0x0004)
    bool bEnableTalkChannel; // 0x083C(0x0001)
    bool bOnlyTalkToTeam; // 0x083D(0x0001)
    bool bEnableMicrophone; // 0x083E(0x0001)
    uint8_t Pad_0C[0x1]; // 0x083F(0x0001)
    float MicrophoneVolume; // 0x0840(0x0004)
    bool bEnableSpeaker; // 0x0844(0x0001)
    uint8_t Pad_0D[0x3]; // 0x0845(0x0003)
    float SpeakerVolume; // 0x0848(0x0004)
    bool bDisableUI_Record; // 0x084C(0x0001)
    bool bNoDisturbing; // 0x084D(0x0001)
    bool bEnableFunction_NoDisturbing; // 0x084E(0x0001)
    bool bShowRenderQualityForTest; // 0x084F(0x0001)
    bool bShowOperationMode_2; // 0x0850(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0851(0x0007)
    FString LobbyMapName; // 0x0858(0x0010)
    FString LoginMapName; // 0x0868(0x0010)
    FString StartUpMapName; // 0x0878(0x0010)
    FString GuideMapUrl; // 0x0888(0x0010)
    bool bAlwaysNewPlayer; // 0x0898(0x0001)
    TEnumAsByte<EBeginerLevel> DefaultBeginerLevel; // 0x0899(0x0001)
    TEnumAsByte<EScreenAdaptorMode> ScreenAdaptor; // 0x089A(0x0001)
    uint8_t Pad_0F[0x5]; // 0x089B(0x0005)
    FString Lb_System_RenderOption_Ultra_Text; // 0x08A0(0x0010)
    TArray<FName> DisableFunctionList; // 0x08B0(0x0010)
    bool bDisableGameHandleOpt; // 0x08C0(0x0001)
    uint8_t Pad_10[0x3]; // 0x08C1(0x0003)
    float RebaseOriginDistance; // 0x08C4(0x0004)
    float RebaseOriginZoomingDistance; // 0x08C8(0x0004)
    uint8_t Pad_11[0x4]; // 0x08CC(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.MoveInput (Size=0x4, Align=0x4)
struct FMoveInput {
    float Value; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.NetbarPriorityRow (Size=0x30, Align=0x8)
struct FNetbarPriorityRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t IfVisible; // 0x0014(0x0004)
    FText PriorityText; // 0x0018(0x0018)
};

// ScriptStruct /Script/GPGlobalDefines.PriorityRow (Size=0x48, Align=0x8)
struct FPriorityRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText PriorityText; // 0x0018(0x0018)
    bool bNetbar; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t NetbarLevel; // 0x0034(0x0004)
    bool bCollege; // 0x0038(0x0001)
    uint8_t Pad_02[0x3]; // 0x0039(0x0003)
    int32_t NetbarValue; // 0x003C(0x0004)
    int32_t CollegeValue; // 0x0040(0x0004)
    uint8_t Pad_03[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.QuestFullID (Size=0x10, Align=0x8)
struct FQuestFullID {
    int64_t QuestID; // 0x0000(0x0008)
    int64_t ObjectionID; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.ReplayCheckpointChunk (Size=0x20, Align=0x8)
struct FReplayCheckpointChunk {
    int16_t TotalChunkNums; // 0x0000(0x0002)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    uint32_t TimeInMS; // 0x0004(0x0004)
    uint32_t StreamByteOffset; // 0x0008(0x0004)
    int16_t ChunkIndex; // 0x000C(0x0002)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    TArray<uint8_t> Data; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.ReplayDataChunk (Size=0x20, Align=0x8)
struct FReplayDataChunk {
    int16_t TotalChunkNums; // 0x0000(0x0002)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t StartIndex; // 0x0004(0x0004)
    uint32_t TimeInMS; // 0x0008(0x0004)
    int16_t ChunkIndex; // 0x000C(0x0002)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    TArray<uint8_t> Data; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.ReplayHeaderChunk (Size=0x78, Align=0x8)
struct FReplayHeaderChunk {
    int64_t RequestTokenTicks; // 0x0000(0x0008)
    int64_t RequestTimeTicks; // 0x0008(0x0008)
    uint64_t ReplayPlayerUin; // 0x0010(0x0008)
    uint32_t ReplayPlayerGUID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString HUDClassPath; // 0x0020(0x0010)
    FString ReplayName; // 0x0030(0x0010)
    uint32_t LengthInMS; // 0x0040(0x0004)
    float RealLengthInMS; // 0x0044(0x0004)
    int64_t SizeInBytes; // 0x0048(0x0008)
    int16_t TotalChunkNums; // 0x0050(0x0002)
    int16_t ChunkIndex; // 0x0052(0x0002)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    TArray<int32_t> IgnoreChIndices; // 0x0058(0x0010)
    TArray<uint8_t> Data; // 0x0068(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.ResolutionVramRowHD (Size=0x20, Align=0x8)
struct FResolutionVramRowHD : public FDescRowBase {
    FIntPoint Resolution; // 0x0010(0x0008)
    float MinimumVRam; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.RotationGyroScopeSetting (Size=0xC, Align=0x4)
struct FRotationGyroScopeSetting {
    FUserDefineRotationSetting SensitivityDivideSetting; // 0x0000(0x000C)
};

// ScriptStruct /Script/GPGlobalDefines.RotationSensitivityCommonSetting (Size=0x80, Align=0x8)
struct FRotationSensitivityCommonSetting {
    TArray<FText> DescArray; // 0x0000(0x0010)
    TArray<float> ZoomRateArray; // 0x0010(0x0010)
    float SensitivityFactor; // 0x0020(0x0004)
    float CustomSensitivityFactor; // 0x0024(0x0004)
    float HorizontalSensitivityFactor; // 0x0028(0x0004)
    float CustomHorizontalSensitivityFactor; // 0x002C(0x0004)
    float VerticalSensitivityFactor; // 0x0030(0x0004)
    float CustomVerticalSensitivityFactor; // 0x0034(0x0004)
    TArray<float> ZoomratedMDVFactor; // 0x0038(0x0010)
    TArray<float> CustomZoomratedMDVFactor; // 0x0048(0x0010)
    float DefaultSensitity; // 0x0058(0x0004)
    float DefaultSensitivity_Custom; // 0x005C(0x0004)
    TArray<float> RotationSensitityArray; // 0x0060(0x0010)
    TArray<float> RotationSensitivityArray_Custom; // 0x0070(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.SHeroPreferenceSettingRow (Size=0x50, Align=0x8)
struct FSHeroPreferenceSettingRow : public FDescRowBase {
    FString SettingName; // 0x0010(0x0010)
    FName HeroID; // 0x0020(0x0008)
    FText DisplayName; // 0x0028(0x0018)
    ESystemSettingInputType InputType; // 0x0040(0x0001)
    bool IsActive; // 0x0041(0x0001)
    bool Step; // 0x0042(0x0001)
    uint8_t Pad_00[0x1]; // 0x0043(0x0001)
    float Min; // 0x0044(0x0004)
    float Max; // 0x0048(0x0004)
    int32_t Pos; // 0x004C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.SpeedAccSensitivitySetting (Size=0x30, Align=0x8)
struct FSpeedAccSensitivitySetting {
    FUserDefineRotationSetting SpeedAccSensitivityDivideSetting; // 0x0000(0x000C)
    FUserDefineRotationSetting SpeedAccParamDivideSetting; // 0x000C(0x000C)
    float RotationSpeedAccelerationSensitivityDefault_Low; // 0x0018(0x0004)
    float RotationSpeedAccelerationSensitivityDefault_Middle; // 0x001C(0x0004)
    float RotationSpeedAccelerationSensitivityDefault_High; // 0x0020(0x0004)
    float RotationSpeedAccelerationSensitivityDefault_Custom; // 0x0024(0x0004)
    UCurveFloat* RotationSpeedAccelerationPiecewiseFunctionCurve; // 0x0028(0x0008)
};

// ScriptStruct /Script/GPGlobalDefines.SensitivityOuterSetting (Size=0x150, Align=0x8)
struct FSensitivityOuterSetting {
    FRotationSensitivityCommonSetting SensitivitySetting; // 0x0000(0x0080)
    FFixedSpeedSensitivitySetting FixedSpeedSensitivitySetting; // 0x0080(0x000C)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    FSpeedAccSensitivitySetting SpeedAccSensitivitySetting; // 0x0090(0x0030)
    FRotationSensitivityCommonSetting GyroSensitivitySetting; // 0x00C0(0x0080)
    FRotationGyroScopeSetting GyroScopeSetting; // 0x0140(0x000C)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.SkillRepTickData (Size=0x10, Align=0x4)
struct FSkillRepTickData {
    bool bTickRep3p; // 0x0000(0x0001)
    bool bTickRep1p; // 0x0001(0x0001)
    bool bTickRepDS; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float fTickRepRate3p; // 0x0004(0x0004)
    float fTickRepRate1p; // 0x0008(0x0004)
    float fTickRepRateDS; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.SlotChargingEventRule (Size=0x10, Align=0x4)
struct FSlotChargingEventRule {
    ESlotChargingEventType EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PercentRecover; // 0x0004(0x0004)
    float TimeRecoverSec; // 0x0008(0x0004)
    bool bAllowWhenPause; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/GPGlobalDefines.SoftObjectLoader (Size=0x18, Align=0x8)
struct FSoftObjectLoader {
    UObject* Asset; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.SystemSettingDescHD (Size=0x80, Align=0x8)
struct FSystemSettingDescHD {
    ESystemSettingDescTemplateHD Template; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText Title; // 0x0008(0x0018)
    FText DescText; // 0x0020(0x0018)
    FSoftObjectPath DescImage; // 0x0038(0x0018)
    TArray<FSoftObjectPath> DescImages; // 0x0050(0x0010)
    FString UIName2ID; // 0x0060(0x0010)
    TArray<FText> DescSubTextArr; // 0x0070(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.SystemSettingRowHD (Size=0x170, Align=0x8)
struct FSystemSettingRowHD : public FDescRowBase {
    FString ExtraStringData; // 0x0010(0x0010)
    FText DisplayName; // 0x0020(0x0018)
    ESystemSettingInputTypeHD InputType; // 0x0038(0x0001)
    ESystemSettingApplyMode ApplyMode; // 0x0039(0x0001)
    uint8_t Pad_00[0x2]; // 0x003A(0x0002)
    int32_t DefaultValue; // 0x003C(0x0004)
    float DefaultValueFloat; // 0x0040(0x0004)
    int32_t DecimalPrecision; // 0x0044(0x0004)
    float Min; // 0x0048(0x0004)
    float Max; // 0x004C(0x0004)
    float StepSize; // 0x0050(0x0004)
    float AccelerationAmount; // 0x0054(0x0004)
    float MaxStepSize; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    TArray<FText> Options; // 0x0060(0x0010)
    TMap<int32_t, int32_t> SettingPfLevelMap; // 0x0070(0x0050)
    FSystemSettingDescHD Desc; // 0x00C0(0x0080)
    FText Prefix; // 0x0140(0x0018)
    FText Postfix; // 0x0158(0x0018)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleDamageFalloffItem (Size=0xC, Align=0x4)
struct FVehicleDamageFalloffItem {
    EDamageAttenBlendMode BlendMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Distance; // 0x0004(0x0004)
    float DamageRate; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleDamageFalloffConfig (Size=0x18, Align=0x8)
struct FVehicleDamageFalloffConfig {
    float ValidDistance; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FVehicleDamageFalloffItem> FalloffItems; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleDamageFalloffOverride (Size=0x20, Align=0x8)
struct FVehicleDamageFalloffOverride {
    int32_t VehicleId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FVehicleDamageFalloffConfig FalloffConfig; // 0x0008(0x0018)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleDamageFalloffSettings (Size=0x30, Align=0x8)
struct FVehicleDamageFalloffSettings {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FVehicleDamageFalloffConfig DefaultConfig; // 0x0008(0x0018)
    TArray<FVehicleDamageFalloffOverride> Overrides; // 0x0020(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleScanningRadarConfig (Size=0x20, Align=0x8)
struct FVehicleScanningRadarConfig {
    bool bIsEnableScanning; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float HorizontalRadius; // 0x0004(0x0004)
    float VerticalLength; // 0x0008(0x0004)
    float ScanningInterval; // 0x000C(0x0004)
    TArray<TSubclassOf<AActor>> TargetVehicleClassArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleDataTableRow (Size=0xE0, Align=0x8)
struct FVehicleDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText VehicleName; // 0x0018(0x0018)
    FName GMDisplayName; // 0x0030(0x0008)
    EAnimVehicleType CarType; // 0x0038(0x0001)
    ECustomVehicleType CustomVehicleType; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    int32_t ForceWidgetLayoutVehicleId; // 0x003C(0x0004)
    EDFMVehicleClassType VehicleClassType; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
    TSoftClassPtr<APawn> VehicleClass; // 0x0048(0x0028)
    int32_t LockType; // 0x0070(0x0004)
    int32_t EffectId; // 0x0074(0x0004)
    FName AudioKey; // 0x0078(0x0008)
    bool bIsClosedVehicle; // 0x0080(0x0001)
    uint8_t Pad_03[0x7]; // 0x0081(0x0007)
    TArray<FTransform> AirDropSockets; // 0x0088(0x0010)
    FVehicleScanningRadarConfig ScanningRadarConfig; // 0x0098(0x0020)
    float AirDropOwnTime; // 0x00B8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00BC(0x0004)
    FSoftObjectPath KillBroadcastIconPath; // 0x00C0(0x0018)
    EVehicleAssistAimConfigGroup AssistAimConfigGroup; // 0x00D8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00DC(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleInfo (Size=0x40, Align=0x8)
struct FVehicleInfo {
    EAnimVehicleType VehicleType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t VehicleId; // 0x0004(0x0004)
    int32_t VehicleUpgradeId; // 0x0008(0x0004)
    int32_t CampID; // 0x000C(0x0004)
    TArray<int32_t> TeamIDArr; // 0x0010(0x0010)
    TArray<int32_t> MarkedCampIDArray; // 0x0020(0x0010)
    bool bDriverIsCommander; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t DisplayTeamID; // 0x0034(0x0004)
    int32_t DisplayPlayerId; // 0x0038(0x0004)
    uint8_t PlayerMarkingType; // 0x003C(0x0001)
    uint8_t Pad_02[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/GPGlobalDefines.VehiclePushedTargetContext (Size=0x2C, Align=0x4)
struct FVehiclePushedTargetContext {
    FMTDResult MTDResult; // 0x0000(0x0010)
    float DeltaTime; // 0x0010(0x0004)
    FVector VehicleVelocity; // 0x0014(0x000C)
    FVector DeltaPosition; // 0x0020(0x000C)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleRotationSensitivitySetting (Size=0x8, Align=0x4)
struct FVehicleRotationSensitivitySetting {
    float NormalRotationSensitivity; // 0x0000(0x0004)
    float ZoomRotationSensitivity; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleSensitivityOuterSetting (Size=0x90, Align=0x8)
struct FVehicleSensitivityOuterSetting {
    FRotationSensitivityCommonSetting SensitivitySetting; // 0x0000(0x0080)
    FUserDefineRotationSetting SensitivityDivideSetting; // 0x0080(0x000C)
    float BaseADSSensitivity; // 0x008C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.WeaponZoomDataHD (Size=0x28, Align=0x8)
struct FWeaponZoomDataHD {
    float ADSSensitivity; // 0x0000(0x0004)
    float ADSSensitivity2; // 0x0004(0x0004)
    float DefaultADSSensitivity; // 0x0008(0x0004)
    float DefaultADSSensitivity2; // 0x000C(0x0004)
    FString Desc; // 0x0010(0x0010)
    float ZoomRate; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.ZoomratedDataHD (Size=0x8, Align=0x4)
struct FZoomratedDataHD {
    float Value; // 0x0000(0x0004)
    float ZoomRate; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleSensitivityOuterSettingHD (Size=0x58, Align=0x8)
struct FVehicleSensitivityOuterSettingHD {
    float HorizontalSensitivityFPP; // 0x0000(0x0004)
    float VerticalSensitivityFPP; // 0x0004(0x0004)
    float HorizontalSensitivityTPP; // 0x0008(0x0004)
    float VerticalSensitivityTPP; // 0x000C(0x0004)
    float SensitivityFPP; // 0x0010(0x0004)
    float SensitivityTPP; // 0x0014(0x0004)
    TArray<FZoomratedDataHD> ZoomratedMDV; // 0x0018(0x0010)
    TArray<FWeaponZoomDataHD> ZoomDataHD; // 0x0028(0x0010)
    float BaseADSSensitivity; // 0x0038(0x0004)
    float HorizontalBaseADSSensitivity; // 0x003C(0x0004)
    float VerticalBaseADSSensitivity; // 0x0040(0x0004)
    int32_t MDVSwitchingMode; // 0x0044(0x0004)
    ESensitivityModeHD SensitivityMode; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    float MDV; // 0x004C(0x0004)
    bool bEnableGamepadADSCustom; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/GPGlobalDefines.VehicleSensitivitySetting (Size=0x750, Align=0x8)
struct FVehicleSensitivitySetting {
    FVehicleSensitivityOuterSetting VehicleDriverFPPSensitivitySetting; // 0x0000(0x0090)
    FVehicleSensitivityOuterSetting VehicleDriverTPPSensitivitySetting; // 0x0090(0x0090)
    FVehicleSensitivityOuterSetting VehiclePassengerWeaponFPPSensitivitySetting; // 0x0120(0x0090)
    FVehicleSensitivityOuterSetting VehiclePassengerWeaponTPPSensitivitySetting; // 0x01B0(0x0090)
    FVehicleSensitivityOuterSetting HelicopterDriverFPPSensitivitySetting; // 0x0240(0x0090)
    FVehicleSensitivityOuterSetting HelicopterDriverTPPSensitivitySetting; // 0x02D0(0x0090)
    FVehicleSensitivityOuterSetting GyroVehicleDriverFPPSensitivitySetting; // 0x0360(0x0090)
    FVehicleSensitivityOuterSetting GyroVehicleDriverTPPSensitivitySetting; // 0x03F0(0x0090)
    FVehicleSensitivityOuterSetting GyroVehiclePassengerWeaponFPPSensitivitySetting; // 0x0480(0x0090)
    FVehicleSensitivityOuterSetting GyroVehiclePassengerWeaponTPPSensitivitySetting; // 0x0510(0x0090)
    FVehicleSensitivityOuterSetting GyroHelicopterDriverFPPSensitivitySetting; // 0x05A0(0x0090)
    FVehicleSensitivityOuterSetting GyroHelicopterDriverTPPSensitivitySetting; // 0x0630(0x0090)
    FVehicleSensitivityOuterSetting DefaultVehicleSensitivitySetting; // 0x06C0(0x0090)
};

// ScriptStruct /Script/GPGlobalDefines.VideoSettingClampRowHD (Size=0x20, Align=0x8)
struct FVideoSettingClampRowHD : public FDescRowBase {
    EGraphicsQualityLevelHD BenchmarkLevel; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName SettingID; // 0x0014(0x0008)
    int32_t ClampMin; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VideoSettingUHDClampRowHD (Size=0x20, Align=0x8)
struct FVideoSettingUHDClampRowHD : public FDescRowBase {
    FName SettingID; // 0x0010(0x0008)
    int32_t ClampMin; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.VideoSettingVRamRowHD (Size=0x40, Align=0x8)
struct FVideoSettingVRamRowHD : public FDescRowBase {
    ESystemSettingInputTypeHD InputType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float VRamUsage; // 0x0014(0x0004)
    TArray<float> VRamUsageLevels; // 0x0018(0x0010)
    float MaxVRamUsage; // 0x0028(0x0004)
    float MinVRamUsage; // 0x002C(0x0004)
    bool bAffectedByResolution; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float ResolutionFactor; // 0x0034(0x0004)
    bool bAffectedByRenderScale; // 0x0038(0x0001)
    uint8_t Pad_02[0x3]; // 0x0039(0x0003)
    float RenderScaleFactor; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPGlobalDefines.WeaponZoomDataSettingRowHD (Size=0x50, Align=0x8)
struct FWeaponZoomDataSettingRowHD : public FDescRowBase {
    float DefaultADSSensitivity; // 0x0010(0x0004)
    float DefaultADSSensitivity2; // 0x0014(0x0004)
    float MaxADSSensitivity; // 0x0018(0x0004)
    float MinADSSensitivity; // 0x001C(0x0004)
    float DefaultMDV; // 0x0020(0x0004)
    float MaxMDV; // 0x0024(0x0004)
    float MinMDV; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText Desc; // 0x0030(0x0018)
    float ZoomRate; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

} // namespace SDK
