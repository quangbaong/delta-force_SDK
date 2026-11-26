#pragma once
// Package: /Script/GameCore
#include "BasicTypes.hpp"
#include "GameCore_structs.hpp"

namespace SDK {

class AActor;
class APlayerController;
class AWorldSettings;
class UActorComponent;
class UAnimNotify;
class UBlueprintFunctionLibrary;
class UDataAsset;
class UDataTable;
class UDeveloperSettings;
class UEngineSubsystem;
class UGameInstance;
class UGameInstanceSubsystem;
class UInterface;
class UObject;
class UParticleSystem;
class USceneCaptureComponent2D;
class UWorld;
class UWorldSubsystem;
struct FAppSettingRow;
struct FBox2D;
struct FColor;
struct FDataTableUseSceneValue;
struct FDeviceDynamicPerfItem;
struct FFXInstance;
struct FGPBudgetGroup;
struct FGPPerfGroup;
struct FHardcodeFallbackRow;
struct FPakCategoryInfo;
struct FRotator;
struct FSoftObjectPath;
struct FVector;
struct FVector2D;
struct FVector4;
enum class EDataTableGameMode : uint8_t;
enum class EDataTableUseScene : uint8_t;
enum class EDeviceLevel : uint8_t;
enum class EFXQualityLevel : uint8_t;
enum class EGameBuildConfiguration : uint8_t;
enum class EGameBuildRegion : uint8_t;
enum class EGameChannel : uint8_t;
enum class EGameVersionCompareResult : uint8_t;
enum class ELowMemoryWarningLevel : uint8_t;
enum class EResourceMSVersion : uint8_t;

// Class /Script/GameCore.AnimNotify_PlayParticleEffectGroup (Size=0x90, Align=0x10, Flags=0x001120A0, StaticClass=0x12BB464C)
class UAnimNotify_PlayParticleEffectGroup : public UAnimNotify {
public:
    UParticleSystemGroup* PSGTemplate; // 0x0038(0x0008)
    FVector LocationOffset; // 0x0040(0x000C)
    FRotator RotationOffset; // 0x004C(0x000C)
    FVector Scale; // 0x0058(0x000C)
    uint8_t Pad_00[0x1C]; // 0x0064(0x001C)
    uint8_t Attached : 1; // 0x0080 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0081(0x0003)
    FName SocketName; // 0x0084(0x0008)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
};

// Class /Script/GameCore.AppSetting (Size=0x7C8, Align=0x8, Flags=0x001000A4, StaticClass=0x12831700)
class UAppSetting : public UObject {
public:
    FString Name; // 0x0028(0x0010)
    FAppSettingRow Setting; // 0x0038(0x0780)
    FString SubName; // 0x07B8(0x0010)

