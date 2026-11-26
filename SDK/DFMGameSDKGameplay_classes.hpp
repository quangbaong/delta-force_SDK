#pragma once
// Package: /Script/DFMGameSDKGameplay
#include "BasicTypes.hpp"
#include "DFMGameSDKGameplay_structs.hpp"

namespace SDK {

class UDataTableSystemManagerBase;
class UGameInstanceSubsystem;
class UObject;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EDFMobileHapticDecorator : uint8_t;
enum class EDFMobileHapticType : uint8_t;
enum class EFlowResult : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class ELowFpsOP : uint8_t;

// Class /Script/DFMGameSDKGameplay.DFMGameGPMManager (Size=0x128, Align=0x8, Flags=0x009000A8, StaticClass=0x12760D8C)
class UDFMGameGPMManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnLevelLoad; // 0x0030(0x0010)
    uint8_t Pad_00[0xE8]; // 0x0040(0x00E8)

    UDFMGameGPMManager* GetDFMGameGPMManager(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130DDA3C
    void MarkLevelFin(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130DDA7C
    void MarkLevelLoad(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130DDABC
    void MarkLevelLoadByName(FString Name); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130DDAFC
    void OnClientGameLoadingFinished(EFlowResult Result); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x130DDB3C
    void OnClientGameLoadingFinishedNew(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x130DDB7C
    void OnGfxStatsUpdate(uint32_t Hit, uint32_t Precompiled, uint32_t Total); // Flags=0x00040401, ParamsSize=0xC, Z_Construct=0x130DDBBC
    void OnLowFpsModeChanged(ELowFpsOP FpsOp); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130DDBFC
    void OnPrecompileAllPSOFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDC3C
    void OnQuestStageChanged(FName QuestStageName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130DDC7C
    void OnSeamlessEnterStageChanged(uint8_t NewStageType, uint8_t OldStageType); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x130DDCBC
    void OnUploadFullScreenEffectChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDCFC
    void UploadAudioToApm(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDD3C
    void UploadGlobalQualityToApm(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDD7C
    void UploadMemoryToApm(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDDBC
    void UploadMetaperfInfoToApm(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDDFC
    void UploadUHDInfoToApm(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DDE3C
};

// Class /Script/DFMGameSDKGameplay.MobileHapticEffectDataTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12C6DE30)
class UMobileHapticEffectDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGameSDKGameplay.MobileHapticManager (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x1272FB78)
class UMobileHapticManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x90]; // 0x0030(0x0090)

    UMobileHapticManager* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130DDEFC
    void OnPostLeaveGameFlow(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x130DDF3C
    void PlayHapticEffect(EDFMobileHapticType HapticType, UObject* Instigator); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DDF7C
    void PlayHapticEffectById(uint64_t HapticId, EDFMobileHapticDecorator Decorator); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130DDFBC
};

} // namespace SDK
