#pragma once
// Package: /Script/CaptureStudio
#include "BasicTypes.hpp"
#include "CaptureStudio_structs.hpp"

namespace SDK {

class AActor;
class AHallCharacter;
class UDeveloperSettings;
class ULightComponent;
class UMaterialParameterCollection;
class UObject;
class USceneCaptureComponent2D;
class USceneComponent;
class UTextureRenderTarget2D;
class UWorldSubsystem;
struct FCaptureEnvSpawnLocationItem;
struct FCaptureTarget;
struct FCharacterMaterialParameterCollectionName;
struct FPostProcessSettings;
struct FVector;

// Class /Script/CaptureStudio.CaptureEnv (Size=0xE20, Align=0x10, Flags=0x009000A4, StaticClass=0x1291045C)
class ACaptureEnv : public AActor {
public:
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0370(0x0008)
    TSubclassOf<AActor> BPLightEnvClass; // 0x0378(0x0008)
    uint32_t RenderTargetSizeX; // 0x0380(0x0004)
    uint32_t RenderTargetSizeY; // 0x0384(0x0004)
    bool bDisableWorldRender; // 0x0388(0x0001)
    bool bCaptureOnEndFrame; // 0x0389(0x0001)
    uint8_t Pad_00[0x6]; // 0x038A(0x0006)
    AActor* ALightEnv; // 0x0390(0x0008)
    USceneCaptureComponent2D* Capture2DCom; // 0x0398(0x0008)
    uint8_t Pad_01[0x10]; // 0x03A0(0x0010)
    FCharacterMaterialParameterCollectionName CharacterMaterialParameterCollectionName; // 0x03B0(0x0048)
    UMaterialParameterCollection* CharacterMaterialParameterCollection; // 0x03F8(0x0008)
    USceneComponent* RootPoint; // 0x0400(0x0008)
    FCaptureTarget CaptureTarget; // 0x0408(0x0010)
    uint8_t Pad_02[0x8]; // 0x0418(0x0008)
    FPostProcessSettings DefaultPostProcessSettings; // 0x0420(0x09C0)
    TArray<ULightComponent*> AllLight; // 0x0DE0(0x0010)
    uint8_t Pad_03[0x30]; // 0x0DF0(0x0030)

    UTextureRenderTarget2D* Capture(bool bCaptureEveryFrame); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131E2A3C
    UTextureRenderTarget2D* CaptureInEditor(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2A7C
    void CharacterSetup(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E2ABC
    void CheckShouldResizeTarget(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E2AFC
    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E2B3C
    UTextureRenderTarget2D* GetCaptureRT(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2B7C
    AHallCharacter* GetCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2BBC
    float GetCharacterMaterialParameter(int32_t DataIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2BFC
    float GetCharartorRefreshLighParam(int32_t DataIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2C3C
    USceneComponent* GetRootPoint(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2C7C
    void ResizeTarget(int32_t SizeX, int32_t SizeY); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2CBC
    void SetCharartorRefreshLighParam(int32_t DataIndex, float Value); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2CFC
    void ShowSkylight(bool bShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131E2D3C
    AHallCharacter* SpawnCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2D7C
    void StopCapture(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E2DBC
    void UpdateCapture(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131E2DFC
    void WeaponLoadComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E2E3C
};

// Class /Script/CaptureStudio.CaptureLight (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C78F60)
class ACaptureLight : public AActor {
public:
};

// Class /Script/CaptureStudio.CaptureStudioManager (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x1273B788)
class UCaptureStudioManager : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnCaptureEnvLoaded; // 0x0030(0x0010)
    ACaptureEnv* CaptureEnv; // 0x0040(0x0008)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    UCaptureStudioManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131E2EFC
    ACaptureEnv* GetCaptureEnv(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131E2F3C
    void LoadCaptureEnv(FString CaptureEnvPath); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131E2F7C
};

// Class /Script/CaptureStudio.CaptureStudioSettings (Size=0x58, Align=0x8, Flags=0x001000A6, StaticClass=0x12C79014)
class UCaptureStudioSettings : public UDeveloperSettings {
public:
    FVector DefaultSpawnLocation; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    TArray<FCaptureEnvSpawnLocationItem> MapSpawnLocations; // 0x0048(0x0010)
};

} // namespace SDK
