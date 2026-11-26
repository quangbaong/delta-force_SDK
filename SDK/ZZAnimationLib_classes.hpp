#pragma once
// Package: /Script/ZZAnimationLib
#include "BasicTypes.hpp"
#include "ZZAnimationLib_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class UActorComponent;
class UAnimInstance;
class UAnimSequence;
class UBlueprintFunctionLibrary;
class UCharacterMovementComponent;
class UDeveloperSettings;
class UInterface;
class USkeletalMeshComponent;
class USkinnedMeshComponent;
struct FAnimInstanceAttributeDict;
struct FAnimMovementData;
struct FCustomizedOrientationWarpingAngleSetting;
struct FDynamicAttrAnimInstanceProxy;
struct FQuat;
struct FRotator;
struct FTransform;
struct FVector;
enum class ECharacterLocalDirection : uint8_t;
enum class EFindTargetFrameResult : uint8_t;

// Class /Script/ZZAnimationLib.DynamicAttributtAnimInstance (Size=0xBF0, Align=0x10, Flags=0x009000A8, StaticClass=0x12C44940)
class UDynamicAttributtAnimInstance : public UAnimInstance {
public:
    FDynamicAttrAnimInstanceProxy Proxy; // 0x0270(0x0980)
};

// Class /Script/ZZAnimationLib.JogStartingComponent (Size=0x228, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C449F4)
// Interfaces: ZZAnimAttrFetchInterface(+0xF8)
class UJogStartingComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    FMulticastInlineDelegate OnJogStartDelegate; // 0x0100(0x0010)
    ACharacter* OwnerCharacter; // 0x0110(0x0008)
    UCharacterMovementComponent* ObserveredCharacterMovementComponent; // 0x0118(0x0008)
    USkeletalMeshComponent* ObserveredSkeletalMeshComponent; // 0x0120(0x0008)
    FVector JogStartingLocation; // 0x0128(0x000C)
    float DistanceNeededToNomalJog; // 0x0134(0x0004)
    float VelocityCanBeSeemsAsIdleThreshold; // 0x0138(0x0004)
    FName JogStartingLocationKey; // 0x013C(0x0008)
    FName JogStartDistanceKey; // 0x0144(0x0008)
    FName JogStartToJoggingConditionKey; // 0x014C(0x0008)
    FName IdleToJogStartConditionKey; // 0x0154(0x0008)
    FName MainJogStartAnimSeqKey; // 0x015C(0x0008)
    FName SecondaryJogStartAnimSeqKey; // 0x0164(0x0008)
    FName JogStartFirstStepAngleAlphaKey; // 0x016C(0x0008)
    FName JogStartFirstStepTransitionKey; // 0x0174(0x0008)
    FName MainJogStartAnimPositionKey; // 0x017C(0x0008)
    FName SecondaryJogStartAnimPositionKey; // 0x0184(0x0008)
    uint8_t Pad_01[0x4]; // 0x018C(0x0004)
    UAnimSequence* JogStartForwardSequence; // 0x0190(0x0008)
    UAnimSequence* JogStartBackwardSequence; // 0x0198(0x0008)
    UAnimSequence* JogStartLeftSequence; // 0x01A0(0x0008)
    UAnimSequence* JogStartRightSequence; // 0x01A8(0x0008)
    uint8_t Pad_02[0x78]; // 0x01B0(0x0078)
};

// Class /Script/ZZAnimationLib.JogStopComponent (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C44AA8)
// Interfaces: ZZAnimAttrFetchInterface(+0xF8)
class UJogStopComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    FMulticastInlineDelegate OnJogStopDelegate; // 0x0100(0x0010)
    ACharacter* OwnerCharacter; // 0x0110(0x0008)
    UCharacterMovementComponent* ObserveredCharacterMovementComponent; // 0x0118(0x0008)
    USkeletalMeshComponent* ObserveredSkeletalMeshComponent; // 0x0120(0x0008)
    uint8_t Pad_01[0x48]; // 0x0128(0x0048)
};

// Class /Script/ZZAnimationLib.MSAISkeletalMeshComponent (Size=0xFB0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12931DA0)
class UMSAISkeletalMeshComponent : public USkeletalMeshComponent {
public:
    uint8_t Pad_00[0x18]; // 0x0F80(0x0018)
    TArray<UAnimInstance*> AppendAnimInstances; // 0x0F98(0x0010)
    uint8_t Pad_01[0x8]; // 0x0FA8(0x0008)
};

// Class /Script/ZZAnimationLib.ZZAnimAttrFetchInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D4FFC)
class UZZAnimAttrFetchInterface : public UInterface {
public:

