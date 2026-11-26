#pragma once
// Package: /Script/DFSkinBussinessDefines
#include "BasicTypes.hpp"

namespace SDK {

class UAnimInstance;
class UAnimSequence;
class UDeadBodySkinLogicComponent;
class UGPAudioEventAsset;
class UMaterialInterface;
class USkeletalMesh;
struct FDescRowBase;
struct FRotator;
struct FVector;

// ScriptStruct /Script/DFSkinBussinessDefines.DeadBodySkinAssetRow (Size=0x220, Align=0x8)
struct FDeadBodySkinAssetRow : public FDescRowBase {
    uint64_t SkinId; // 0x0010(0x0008)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0018(0x0028)
    TSoftObjectPtr<UAnimSequence> OpenedIdle; // 0x0040(0x0028)
    TSoftObjectPtr<UAnimSequence> OpenForward; // 0x0068(0x0028)
    TSoftObjectPtr<UAnimSequence> ClosedIdle; // 0x0090(0x0028)
    TSoftClassPtr<UDeadBodySkinLogicComponent> SkinLogicComponentClass; // 0x00B8(0x0028)
    TSoftClassPtr<UAnimInstance> SkinAnimInstanceClass; // 0x00E0(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBoxBeCarringIdle_FPP; // 0x0108(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBoxBeCarringIdle_TPP; // 0x0130(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBeCarry_FPP; // 0x0158(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBeCarry_TPP; // 0x0180(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBeDropUnder_FPP; // 0x01A8(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimBeDropUnder_TPP; // 0x01D0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> OpenAudio; // 0x01F8(0x0028)
};

// ScriptStruct /Script/DFSkinBussinessDefines.KeyCardHolderAssetRow (Size=0x140, Align=0x8)
struct FKeyCardHolderAssetRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FVector Translation_1P; // 0x0018(0x000C)
    FRotator Rot_1P; // 0x0024(0x000C)
    FVector Scale_1P; // 0x0030(0x000C)
    FVector Translation_1P_Card; // 0x003C(0x000C)
    FRotator Rot_1P_Card; // 0x0048(0x000C)
    FVector Scale_1P_Card; // 0x0054(0x000C)
    FVector Translation_3P; // 0x0060(0x000C)
    FRotator Rot_3P; // 0x006C(0x000C)
    FVector Scale_3P; // 0x0078(0x000C)
    FVector Translation_3P_Card; // 0x0084(0x000C)
    FRotator Rot_3P_Card; // 0x0090(0x000C)
    FVector Scale_3P_Card; // 0x009C(0x000C)
    TSoftObjectPtr<UAnimSequence> Anim_1P; // 0x00A8(0x0028)
    TSoftObjectPtr<UAnimSequence> Anim_3P; // 0x00D0(0x0028)
    TSoftObjectPtr<UMaterialInterface> LockMat; // 0x00F8(0x0028)
    FName LockMatSlotName; // 0x0120(0x0008)
    FName LockMatParamName; // 0x0128(0x0008)
    float Len; // 0x0130(0x0004)
    uint8_t Pad_00[0x4]; // 0x0134(0x0004)
    UGPAudioEventAsset* AudioEvent; // 0x0138(0x0008)
};

} // namespace SDK
