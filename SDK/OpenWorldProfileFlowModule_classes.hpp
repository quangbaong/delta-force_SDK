#pragma once
// Package: /Script/OpenWorldProfileFlowModule
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/OpenWorldProfileFlowModule.ProfileSettingsConfig (Size=0x78, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98000)
class UProfileSettingsConfig : public UObject {
public:
    FString TriggerLevelMap; // 0x0028(0x0010)
    TArray<FString> ProfileMapLines; // 0x0038(0x0010)
    TArray<FString> DefaultCaptureMaps; // 0x0048(0x0010)
    TArray<FString> DefaultCaptureMapRuntimeConfigs; // 0x0058(0x0010)
    TArray<FString> DefaultProfileMaps; // 0x0068(0x0010)
};

} // namespace SDK
