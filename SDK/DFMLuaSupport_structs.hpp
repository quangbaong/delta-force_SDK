#pragma once
// Package: /Script/DFMLuaSupport
#include "BasicTypes.hpp"

namespace SDK {

class UUserWidget;

// Enum /Script/DFMLuaSupport.ECancelLoadResult (Form=2)
enum class ECancelLoadResult : uint8_t {
    Success = 0,
    Failed_AlreadyLoaded = 1,
    Failed_NoSuchLevel = 2,
    Failed_NotLoading = 3,
    Failed_AlreadyUnloading = 4,
};

// Enum /Script/DFMLuaSupport.ECancelUnloadResult (Form=2)
enum class ECancelUnloadResult : uint8_t {
    Success_NoVisualLoss = 0,
    Success_NeedReAdd = 1,
    Failed_AlreadyUnloaded = 2,
    Failed_NoSuchLevel = 3,
    Failed_NotUnloading = 4,
};

// Enum /Script/DFMLuaSupport.ELuaFrontEndType (Form=2)
enum class ELuaFrontEndType : uint8_t {
    None = 0,
    Normal = 1,
    FromSettlement = 2,
    WidgetTest = 10,
};

// ScriptStruct /Script/DFMLuaSupport.LuaShopPriceConfig (Size=0x8, Align=0x4)
struct FLuaShopPriceConfig {
    int32_t CurrencyClientType; // 0x0000(0x0004)
    float RecyclePricePercent; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMLuaSupport.LuaWidgetCreatedPool (Size=0x40, Align=0x8)
struct FLuaWidgetCreatedPool {
    TArray<UUserWidget*> CreatedWidgets; // 0x0000(0x0010)
    TArray<UUserWidget*> BindLuaWidgets; // 0x0010(0x0010)
    TArray<TWeakObjectPtr<UUserWidget>> UsingWidget; // 0x0020(0x0010)
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMLuaSupport.PerfStatData (Size=0x18, Align=0x4)
struct FPerfStatData {
    float GameThreadTime; // 0x0000(0x0004)
    float RenderThreadTime; // 0x0004(0x0004)
    float RHIThreadTime; // 0x0008(0x0004)
    float DynamicResolution; // 0x000C(0x0004)
    float InputLatencyTime; // 0x0010(0x0004)
    float GPUFrameTime; // 0x0014(0x0004)
};

} // namespace SDK
