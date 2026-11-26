#pragma once
// Package: /Script/DFMElevator
#include "BasicTypes.hpp"
#include "DFMElevator_structs.hpp"

namespace SDK {

class AActor;
class AGPWeaponBulletBase;
class UActorComponent;
class UBoxComponent;
class UPrimitiveComponent;
class USceneComponent;
struct FHitResult;
struct FRotator;
struct FVector;
struct FVector_NetQuantize;
enum class ECharingSlot : uint8_t;
enum class EDFMElevatorDriveMode : uint8_t;
enum class EDFMElevatorState : uint8_t;

// Class /Script/DFMElevator.DFMElevatorCabinComponent (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x127BEE80)
class UDFMElevatorCabinComponent : public USceneComponent {
public:
};

// Class /Script/DFMElevator.DFMElevatorMovementComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x127BEBFC)
class UDFMElevatorMovementComponent : public UActorComponent {
public:
    FVector StartLocalOffset; // 0x00F8(0x000C)
    FVector EndLocalOffset; // 0x0104(0x000C)
    EDFMElevatorDriveMode DriveMode; // 0x0110(0x0001)
    uint8_t Pad_00[0x3]; // 0x0111(0x0003)
    FName LinkedCabinComponentName; // 0x0114(0x0008)
    FName LinkedVolumeComponentName; // 0x011C(0x0008)
    FName LinkedFloorPrimitiveComponentName; // 0x0124(0x0008)
    TWeakObjectPtr<UDFMElevatorCabinComponent> LinkedCabin; // 0x012C(0x0008)
    TWeakObjectPtr<UDFMElevatorVolumeComponent> LinkedVolume; // 0x0134(0x0008)
    TWeakObjectPtr<UPrimitiveComponent> LinkedFloorPrimitive; // 0x013C(0x0008)
    EDFMElevatorState ElevatorCurState; // 0x0144(0x0001)
    uint8_t Pad_01[0x3]; // 0x0145(0x0003)

    void Client_ReceiveVolumeWorldTM(FVector_NetQuantize InLoc, FRotator InRot, FVector InExtent); // Flags=0x01840C41, ParamsSize=0x24, Z_Construct=0x1320B3FC
    EDFMElevatorState GetElevatorState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1320B43C
    FVector GetEndWorldLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1320B47C
    FVector GetStartWorldLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1320B4BC
    void OnRep_ElevatorCurState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320B4FC
    void ServerMoveToEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320B57C
    void ServerMoveToStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320B5FC
    void ServerMoveToggle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320B5BC
    void Server_RequestVolumeWorldTM(); // Flags=0x00240C41, ParamsSize=0x0, Z_Construct=0x1320B53C
    void SetEndLocalOffset(FVector NewEndLocalOffset); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x1320B63C
    void SetStartLocalOffset(FVector NewStartLocalOffset); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x1320B67C
};

// Class /Script/DFMElevator.DFMElevatorVolumeComponent (Size=0x690, Align=0x10, Flags=0x00B010A4, StaticClass=0x127BEF58)
// Interfaces: GPWeaponBulletDetectorInterface(+0x5D8)
class UDFMElevatorVolumeComponent : public UBoxComponent {
public:
    TArray<TWeakObjectPtr<AActor>> RecordedPassengers; // 0x05E0(0x0010)
    TArray<AGPWeaponBulletBase*> OverlapBullets; // 0x05F0(0x0010)
    TArray<AActor*> OverlapAbilityActors; // 0x0600(0x0010)
    bool bOnlyTrackGPCharacter; // 0x0610(0x0001)
    bool bCollectWeaponBullet; // 0x0611(0x0001)
    bool bCollectAbilityActor; // 0x0612(0x0001)
    uint8_t Pad_00[0x5]; // 0x0613(0x0005)
    TArray<int32_t> NeedRemainSkills; // 0x0618(0x0010)
    float ResetSkillStateDelay; // 0x0628(0x0004)
    uint8_t Pad_01[0x4]; // 0x062C(0x0004)
    FText ForbidSkillTipText; // 0x0630(0x0018)
    float ForbidSkillTipShowTime; // 0x0648(0x0004)
    float ForbidSkillTipCD; // 0x064C(0x0004)
    TArray<AActor*> ForbiddenSkillCharacter; // 0x0650(0x0010)
    uint8_t Pad_02[0x30]; // 0x0660(0x0030)

    void OnLocalPlayerAbilityCastFailed(ECharingSlot Slot, int32_t SkillID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320B6FC
    void OnVolumeBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x1320B73C
    void OnVolumeEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1320B77C
    void ResetPassengersCanUseSkillState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320B7BC
    void TickClearAbilityItems(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320B7FC
};

} // namespace SDK
