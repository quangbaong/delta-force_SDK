#pragma once
// Package: /Script/DFMWeaponAssemble
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UAssembleWeaponNodeTree;
class UGPModularWeaponDesc;
class USkeletalMeshComponent;
struct FDescRowBase;
struct FItemInfoContext;
struct FRotator;
struct FTableRowBase;
struct FVector;
enum class EAssemblerCamPoint : uint8_t;
enum class EModularPartNodeType : uint8_t;

// Enum /Script/DFMWeaponAssemble.EAssemblePartSocketType (Form=2)
enum class EAssemblePartSocketType : uint8_t {
    None = 0,
    Default = 1,
    RulesSocket = 2,
};

// Enum /Script/DFMWeaponAssemble.ECaptureRTResult (Form=2)
enum class ECaptureRTResult : uint8_t {
    Waiting = 0,
    Success = 1,
    Fail_ConfigIsError = 2,
    Fail_RTSizeIsZero = 3,
    Fail_RTIsNULL = 4,
    Fail_WeaponIsNULL = 5,
    Fail_WeaponBoundsIsZero = 6,
    Fail_LoadMeshTimeout = 7,
    Fail_ShaderCompileError = 8,
};

// Enum /Script/DFMWeaponAssemble.EFastEquipOpreationCode (Form=2)
enum class EFastEquipOpreationCode : uint8_t {
    Deault = 0,
    Add = 1,
    Remove = 2,
    Conflict = 4,
    VirtualPrepare = 8,
    VirtualPost = 16,
};

// Enum /Script/DFMWeaponAssemble.ERTIActionProcess (Form=2)
enum class ERTIActionProcess : uint8_t {
    Init = 0,
    Loading = 1,
    LoadFail = 2,
    LoadSuccess = 3,
    Capturing = 4,
    CaptureFail = 5,
    CaptureSuccess = 6,
    MergeSuccessOrFallBack = 7,
    Discard = 8,
};

// Enum /Script/DFMWeaponAssemble.ERTIActorDataLoadMesh (Form=2)
enum class ERTIActorDataLoadMesh : uint8_t {
    Loading = 0,
    Success = 1,
    Fail = 2,
};

// Enum /Script/DFMWeaponAssemble.ERTIActorDataType (Form=2)
enum class ERTIActorDataType : uint8_t {
    StaticIcon = 0,
    Weapon = 1,
    Vehicle = 2,
    HeroItem = 3,
    Item = 4,
};

// Enum /Script/DFMWeaponAssemble.ERTICaptureMeshProcess (Form=2)
enum class ERTICaptureMeshProcess : uint8_t {
    CaptureNone = 0,
    CaptureLowIcon = 1,
    CaptureHighIcon = 2,
};

// Enum /Script/DFMWeaponAssemble.ERTICaptureState (Form=2)
enum class ERTICaptureState : uint8_t {
    RTICaptureWaiting = 0,
    RTICaptureFail = 1,
    RTICaptureSuccess = 2,
};

// Enum /Script/DFMWeaponAssemble.ERTICaptureType (Form=2)
enum class ERTICaptureType : uint8_t {
    Game = 0,
    Editor = 1,
};

// Enum /Script/DFMWeaponAssemble.ERTIEnable (Form=2)
enum class ERTIEnable : uint8_t {
    EnableNone = 0,
    EnableAll = 1,
    OnlyRuntimeIcon = 2,
    OnlyStaticIcon = 3,
};

// Enum /Script/DFMWeaponAssemble.ERTIMerge (Form=2)
enum class ERTIMerge : uint8_t {
    MergeNone = 0,
    MergeAll = 1,
    OnlyRuntimeIcon = 2,
    OnlyStaticIcon = 3,
};

// Enum /Script/DFMWeaponAssemble.EWeaponLoadStatus (Form=2)
enum class EWeaponLoadStatus : uint8_t {
    None = 0,
    LoadingMesh = 1,
    LoadingMaterial = 2,
    LoadingSkinModiferClass = 3,
    LoadingPendantModiferClass = 4,
    Success = 5,
    Faild = 6,
};

// Enum /Script/DFMWeaponAssemble.EWeaponPresetGenerateType (Form=2)
enum class EWeaponPresetGenerateType : uint8_t {
    CompletelyRandom = 0,
    MainAttribute = 1,
    OnlyMainAttribute = 2,
};

