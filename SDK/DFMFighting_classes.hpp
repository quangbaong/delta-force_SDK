#pragma once
// Package: /Script/DFMFighting
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class UAnimMontage;
class UAnimSequenceBase;
class UCurveFloat;
class UDFMFSMAction;
class UGPAudioEventAsset;
class UGPFSMTransitionInstance;
class UGPSkeletalMeshComponent;
class UInterface;
class UMaterialInterface;
class UObject;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
struct FRotator;
struct FSoftObjectPath;
struct FVector2D;
enum class ECharacterFSMEventDefine : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EFSMCharacterState : uint8_t;

// Class /Script/DFMFighting.DFMFSM_AssassinateCheck_Transition (Size=0xB0, Align=0x8, Flags=0x008000A0, StaticClass=0x12C0A184)
class UDFMFSM_AssassinateCheck_Transition : public UGPFSMTransitionInstance {
public:
};

// Class /Script/DFMFighting.DFMFSM_BeCarryInWater (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A234)
class UDFMFSM_BeCarryInWater : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
};

// Class /Script/DFMFighting.DFMFSM_CarryWaterEndAction (Size=0x170, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A2E4)
class UDFMFSM_CarryWaterEndAction : public UDFMFSMAction {
public:
    float EndStateTime; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    float UnlockMoveDelay; // 0x0110(0x0004)
    uint8_t Pad_01[0xC]; // 0x0114(0x000C)
    UCurveFloat* PushOutDistanceCurve; // 0x0120(0x0008)
    float PushOutTotalTime; // 0x0128(0x0004)
    float PushOutTotalDistance; // 0x012C(0x0004)
    bool bClampPushOutByWaterSurface; // 0x0130(0x0001)
    uint8_t Pad_02[0x3]; // 0x0131(0x0003)
    float PushOutWaterSurfaceZOffset; // 0x0134(0x0004)
    TEnumAsByte<ECollisionChannel> PushOutTraceChannel; // 0x0138(0x0001)
    uint8_t Pad_03[0x7]; // 0x0139(0x0007)
    ADFMCharacter* BeAttachChar; // 0x0140(0x0008)
    uint8_t Pad_04[0x28]; // 0x0148(0x0028)
};

// Class /Script/DFMFighting.DFMFSM_CarryWaterGlobalAction (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA358)
class UDFMFSM_CarryWaterGlobalAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    ADFMCharacter* BeAttachChar; // 0x0110(0x0008)
    float WaterDropForwardDis; // 0x0118(0x0004)
    int32_t CarryBodyMoveSpeedId; // 0x011C(0x0004)
    uint8_t Pad_01[0x40]; // 0x0120(0x0040)

    void OnMoveSpeedIDChanged(bool bWeapon); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B05BC
};

// Class /Script/DFMFighting.DFMFSM_CarryWaterLoopAction (Size=0x130, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA42C)
class UDFMFSM_CarryWaterLoopAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x10]; // 0x0108(0x0010)
    ADFMCharacter* BeAttachChar; // 0x0118(0x0008)
    FName AttachFPPSocketName; // 0x0120(0x0008)
    FName AttachTPPSocketName; // 0x0128(0x0008)

    void OnLocalPawnChange(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B05FC
    void TryDrop(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B063C
};

// Class /Script/DFMFighting.DFMFSM_CarryWaterStartAction (Size=0x1A0, Align=0x10, Flags=0x009000A0, StaticClass=0x12C0A394)
class UDFMFSM_CarryWaterStartAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x4]; // 0x0108(0x0004)
    float EndStateTime; // 0x010C(0x0004)
    uint8_t Pad_01[0x4]; // 0x0110(0x0004)
    float AttachLerpDuration; // 0x0114(0x0004)
    UCurveFloat* AttachLerpCurve; // 0x0118(0x0008)
    bool bResampleOnViewSwitch; // 0x0120(0x0001)
    uint8_t Pad_02[0x4F]; // 0x0121(0x004F)
    USceneComponent* AttachLerpParent; // 0x0170(0x0008)
    ADFMCharacter* BeAttachChar; // 0x0178(0x0008)
    FName AttachFPPSocketName; // 0x0180(0x0008)
    FName AttachTPPSocketName; // 0x0188(0x0008)
    FRotator BeCarryActorAttachRotation; // 0x0190(0x000C)
    uint8_t Pad_03[0x4]; // 0x019C(0x0004)
};

