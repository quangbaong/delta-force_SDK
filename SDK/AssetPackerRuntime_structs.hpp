#pragma once
// Package: /Script/AssetPackerRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UDataTable;
struct FSoftObjectPath;
struct FTableRowBase;
enum class EPrimaryAssetPakRule : uint8_t;

// Enum /Script/AssetPackerRuntime.EAssetChunkRedirectRuleType (Form=2)
enum class EAssetChunkRedirectRuleType : uint8_t {
    EACRRT_None = 0,
    EACRRT_ByPropertyName = 1,
    EACRRT_ByPropertyPath = 2,
};

// Enum /Script/AssetPackerRuntime.EAssetPackerUsageScope (Form=2)
enum class EAssetPackerUsageScope : uint8_t {
    Common = 0,
    OutGameOnly = 1,
    InGameOnly = 2,
};

// Enum /Script/AssetPackerRuntime.EAssetPakerParentCategoryColumn (Form=2)
enum class EAssetPakerParentCategoryColumn : uint8_t {
    Default = 0,
    BlastingCategory = 1,
};

// Enum /Script/AssetPackerRuntime.EGameModeType (Form=2)
enum class EGameModeType : uint8_t {
    Common = 0,
    Deprecated = 255,
};

// Enum /Script/AssetPackerRuntime.EHashType (Form=2)
enum class EHashType : uint8_t {
    Invalid = 0,
    MD5 = 1,
    XxHash64 = 2,
    XxHash128 = 3,
};

// Enum /Script/AssetPackerRuntime.EPackagingConfigurations (Form=2)
enum class EPackagingConfigurations : uint8_t {
    Shipping = 0,
    Test = 1,
    Deprecated = 2,
};

// Enum /Script/AssetPackerRuntime.FAssetPackerAssetType (Form=2)
enum class FAssetPackerAssetType : uint8_t {
    Unknown = 0,
    UFS = 1,
    NonUFS = 2,
};

