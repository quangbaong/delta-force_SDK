#pragma once
// Package: /Script/DFMParticleBenchmark
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UDataTable;
class UParticleSystem;
class UParticleSystemComponent;

// Class /Script/DFMParticleBenchmark.ParticleBenchmark (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F1E0)
class AParticleBenchmark : public AActor {
public:
    AActor* TheCamera; // 0x0370(0x0008)
    UDataTable* FXResourceDataTable; // 0x0378(0x0008)
    TArray<UDataTable*> FXResourceSubDataTables; // 0x0380(0x0010)
    UParticleSystem* ParticleSystem; // 0x0390(0x0008)
    float Distance; // 0x0398(0x0004)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)
    UParticleSystem* CurrentPS; // 0x03A0(0x0008)
    UParticleSystemComponent* CurrentPSC; // 0x03A8(0x0008)
    UParticleSystemComponent* SinglePSC; // 0x03B0(0x0008)
    uint8_t Pad_01[0xD0]; // 0x03B8(0x00D0)
};

// Class /Script/DFMParticleBenchmark.ParticleBenchmarkHD (Size=0x4F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD64C)
class AParticleBenchmarkHD : public AActor {
public:
    AActor* TheCamera; // 0x0370(0x0008)
    UDataTable* FXResourceDataTable; // 0x0378(0x0008)
    TArray<UDataTable*> FXResourceSubDataTables; // 0x0380(0x0010)
    UParticleSystem* ParticleSystem; // 0x0390(0x0008)
    float Distance; // 0x0398(0x0004)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)
    UDataTable* Table1; // 0x03A0(0x0008)
    UDataTable* Table2; // 0x03A8(0x0008)
    bool UseForSceneParticlesBenchmark; // 0x03B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x03B1(0x0007)
    UParticleSystem* CurrentPS; // 0x03B8(0x0008)
    UParticleSystemComponent* CurrentPSC; // 0x03C0(0x0008)
    UParticleSystemComponent* SinglePSC; // 0x03C8(0x0008)
    uint8_t Pad_02[0x128]; // 0x03D0(0x0128)

    void AnalysisFXResourceDataTableOverHighCostList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FDDFC
    void CollectParticleEffectHasLightList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FDE3C
    void CopyDataTableTest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FDE7C
    void CopyTableGPUCostTable1toTable2(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FDEBC
};

// Class /Script/DFMParticleBenchmark.ParticleProfileActor (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F294)
class AParticleProfileActor : public AActor {
public:
    AActor* TheCamera; // 0x0370(0x0008)
    UDataTable* FXResourceDataTable; // 0x0378(0x0008)
    UParticleSystem* CurrentPS; // 0x0380(0x0008)
    UParticleSystemComponent* CurrentPSC; // 0x0388(0x0008)
    uint8_t Pad_00[0x60]; // 0x0390(0x0060)
};

} // namespace SDK
