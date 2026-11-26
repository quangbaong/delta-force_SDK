#pragma once
// Package: /Script/CodeUsageTracker
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FUploadFileNtf;

// Class /Script/CodeUsageTracker.CodeUsageTrackerBPLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284AC48)
class UCodeUsageTrackerBPLibrary : public UBlueprintFunctionLibrary {
public:

    void ReportCodeUsageData(const FUploadFileNtf& UploadNtf); // Flags=0x04422401, ParamsSize=0x70, Z_Construct=0x12E3627C
};

} // namespace SDK
