#pragma once
// Package: /Script/VFXExtensions
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ALevelSequenceActor;
class ATriggerBox;
class ULevelSequence;
class UMaterialParameterCollection;
class UWorld;
struct FLinearColor;
struct FRotator;
struct FVector;

// Class /Script/VFXExtensions.FXColorPaletteActor (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128D4C9C)
class AFXColorPaletteActor : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    FLinearColor FXUnlitGlobalColorMulti; // 0x0380(0x0010)
    TMap<int32_t, FLinearColor> FXUnlitTODColorMap; // 0x0390(0x0050)
    UMaterialParameterCollection* FXUnlitColorMPC; // 0x03E0(0x0008)
    FLinearColor finalColorPreview; // 0x03E8(0x0010)

    void UpdateFxUnlitGlobalColor(int32_t curTODID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E83C7C
};

// Class /Script/VFXExtensions.FXPortalActor (Size=0x3C8, Align=0x8, Flags=0x009000A4, StaticClass=0x128D4D74)
class AFXPortalActor : public ATriggerBox {
public:
    bool bTravelToNewLevel; // 0x0378(0x0001)
    uint8_t Pad_00[0x7]; // 0x0379(0x0007)
    TSoftObjectPtr<UWorld> TargetLevel; // 0x0380(0x0028)
    FVector TargetLocation; // 0x03A8(0x000C)
    bool bUseTargetRotation; // 0x03B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B5(0x0003)
    FRotator TargetRotation; // 0x03B8(0x000C)
    uint8_t Pad_02[0x4]; // 0x03C4(0x0004)

    void OnPortalBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E83CFC
};

// Class /Script/VFXExtensions.FXSequencePlayerActor (Size=0x428, Align=0x8, Flags=0x009000A4, StaticClass=0x128D4E4C)
class AFXSequencePlayerActor : public AActor {
public:
    int32_t curWeatherID; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    ALevelSequenceActor* OutActor; // 0x0378(0x0008)
    TMap<int32_t, ALevelSequenceActor*> SequencePlayerMap; // 0x0380(0x0050)
    TMap<int32_t, ULevelSequence*> SequenceAssets; // 0x03D0(0x0050)
    bool Loop; // 0x0420(0x0001)
    bool AutoPlay; // 0x0421(0x0001)
    uint8_t Pad_01[0x6]; // 0x0422(0x0006)

    void PlaySequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E83D7C
};

} // namespace SDK
