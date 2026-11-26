#pragma once
// Package: /Script/ResourcesMemoryAnaly
#include "BasicTypes.hpp"
#include "ResourcesMemoryAnaly_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
struct FStatisticalInfo;

// Class /Script/ResourcesMemoryAnaly.AnalyStatisticalConfig (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61D88)
class UAnalyStatisticalConfig : public UObject {
public:
    TArray<FStatisticalInfo> StatisticalInfos; // 0x0028(0x0010)
};

// Class /Script/ResourcesMemoryAnaly.ResourcesMemoryAnalyBPTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E714)
class UResourcesMemoryAnalyBPTools : public UBlueprintFunctionLibrary {
public:

    void BeginMemoryAnaly(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7EBFC
    bool IsMemoryAnalying(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7EC3C
    void PushMemoryDetailInfo(FString InMemoryType, int64_t InMemoryBits); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7EC7C
    void StopMemoryAnaly(FString InSaveFileName, bool bInUpload); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7ECBC
    void TickMemoryAnaly(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7ECFC
};

} // namespace SDK
