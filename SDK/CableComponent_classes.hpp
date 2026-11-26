#pragma once
// Package: /Script/CableComponent
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UMeshComponent;
class USceneComponent;
struct FComponentReference;
struct FVector;

// Class /Script/CableComponent.CableActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C45048)
class ACableActor : public AActor {
public:
    UCableComponent* CableComponent; // 0x0370(0x0008)
};

// Class /Script/CableComponent.CableComponent (Size=0x7A0, Align=0x10, Flags=0x00B010A4, StaticClass=0x1278F658)
class UCableComponent : public UMeshComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0720(0x0020)
    FName AttachEndToSocketName; // 0x0740(0x0008)
    FVector EndLocation; // 0x0748(0x000C)
    float CableLength; // 0x0754(0x0004)
    int32_t NumSegments; // 0x0758(0x0004)
    float SubstepTime; // 0x075C(0x0004)
    int32_t SolverIterations; // 0x0760(0x0004)
    bool bEnableStiffness; // 0x0764(0x0001)
    bool bEnableCollision; // 0x0765(0x0001)
    uint8_t Pad_01[0x2]; // 0x0766(0x0002)
    float CollisionFriction; // 0x0768(0x0004)
    FVector CableForce; // 0x076C(0x000C)
    float CableGravityScale; // 0x0778(0x0004)
    float CableWidth; // 0x077C(0x0004)
    int32_t NumSides; // 0x0780(0x0004)
    float TileMaterial; // 0x0784(0x0004)
    uint8_t Pad_02[0x18]; // 0x0788(0x0018)

    AActor* GetAttachedActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8A53C
    USceneComponent* GetAttachedComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8A57C
    void GetCableParticleLocations(TArray<FVector>& Locations); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E8A5BC
    void SetAttachEndTo(AActor* Actor, FName ComponentProperty, FName SocketName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8A5FC
    void SetAttachEndToComponent(USceneComponent* Component, FName SocketName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8A63C
};

} // namespace SDK
