#pragma once
// Package: /Script/DFMMapGameplayConfig
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UWorldSubsystem;
struct FGameplayTag;

// Class /Script/DFMMapGameplayConfig.MapGameplayConfig (Size=0x380, Align=0x8, Flags=0x009000A5, StaticClass=0x186AF570)
class AMapGameplayConfig : public AActor {
public:
    FGameplayTag ConfigTag; // 0x0370(0x0008)
    int32_t Priority; // 0x0378(0x0004)
    bool bAutoActivateOnBeginPlay; // 0x037C(0x0001)
    bool bServerOnly; // 0x037D(0x0001)
    uint8_t Pad_00[0x2]; // 0x037E(0x0002)

    void ActivateConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320DCBC
    void DeactivateConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320DCFC
    FGameplayTag GetConfigTag(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1320DD3C
    int32_t GetPriority(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1320DD7C
    bool IsActivated(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1320DDBC
    void OnBroadcastEventReceived(const FName& EventName, FString Payload); // Flags=0x08480C00, ParamsSize=0x18, Z_Construct=0x1320DDFC
    void OnConfigActivated(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x1320DE3C
    void OnConfigDeactivated(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x1320DE7C
    void OnGamePhaseChanged(int32_t NewPhase); // Flags=0x08080C00, ParamsSize=0x4, Z_Construct=0x1320DEBC
};

// Class /Script/DFMMapGameplayConfig.MapGameplayConfigSubsystem (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x128AFE70)
class UMapGameplayConfigSubsystem : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnConfigRegistered; // 0x0030(0x0010)
    FMulticastInlineDelegate OnConfigUnregistered; // 0x0040(0x0010)
    TArray<AMapGameplayConfig*> AllRegisteredConfigs; // 0x0050(0x0010)

    void BroadcastEvent(FName EventName, FString Payload); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1320DFFC
    TArray<AMapGameplayConfig*> FindActiveConfigsByTag(const FGameplayTag& Tag); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1320E03C
    TArray<AMapGameplayConfig*> FindConfigsByTag(const FGameplayTag& Tag); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1320E07C
    TArray<AMapGameplayConfig*> FindConfigsByTagHierarchy(const FGameplayTag& ParentTag); // Flags=0x54420401, ParamsSize=0x18, Z_Construct=0x1320E0BC
    AMapGameplayConfig* FindFirstConfigByTag(const FGameplayTag& Tag); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1320E0FC
    TArray<AMapGameplayConfig*> GetAllActiveConfigs(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1320E13C
    void NotifyGamePhaseChanged(int32_t NewPhase); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320E17C
};

} // namespace SDK
