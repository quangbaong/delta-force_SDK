#pragma once
// Package: /Script/BpExpansionActions
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UStaticMesh;
class UStaticMeshComponent;

// Class /Script/BpExpansionActions.BpExpansionActions (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A8F8)
class UBpExpansionActions : public UBlueprintFunctionLibrary {
public:

    bool GetStaticMeshCullingDistance(UStaticMesh* InStaticMesh, int32_t& OutCullingDistance); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E35D7C
    bool GetStaticMeshCullingScreenSize(UStaticMesh* InStaticMesh, float& OutCullingScreenSize); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E35DBC
    bool SetStaticMeshCullingDistance(UStaticMeshComponent* InStaticMeshComponent, int32_t CullingDistance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E35DFC
    bool SetStaticMeshCullingScreenSize(UStaticMeshComponent* InStaticMeshComponent, float CullingScreenSize); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E35E3C
};

} // namespace SDK