// Class /Script/DFMFighting.DFMFSM_DragRescueCheckAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA500)
class UDFMFSM_DragRescueCheckAction : public UDFMFSMAction {
public:
    bool CheckBeginRescue; // 0x0108(0x0001)
    bool CheckCancelRescue; // 0x0109(0x0001)
    uint8_t Pad_00[0x6]; // 0x010A(0x0006)

    void TryCancel(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B06BC
    void TryRescue(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B06FC
};

// Class /Script/DFMFighting.DFMFSM_DragRescueEndAction (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A444)
class UDFMFSM_DragRescueEndAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x4]; // 0x0108(0x0004)
    float DragRescueEndDurationSol; // 0x010C(0x0004)
    float DragRescueEndDurationBat; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
};

// Class /Script/DFMFighting.DFMFSM_DragRescueGlobalAction (Size=0x558, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA5D4)
class UDFMFSM_DragRescueGlobalAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x4]; // 0x0108(0x0004)
    float DragRescueStartDurationSol; // 0x010C(0x0004)
    float DragRescueEndDurationSol; // 0x0110(0x0004)
    float DragRescueStartDurationBat; // 0x0114(0x0004)
    float DragRescueEndDurationBat; // 0x0118(0x0004)
    uint8_t Pad_01[0x14]; // 0x011C(0x0014)
    TSoftObjectPtr<USkeletalMesh> RescueItemMeshPath; // 0x0130(0x0028)
    USkeletalMesh* LoadedRescueItemMesh; // 0x0158(0x0008)
    USkeletalMeshComponent* RescueItemMeshComp; // 0x0160(0x0008)
    TArray<uint64_t> LoadHandles; // 0x0168(0x0010)
    FName SocketName; // 0x0178(0x0008)
    USkeletalMeshComponent* RightHandMesh; // 0x0180(0x0008)
    uint8_t Pad_02[0x4]; // 0x0188(0x0004)
    float ForwardOffset; // 0x018C(0x0004)
    float SlopeForwardOffset; // 0x0190(0x0004)
    float MaxZOffset; // 0x0194(0x0004)
    float TraceSphereRadius; // 0x0198(0x0004)
    float CheckSmallTraceSphereRadius; // 0x019C(0x0004)
    float FindNearCharacterDistance; // 0x01A0(0x0004)
    float DownTraceDistance; // 0x01A4(0x0004)
    float NearDragStep; // 0x01A8(0x0004)
    int32_t NearDragMaxCount; // 0x01AC(0x0004)
    int32_t ExitNearDragMaxCount; // 0x01B0(0x0004)
    bool bEnableExitSafeLocationFix; // 0x01B4(0x0001)
    uint8_t Pad_03[0x1B]; // 0x01B5(0x001B)
    UCurveFloat* SlopeForwardCurveUphill; // 0x01D0(0x0008)
    UCurveFloat* SlopeForwardCurveDownhill; // 0x01D8(0x0008)
    TArray<EFSMCharacterState> InterruptStates; // 0x01E0(0x0010)
    float MaxStateTime; // 0x01F0(0x0004)
    uint8_t Pad_04[0x4]; // 0x01F4(0x0004)
    ADFMCharacter* Target; // 0x01F8(0x0008)
    uint8_t Pad_05[0xC8]; // 0x0200(0x00C8)
    float ForbidMoveTime; // 0x02C8(0x0004)
    float ForbidMoveTimeBeforeEnd; // 0x02CC(0x0004)
    uint8_t Pad_06[0x4]; // 0x02D0(0x0004)
    float YawInterpSpeedInStartStage; // 0x02D4(0x0004)
    float YawInterpSpeed; // 0x02D8(0x0004)
    float BeRescueLocLerpSpeedInStartStage; // 0x02DC(0x0004)
    float BeRescueLocLerpSpeedInLoopStage; // 0x02E0(0x0004)
    float BeRescueZLerpSpeedInLoop; // 0x02E4(0x0004)
    float BeRescueYawInterpSpeed; // 0x02E8(0x0004)
    FVector2D DragRescuePitchLimit; // 0x02EC(0x0008)
    FVector2D DragRescueYawLimit; // 0x02F4(0x0008)
    uint8_t Pad_07[0x4]; // 0x02FC(0x0004)
    UCurveFloat* DragRescueYawLimitCurve; // 0x0300(0x0008)
    int32_t DragRescueSpeedId; // 0x0308(0x0004)
    uint8_t Pad_08[0x10]; // 0x030C(0x0010)
    int32_t MoveSpeedIDSol; // 0x031C(0x0004)
    int32_t MoveSpeedIDBat; // 0x0320(0x0004)
    uint8_t Pad_09[0x4]; // 0x0324(0x0004)
    float MaxHeightDiffToInterrupt; // 0x0328(0x0004)
    uint8_t Pad_0A[0x50]; // 0x032C(0x0050)
    float DeltaForwardOffset; // 0x037C(0x0004)
    float SlopeAngle; // 0x0380(0x0004)
    bool bEnableZSmoothing; // 0x0384(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0385(0x0003)
    int32_t ZSmoothingWindowSize; // 0x0388(0x0004)
    uint8_t Pad_0C[0x1D]; // 0x038C(0x001D)
    bool bEnableMeshZSmoothing; // 0x03A9(0x0001)
    bool bEnableBeRescue3PMeshSmoothXYZ; // 0x03AA(0x0001)
    uint8_t Pad_0D[0x1]; // 0x03AB(0x0001)
    float BeRescue3PMeshSmoothSpeedXYZ; // 0x03AC(0x0004)
    float BeRescue3PMeshMaxOffsetPerAxis; // 0x03B0(0x0004)
    float BeRescue3PMeshTeleportThreshold; // 0x03B4(0x0004)
    uint8_t Pad_0E[0xC]; // 0x03B8(0x000C)
    bool bEnableDragRescueGroundFloatOffset; // 0x03C4(0x0001)
    uint8_t Pad_0F[0x3]; // 0x03C5(0x0003)
    float DragRescueGroundFloatOffset; // 0x03C8(0x0004)
    bool bDisableTargetMovementDuringDrag; // 0x03CC(0x0001)
    bool bDeactivateTargetCMCDuringDrag; // 0x03CD(0x0001)
    uint8_t Pad_10[0x2]; // 0x03CE(0x0002)
    float ForwardOffsetMin; // 0x03D0(0x0004)
    uint8_t Pad_11[0x8]; // 0x03D4(0x0008)
    FName FastRecueSocket; // 0x03DC(0x0008)
    FName UsingFastRecueSocket; // 0x03E4(0x0008)
    uint8_t Pad_12[0x4]; // 0x03EC(0x0004)
    TMap<int32_t, UMaterialInterface*> ItemMaterials; // 0x03F0(0x0050)
    TMap<int32_t, UMaterialInterface*> ItemScopMaterials; // 0x0440(0x0050)
    UGPSkeletalMeshComponent* ItemMesh; // 0x0490(0x0008)
    UGPSkeletalMeshComponent* ScoItemMesh; // 0x0498(0x0008)
    TMap<FName, UObject*> LoadedResourceMap; // 0x04A0(0x0050)
    uint8_t Pad_13[0x8]; // 0x04F0(0x0008)
    float MaxBeRescueLocLerpSpeedInLoopStage; // 0x04F8(0x0004)
    float MaxBeRescueLocLerpSpeedInLoopStageSpeed; // 0x04FC(0x0004)
    uint8_t Pad_14[0x18]; // 0x0500(0x0018)
    UGPAudioEventAsset* LoopStartAudioEvent; // 0x0518(0x0008)
    UGPAudioEventAsset* LoopStopAudioEvent; // 0x0520(0x0008)
    UGPAudioEventAsset* MedLoopStartAudioEvent; // 0x0528(0x0008)
    UGPAudioEventAsset* MedLoopStopAudioEvent; // 0x0530(0x0008)
    float StartPlayLoopAudioTime; // 0x0538(0x0004)
    float StopPlayLoopAudioTimeBeforeEndRescue; // 0x053C(0x0004)
    uint8_t Pad_15[0xC]; // 0x0540(0x000C)
    int32_t Med20003ID; // 0x054C(0x0004)
    float ForceOverridePreApperanceDelay; // 0x0550(0x0004)
    uint8_t Pad_16[0x4]; // 0x0554(0x0004)

    void InterruptRescue(EFSMCharacterState State); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B077C
    void OnLoadedPreload(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x131B07BC
    void OnLocalPawnChange(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B07FC
    void OnMoveSpeedIDChanged(bool bWeapon); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B083C
    void OnTargetBeAssassinate(bool bAssassinate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B087C
};

// Class /Script/DFMFighting.DFMFSM_DragRescueStartAction (Size=0x130, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A4F4)
class UDFMFSM_DragRescueStartAction : public UDFMFSMAction {
public:
    float MaxStateTime; // 0x0108(0x0004)
    uint8_t Pad_00[0x8]; // 0x010C(0x0008)
    float DragRescueStartDurationSol; // 0x0114(0x0004)
    float DragRescueEndDurationSol; // 0x0118(0x0004)
    float DragRescueStartDurationBat; // 0x011C(0x0004)
    float DragRescueEndDurationBat; // 0x0120(0x0004)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)
    ADFMCharacter* Target; // 0x0128(0x0008)
};

// Class /Script/DFMFighting.DFMFSM_DragRescuingAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0A5A4)
class UDFMFSM_DragRescuingAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
};

// Class /Script/DFMFighting.DFMFSM_FallDownAction (Size=0x368, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA6A8)
class UDFMFSM_FallDownAction : public UDFMFSMAction {
public:
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1P; // 0x0108(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3P; // 0x0130(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PStart; // 0x0158(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PLoop; // 0x0180(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PEnd; // 0x01A8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PStart; // 0x01D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PLoop; // 0x01F8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PEnd; // 0x0220(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PStartProne; // 0x0248(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PLoopProne; // 0x0270(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown1PEndProne; // 0x0298(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PStartProne; // 0x02C0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PLoopProne; // 0x02E8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqFallDown3PEndProne; // 0x0310(0x0028)
    float MaxStateTime; // 0x0338(0x0004)
    float AnimFallDown1PDuration; // 0x033C(0x0004)
    uint8_t Pad_00[0x8]; // 0x0340(0x0008)
    UAnimMontage* FallDownMontage1P; // 0x0348(0x0008)
    UAnimMontage* FallDownMontage3P; // 0x0350(0x0008)
    float StateTimeOnThreeAnim; // 0x0358(0x0004)
    uint8_t Pad_01[0xC]; // 0x035C(0x000C)

    void OnAnyMontageStarted_1P(UAnimMontage* StartedMontage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131B093C
    void OnAnyMontageStarted_3P(UAnimMontage* StartedMontage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131B097C
};

// Class /Script/DFMFighting.DFMFSM_FireworkTransformAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA77C)
class UDFMFSM_FireworkTransformAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)

    void OnInputAction(uint16_t InputAction); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131B09FC
};

// Class /Script/DFMFighting.DFMFSM_StarTransformAction (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x128AA850)
class UDFMFSM_StarTransformAction : public UDFMFSMAction {
public:

    void OnInputAction(uint16_t InputAction); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131B0A7C
};

// Class /Script/DFMFighting.FireworkPerformInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293A404)
class UFireworkPerformInterface : public UInterface {
public:
};

} // namespace SDK
