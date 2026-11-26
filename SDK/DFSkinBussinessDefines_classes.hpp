#pragma once
// Package: /Script/DFSkinBussinessDefines
#include "BasicTypes.hpp"
#include "DFSkinBussinessDefines_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class USkeletalMesh;

// Class /Script/DFSkinBussinessDefines.DeadBodySkinLogicComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x128C6CDC)
class UDeadBodySkinLogicComponent : public UActorComponent {
public:
    TWeakObjectPtr<AActor> OwnerBody; // 0x00F8(0x0008)
    uint64_t CachedSkinId; // 0x0100(0x0008)

    void K2_OnAnimStateChanged(uint8_t NewState); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1313583C
    void K2_OnEnterBoxStatus(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1313587C
    void K2_OnKillInfoReady(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131358BC
    void K2_OnRelatedXXBodyReady(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131358FC
    void K2_OnSkinApplied(AActor* InOwnerBody, int32_t InSkinId); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1313593C
    void K2_OnSkinMeshReady(USkeletalMesh* InSkinMesh, int32_t InSkinId); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1313597C
    void K2_OnSkinRemoved(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131359BC
};

} // namespace SDK