    FAnimInstanceAttributeDict FetchAnimAttr(); // Flags=0x0C020C00, ParamsSize=0x1E0, Z_Construct=0x12E87EFC
};

// Class /Script/ZZAnimationLib.ZZAnimSettings (Size=0x58, Align=0x8, Flags=0x001000A6, StaticClass=0x11BDCB98)
class UZZAnimSettings : public UDeveloperSettings {
public:
    FName CollectAttributeFromComponentWithTagName; // 0x0038(0x0008)
    FName DistanceCurveName; // 0x0040(0x0008)
    FName DisableSpeedWarpingCurveName; // 0x0048(0x0008)
    FName TurningDistanceCurveName; // 0x0050(0x0008)
};

// Class /Script/ZZAnimationLib.ZZAnimationLibBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284ECE0)
class UZZAnimationLibBPLibrary : public UBlueprintFunctionLibrary {
public:

    void CalcSpringDamper(float& InOutValue, float& InOutValueRate, const float& InTargetValue, const float& InTargetValueRate, const float InDeltaTime, const float InUndampedFrequency, const float InDampingRatio); // Flags=0x04422401, ParamsSize=0x1C, Z_Construct=0x12E8733C
    void CalcVectorSpringDamper(FVector& InOutValue, FVector& InOutValueRate, const FVector& InTargetValue, const FVector& InTargetValueRate, const float InDeltaTime, const float InUndampedFrequency, const float InDampingRatio); // Flags=0x04C22401, ParamsSize=0x3C, Z_Construct=0x12E8737C
    void ConvertSpringToStrengthParams(float& OutStrength, float& OutDampingRatio, float& OutExtraDamping, const float InSpring, const float InDamping); // Flags=0x04422401, ParamsSize=0x14, Z_Construct=0x12E873BC
    void ConvertStrengthToSpringParams(float& OutSpring, float& OutDamping, float InStrength, float InDampingRatio, float InExtraDamping); // Flags=0x04422401, ParamsSize=0x14, Z_Construct=0x12E873FC
    FTransform GetComponentSpaceBoneTransformOfAnimSequenceInEditor(UAnimSequence* inAnimSequence, float inTime, FName inBoneName); // Flags=0x14822401, ParamsSize=0x50, Z_Construct=0x12E8743C
    FTransform GetComponentSpaceBoneTransformOfAnimSequenceNew(UAnimSequence* InAnimSequence, const float& InTime, const FName& InBoneName); // Flags=0x14C22401, ParamsSize=0x50, Z_Construct=0x12E8747C
    FTransform GetLocalSpaceBoneTransformOfAnimSequence(UAnimSequence* inAnimSequence, float inTime, FName inBoneName); // Flags=0x14822401, ParamsSize=0x50, Z_Construct=0x12E874BC
    FTransform GetLocalSpaceBoneTransformOfRefPose(UAnimSequence* inAnimSequence, FName inBoneName); // Flags=0x14822401, ParamsSize=0x40, Z_Construct=0x12E874FC
    float GetLocomotionOfACertainDirection(FCustomizedOrientationWarpingAngleSetting OrientationWarpingAngleSetting, float directionAngle, int32_t directionIndex); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E8753C
    TArray<float> GetLocomotionOfAllDirections(FCustomizedOrientationWarpingAngleSetting OrientationWarpingAngleSetting, float directionAngle); // Flags=0x14022401, ParamsSize=0x38, Z_Construct=0x12E8757C
    int32_t GetValidSectionFromCustomizedOrientationWarpingAngleSetting(FCustomizedOrientationWarpingAngleSetting OrientationWarpingAngleSetting, float directionAngle); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E875BC
    FQuat SolveAimWithHardClamp(const FTransform& CurrentTransform, const FVector& TargetPosition, const FVector& AimVector, const float UpVectorWeight, const FVector& UpVector, const float AimClampInDegree); // Flags=0x14C22401, ParamsSize=0x70, Z_Construct=0x12E875FC
    void SwitchToCPUSkinning(USkinnedMeshComponent* inMesh, bool inEnableCPUSkinning); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E8763C
    float ZZAnimationLibSampleFunction(float Param); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8767C
    TArray<FString> ZZAttrDictDebugStrs(const FAnimInstanceAttributeDict& inDict); // Flags=0x14422401, ParamsSize=0x1F0, Z_Construct=0x12E876BC
    void ZZCalculatOrientationWarpingAngle(float directionAngle, float& outLocomotionNorthAngle, float& outLocomotionWestAngle, float& outLocomotionSouthAngle, float& outLocomotionEastAngle); // Flags=0x14422401, ParamsSize=0x14, Z_Construct=0x12E876FC
    float ZZCalculatTargetFrame(float inTargetValue, UAnimSequence* inAnimSequence, EFindTargetFrameResult& outResult, FName curveName, bool curveIsInOrder); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E8773C
    FAnimInstanceAttributeDict ZZCollectAnimBPAttributeFromComponents(AActor* targetActor, bool useCustomComponentTagName, FName customComponentTagName); // Flags=0x14022401, ParamsSize=0x1F8, Z_Construct=0x12E8777C
    float ZZEvaluateCurveName(UAnimSequence* inAnimSeq, float inTime, bool& success, FName curveName); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E877BC
    UAnimSequence* ZZGetAnimSeqAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14422401, ParamsSize=0x1F8, Z_Construct=0x12E877FC
    bool ZZGetBoolAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14422401, ParamsSize=0x1F0, Z_Construct=0x12E8783C
    FName ZZGetCurrentStateNameByMachineName(UAnimInstance* inAnimInstance, FName inMachineName); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E8787C
    float ZZGetCurrentStateWeightByName(UAnimInstance* inAnimInstance, FName inMachineName); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E878BC
    float ZZGetFloatAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14422401, ParamsSize=0x1F0, Z_Construct=0x12E878FC
    int32_t ZZGetIntegerAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14422401, ParamsSize=0x1F0, Z_Construct=0x12E8793C
    void ZZGetMovementRelatedInfo(UCharacterMovementComponent* inCharacterMovement, FAnimMovementData& outAnimMovementData); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E8797C
    FRotator ZZGetRotatorAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14C22401, ParamsSize=0x1F8, Z_Construct=0x12E879BC
    float ZZGetSpecificStateWeightByNames(UAnimInstance* inAnimInstance, FName inMachineName, FName inStateName); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E879FC
    ECharacterLocalDirection ZZGetStrafeMainDirection(float inMovingCardinalDirection); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x12E87A3C
    int32_t ZZGetStrafeMainDirectionWithCustomRange(FCustomizedOrientationWarpingAngleSetting AngleSetting, float inMovingCardinalDirection); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E87A7C
    float ZZGetStrafeMovingDirection(FVector MovingDirectionInLocalSpace, FVector ForwardAxis, FVector UpAxis); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x12E87ABC
    void ZZGetStrafeMovingDirectionWithBuffer(float inStrafeMovingDirection, ECharacterLocalDirection& DirectionA, ECharacterLocalDirection PreviousDirection, float bufferValue); // Flags=0x14422401, ParamsSize=0xC, Z_Construct=0x12E87B7C
    void ZZGetStrafeMovingDirectionWithBufferWithCustomRange(FCustomizedOrientationWarpingAngleSetting AngleSetting, float inStrafeMovingDirection, int32_t& DirectionA, int32_t PreviousDirection, float bufferValue); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E87BBC
    void ZZGetStrafeMovingDirectionWithBufferWithCustomRangeByReference(FCustomizedOrientationWarpingAngleSetting& AngleSetting, float inStrafeMovingDirection, int32_t& DirectionA, float& DirectionAngle, int32_t PreviousDirection, float bufferValue); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E87BFC
    float ZZGetStrafeMovingDirectionWithCustomRange(FCustomizedOrientationWarpingAngleSetting AngleSetting, FVector MovingDirectionInLocalSpace, FVector ForwardAxis, FVector UpAxis); // Flags=0x14822401, ParamsSize=0x48, Z_Construct=0x12E87C3C
    void ZZGetStrafeMovingDirections(float inStrafeMovingDirection, ECharacterLocalDirection& DirectionA, ECharacterLocalDirection& DirectionB, float& BlendAlpha); // Flags=0x14422401, ParamsSize=0xC, Z_Construct=0x12E87AFC
    void ZZGetStrafeMovingDirectionsWithCustomRange(FCustomizedOrientationWarpingAngleSetting AngleSetting, float inStrafeMovingDirection, ECharacterLocalDirection& DirectionA, ECharacterLocalDirection& DirectionB, float& BlendAlpha); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E87B3C
    FVector ZZGetVectorAttrFromMap(const FAnimInstanceAttributeDict& inDict, FName keyName, bool& success); // Flags=0x14C22401, ParamsSize=0x1F8, Z_Construct=0x12E87C7C
    FAnimInstanceAttributeDict ZZMergeAttrDicts(TArray<FAnimInstanceAttributeDict>& inDicts); // Flags=0x14422401, ParamsSize=0x1F0, Z_Construct=0x12E87CBC
    void ZZPredictStopOffset(UCharacterMovementComponent* inCharacterMovementComp, bool isPivot, FVector& outPredictOffset, bool& success); // Flags=0x14C22401, ParamsSize=0x20, Z_Construct=0x12E87CFC
};

} // namespace SDK