    FAppSettingRow Get(); // Flags=0x00022401, ParamsSize=0x780, Z_Construct=0x12E0CBFC
    TArray<FString> GetBuildRegionFileFolders(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CC3C
    TArray<FString> GetBuildRegionFolders(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CC7C
    FString GetCDNUrl(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CCBC
    FString GetGameBuildPlatformName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CCFC
    EGameBuildRegion GetGameBuildRegion(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0CD3C
    FString GetGameBuildRegionFolderName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CD7C
    FString GetGameBuildRegionName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CDBC
    FString GetGameBuildSubRegionName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0CDFC
    bool IsInUseR13NFile(const FSoftObjectPath& Path); // Flags=0x00C22401, ParamsSize=0x20, Z_Construct=0x12E0CE3C
    void ResetGameBuildPlatformName(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E0CE7C
};

// Class /Script/GameCore.AppSettingsExtend (Size=0x78, Align=0x8, Flags=0x001000A4, StaticClass=0x12B9708C)
class UAppSettingsExtend : public UObject {
public:
    TMap<FString, FAppSettingRow> Settings; // 0x0028(0x0050)
};

// Class /Script/GameCore.AssetBaseManager (Size=0x208, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B2B4)
class UAssetBaseManager : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
    UAssetBaseManagerSetting* CachedSettings; // 0x0040(0x0008)
    uint8_t Pad_01[0x1C0]; // 0x0048(0x01C0)
};

// Class /Script/GameCore.AssetBaseManagerSetting (Size=0x50, Align=0x8, Flags=0x001000A6, StaticClass=0x1283D940)
class UAssetBaseManagerSetting : public UObject {
public:
    TSoftObjectPtr<UDataTable> AssetRetargetTablePath; // 0x0028(0x0028)
};

// Class /Script/GameCore.AssetStore (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FB68)
class UAssetStore : public UObject {
public:
};

// Class /Script/GameCore.BaseGameInstance (Size=0x1D0, Align=0x8, Flags=0x001000A8, StaticClass=0x8911F4C)
class UBaseGameInstance : public UGameInstance {
public:
    uint8_t Pad_00[0x30]; // 0x01A0(0x0030)
};

// Class /Script/GameCore.DataTableSystemManagerBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x89122A8)
class UDataTableSystemManagerBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)

    UDataTable* GetDataTable(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E0D7FC
    UDataTable* GetDataTableFirst(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E0D83C
    TArray<FName> GetRowNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E0D87C
    UObject* GetRowStruct(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E0D8BC
    void HotAddRows(UDataTable* TargetDataTable); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E0D8FC
    void HotRemoveRows(UDataTable* TargetDataTable); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E0D93C
    void HotUpdateRows(UDataTable* TargetDataTable); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E0D97C
    void Init(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E0D9BC
    bool IsLoaded(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E0D9FC
    void OnInit(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E0DA3C
    void OnReset(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E0DA7C
    void OnShutdown(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E0DABC
    void Reset(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E0DAFC
    void Shutdown(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E0DB3C
};

// Class /Script/GameCore.CSV2DatatableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB46FC)
class UCSV2DatatableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GameCore.DFMAssetFallback (Size=0x100, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FC10)
class UDFMAssetFallback : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TArray<FHardcodeFallbackRow> FallbackRows; // 0x0038(0x0010)
    uint8_t Pad_01[0x60]; // 0x0048(0x0060)
    TMap<FString, UObject*> PreloadedFallbackCache; // 0x00A8(0x0050)
    uint8_t Pad_02[0x8]; // 0x00F8(0x0008)
};

// Class /Script/GameCore.DFMPufferManifest (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FCB8)
class UDFMPufferManifest : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
    TMap<FName, FPakCategoryInfo> CategoryIndex; // 0x0050(0x0050)
    uint8_t Pad_01[0xB8]; // 0x00A0(0x00B8)
};

// Class /Script/GameCore.DataTableAssetInfoManager (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B364)
class UDataTableAssetInfoManager : public UObject {
public:
    UDataTable* DataTableCache; // 0x0028(0x0008)
};

// Class /Script/GameCore.GPSubsystemBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x136B8E38)
class UGPSubsystemBase : public UGameInstanceSubsystem {
public:
};

// Class /Script/GameCore.DataTableSystemImpl (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12187CCC)
// Interfaces: DataTableSystemInterface(+0x30)
class UDataTableSystemImpl : public UGPSubsystemBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    TArray<UDataTableSystemManagerBase*> DataManagerList; // 0x0038(0x0010)
    TMap<TSubclassOf<UObject>, UDataTableSystemManagerBase*> DataManagerMap; // 0x0048(0x0050)
    uint8_t Pad_01[0x8]; // 0x0098(0x0008)
    TArray<TSubclassOf<UObject>> EagerManagerClasses; // 0x00A0(0x0010)
    uint8_t Pad_02[0x8]; // 0x00B0(0x0008)

    void AsyncPreloadTableManager(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E0D47C
    UDataTableSystemImpl* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E0D4BC
    TScriptInterface<IDataTableSystemManagerLiteInterface> GetManagerLiteInterfaceBP(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E0D4FC
    bool IsUseLiteTableManager(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E0D53C
    void OnAllLiteDataTableReset(const FName& TableName); // Flags=0x00480401, ParamsSize=0x8, Z_Construct=0x12E0D57C
    void OnLiteDataTablePreLoadFinishPreHandle(const FDataTableUseSceneValue& UseSceneValue, int32_t LoadedNum); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E0D5BC
    void OnLiteDataTableReady(const FName& TableName, float Progress); // Flags=0x00480401, ParamsSize=0xC, Z_Construct=0x12E0D5FC
    void OnLiteDataTableReload(const FName& TableName); // Flags=0x00480401, ParamsSize=0x8, Z_Construct=0x12E0D63C
    void OnLiteDataTableReset(const FName& TableName); // Flags=0x00480401, ParamsSize=0x8, Z_Construct=0x12E0D67C
    void OnPostRegisterDataTableManager(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E0D6BC
    void OnRegisterDataTableManager(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E0D6FC
    void RegisterDataTableManager(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E0D73C
};

// Class /Script/GameCore.DataTableSystemImplDS (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12BB47AC)
class UDataTableSystemImplDS : public UEngineSubsystem {
public:
};

// Class /Script/GameCore.DataTableSystemInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x127BD2AC)
class UDataTableSystemInterface : public UInterface {
public:
};

// Class /Script/GameCore.DataTableSystemManagerLite (Size=0x2D8, Align=0x8, Flags=0x009000A0, StaticClass=0x8916928)
// Interfaces: DataTableSystemManagerLiteInterface(+0x30)
class UDataTableSystemManagerLite : public UGPSubsystemBase {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
    UDataTableAssetInfoManager* DataTableAssetInfo; // 0x0058(0x0008)
    FMulticastInlineDelegate OnPreloadFinishPreHandleDelegate; // 0x0060(0x0010)
    FMulticastInlineDelegate OnPreloadFinishDelegate; // 0x0070(0x0010)
    FMulticastInlineDelegate OnTableReadyDelegate; // 0x0080(0x0010)
    FMulticastInlineDelegate OnTableResetDelegate; // 0x0090(0x0010)
    FMulticastInlineDelegate OnTableReloadDelegate; // 0x00A0(0x0010)
    uint8_t Pad_01[0x10]; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnInitResourcesCallBack; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnBeginLoadDataTableCallBack; // 0x00D0(0x0010)
    uint8_t Pad_02[0x10]; // 0x00E0(0x0010)
    TMap<FString, UDataTable*> DataTableReferenceMap; // 0x00F0(0x0050)
    uint8_t Pad_03[0x198]; // 0x0140(0x0198)

    void AsyncPreloadAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E0DC7C
    void AyncBatchLoadTablesByGameMode(int32_t InGameMode, int32_t InMatchModeId, int32_t InGameRule, int32_t MatchSubMode); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E0DCBC
    void ForceReloadDataTable(const FName& TableName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12E0DCFC
    UDataTableSystemManagerLite* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E0DD3C
    UDataTable* GetDataTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x10, Z_Construct=0x12E0DD7C
    UDataTable* GetDataTableWithGameMode(const FName& TableName, const EDataTableGameMode GameMode); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x12E0DDBC
    FString GetHotfixMD5(const FName& TableName); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E0DDFC
    FName GetKeyNameFromCSVName(const FName& CSVName); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12E0DE3C
    TScriptInterface<IDataTableSystemManagerLiteInterface> GetLiteInterface(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E0DE7C
    FString GetTableAssetGuid(UDataTable* Table); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E0DEBC
    bool IsPreloadFinish(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E0DEFC
    void OnAsyncDataTableLoad(const FSoftObjectPath& RealDataTablePath, FName TableName, const EDataTableGameMode InGameMode, bool bAsync, uint64_t InBatachID); // Flags=0x00C80401, ParamsSize=0x30, Z_Construct=0x12E0DF3C
    void OnDataTableLoad(const FSoftObjectPath& RealDataTablePath, FName TableName, const EDataTableGameMode InGameMode, bool bAsync, uint64_t InBatachID); // Flags=0x00C80401, ParamsSize=0x30, Z_Construct=0x12E0DF7C
    bool PreloadTable(const FName& TableName, FScriptDelegate Delegate); // Flags=0x04420400, ParamsSize=0x1C, Z_Construct=0x12E0DFBC
    void ResetTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x12E0DFFC
    void SetGameMode(const EDataTableGameMode InGameMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E0E03C
    void SetHotfixMD5(const FName& TableName, FString MD5); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E0E07C
    void SetMatchModeId(FString InMatchModeID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E0E0BC
    void SyncBatchLoadTablesByGameMode(int32_t InGameMode, int32_t InMatchModeId, int32_t InGameRule, int32_t MatchSubMode); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E0E0FC
    void SyncPreloadAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E0E13C
    void UnloadTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x12E0E17C
};

// Class /Script/GameCore.DataTableSystemManagerLiteInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128CED44)
class UDataTableSystemManagerLiteInterface : public UInterface {
public:

    UDataTable* GetDataTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x10, Z_Construct=0x12E0E27C
    UDataTable* GetDataTableWithGameMode(const FName& TableName, const EDataTableGameMode GameMode); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x12E0E2BC
    void ResetTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x12E0E2FC
    void UnloadTable(const FName& TableName); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x12E0E33C
};

// Class /Script/GameCore.DataTableSystemPlayerImpl (Size=0xD8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3B4E4)
class UDataTableSystemPlayerImpl : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x58]; // 0x0030(0x0058)
    TMap<FString, UDataTable*> TableNameAndHash2DataTable; // 0x0088(0x0050)
};

// Class /Script/GameCore.DatatableGameMode2UseSceneSettings (Size=0x88, Align=0x8, Flags=0x001000A6, StaticClass=0x12C3B430)
class UDatatableGameMode2UseSceneSettings : public UDeveloperSettings {
public:
    TMap<EDataTableGameMode, EDataTableUseScene> GameMode2UseScene; // 0x0038(0x0050)
};

// Class /Script/GameCore.DatatableRedirectPathsSettings (Size=0x88, Align=0x8, Flags=0x001000A6, StaticClass=0x12C95E00)
class UDatatableRedirectPathsSettings : public UDeveloperSettings {
public:
    TMap<EDataTableGameMode, FString> RedirectFolders; // 0x0038(0x0050)
};

// Class /Script/GameCore.DeviceSetting (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280976C)
class UDeviceSetting : public UObject {
public:

    void ChangeBGMSoundEffectVolume(int32_t Volume); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0E3BC
    TEnumAsByte<EDeviceLevel> GetDeviceLevel(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0E3FC
    FString GetDeviceModel(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0E43C
    bool GetDisturbingMode(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0E47C
    uint64_t GetMemoryUsedFast(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E0E4BC
    float GetMemoryUsedFastMB(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0E4FC
    uint64_t GetTotalPhysicalMemory(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E0E53C
    uint64_t GetUsedPhysicalMemory(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E0E57C
    bool IsRunningInSimulator(bool bNewCheck); // Flags=0x00022401, ParamsSize=0x2, Z_Construct=0x12E0E5BC
    bool SetDisturbingMode(bool bNoDisturbing); // Flags=0x00022401, ParamsSize=0x2, Z_Construct=0x12E0E5FC
};

// Class /Script/GameCore.EditorVersionUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB485C)
class UEditorVersionUtils : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/GameCore.EngineSingletonCollection (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3B700)
class UEngineSingletonCollection : public UEngineSubsystem {
public:
    TMap<TSubclassOf<UObject>, UObject*> InstMap; // 0x0030(0x0050)
};

// Class /Script/GameCore.EngineSingletonHelper (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FE08)
class UEngineSingletonHelper : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/GameCore.GPAIUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128474CC)
class UGPAIUtils : public UBlueprintFunctionLibrary {
public:

    void SetTickPrerequisite(UActorComponent* A, UActorComponent* B); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E0FDFC
};

// Class /Script/GameCore.GPBlueprintUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128475A0)
class UGPBlueprintUtils : public UBlueprintFunctionLibrary {
public:

    bool CalcBoundingFromViewInfo(USceneCaptureComponent2D* RenderComponent, FVector Origin, FVector Extend, FBox2D& BoxOut, TArray<FVector>& Points, TArray<FVector2D>& Points2D); // Flags=0x14C22401, ParamsSize=0x60, Z_Construct=0x12E0FE3C
    bool CalcBoundingFromViewport(UObject* WorldContextObject, FVector Origin, FVector Extend, FBox2D& BoxOut, TArray<FVector>& Points, TArray<FVector2D>& Points2D); // Flags=0x14C22401, ParamsSize=0x60, Z_Construct=0x12E0FE7C
    bool ConvertTermText(const FText& InText, FText& OutText); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E0FEBC
    bool CovertSpecialString(FString& Str); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E0FEFC
    void FindAllActorsByClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E0FF3C
    void FindAllActorsByClassAndTag(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E0FF7C
    AActor* FindFirstActorByClass(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E0FFBC
    AActor* FindFirstActorByClassAndTag(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E0FFFC
    UGameInstance* GetCurrentGameInstance(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E1003C
    FText ReadPropertyText(FName& TableName, FName& PropertyName, FName& KeyName); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E1007C
    bool ReadTermText(FString InTermName, FString InKey, FText& OutText); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E100BC
    float RebaseOntoLocalOrigin_Z(float Z, UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E100FC
    float RebaseOntoZeroOrigin_Z(float Z, UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1013C
    bool RegularConvertSpecialString(FString& Str); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E1017C
    void RerunConstructionScripts(AActor* Actor); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E101BC
    bool ShowMessageDialog(const FText& Message, const FText& Title); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E101FC
    void TrySetActorLabelInEditor(AActor* Actor, FString Label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1023C
    void TrySetFolderPathInEditor(AActor* Actor, FName FolderName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1027C
};

// Class /Script/GameCore.GPGConfigUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847674)
class UGPGConfigUtils : public UBlueprintFunctionLibrary {
public:

    int32_t GetArray(FString Section, FString Key, TArray<FString>& out_Arr, FString IniName); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E102FC
    bool GetBool(FString Section, FString Key, bool& Value, FString IniName); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E1033C
    bool GetColor(FString Section, FString Key, FColor& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E1037C
    bool GetFloat(FString Section, FString Key, float& Value, FString IniName); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E103BC
    bool GetInt(FString Section, FString Key, int32_t& Value, FString IniName); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E103FC
    bool GetRotator(FString Section, FString Key, FRotator& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E1043C
    int32_t GetSingleLineArray(FString Section, FString Key, TArray<FString>& out_Arr, FString IniName); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E1047C
    bool GetString(FString Section, FString Key, FString& OutResult, FString IniName); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E104BC
    bool GetVector(FString Section, FString Key, FVector& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E104FC
    bool GetVector2D(FString Section, FString Key, FVector2D& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E1053C
    bool GetVector4(FString Section, FString Key, FVector4& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x12E1057C
    void SetArray(FString Section, FString Key, const TArray<FString>& Value, FString IniName); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E105BC
    void SetBool(FString Section, FString Key, bool Value, FString IniName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E105FC
    void SetColor(FString Section, FString Key, FColor Value, FString IniName); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E1063C
    void SetFloat(FString Section, FString Key, float Value, FString IniName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E1067C
    void SetInt(FString Section, FString Key, int32_t Value, FString IniName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E106BC
    void SetRotator(FString Section, FString Key, FRotator Value, FString IniName); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E106FC
    void SetSingleLineArray(FString Section, FString Key, const TArray<FString>& In_Arr, FString IniName); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E1073C
    void SetString(FString Section, FString Key, FString InValue, FString IniName); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E1077C
    void SetVector(FString Section, FString Key, FVector Value, FString IniName); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E107BC
    void SetVector2D(FString Section, FString Key, FVector2D Value, FString IniName); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E107FC
    void SetVector4(FString Section, FString Key, const FVector4& Value, FString IniName); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E1083C
};

// Class /Script/GameCore.GPNetModeUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847748)
class UGPNetModeUtils : public UBlueprintFunctionLibrary {
public:

    APlayerController* GetLocalPlayerController(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1087C
    bool HasLocalPlayer(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E108BC
    bool IsClient(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E108FC
    bool IsServer(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E1093C
    bool IsStandalone(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E1097C
};

// Class /Script/GameCore.GPPerfGroupSettings (Size=0x78, Align=0x8, Flags=0x001000A6, StaticClass=0x12C95EB8)
class UGPPerfGroupSettings : public UDeveloperSettings {
public:
    TArray<FGPPerfGroup> Groups; // 0x0038(0x0010)
    TArray<FGPBudgetGroup> FpsToBudgetModules; // 0x0048(0x0010)
    TArray<FDeviceDynamicPerfItem> DynamicPerfVariables; // 0x0058(0x0010)
    TArray<FGPBudgetGroup> FpsToFrameBudgetModules; // 0x0068(0x0010)
};

// Class /Script/GameCore.GPPerfManager (Size=0x1C8, Align=0x8, Flags=0x001000A1, StaticClass=0x89206AC)
class UGPPerfManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x198]; // 0x0030(0x0198)

    UGPPerfManager* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E10ABC
    float GetCurrentAvailableMemory(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E10AFC
    float GetCurrentAvailableMemory_AndroidCache(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E10B3C
    float GetCurrentUsedMemory(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E10B7C
    ELowMemoryWarningLevel GetMemoryWarningLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E10BBC
    float GetStreamingPoolUsed(int32_t StreamingType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E10BFC
    bool IsLowCpuNum(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E10C3C
    bool OnCheckCustomGC(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E10C7C
    bool OnCheckCustomGCHD(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E10CBC
    ELowMemoryWarningLevel OnCheckLowMemory(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E10CFC
    void OnEnterGame(bool bInGame); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E10D3C
    void SetAsyncLoadMask(int32_t InFlag, bool bEnter); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12E10D7C
};

// Class /Script/GameCore.GPSingletonUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284781C)
class UGPSingletonUtils : public UBlueprintFunctionLibrary {
public:

    UObject* GetDefaultSingleton(UObject* WorldContextObject, TSubclassOf<UObject> Class, bool bForceCreate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E10FBC
    UObject* GetEngineSingleton(TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E10FFC
    UEngineSubsystem* GetEngineSubsystem(TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1103C
    UObject* GetGameInstanceSingleton(UObject* WorldContextObject, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1107C
    UGameInstanceSubsystem* GetGameInstanceSubsystem(UObject* GameContextObject, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E110BC
    ALevelSubsystem* GetLevelSubsystem(UObject* WorldContextObject, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E110FC
    UObject* GetWorldSingleton(UObject* WorldContextObject, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1113C
    UWorldSubsystem* GetWorldSubsystem(UObject* WorldContextObject, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1117C
};

// Class /Script/GameCore.GPSubsystemManagerImpl (Size=0x50, Align=0x8, Flags=0x001000A1, StaticClass=0x136B9048)
// Interfaces: GPSubsystemManagerInterface(+0x30)
class UGPSubsystemManagerImpl : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/GameCore.GPSubsystemManagerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x129304A8)
class UGPSubsystemManagerInterface : public UInterface {
public:
};

// Class /Script/GameCore.GPWorldSettingsBase (Size=0x598, Align=0x8, Flags=0x009002A4, StaticClass=0x136B90F8)
class AGPWorldSettingsBase : public AWorldSettings {
public:
    TSubclassOf<ULevelSubsystemConfig> SubsystemConfig; // 0x0588(0x0008)
    uint8_t Pad_00[0x8]; // 0x0590(0x0008)
};

// Class /Script/GameCore.GameInstanceSingletonCollection (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3B64C)
class UGameInstanceSingletonCollection : public UGameInstanceSubsystem {
public:
    TMap<TSubclassOf<UObject>, UObject*> InstMap; // 0x0030(0x0050)
};

// Class /Script/GameCore.GameInstanceSingletonHelper (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x136772B4)
class UGameInstanceSingletonHelper : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/GameCore.GameInstanceSubsystemExample (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB49BC)
class UGameInstanceSubsystemExample : public UGameInstanceSubsystem {
public:
};

// Class /Script/GameCore.GameResVersion (Size=0x60, Align=0x8, Flags=0x001000A4, StaticClass=0x128317D0)
class UGameResVersion : public UObject {
public:
    FString GameResVersionStr; // 0x0028(0x0010)
    FString GameResNewVersionStr; // 0x0038(0x0010)
    int32_t GameResVersionUpdateStartCount; // 0x0048(0x0004)
    int32_t GameResVersionUpdateSucCount; // 0x004C(0x0004)
    FString PSOVersionStr; // 0x0050(0x0010)

    int32_t GetGameResVersionUpdateStartCount(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0EA3C
    int32_t GetGameResVersionUpdateSucCount(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0EA7C
    FString GetResNewVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EABC
    FString GetResVersion(bool bNeedReloadConfig); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E0EAFC
    bool PSOVersionNeedUpdate(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0EB3C
    void SetGameResVersionUpdateStartCount(int32_t Count); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0EB7C
    void SetGameResVersionUpdateSucCount(int32_t Count); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0EBBC
    void SetResNewVersion(const FString Version); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EBFC
    void SetResVersion(const FString version); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EC3C
    void UpdatePSOVersion(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E0EC7C
};

// Class /Script/GameCore.GameVersionBlueprintTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128473F8)
class UGameVersionBlueprintTools : public UBlueprintFunctionLibrary {
public:

    FString GetGameVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E0FB7C
    FString GetOpenWorldRuntimeBuildVersion(FString InWorldName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E0FBBC
    FString GetWeGameVersion(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E0FBFC
    bool IsShipping(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E0FC3C
};

// Class /Script/GameCore.GameVersionUtils (Size=0x138, Align=0x8, Flags=0x001000A6, StaticClass=0x128318A0)
class UGameVersionUtils : public UObject {
public:
    FString GameVersionStr; // 0x0028(0x0010)
    FString WeGameVersionStr; // 0x0038(0x0010)
    FString GameAppVersionStr; // 0x0048(0x0010)
    FString GameResVersionStr; // 0x0058(0x0010)
    EResourceMSVersion GameResourceMSVersionStr; // 0x0068(0x0001)
    uint8_t Pad_00[0x3]; // 0x0069(0x0003)
    int32_t SVNRevision; // 0x006C(0x0004)
    FString CIPipeline; // 0x0070(0x0010)
    FString CIBuildNum; // 0x0080(0x0010)
    FString CIBuildTime; // 0x0090(0x0010)
    FString CIBranchName; // 0x00A0(0x0010)
    FString CIPlatform; // 0x00B0(0x0010)
    FString SyncFullTime; // 0x00C0(0x0010)
    EGameBuildConfiguration GameBuildConfiguration; // 0x00D0(0x0001)
    EGameBuildRegion GameBuildRegion; // 0x00D1(0x0001)
    bool bUseTemporaryRegionFirst; // 0x00D2(0x0001)
    uint8_t Pad_01[0x5]; // 0x00D3(0x0005)
    TArray<FString> LatestGameCommits; // 0x00D8(0x0010)
    TArray<FString> LatestEngineCommits; // 0x00E8(0x0010)
    TArray<FString> OpenWorldBuildVersions; // 0x00F8(0x0010)
    bool bOpenMicrocosm; // 0x0108(0x0001)
    bool bDisableShaderCompile; // 0x0109(0x0001)
    bool bDisableLog; // 0x010A(0x0001)
    bool bDownloadBaseDlcOnly; // 0x010B(0x0001)
    bool bSupportLitePackage; // 0x010C(0x0001)
    uint8_t Pad_02[0x3]; // 0x010D(0x0003)
    FString LanguageInAPK; // 0x0110(0x0010)
    TArray<FString> ClearFilePaths; // 0x0120(0x0010)
    uint8_t Pad_03[0x8]; // 0x0130(0x0008)

    bool CheckAppVersionChange(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0ECBC
    FString GetAppProductVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0ECFC
    FString GetAppVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0ED3C
    FString GetCIBranchName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0ED7C
    FString GetCIBuildNum(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EDBC
    FString GetCIBuildTime(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EDFC
    FString GetCIPipeline(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EE3C
    FString GetCIPlatform(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EE7C
    TArray<FString> GetClearFilePaths(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EEBC
    FString GetConfigVersion(FString ConfigKey); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E0EEFC
    FString GetEditorBranchID(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EF3C
    FString GetEditorVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EF7C
    EGameBuildConfiguration GetGameBuildConfiguration(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0EFBC
    FString GetGameBuildInfoStr(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0EFFC
    EGameBuildRegion GetGameBuildRegion(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F03C
    EGameChannel GetGameChannel(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F07C
    int32_t GetGameResVersionUpdateStartCount(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F0BC
    int32_t GetGameResVersionUpdateSucCount(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F0FC
    FString GetLanguageInAPK(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F13C
    TArray<FString> GetLatestEngineCommits(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F17C
    TArray<FString> GetLatestGameCommits(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F1BC
    int32_t GetLauncherChannel(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F1FC
    FString GetLauncherParamsByKey(FString key); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E0F23C
    TArray<FString> GetOpenWorldBuildVersions(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F27C
    FString GetResNewVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F2BC
    FString GetResVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F33C
    EResourceMSVersion GetResourceMSVersion(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F2FC
    int32_t GetSVNRevision(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F37C
    FString GetSyncFullTime(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F3BC
    FString GetUEBuildConfiguration(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F3FC
    FString GetUEBuildTargetType(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F43C
    FString GetVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F47C
    TArray<int32_t> GetVersionNums(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F4BC
    FString GetWeGameVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F4FC
    bool IsAndroidAppBundle(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F53C
    bool IsDisableLog(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F57C
    bool IsDisableShaderCompile(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F5BC
    bool IsDownloadBaseDlcOnly(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F5FC
    bool IsInReview(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F63C
    bool IsOpenMicrocosm(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F67C
    bool IsPreRelease(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F6BC
    bool IsResVersionLegal(FString AppVersion, FString ResVersion); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12E0F6FC
    bool IsShipping(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F73C
    bool IsSupportLitePackage(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F77C
    bool IsTestOrShippingTest(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F7BC
    bool IsUseTemporaryRegionFirst(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F7FC
    bool IsVersionUsable(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F83C
    void RemoveLauncherParamsByKey(FString Key); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F87C
    void ResetResVersion(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E0F8BC
    void SetDisableLog(bool IsDisable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F8FC
    void SetDisableShaderCompile(bool IsDisable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0F93C
    void SetGameResVersionUpdateStartCount(int32_t Count); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F97C
    void SetGameResVersionUpdateSucCount(int32_t Count); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E0F9BC
    void SetLauncherQueryInfo(FString QueryInfo); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0F9FC
    void SetOpenMicrocosm(bool IsOpen); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E0FA3C
    void SetResNewVersion(const FString Version); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0FA7C
    void SetResVersion(const FString Version); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E0FABC
    void UpdateStringTableVersion(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E0FAFC
    EGameVersionCompareResult VersionCompare(FString OriginVersion, FString TargetVersion); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12E0FB3C
};

// Class /Script/GameCore.LevelSubsystem (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x8920D14)
class ALevelSubsystem : public AActor {
public:
};

// Class /Script/GameCore.LevelSubsystemCollection (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x8921778)
class ULevelSubsystemCollection : public UWorldSubsystem {
public:
    TMap<TSubclassOf<ALevelSubsystem>, ALevelSubsystem*> LevelSubsystemMap; // 0x0030(0x0050)
    uint8_t Pad_00[0x28]; // 0x0080(0x0028)
    ULevelSubsystemConfig* LevelSubsystemConfig; // 0x00A8(0x0008)
    uint8_t Pad_01[0x10]; // 0x00B0(0x0010)
};

// Class /Script/GameCore.LevelSubsystemConfig (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97138)
class ULevelSubsystemConfig : public UObject {
public:
    TArray<TSubclassOf<ALevelSubsystem>> SubsystemClasses; // 0x0028(0x0010)
};

// Class /Script/GameCore.LevelSubsystemExample (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12752EF8)
class ALevelSubsystemExample : public ALevelSubsystem {
public:

    ALevelSubsystemExample* GetLevelSubsystemExample(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E10E3C
    void TestLevelSubsystem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E10E7C
};

// Class /Script/GameCore.NormalActorSingletonExample (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3B7B4)
class ANormalActorSingletonExample : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
};

// Class /Script/GameCore.NormalGameInstanceObjectSingletonExample (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FF58)
class UNormalGameInstanceObjectSingletonExample : public UObject {
public:
};

// Class /Script/GameCore.NormalWorldObjectSingletonExample (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FEB0)
class UNormalWorldObjectSingletonExample : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
};

// Class /Script/GameCore.ParticleSystemGroup (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x128478F0)
class UParticleSystemGroup : public UDataAsset {
public:
    TMap<EFXQualityLevel, FFXInstance> Templates; // 0x0030(0x0050)
    EFXQualityLevel CurrentQualityLevel; // 0x0080(0x0001)
    uint8_t Pad_00[0x7]; // 0x0081(0x0007)
    FMulticastInlineDelegate OnParticleSystemGroupInit; // 0x0088(0x0010)
    UParticleSystem* CurrentParticleSystem; // 0x0098(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A0(0x0008)

    void AsyncLoad(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1147C
    UParticleSystem* GetCurrentActiveParticleSystem(); // Flags=0x54040401, ParamsSize=0x8, Z_Construct=0x12E114BC
    FSoftObjectPath GetTemplateSoftObjectPathByQuality(); // Flags=0x04840401, ParamsSize=0x18, Z_Construct=0x12E114FC
    void SetTemplates(EFXQualityLevel InQualityLevel, FFXInstance InInstance); // Flags=0x04040401, ParamsSize=0x50, Z_Construct=0x12E1153C
    UParticleSystem* SyncLoad(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1157C
};

// Class /Script/GameCore.SceneData (Size=0xA8, Align=0x8, Flags=0x000000A0, StaticClass=0x128479C4)
// Interfaces: SceneDataInterface(+0x30)
class USceneData : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x78]; // 0x0030(0x0078)

    TSet<TWeakObjectPtr<AActor>> FindAllActorsByClass(TSubclassOf<UObject> InTargetType); // Flags=0x00020401, ParamsSize=0x58, Z_Construct=0x12E115FC
};

// Class /Script/GameCore.SceneDataInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12752FD0)
class USceneDataInterface : public UInterface {
public:

    FMulticastInlineDelegate GetRegisterActorDelegate(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E1163C
    FMulticastInlineDelegate GetUnregisterActorDelegate(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E1167C
    void Init(UWorld* World); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E116BC
    bool RegisterActor(AActor* InTargetActor); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E116FC
    void Reset(UWorld* World); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E1173C
    void Shutdown(UWorld* World); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E1177C
    bool UnregisterActor(AActor* InTargetActor); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E117BC
};

// Class /Script/GameCore.SceneDataInterfaceUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12809838)
class USceneDataInterfaceUtils : public UObject {
public:

    UObject* GetSceneDataInterface(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1183C
};

// Class /Script/GameCore.WorldSingletonCollection (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3B598)
class UWorldSingletonCollection : public UWorldSubsystem {
public:
    TMap<TSubclassOf<UObject>, UObject*> InstMap; // 0x0030(0x0050)
};

// Class /Script/GameCore.WorldSingletonHelper (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12A5FD60)
class UWorldSingletonHelper : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/GameCore.WorldSubsystemExample (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB490C)
class UWorldSubsystemExample : public UWorldSubsystem {
public:
};

} // namespace SDK
