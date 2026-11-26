#pragma once
// Package: /Script/AnimGraphRuntime
#include "BasicTypes.hpp"
#include "AnimGraphRuntime_structs.hpp"

namespace SDK {

class UAnimInstance;
class UAnimMontage;
class UAnimNotify;
class UAnimNotifyState;
class UBlueprintFunctionLibrary;
class UObject;
class USkeletalMeshComponent;
struct FBranchingPointNotifyPayload;
struct FPositionHistory;
struct FRuntimeFloatCurve;
struct FTransform;
struct FVector;
enum class EEasingFuncType : uint8_t;
enum class ERelativeTransformSpace : uint8_t;

// Class /Script/AnimGraphRuntime.AnimCustomInstance (Size=0x270, Align=0x10, Flags=0x009000A8, StaticClass=0x1AACA0A8)
class UAnimCustomInstance : public UAnimInstance {
public:
};

// Class /Script/AnimGraphRuntime.AnimNotify_PlayMontageNotify (Size=0x40, Align=0x8, Flags=0x001130A0, StaticClass=0x12C13554)
class UAnimNotify_PlayMontageNotify : public UAnimNotify {
public:
    FName NotifyName; // 0x0038(0x0008)
};

// Class /Script/AnimGraphRuntime.AnimNotify_PlayMontageNotifyWindow (Size=0x38, Align=0x8, Flags=0x001130A0, StaticClass=0x12C13604)
class UAnimNotify_PlayMontageNotifyWindow : public UAnimNotifyState {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/AnimGraphRuntime.AnimSequencerInstance (Size=0x270, Align=0x10, Flags=0x009000A8, StaticClass=0x12CA7090)
class UAnimSequencerInstance : public UAnimCustomInstance {
public:
};

// Class /Script/AnimGraphRuntime.KismetAnimationLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0F00)
class UKismetAnimationLibrary : public UBlueprintFunctionLibrary {
public:

    float K2_CalculateVelocityFromPositionHistory(float DeltaSeconds, FVector Position, FPositionHistory& History, int32_t NumberOfSamples, float VelocityMin, float VelocityMax); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x132252FC
    float K2_CalculateVelocityFromSockets(float DeltaSeconds, USkeletalMeshComponent* Component, const FName SocketOrBoneName, const FName ReferenceSocketOrBone, TEnumAsByte<ERelativeTransformSpace> SocketSpace, FVector OffsetInBoneSpace, FPositionHistory& History, int32_t NumberOfSamples, float VelocityMin, float VelocityMax, EEasingFuncType EasingType, const FRuntimeFloatCurve& CustomCurve); // Flags=0x04C22401, ParamsSize=0x118, Z_Construct=0x1322533C
    FVector K2_DirectionBetweenSockets(USkeletalMeshComponent* Component, const FName SocketOrBoneNameFrom, const FName SocketOrBoneNameTo); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x1322537C
    float K2_DistanceBetweenTwoSocketsAndMapRange(USkeletalMeshComponent* Component, const FName SocketOrBoneNameA, TEnumAsByte<ERelativeTransformSpace> SocketSpaceA, const FName SocketOrBoneNameB, TEnumAsByte<ERelativeTransformSpace> SocketSpaceB, bool bRemapRange, float InRangeMin, float InRangeMax, float OutRangeMin, float OutRangeMax); // Flags=0x14022401, ParamsSize=0x38, Z_Construct=0x132253BC
    float K2_EndProfilingTimer(bool bLog, FString LogPrefix); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x132253FC
    FTransform K2_LookAt(const FTransform& CurrentTransform, const FVector& TargetPosition, FVector LookAtVector, bool bUseUpVector, FVector UpVector, float ClampConeInDegree); // Flags=0x14C22401, ParamsSize=0x90, Z_Construct=0x1322543C
    float K2_MakePerlinNoiseAndRemap(float Value, float RangeOutMin, float RangeOutMax); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1322547C
    FVector K2_MakePerlinNoiseVectorAndRemap(float X, float Y, float Z, float RangeOutMinX, float RangeOutMaxX, float RangeOutMinY, float RangeOutMaxY, float RangeOutMinZ, float RangeOutMaxZ); // Flags=0x14822401, ParamsSize=0x30, Z_Construct=0x132254BC
    void K2_StartProfilingTimer(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x132254FC
    void K2_TwoBoneIK(const FVector& RootPos, const FVector& JointPos, const FVector& EndPos, const FVector& JointTarget, const FVector& Effector, FVector& OutJointPos, FVector& OutEndPos, bool bAllowStretching, float StartStretchRatio, float MaxStretchScale); // Flags=0x14C22401, ParamsSize=0x60, Z_Construct=0x1322553C
};

// Class /Script/AnimGraphRuntime.PlayMontageCallbackProxy (Size=0xA8, Align=0x8, Flags=0x008800A0, StaticClass=0x12700868)
class UPlayMontageCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnCompleted; // 0x0028(0x0010)
    FMulticastInlineDelegate OnBlendOut; // 0x0038(0x0010)
    FMulticastInlineDelegate OnInterrupted; // 0x0048(0x0010)
    FMulticastInlineDelegate OnNotifyBegin; // 0x0058(0x0010)
    FMulticastInlineDelegate OnNotifyEnd; // 0x0068(0x0010)
    uint8_t Pad_00[0x30]; // 0x0078(0x0030)

    UPlayMontageCallbackProxy* CreateProxyObjectForPlayMontage(USkeletalMeshComponent* InSkeletalMeshComponent, UAnimMontage* MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1322557C
    void OnMontageBlendingOut(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x132255BC
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x132255FC
    void OnNotifyBeginReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x1322563C
    void OnNotifyEndReceived(FName NotifyName, const FBranchingPointNotifyPayload& BranchingPointNotifyPayload); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x1322567C
};

} // namespace SDK