// ScriptStruct /Script/DFMWeaponAssemble.AmmoLoadoutBulletInfo (Size=0x18, Align=0x8)
struct FAmmoLoadoutBulletInfo {
    int64_t BulletId; // 0x0000(0x0008)
    int32_t BulletCount; // 0x0008(0x0004)
    int32_t Position; // 0x000C(0x0004)
    int32_t BulletIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.AmmoLoadoutSchemeInfo (Size=0x38, Align=0x8)
struct FAmmoLoadoutSchemeInfo {
    int64_t ReceiverId; // 0x0000(0x0008)
    int32_t Capacity; // 0x0008(0x0004)
    int32_t SlotIndex; // 0x000C(0x0004)
    FString DesignName; // 0x0010(0x0010)
    int64_t LastUpdateTime; // 0x0020(0x0008)
    TArray<FAmmoLoadoutBulletInfo> Bullets; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMWeaponAssemble.MobileDOFInfo (Size=0x34, Align=0x4)
struct FMobileDOFInfo {
    uint8_t bOpen : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DOFFocalRegion; // 0x0004(0x0004)
    float DOFNearRegion; // 0x0008(0x0004)
    float DOFFarRegion; // 0x000C(0x0004)
    float DOFScale; // 0x0010(0x0004)
    float DOFNearBlurSize; // 0x0014(0x0004)
    float DOFFarBlurSize; // 0x0018(0x0004)
    float DepthOfFieldSensorWidth; // 0x001C(0x0004)
    float DepthOfFieldSqueezeFactor; // 0x0020(0x0004)
    float DepthOfFieldFocalDistance; // 0x0024(0x0004)
    float DepthOfFieldDepthBlurAmount; // 0x0028(0x0004)
    float DepthOfFieldDepthBlurRadius; // 0x002C(0x0004)
    float DepthOfFieldFstop; // 0x0030(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.GunCameraParamsRow (Size=0x80, Align=0x8)
struct FGunCameraParamsRow : public FTableRowBase {
    uint64_t ID; // 0x0008(0x0008)
    bool bAutoSize; // 0x0010(0x0001)
    EAssemblerCamPoint PointType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FRotator Rotation; // 0x0014(0x000C)
    FVector Offset; // 0x0020(0x000C)
    float CameraDistance; // 0x002C(0x0004)
    float FOV; // 0x0030(0x0004)
    float LerpSpeed; // 0x0034(0x0004)
    FMobileDOFInfo MobileDOFInfo; // 0x0038(0x0034)
    FVector FocusCenterOffset; // 0x006C(0x000C)
    float FocusCenterDistanceRatio; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.AssemblerCameraParamsRow (Size=0x20, Align=0x8)
struct FAssemblerCameraParamsRow : public FTableRowBase {
    uint64_t RecId; // 0x0008(0x0008)
    TArray<FGunCameraParamsRow> Params; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMWeaponAssemble.BeginCamParams (Size=0x108, Align=0x8)
struct FBeginCamParams {
    FGunCameraParamsRow CamParamsOnBegin; // 0x0000(0x0080)
    FGunCameraParamsRow CamParamsOnDiplay; // 0x0080(0x0080)
    float CamSpeed; // 0x0100(0x0004)
    uint8_t bActiveBeginCam : 1; // 0x0104 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0105(0x0003)
};

// ScriptStruct /Script/DFMWeaponAssemble.CameraResetParamsRow (Size=0x20, Align=0x8)
struct FCameraResetParamsRow : public FDescRowBase {
    EAssemblerCamPoint CameraPoint; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float ResetCamLength; // 0x0014(0x0004)
    uint8_t bResetOffsetYToZero : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMWeaponAssemble.FastEquipResultDebugInfo (Size=0x20, Align=0x8)
struct FFastEquipResultDebugInfo {
    uint8_t OpreationCode; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t OpreationID; // 0x0008(0x0008)
    uint64_t FromID; // 0x0010(0x0008)
    uint64_t SocketGUID; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.FastEquipResult (Size=0x78, Align=0x8)
struct FFastEquipResult {
    uint8_t bSuccess : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<uint64_t> RecyclePartGids; // 0x0008(0x0010)
    TArray<uint64_t> RecyclePartItemIds; // 0x0018(0x0010)
    TArray<uint32_t> RecyclePartIndexs; // 0x0028(0x0010)
    TArray<uint32_t> RecyclePartSocketIds; // 0x0038(0x0010)
    TArray<uint64_t> RecycleSocketGUIDs; // 0x0048(0x0010)
    TArray<FItemInfoContext> RecycleItemInfos; // 0x0058(0x0010)
    TArray<FFastEquipResultDebugInfo> DebugInfos; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMWeaponAssemble.GPAssemblePartSocket (Size=0x58, Align=0x8)
struct FGPAssemblePartSocket {
    uint32_t SocketId; // 0x0000(0x0004)
    int16_t SocketIndex; // 0x0004(0x0002)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FName SocketName; // 0x0008(0x0008)
    TArray<uint64_t> ValidPartItemList; // 0x0010(0x0010)
    int16_t ParentPartIndex; // 0x0020(0x0002)
    uint8_t bOccupy : 1; // 0x0022 (bit 0, mask 0x01)
    uint8_t Pad_01[0x1]; // 0x0023(0x0001)
    int16_t AttachPartIndex; // 0x0024(0x0002)
    uint8_t Pad_02[0x2]; // 0x0026(0x0002)
    uint64_t AttachItemId; // 0x0028(0x0008)
    uint64_t AttachItemGUID; // 0x0030(0x0008)
    int16_t Depth; // 0x0038(0x0002)
    uint8_t Pad_03[0x6]; // 0x003A(0x0006)
    uint64_t SocketGUID; // 0x0040(0x0008)
    EAssemblePartSocketType SocketType; // 0x0048(0x0001)
    uint8_t Pad_04[0x7]; // 0x0049(0x0007)
    uint64_t Flag; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.GPAssemblePartNode (Size=0x58, Align=0x8)
struct FGPAssemblePartNode {
    int32_t IndexInDesc; // 0x0000(0x0004)
    int16_t IndexInArray; // 0x0004(0x0002)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    uint64_t ItemId; // 0x0008(0x0008)
    EAssemblerCamPoint CamPoint; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    uint64_t GUID; // 0x0018(0x0008)
    uint64_t SocketGUID; // 0x0020(0x0008)
    int16_t ParentIndex; // 0x0028(0x0002)
    int16_t ParentSocketIndex; // 0x002A(0x0002)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
    TArray<FGPAssemblePartSocket> AllSocketList; // 0x0030(0x0010)
    uint64_t AppearanceId; // 0x0040(0x0008)
    uint64_t Durability; // 0x0048(0x0008)
    EModularPartNodeType NodeType; // 0x0050(0x0001)
    uint8_t Pad_03[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMWeaponAssemble.SlideConfig (Size=0x14, Align=0x4)
struct FSlideConfig {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
    float MinDist; // 0x0008(0x0004)
    float MaxDuration; // 0x000C(0x0004)
    EAssemblerCamPoint PointType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMWeaponAssemble.SlideScreenParamsRow (Size=0x40, Align=0x8)
struct FSlideScreenParamsRow : public FDescRowBase {
    EAssemblerCamPoint PointType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FSlideConfig> SlideConfigs; // 0x0018(0x0010)
    TArray<EAssemblerCamPoint> AdditionLerpPointList; // 0x0028(0x0010)
    float AdditionPointLength; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.GunSlideParamsRow (Size=0x20, Align=0x8)
struct FGunSlideParamsRow : public FDescRowBase {
    TArray<FSlideScreenParamsRow> SlideConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMWeaponAssemble.LoadAnimSeqHandle (Size=0x38, Align=0x8)
struct FLoadAnimSeqHandle {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMWeaponAssemble.LoadMeshHandle (Size=0x50, Align=0x8)
struct FLoadMeshHandle {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMWeaponAssemble.LoadedMeshRecord (Size=0x18, Align=0x8)
struct FLoadedMeshRecord {
    USkeletalMeshComponent* MeshComp; // 0x0000(0x0008)
    bool bIsMasterMesh; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName AttachSocket; // 0x000C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.PinchParams (Size=0x18, Align=0x4)
struct FPinchParams {
    float PinchSpeed; // 0x0000(0x0004)
    float FovFactorWhenPinch; // 0x0004(0x0004)
    float FovFactorForReturn; // 0x0008(0x0004)
    uint8_t Pad_00[0xC]; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMWeaponAssemble.RTILightBPData (Size=0x10, Align=0x8)
struct FRTILightBPData {
    AActor* LightBPActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.RTIOriginLightComponentData (Size=0x4, Align=0x4)
struct FRTIOriginLightComponentData {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.StyleRecognitionInfo (Size=0x18, Align=0x8)
struct FStyleRecognitionInfo {
    uint64_t StyleId; // 0x0000(0x0008)
    uint64_t RecognizeId; // 0x0008(0x0008)
    bool bValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMWeaponAssemble.TestCharacterParam (Size=0x40, Align=0x8)
struct FTestCharacterParam {
    uint64_t AvatarId; // 0x0000(0x0008)
    uint64_t BagId; // 0x0008(0x0008)
    uint64_t ChestId; // 0x0010(0x0008)
    uint64_t BreastPlateId; // 0x0018(0x0008)
    FVector Location; // 0x0020(0x000C)
    FRotator Rotator; // 0x002C(0x000C)
    int32_t Index; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.TestWeaponParam (Size=0x18, Align=0x8)
struct FTestWeaponParam {
    uint64_t WeaponPresetId; // 0x0000(0x0008)
    uint64_t SkinId; // 0x0008(0x0008)
    uint64_t SkinAppId; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponAllPresetGenerateContext (Size=0x98, Align=0x8)
struct FWeaponAllPresetGenerateContext {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    TMap<uint32_t, int32_t> GunMap; // 0x0020(0x0050)
    uint8_t Pad_01[0x18]; // 0x0070(0x0018)
    UGPModularWeaponDesc* Desc; // 0x0088(0x0008)
    UAssembleWeaponNodeTree* AssembleWeaponNodeTree; // 0x0090(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponGeneratePresetRow (Size=0x128, Align=0x8)
struct FWeaponGeneratePresetRow : public FTableRowBase {
    uint64_t Key; // 0x0008(0x0008)
    FString Name; // 0x0010(0x0010)
    uint32_t DescHash; // 0x0020(0x0004)
    float Price; // 0x0024(0x0004)
    uint64_t RecId; // 0x0028(0x0008)
    uint64_t Part1; // 0x0030(0x0008)
    uint64_t Part2; // 0x0038(0x0008)
    uint64_t Part3; // 0x0040(0x0008)
    uint64_t Part4; // 0x0048(0x0008)
    uint64_t Part5; // 0x0050(0x0008)
    uint64_t Part6; // 0x0058(0x0008)
    uint64_t Part7; // 0x0060(0x0008)
    uint64_t Part8; // 0x0068(0x0008)
    uint64_t Part9; // 0x0070(0x0008)
    uint64_t Part10; // 0x0078(0x0008)
    uint64_t Part11; // 0x0080(0x0008)
    uint64_t Part12; // 0x0088(0x0008)
    uint64_t Part13; // 0x0090(0x0008)
    uint64_t Part14; // 0x0098(0x0008)
    uint64_t Part15; // 0x00A0(0x0008)
    uint64_t Part16; // 0x00A8(0x0008)
    uint64_t Part17; // 0x00B0(0x0008)
    uint64_t Part18; // 0x00B8(0x0008)
    uint64_t Part19; // 0x00C0(0x0008)
    uint64_t Part20; // 0x00C8(0x0008)
    uint64_t Part21; // 0x00D0(0x0008)
    uint64_t Part22; // 0x00D8(0x0008)
    uint64_t Part23; // 0x00E0(0x0008)
    uint64_t Part24; // 0x00E8(0x0008)
    uint64_t Part25; // 0x00F0(0x0008)
    uint64_t Part26; // 0x00F8(0x0008)
    uint64_t Part27; // 0x0100(0x0008)
    uint64_t Part28; // 0x0108(0x0008)
    uint64_t Part29; // 0x0110(0x0008)
    uint64_t Part30; // 0x0118(0x0008)
    uint64_t Part31; // 0x0120(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponPresetGenerateParam (Size=0x10, Align=0x4)
struct FWeaponPresetGenerateParam {
    EWeaponPresetGenerateType GenerateType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MainAttributeId; // 0x0004(0x0004)
    int32_t MaxPrice; // 0x0008(0x0004)
    int32_t MaxPartsNum; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponPresetGeneratePartSocket (Size=0x18, Align=0x8)
struct FWeaponPresetGeneratePartSocket {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponTestCharacterConfig (Size=0x30, Align=0x8)
struct FWeaponTestCharacterConfig : public FDescRowBase {
    uint64_t AvatarId; // 0x0010(0x0008)
    uint64_t BagId; // 0x0018(0x0008)
    uint64_t ChestId; // 0x0020(0x0008)
    uint64_t BreastPlateId; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMWeaponAssemble.WeaponTestWeaponPresetConfig (Size=0x18, Align=0x8)
struct FWeaponTestWeaponPresetConfig : public FDescRowBase {
    uint64_t PresetId; // 0x0010(0x0008)
};

} // namespace SDK
