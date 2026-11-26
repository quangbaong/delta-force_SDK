#pragma once
// Package: /Script/GPAnimation
#include "BasicTypes.hpp"

namespace SDK {

class AGPCharacter;
class AWeaponBase;
class UAimOffsetBlendSpace;
class UAnimSequence;
class UGPAnimInstance_FishingRod;
struct FAnimInstanceProxy;
struct FVector;
struct FVector2D;
enum class EFishingPart : uint8_t;

// ScriptStruct /Script/GPAnimation.GPAnimInstanceProxy_Backpack (Size=0x7C0, Align=0x10)
struct FGPAnimInstanceProxy_Backpack : public FAnimInstanceProxy {
    float PhysicsAlpha; // 0x07A0(0x0004)
    bool bAttachStateToggle; // 0x07A4(0x0001)
    uint8_t Pad_00[0x1B]; // 0x07A5(0x001B)
};

// ScriptStruct /Script/GPAnimation.GPAnimInstanceProxy_FishingRod (Size=0x880, Align=0x10)
struct FGPAnimInstanceProxy_FishingRod : public FAnimInstanceProxy {
    AWeaponBase* NewWeaponInv; // 0x07A0(0x0008)
    bool bIsFPPWeapn; // 0x07A8(0x0001)
    bool bIsFishing; // 0x07A9(0x0001)
    bool bIsLureRod; // 0x07AA(0x0001)
    bool bToggleFishing; // 0x07AB(0x0001)
    EFishingPart FishingPart; // 0x07AC(0x0001)
    bool bFishIdle; // 0x07AD(0x0001)
    bool bFishCastAim; // 0x07AE(0x0001)
    bool bFishCastRelease; // 0x07AF(0x0001)
    bool bFishHoldWait; // 0x07B0(0x0001)
    bool bFishBiteLoop; // 0x07B1(0x0001)
    bool bFishHook; // 0x07B2(0x0001)
    bool bFishBattle; // 0x07B3(0x0001)
    bool bFishEnd; // 0x07B4(0x0001)
    bool bFishReeling; // 0x07B5(0x0001)
    bool bFishSuccess; // 0x07B6(0x0001)
    bool bToggleFakeBite; // 0x07B7(0x0001)
    float ReelAnimLocation; // 0x07B8(0x0004)
    float SpinningSpeed; // 0x07BC(0x0004)
    FVector FppFishLocation; // 0x07C0(0x000C)
    FVector FishLocation; // 0x07CC(0x000C)
    FVector FishLocationFor13P; // 0x07D8(0x000C)
    FVector2D FishingAOAxis; // 0x07E4(0x0008)
    float FishingAODistance; // 0x07EC(0x0004)
    FVector LookAtVector; // 0x07F0(0x000C)
    uint8_t Pad_00[0x4]; // 0x07FC(0x0004)
    UAnimSequence* RodIdle; // 0x0800(0x0008)
    UAnimSequence* CastStart; // 0x0808(0x0008)
    UAnimSequence* CastLoop; // 0x0810(0x0008)
    UAnimSequence* CastEnd; // 0x0818(0x0008)
    UAnimSequence* WaitIdle; // 0x0820(0x0008)
    UAnimSequence* FishBite; // 0x0828(0x0008)
    UAnimSequence* FishHook; // 0x0830(0x0008)
    UAnimSequence* FightIdle; // 0x0838(0x0008)
    UAnimSequence* FightReel; // 0x0840(0x0008)
    UAnimSequence* FightShake; // 0x0848(0x0008)
    UAnimSequence* FishFail; // 0x0850(0x0008)
    UAnimSequence* FishSuccess; // 0x0858(0x0008)
    UAnimSequence* FishOnlySpin; // 0x0860(0x0008)
    UAimOffsetBlendSpace* BattleAO; // 0x0868(0x0008)
    bool bAnimLODOver0; // 0x0870(0x0001)
    bool bAnimLODOver1; // 0x0871(0x0001)
    bool bAnimLODOver2; // 0x0872(0x0001)
    bool bAnimLODOver3; // 0x0873(0x0001)
    bool bAnimLODOver4; // 0x0874(0x0001)
    bool bAnimLODOver5; // 0x0875(0x0001)
    uint8_t Pad_01[0x2]; // 0x0876(0x0002)
    UGPAnimInstance_FishingRod* ParentAnimInst; // 0x0878(0x0008)
};

} // namespace SDK
