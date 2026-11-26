#pragma once
// Package: /Script/Swarms
#include "BasicTypes.hpp"
#include "Swarms_structs.hpp"

namespace SDK {

class AActor;
class APawn;
class UActorComponent;
class UInstancedStaticMeshComponent;
class UInterface;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UStaticMesh;
struct FColor;
struct FIntVector;
struct FMatrix;
struct FQuat;
struct FRotator;
struct FSwarmsBlockSyncData;
struct FSwarmsBoidsSettings;
struct FSwarmsFindPathData;
struct FSwarmsForbiddenBox;
struct FSwarmsMapCellData;
struct FSwarmsMeshRendererData;
struct FSwarmsMoveToTargetData;
struct FSwarmsQualitySettings;
struct FSwarmsVoxelSettings;
struct FTransform;
struct FVector;
struct FVector2D;

// Class /Script/Swarms.SwarmsActorInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12931C28)
class USwarmsActorInterface : public UInterface {
public:
};

// Class /Script/Swarms.SwarmsComponent (Size=0x830, Align=0x10, Flags=0x00B000A4, StaticClass=0xA4E7E9C)
class USwarmsComponent : public UActorComponent {
public:
    bool bIsDrawMainVolume; // 0x00F8(0x0001)
    bool bIsDrawBlock; // 0x00F9(0x0001)
    bool bIsDrawDamageBox; // 0x00FA(0x0001)
    bool bIsDrawCheckWater; // 0x00FB(0x0001)
    bool bIsDrawDebugConnectedInfo; // 0x00FC(0x0001)
    bool bIsDrawDebugConnectedSingle; // 0x00FD(0x0001)
    bool bIsDrawDebugLineTrace; // 0x00FE(0x0001)
    bool bIsDrawDebugTargetPath; // 0x00FF(0x0001)
    int32_t DrawBlockIndex; // 0x0100(0x0004)
    int32_t DrawDebugCell_Y; // 0x0104(0x0004)
    int32_t DrawDebugCell_Z; // 0x0108(0x0004)
    bool bIsParallelFindPath; // 0x010C(0x0001)
    uint8_t Pad_00[0x3]; // 0x010D(0x0003)
    float DamageAreaSize; // 0x0110(0x0004)
    float DamageArea_HitRate; // 0x0114(0x0004)
    float DamageArea_ShowRate; // 0x0118(0x0004)
    float LODCheckCD; // 0x011C(0x0004)
    int32_t SpawnPointsCheckCellNum; // 0x0120(0x0004)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)
    TArray<FVector> SpawnPoints; // 0x0128(0x0010)
    TArray<FVector> SpawnPoints_Crouch; // 0x0138(0x0010)
    TArray<FVector> SpawnPoints_Prone; // 0x0148(0x0010)
    FSwarmsQualitySettings HighSetting; // 0x0158(0x0028)
    FSwarmsQualitySettings MediumSetting; // 0x0180(0x0028)
    FSwarmsQualitySettings LowSetting; // 0x01A8(0x0028)
    FSwarmsMeshRendererData MeshData; // 0x01D0(0x0048)
    FSwarmsBoidsSettings BoidsSettings_SOL; // 0x0218(0x0098)
    FSwarmsBoidsSettings BoidsSettings_BF; // 0x02B0(0x0098)
    FSwarmsVoxelSettings VoxelSettings; // 0x0348(0x0044)
    uint8_t Pad_02[0x64]; // 0x038C(0x0064)
    TArray<FSwarmsForbiddenBox> ForbiddenBoxes; // 0x03F0(0x0010)
    FSwarmsQualitySettings CurrQualitySettings; // 0x0400(0x0028)
    FSwarmsBoidsSettings BoidsSettings; // 0x0428(0x0098)
    float MaxLifeTime; // 0x04C0(0x0004)
    FVector MainVolumeSize; // 0x04C4(0x000C)
    int32_t CellNumX; // 0x04D0(0x0004)
    int32_t CellNumY; // 0x04D4(0x0004)
    int32_t CellNumZ; // 0x04D8(0x0004)
    int32_t CurrMapCellsNum; // 0x04DC(0x0004)
    int32_t CurrBoidsNum; // 0x04E0(0x0004)
    float CurrPlayTime; // 0x04E4(0x0004)
    float CellDataScale; // 0x04E8(0x0004)
    float CellSizeReciprocalY; // 0x04EC(0x0004)
    float CellSizeReciprocalZ; // 0x04F0(0x0004)
    uint8_t Pad_03[0xC]; // 0x04F4(0x000C)
    FTransform ActorToWorldTransform; // 0x0500(0x0030)
    FMatrix WorldToActorMatrix; // 0x0530(0x0040)
    FMatrix ActorToWorldMatrix; // 0x0570(0x0040)
    bool bIsInitBlocksParams; // 0x05B0(0x0001)
    bool bIsSyncMapInfo; // 0x05B1(0x0001)
    bool bIsPlaying; // 0x05B2(0x0001)
    bool bIsCheckingCell; // 0x05B3(0x0001)
    bool bIsInitBoids; // 0x05B4(0x0001)
    bool bIsClientStart; // 0x05B5(0x0001)
    bool bUsedFakeData; // 0x05B6(0x0001)
    uint8_t Pad_04[0x1]; // 0x05B7(0x0001)
    float ClientWaitElapsedTime; // 0x05B8(0x0004)
    FVector CurrForward; // 0x05BC(0x000C)
    FVector CurrRight; // 0x05C8(0x000C)
    FVector CurrUp; // 0x05D4(0x000C)
    FQuat ActorQuat; // 0x05E0(0x0010)
    UInstancedStaticMeshComponent* ISMComponent; // 0x05F0(0x0008)
    UInstancedStaticMeshComponent* ShadowISMComponent; // 0x05F8(0x0008)
    TArray<FTransform> TransArray; // 0x0600(0x0010)
    TArray<float> CustomDataArray; // 0x0610(0x0010)
    TArray<float> ISMCustomDataArray; // 0x0620(0x0010)
    TArray<FVector> ValidSpawnPoints; // 0x0630(0x0010)
    int32_t TotalBlockNum; // 0x0640(0x0004)
    float BlockCehckTime; // 0x0644(0x0004)
    int32_t OneSecondCheckNum; // 0x0648(0x0004)
    uint8_t CurrBlockIndex; // 0x064C(0x0001)
    uint8_t CurrBlockStart; // 0x064D(0x0001)
    uint8_t CurrBlockEnd; // 0x064E(0x0001)
    uint8_t CurrBlockMinDamageX; // 0x064F(0x0001)
    float CurrBlockWaterHeight; // 0x0650(0x0004)
    float CurrBlockWaterDepth; // 0x0654(0x0004)
    TArray<uint8_t> BlockCellsInfo; // 0x0658(0x0010)
    int32_t CurrBlockCount; // 0x0668(0x0004)
    uint8_t Pad_05[0x4]; // 0x066C(0x0004)
    TArray<FSwarmsBlockSyncData> BlockSyncDataArray; // 0x0670(0x0010)
    int32_t ClientInUesBlockIndex; // 0x0680(0x0004)
    int32_t ClientInUesCellIndex; // 0x0684(0x0004)
    int32_t CurrCheckY; // 0x0688(0x0004)
    int32_t CurrCheckZ; // 0x068C(0x0004)
    TArray<bool> LastCheckEmptyArray; // 0x0690(0x0010)
    int32_t CheckCellCount; // 0x06A0(0x0004)
    int32_t CheckDiffuseCutCount; // 0x06A4(0x0004)
    int32_t CheckWaterCutCount; // 0x06A8(0x0004)
    int32_t CheckEmptyCutCount; // 0x06AC(0x0004)
    float FadeInSpeed; // 0x06B0(0x0004)
    uint8_t Pad_06[0x4]; // 0x06B4(0x0004)
    TArray<int32_t> DamageCheckStartCells; // 0x06B8(0x0010)
    float CurrDamageSpeed; // 0x06C8(0x0004)
    float CurrDamageMinX; // 0x06CC(0x0004)
    float CurrDamageMaxX; // 0x06D0(0x0004)
    float CurrDamageShowMaxX; // 0x06D4(0x0004)
    float RayCheckDisLimitOffset; // 0x06D8(0x0004)
    uint8_t Pad_07[0xDC]; // 0x06DC(0x00DC)
    int32_t CurrLOD; // 0x07B8(0x0004)
    float NextCheckLODTime; // 0x07BC(0x0004)
    TArray<UMaterialInstanceDynamic*> AllMainMaterials; // 0x07C0(0x0010)
    float BaseMoveToTargetCostTime; // 0x07D0(0x0004)
    float CheckTargetAddDistance; // 0x07D4(0x0004)
    float DamageAreaMoveCost; // 0x07D8(0x0004)
    uint8_t Pad_08[0x24]; // 0x07DC(0x0024)
    bool bIsUseVoxelData; // 0x0800(0x0001)
    uint8_t Pad_09[0x3]; // 0x0801(0x0003)
    float NextCheckVoxelTime; // 0x0804(0x0004)
    TArray<bool> VoxelData; // 0x0808(0x0010)
    FIntVector VoxelCount; // 0x0818(0x000C)
    uint8_t Pad_0A[0xC]; // 0x0824(0x000C)