// ScriptStruct /Script/AssetPackerRuntime.AssetChunkRedirectRule (Size=0x68, Align=0x8)
struct FAssetChunkRedirectRule {
    EAssetChunkRedirectRuleType RuleType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName TargetCategory; // 0x0004(0x0008)
    FName TargetSubCategory; // 0x000C(0x0008)
    bool bEnabled; // 0x0014(0x0001)
    bool bApplyToDescendants; // 0x0015(0x0001)
    uint8_t Pad_01[0x2]; // 0x0016(0x0002)
    FString RuleDescription; // 0x0018(0x0010)
    TArray<FName> PropertyNames; // 0x0028(0x0010)
    TArray<FString> PropertyPathPatterns; // 0x0038(0x0010)
    TArray<FName> AllowedCategories; // 0x0048(0x0010)
    TArray<FName> ExcludedRowNames; // 0x0058(0x0010)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetChunkRedirectRulesRow (Size=0x28, Align=0x8)
struct FAssetChunkRedirectRulesRow : public FTableRowBase {
    FName NodeName; // 0x0008(0x0008)
    TArray<FAssetChunkRedirectRule> ChunkRedirectRules; // 0x0010(0x0010)
    FName RowDescription; // 0x0020(0x0008)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerChunkDescInfo (Size=0x10, Align=0x4)
struct FAssetPackerChunkDescInfo {
    FName CategoryName; // 0x0000(0x0008)
    uint32_t SubCategoryNumber; // 0x0008(0x0004)
    uint32_t SubEntityNumber; // 0x000C(0x0004)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerAssetInfo (Size=0xB8, Align=0x8)
struct FAssetPackerAssetInfo {
    uint64_t ID; // 0x0000(0x0008)
    FAssetPackerAssetType AssetType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FString OriginObjectPath; // 0x0010(0x0010)
    FString LowQualityObjectPath; // 0x0020(0x0010)
    FString HighQualityObjectPath; // 0x0030(0x0010)
    FString ObjectPath_HD; // 0x0040(0x0010)
    FString LowQualityObjectPath_HD; // 0x0050(0x0010)
    FString HighQualityObjectPath_HD; // 0x0060(0x0010)
    FName OriginRowName; // 0x0070(0x0008)
    FName OriginRowDesc; // 0x0078(0x0008)
    FString PropertyPath; // 0x0080(0x0010)
    FName OriginModuleName; // 0x0090(0x0008)
    FName TagName; // 0x0098(0x0008)
    int32_t PublishVersionNum; // 0x00A0(0x0004)
    int32_t UnpublishVersionNum; // 0x00A4(0x0004)
    FAssetPackerChunkDescInfo PakChunkInfo; // 0x00A8(0x0010)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerAssetInfoContainer (Size=0x10, Align=0x8)
struct FAssetPackerAssetInfoContainer {
    TArray<FAssetPackerAssetInfo> AssetInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerCollectGroup (Size=0xB0, Align=0x8)
struct FAssetPackerCollectGroup {
    FAssetPackerChunkDescInfo OverrideChunkInfo; // 0x0000(0x0010)
    TSet<FString> AssetList; // 0x0010(0x0050)
    TSet<FString> AssetListForNonUFS; // 0x0060(0x0050)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerDescRowBase (Size=0x10, Align=0x8)
struct FAssetPakerDescRowBase : public FTableRowBase {
    FName RowDescription; // 0x0008(0x0008)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerGameModeDescRowBase (Size=0x18, Align=0x8)
struct FAssetPackerGameModeDescRowBase : public FAssetPakerDescRowBase {
    EGameModeType GameModeDesc; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPackerSimpleCollectorConfigRow (Size=0x38, Align=0x8)
struct FAssetPackerSimpleCollectorConfigRow : public FTableRowBase {
    TSoftObjectPtr<UDataTable> PolicyTable; // 0x0008(0x0028)
    FName RowDescription; // 0x0030(0x0008)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerCollectorConfigRow (Size=0x40, Align=0x8)
struct FAssetPakerCollectorConfigRow : public FTableRowBase {
    TSoftObjectPtr<UDataTable> PolicyTable; // 0x0008(0x0028)
    bool bAutoGatherRowSoftReferences; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    FName RowDescription; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerRowFilterCondition (Size=0x30, Align=0x8)
struct FAssetPakerRowFilterCondition {
    FName PropertyName; // 0x0000(0x0008)
    TArray<FString> AllowedValues; // 0x0008(0x0010)
    bool bExclude; // 0x0018(0x0001)
    bool bEnabled; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    FString FilterDescription; // 0x0020(0x0010)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerCollectorDependencyTreeNode (Size=0x60, Align=0x8)
struct FAssetPakerCollectorDependencyTreeNode {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    UDataTable* SourceTable; // 0x0020(0x0008)
    uint8_t Pad_01[0x10]; // 0x0028(0x0010)
    TArray<FAssetChunkRedirectRule> ChunkRedirectRules; // 0x0038(0x0010)
    TArray<FAssetPakerRowFilterCondition> RowFilters; // 0x0048(0x0010)
    EAssetPakerParentCategoryColumn ParentCategoryColumn; // 0x0058(0x0001)
    uint8_t Pad_02[0x7]; // 0x0059(0x0007)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerCollectorDependencyTreeNodeRow (Size=0x70, Align=0x8)
struct FAssetPakerCollectorDependencyTreeNodeRow : public FTableRowBase {
    FName ParentNodeName; // 0x0008(0x0008)
    FName ParentKeyFieldName; // 0x0010(0x0008)
    TSoftObjectPtr<UDataTable> RefTable; // 0x0018(0x0028)
    FName KeyFieldName; // 0x0040(0x0008)
    bool bDynamicRefTable; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    TArray<FAssetPakerRowFilterCondition> RowFilters; // 0x0050(0x0010)
    EAssetPakerParentCategoryColumn ParentCategoryColumn; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    FName RowDescription; // 0x0064(0x0008)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerPakItemRow (Size=0x88, Align=0x8)
struct FAssetPakerPakItemRow : public FTableRowBase {
    FName Id; // 0x0008(0x0008)
    FName Name; // 0x0010(0x0008)
    FString ExplicitPaths; // 0x0018(0x0010)
    bool bApplyRecursively; // 0x0028(0x0001)
    EPrimaryAssetPakRule PakRule; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    FName ModuleName; // 0x002C(0x0008)
    EPrimaryAssetPakRule LitePakRule; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    int32_t Priority; // 0x0038(0x0004)
    FName ParentName; // 0x003C(0x0008)
    bool bAlwaysCook; // 0x0044(0x0001)
    uint8_t PakRuleForAndroid; // 0x0045(0x0001)
    uint8_t PakRuleForIOS; // 0x0046(0x0001)
    uint8_t PakRuleForOpenHarmony; // 0x0047(0x0001)
    uint8_t PakRuleForWin; // 0x0048(0x0001)
    uint8_t PakRuleForPS5; // 0x0049(0x0001)
    uint8_t PakRuleForXSX; // 0x004A(0x0001)
    uint8_t Pad_02[0x1]; // 0x004B(0x0001)
    FName ParentNameForMobile; // 0x004C(0x0008)
    FName ParentNameForWin; // 0x0054(0x0008)
    FName ParentNameForPS5; // 0x005C(0x0008)
    FName ParentNameForXSX; // 0x0064(0x0008)
    bool bSplitPakEnable; // 0x006C(0x0001)
    bool bDisableCollection; // 0x006D(0x0001)
    EAssetPackerUsageScope UsageScope; // 0x006E(0x0001)
    uint8_t Pad_03[0x1]; // 0x006F(0x0001)
    FString ModuleType; // 0x0070(0x0010)
    FName RowDescription; // 0x0080(0x0008)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerPakPolicyRow (Size=0x98, Align=0x8)
struct FAssetPakerPakPolicyRow : public FTableRowBase {
    FName Id; // 0x0008(0x0008)
    FName Tag; // 0x0010(0x0008)
    FName Category; // 0x0018(0x0008)
    FName Category_OS; // 0x0020(0x0008)
    FName Category_Blasting; // 0x0028(0x0008)
    FName SubCategory; // 0x0030(0x0008)
    FSoftObjectPath DefaultPath; // 0x0038(0x0018)
    FString DefaultUFSPath; // 0x0050(0x0010)
    FString DefaultNonUFSPath; // 0x0060(0x0010)
    uint8_t bPure : 1; // 0x0070 (bit 0, mask 0x01)
    uint8_t bDisableChunkRedirect : 1; // 0x0070 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0071(0x0003)
    FName FallbackId; // 0x0074(0x0008)
    EPackagingConfigurations PublishType; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
    FName PublishVersion; // 0x0080(0x0008)
    FName UnpublishVersion; // 0x0088(0x0008)
    FName RowDescription; // 0x0090(0x0008)
};

// ScriptStruct /Script/AssetPackerRuntime.AssetPakerSingleAssetListRefRow (Size=0x18, Align=0x8)
struct FAssetPakerSingleAssetListRefRow : public FTableRowBase {
    TArray<FSoftObjectPath> AssetList; // 0x0008(0x0010)
};

// ScriptStruct /Script/AssetPackerRuntime.PakCategoryRedirectRow (Size=0x28, Align=0x8)
struct FPakCategoryRedirectRow : public FTableRowBase {
    FName VirtualCat; // 0x0008(0x0008)
    FName TarCat; // 0x0010(0x0008)
    EPackagingConfigurations PublishType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName RowDescription; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

} // namespace SDK
