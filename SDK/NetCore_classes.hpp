#pragma once
// Package: /Script/NetCore
#include "BasicTypes.hpp"
#include "NetCore_structs.hpp"

namespace SDK {

class UObject;
struct FNetAnalyticsDataConfig;

// Class /Script/NetCore.NetAnalyticsAggregatorConfig (Size=0x38, Align=0x8, Flags=0x000004A4, StaticClass=0x12B9E16C)
class UNetAnalyticsAggregatorConfig : public UObject {
public:
    TArray<FNetAnalyticsDataConfig> NetAnalyticsData; // 0x0028(0x0010)
};

} // namespace SDK