    void AddCellDamageInfo(int32_t Y, int32_t Z, int32_t Layer); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12E7FABC
    void AddDamageTarget(APawn* Target, bool bIsLocalPawn, int32_t CellIndex, int32_t LayerNum); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E7FAFC
    void AddForbiddenBox(const FVector& WorldCenter, const FVector& Extent, const FRotator& WorldRotation, int32_t BoxID); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12E7FB3C
    void AddLineTraceIgnoredActor(AActor* Actor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E7FB7C
    bool AddToOpenArray(const int32_t& Y, const int32_t& Z, const float& Start, const float& End, const int32_t& ParentIndex, const float& MoveCost, const float& TargetX, TArray<int32_t>& OpenCells, TMap<int32_t, FSwarmsFindPathData>& FindPathDataset); // Flags=0x40480401, ParamsSize=0x88, Z_Construct=0x12E7FBBC
    bool CheckCellIndex(const int32_t& Index); // Flags=0x40480401, ParamsSize=0x8, Z_Construct=0x12E7FBFC
    void CheckCurrBlockWaterHeight(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E7FC3C
    bool CheckDamageMapCell(const FVector& LocalPosition, const float& Radius, int32_t& CellIndex, int32_t& LayerNum); // Flags=0x40C80401, ParamsSize=0x1C, Z_Construct=0x12E7FC7C
    float CheckDamageTarget(const FVector& Position, const float& Radius, int32_t& CellIndex, int32_t& LayerNum); // Flags=0x40C20401, ParamsSize=0x1C, Z_Construct=0x12E7FCBC
    bool CheckDiffuse(const FVector& Pos); // Flags=0x00C80401, ParamsSize=0x10, Z_Construct=0x12E7FCFC
    bool CheckIndex(const int32_t& Y, const int32_t& Z, const bool& bShowError); // Flags=0x40480401, ParamsSize=0xC, Z_Construct=0x12E7FD3C
    void CheckLOD(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E7FD7C
    void CheckParallelFindMoveToTargetPathTask(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E7FDBC
    bool CheckPathPoint(const FVector& TargetPosition, const FVector& PathPoint); // Flags=0x40C80401, ParamsSize=0x1C, Z_Construct=0x12E7FDFC
    void CheckSpawnPoints(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E7FE3C
    bool CheckTargetDistanceToCamera(const FVector& ActorLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12E7FE7C
    bool CheckVoxelData(TArray<bool>& OutVoxelData, FIntVector& OutVoxelCount, const int32_t& BlockIndex); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12E7FEBC
    void ClearForbiddenBoxes(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7FEFC
    void ClientCheckBlockCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E7FF3C
    void ClientDrawBox(FVector Center, FVector BoxSize, FQuat BoxQuat, FColor Color, float LifeTime); // Flags=0x01820CC0, ParamsSize=0x40, Z_Construct=0x12E7FF7C
    void ClientTestStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7FFBC
    void ClientTestStop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7FFFC
    int32_t CountLOD(); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E8003C
    void CountMapCellsMaxMoveDistance(int32_t Y, int32_t Z, int32_t LayerIndex); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12E8007C
    void CreateISMComponent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E800BC
    void DoAddDamageTarget(const FSwarmsMoveToTargetData& CurrTarget); // Flags=0x00420401, ParamsSize=0x70, Z_Construct=0x12E800FC
    void DoCheckBlock(int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E8013C
    bool DoCheckSpawnPoint(int32_t CellY, int32_t CellZ, FVector SpawnPoint); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12E8017C
    void DoClientStart(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E801BC
    void DoClientStop(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E801FC
    float DoCountMapCellsMaxMoveDistance(int32_t Y, int32_t Z, float& Start, float& End); // Flags=0x40480401, ParamsSize=0x14, Z_Construct=0x12E8023C
    uint8_t DoCountMapCellsTarget(int32_t Y, int32_t Z, uint8_t Start, uint8_t End, uint8_t ForwardType); // Flags=0x40080401, ParamsSize=0xC, Z_Construct=0x12E8027C
    void DoCustomTick(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E802BC
    void DoDsStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E802FC
    void DoDsStop(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8033C
    void DoFindDeathMapCells(int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E8037C
    void DoFindMoveToTargetPath(TArray<FVector>& BaseMovePath, const FVector& TargetLocalPosition, const int32_t& LocalCellIndex, const int32_t& LocalLayerNum); // Flags=0x00C80401, ParamsSize=0x28, Z_Construct=0x12E803BC
    void DoInitBoids(const int32_t& Index); // Flags=0x00480400, ParamsSize=0x4, Z_Construct=0x12E803FC
    bool DoSingleCellCheck(FVector Pos, bool bCheckBlock, bool bDrawDebugLine); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x12E8043C
    bool DoTickCheckBlocks(float DeltaTime); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E8047C
    void DoTickCheckVoxel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E804BC
    void DoUesBlockCellsInfo(int32_t BlockIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E804FC
    void FindDeathMapCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8053C
    FVector FindDefaultSpawnPoint(); // Flags=0x00880401, ParamsSize=0xC, Z_Construct=0x12E8057C
    int32_t FindMinOpenPoint(const TArray<int32_t>& OpenCells, const TMap<int32_t, FSwarmsFindPathData>& FindPathDataset); // Flags=0x40480401, ParamsSize=0x68, Z_Construct=0x12E805BC
    void FindMoveToTargetPath(FSwarmsMoveToTargetData& CurrTarget); // Flags=0x00480401, ParamsSize=0x70, Z_Construct=0x12E805FC
    FVector FindMoveToTargetPathBaseLocation(const FVector& ActorLocation, const int32_t& CellIndex, const int32_t& LayerNum); // Flags=0x40C80401, ParamsSize=0x20, Z_Construct=0x12E8063C
    void ForceClientStartWithFakeData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8067C
    UMaterialInterface* GetCurrMaterial(int32_t LOD); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E806BC
    TArray<FVector> GetCurrSpawnPoints(); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12E806FC
    bool GetIsFadeIn(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12E8073C
    FVector GetMoveToTargetCurrBaseLocation(const FSwarmsMoveToTargetData& Target); // Flags=0x40C80401, ParamsSize=0x80, Z_Construct=0x12E8077C
    void HandleExistingParallelTask(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E807BC
    void InitAllMapCellsDamageInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E807FC
    bool InitBlocksParams(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E8083C
    void InitBoids(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8087C
    void InitBoidsSettings(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E808BC
    void InitCheckVoxelParams(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E808FC
    void InitDamageCheckStartCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8093C
    void InitLineTraceParams(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8097C
    void InitQualitySettings(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E809BC
    float InverseForwardsOneAxis(float Val, bool bIsPositiveTarget, float MinAbsVal); // Flags=0x00082401, ParamsSize=0x10, Z_Construct=0x12E809FC
    bool IsClient(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12E80A3C
    bool IsDS(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12E80A7C
    bool IsNextEmptyBlock(int32_t Y); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E80ABC
    bool IsOverlap(float Start1, float End1, float Start2, float End2); // Flags=0x00082401, ParamsSize=0x14, Z_Construct=0x12E80AFC
    bool IsStandalone(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12E80B3C
    bool IsUseVoxelData(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E80B7C
    bool MoveCellIndex(int32_t& Y, int32_t& Z, int32_t ForwardType); // Flags=0x40480401, ParamsSize=0x10, Z_Construct=0x12E80BBC
    void NormalizeMovePath(TArray<FVector>& BaseMovePath, TArray<float>& BaseMoveRate); // Flags=0x40480401, ParamsSize=0x20, Z_Construct=0x12E80BFC
    void OnRep_BlockSyncDataArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80C3C
    void ParallelFindMoveToTargetPath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80C7C
    bool RayCheckDamageMapCell(const FVector& LocalPosition, const float& TargetX); // Flags=0x40C80401, ParamsSize=0x14, Z_Construct=0x12E80CBC
    void SetAvatarMaterial(UMaterialInterface* AvatarMaterial); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E80CFC
    void SetAvatarMesh(UStaticMesh* AvatarMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E80D3C
    void SetCurrBlockIndex(int32_t Index); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E80D7C
    void SetDamageArea(float DamageCenterX); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E80DBC
    void SetRayCheckDisLimitOffset(float Offset); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E80DFC
    void SetShowLOD(int32_t LOD); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E80E3C
    FVector SlerpForward(FVector Current, FVector Target, float DeltaTime, float AngleSpeed); // Flags=0x00882401, ParamsSize=0x2C, Z_Construct=0x12E80E7C
    void StartClientDoUesBlockCellsInfo(int32_t BlockIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E80EBC
    void StartInitBlocks(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80EFC
    void StartParallelFindMoveToTargetPath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80F3C
    void SyncMapInfoToClient(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80F7C
    void TickActorTransform(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E80FBC
    void TickCheckBlocks(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E80FFC
    bool TickCheckVoxel(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E8103C
    void TickClientDoUesBlockCellsInfo_Client(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8107C
    void TickDamageArea(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E810BC
    void TickDamageTarget(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E810FC
    bool TickFindAllMapCellsNextTarget(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E8113C
    void TickUpdateTransArray(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E8117C
    void TryAddCellDamageInfo(int32_t Y, int32_t Z, const uint8_t& Start, const uint8_t& End); // Flags=0x00480401, ParamsSize=0xC, Z_Construct=0x12E811BC
    void TryAddToBlockInfo(const float& ObjStart, const float& ObjEnd, TArray<FVector2D>& BlockInfo); // Flags=0x00482401, ParamsSize=0x18, Z_Construct=0x12E811FC
    bool TryCheckEmptyBlock(int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12E8123C
    void TryClientStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E8127C
    void TryClientStart_Low(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E812BC
    void TryMergeCellsInfo(uint8_t CellInfo); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E812FC
    void UpdateInstances(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x12E8133C
};

// Class /Script/Swarms.SwarmsComponentCPU (Size=0x830, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D4BC4)
class USwarmsComponentCPU : public USwarmsComponent {
public:

    void BaseUpdateTrans(uint16_t Index, float DeltaTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E8147C
    void BaseUpdateTrans_Low(uint16_t Index, float DeltaTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E814BC
    void CheckDamageBox(const int32_t& Index); // Flags=0x00440401, ParamsSize=0x4, Z_Construct=0x12E814FC
    void CheckFadeIn(const int32_t& Index, const float& DeltaTime); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12E8153C
    void CheckFadeIn_Low(const int32_t& Index, const float& DeltaTime); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12E8157C
    void CheckMainVolume(const int32_t& Index, FVector& TargetPosition); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12E815BC
    void CheckMapCells(const int32_t& Index, FVector& TargetPosition); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12E815FC
    void CheckMapCells_Low(const int32_t& Index, FVector& TargetPosition); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12E8163C
    void CheckNextNavPath(const int32_t& Index, const FVector& Position); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12E8167C
    void CheckSpawnState(const int32_t& Index); // Flags=0x00440401, ParamsSize=0x4, Z_Construct=0x12E816BC
    void CheckTargetVelocity(const int32_t& Index, const float& DeltaTime); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12E816FC
    void DoInitBoids_Low(const int32_t& i); // Flags=0x00440401, ParamsSize=0x4, Z_Construct=0x12E8173C
    bool DoSimpleMoveWithNavPath(const int32_t& Index, const FVector& NavPathPoint, float& MoveDis); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12E8177C
    void DoUpdateTransArray(float DeltaTime, int32_t Index); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E817BC
    void DoUpdateTransArray_Low(float DeltaTime, int32_t Index); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E817FC
    FVector GetNavPath(const float& TargetX, const int32_t& IndexY, const int32_t& IndexZ); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12E8183C
    void MoveToTarget(uint16_t Index, float DeltaTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E8187C
    FVector MoveToTargetLerp(const FVector& OffSet, const FVector& From, const FVector& To, const float& FromRate, const float& ToRate, const float& Rate); // Flags=0x00C42401, ParamsSize=0x3C, Z_Construct=0x12E818BC
    void SetNavPath(const int32_t& InCellIdxY, const int32_t& InCellIdxZ, const int32_t& Index, const FSwarmsMapCellData& InCell, const int32_t& LayerNum, bool bIsNextPath); // Flags=0x00440401, ParamsSize=0x40, Z_Construct=0x12E8193C
    void SimpleMoveWithNavPath(const int32_t& Index, float MoveDis); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12E8197C
    float UpdateFadeIn(const int32_t& Index); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x12E819BC
    void UpdateNoise(const int32_t& Index); // Flags=0x00440401, ParamsSize=0x4, Z_Construct=0x12E819FC
    void UpdateTransArray(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E81A3C
    void UpdateTransArray_Low(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E81A7C
};

} // namespace SDK
