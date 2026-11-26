#pragma once
// Package: /Script/OpenWorldPrecomputedVisibility
#include "BasicTypes.hpp"
#include "OpenWorldPrecomputedVisibility_structs.hpp"

namespace SDK {

class AAssetsStreamer;
class UBlueprintFunctionLibrary;
class UInterface;
class UObject;
class UPrimitiveComponent;
class UStaticMeshComponent;
class UWorldSubsystem;
struct FSoftObjectPath;
struct FVector;
enum class EOpenWorldPrecomputedFormType : uint8_t;

// Class /Script/OpenWorldPrecomputedVisibility.LevelPrecomputedVisibilityAssetsStreamer (Size=0x9D0, Align=0x10, Flags=0x009000A4, StaticClass=0x128D184C)
class ALevelPrecomputedVisibilityAssetsStreamer : public AAssetsStreamer {
public:
    uint8_t Pad_00[0x200]; // 0x07D0(0x0200)

    void OnLevelLoadingPercentage(int32_t Percentage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E418BC
};

// Class /Script/OpenWorldPrecomputedVisibility.MutableFormMeshComponent (Size=0x8A0, Align=0x10, Flags=0x00A010A4, StaticClass=0x128D1774)
// Interfaces: OpenWorldPrecomputedForm(+0x890)
class UMutableFormMeshComponent : public UStaticMeshComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0890(0x0010)

    void NextForm(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E4173C
};

// Class /Script/OpenWorldPrecomputedVisibility.OpenWorldLevelPrecomputedVisibilityBlockAsset (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60AD4)
class UOpenWorldLevelPrecomputedVisibilityBlockAsset : public UObject {
public:
    uint8_t Pad_00[0x90]; // 0x0028(0x0090)
};

// Class /Script/OpenWorldPrecomputedVisibility.OpenWorldPrecomputedForm (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D169C)
class UOpenWorldPrecomputedForm : public UInterface {
public:

    FVector GetBoundsOriginOffset(); // Flags=0x48820C00, ParamsSize=0xC, Z_Construct=0x12E4143C
    FVector GetBoundsScaleIncrement(); // Flags=0x48820C00, ParamsSize=0xC, Z_Construct=0x12E4147C
    int32_t GetFormIndex(); // Flags=0x48020C00, ParamsSize=0x4, Z_Construct=0x12E414BC
    EOpenWorldPrecomputedFormType GetFormType(); // Flags=0x48020C00, ParamsSize=0x1, Z_Construct=0x12E414FC
};

// Class /Script/OpenWorldPrecomputedVisibility.OpenWorldPrecomputedFormStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B70C)
class UOpenWorldPrecomputedFormStatics : public UBlueprintFunctionLibrary {
public:

    TArray<UPrimitiveComponent*> GetFormComponents(UObject* Form); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4153C
    TArray<int32_t> GetFormVisibilityIds(UObject* MutableForm); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E4157C
    bool IsPrecomputedForm(UObject* Objcet); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E415BC
    bool IsPrecomputedFormLevel(FString LevelPackageName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E415FC
    void PostChangeForm(UObject* MutableForm); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E4163C
    void PreChangeForm(UObject* MutableForm); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E4167C
    void SetFormVisibilityIds(UObject* MutableForm, const TArray<int32_t>& VisibilityIds); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E416BC
};

// Class /Script/OpenWorldPrecomputedVisibility.OpenWorldPrecomputedVisibilityBlockAsset (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B8E4)
class UOpenWorldPrecomputedVisibilityBlockAsset : public UObject {
public:
    uint8_t Pad_00[0x130]; // 0x0028(0x0130)
};

// Class /Script/OpenWorldPrecomputedVisibility.OpenWorldPrecomputedVisibilitySubsystem (Size=0x678, Align=0x8, Flags=0x000000A0, StaticClass=0x12C3E568)
class UOpenWorldPrecomputedVisibilitySubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x648]; // 0x0030(0x0648)
};

// Class /Script/OpenWorldPrecomputedVisibility.PrecomputedVisibilityAssetsStreamer (Size=0x800, Align=0x10, Flags=0x009000A4, StaticClass=0x12C3E4B4)
class APrecomputedVisibilityAssetsStreamer : public AAssetsStreamer {
public:
    FSoftObjectPath DownsampledForm; // 0x07D0(0x0018)
    TArray<UOpenWorldPrecomputedVisibilityBlockAsset*> VisibilityBlockAssets; // 0x07E8(0x0010)
    uint8_t Pad_00[0x8]; // 0x07F8(0x0008)
};

} // namespace SDK
