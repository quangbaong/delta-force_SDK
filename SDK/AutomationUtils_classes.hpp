#pragma once
// Package: /Script/AutomationUtils
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;

// Class /Script/AutomationUtils.AutomationUtilsBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284EDB4)
class UAutomationUtilsBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void TakeGameplayAutomationScreenshot(const FString ScreenshotName, float MaxGlobalError, float MaxLocalError, FString MapNameOverride); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E88EFC
};

} // namespace SDK
