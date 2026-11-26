#pragma once
// Package: /Script/MetaperfSupport
#include "BasicTypes.hpp"
#include "MetaperfSupport_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FMetaperfJankInfo;
struct FMetaperfSystemInfo;
struct FUploadFileNtf;

// Class /Script/MetaperfSupport.MetaperfUploader (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D684)
class UMetaperfUploader : public UBlueprintFunctionLibrary {
public:

    void FlushMetaperfData(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E727BC
    FMetaperfJankInfo GetMetaperfJankInfo(); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E727FC
    FMetaperfSystemInfo GetMetaperfSystemInfo(); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E7283C
    void SetDLSSGOpen(bool bisOpne); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7287C
    void SetFFXFIOpen(bool bisOpne); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E728BC
    void SetGameState(bool bGameState); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E728FC
    void SetMetaperfDownloadNtf(FString app_id, FString secret_id, FString secret_key, FString bucket_name, FString host_name); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12E7293C
    void UploadMetaperfFile(const FUploadFileNtf& UploadNtf); // Flags=0x04422401, ParamsSize=0x70, Z_Construct=0x12E7297C
};

} // namespace SDK
