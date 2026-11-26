#pragma once
// Package: /Script/GameplayTags
#include "BasicTypes.hpp"

namespace SDK {

class UGameplayTagsList;
class URestrictedGameplayTagsList;
struct FTableRowBase;

// Enum /Script/GameplayTags.EGameplayContainerMatchType (Form=2)
enum class EGameplayContainerMatchType : uint8_t {
    Any = 0,
    All = 1,
};

// Enum /Script/GameplayTags.EGameplayTagMatchType (Form=1)
enum class EGameplayTagMatchType : uint8_t {
    Explicit = 0,
    IncludeParentTags = 1,
};

// Enum /Script/GameplayTags.EGameplayTagQueryExprType (Form=1)
enum class EGameplayTagQueryExprType : uint8_t {
    Undefined = 0,
    AnyTagsMatch = 1,
    AllTagsMatch = 2,
    NoTagsMatch = 3,
    AnyExprMatch = 4,
    AllExprMatch = 5,
    NoExprMatch = 6,
};

// Enum /Script/GameplayTags.EGameplayTagSelectionType (Form=2)
enum class EGameplayTagSelectionType : uint8_t {
    None = 0,
    NonRestrictedOnly = 1,
    RestrictedOnly = 2,
    All = 3,
};

// Enum /Script/GameplayTags.EGameplayTagSourceType (Form=2)
enum class EGameplayTagSourceType : uint8_t {
    Native = 0,
    DefaultTagList = 1,
    TagList = 2,
    RestrictedTagList = 3,
    DataTable = 4,
    Invalid = 5,
};

// ScriptStruct /Script/GameplayTags.GameplayTag (Size=0x8, Align=0x4)
struct FGameplayTag {
    FName TagName; // 0x0000(0x0008)
};

// ScriptStruct /Script/GameplayTags.GameplayTagCategoryRemap (Size=0x20, Align=0x8)
struct FGameplayTagCategoryRemap {
    FString BaseCategory; // 0x0000(0x0010)
    TArray<FString> RemapCategories; // 0x0010(0x0010)
};

// ScriptStruct /Script/GameplayTags.GameplayTagContainer (Size=0x20, Align=0x8)
struct FGameplayTagContainer {
    TArray<FGameplayTag> GameplayTags; // 0x0000(0x0010)
    TArray<FGameplayTag> ParentTags; // 0x0010(0x0010)
};

// ScriptStruct /Script/GameplayTags.GameplayTagCreationWidgetHelper (Size=0x1, Align=0x1)
struct FGameplayTagCreationWidgetHelper {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/GameplayTags.GameplayTagNode (Size=0x50, Align=0x8)
struct FGameplayTagNode {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/GameplayTags.GameplayTagQuery (Size=0x48, Align=0x8)
struct FGameplayTagQuery {
    int32_t TokenStreamVersion; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FGameplayTag> TagDictionary; // 0x0008(0x0010)
    TArray<uint8_t> QueryTokenStream; // 0x0018(0x0010)
    FString UserDescription; // 0x0028(0x0010)
    FString AutoDescription; // 0x0038(0x0010)
};

// ScriptStruct /Script/GameplayTags.GameplayTagRedirect (Size=0x10, Align=0x4)
struct FGameplayTagRedirect {
    FName OldTagName; // 0x0000(0x0008)
    FName NewTagName; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameplayTags.GameplayTagReferenceHelper (Size=0x10, Align=0x8)
struct FGameplayTagReferenceHelper {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GameplayTags.GameplayTagSource (Size=0x20, Align=0x8)
struct FGameplayTagSource {
    FName SourceName; // 0x0000(0x0008)
    EGameplayTagSourceType SourceType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    UGameplayTagsList* SourceTagList; // 0x0010(0x0008)
    URestrictedGameplayTagsList* SourceRestrictedTagList; // 0x0018(0x0008)
};

// ScriptStruct /Script/GameplayTags.GameplayTagTableRow (Size=0x20, Align=0x8)
struct FGameplayTagTableRow : public FTableRowBase {
    FName Tag; // 0x0008(0x0008)
    FString DevComment; // 0x0010(0x0010)
};

// ScriptStruct /Script/GameplayTags.RestrictedConfigInfo (Size=0x20, Align=0x8)
struct FRestrictedConfigInfo {
    FString RestrictedConfigName; // 0x0000(0x0010)
    TArray<FString> Owners; // 0x0010(0x0010)
};

// ScriptStruct /Script/GameplayTags.RestrictedGameplayTagTableRow (Size=0x28, Align=0x8)
struct FRestrictedGameplayTagTableRow : public FGameplayTagTableRow {
    bool bAllowNonRestrictedChildren; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

} // namespace SDK
