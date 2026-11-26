#pragma once
// Package: /Script/MessageTags
#include "BasicTypes.hpp"

namespace SDK {

class UMessageTagsList;
class URestrictedMessageTagsList;
struct FTableRowBase;

// Enum /Script/MessageTags.EMessageContainerMatchType (Form=2)
enum class EMessageContainerMatchType : uint8_t {
    Any = 0,
    All = 1,
};

// Enum /Script/MessageTags.EMessageTagMatchType (Form=1)
enum class EMessageTagMatchType : uint8_t {
    Explicit = 0,
    IncludeParentTags = 1,
};

// Enum /Script/MessageTags.EMessageTagQueryExprType (Form=1)
enum class EMessageTagQueryExprType : uint8_t {
    Undefined = 0,
    AnyTagsMatch = 1,
    AllTagsMatch = 2,
    NoTagsMatch = 3,
    AnyExprMatch = 4,
    AllExprMatch = 5,
    NoExprMatch = 6,
};

// Enum /Script/MessageTags.EMessageTagSelectionType (Form=2)
enum class EMessageTagSelectionType : uint8_t {
    None = 0,
    NonRestrictedOnly = 1,
    RestrictedOnly = 2,
    All = 3,
};

// Enum /Script/MessageTags.EMessageTagSourceType (Form=2)
enum class EMessageTagSourceType : uint8_t {
    Native = 0,
    DefaultTagList = 1,
    TagList = 2,
    RestrictedTagList = 3,
    DataTable = 4,
    Invalid = 5,
};

// ScriptStruct /Script/MessageTags.MessageParameter (Size=0x10, Align=0x4)
struct FMessageParameter {
    FName Name; // 0x0000(0x0008)
    FName Type; // 0x0008(0x0008)
};

// ScriptStruct /Script/MessageTags.MessageTag (Size=0x8, Align=0x4)
struct FMessageTag {
    FName TagName; // 0x0000(0x0008)
};

// ScriptStruct /Script/MessageTags.MessageTagCategoryRemap (Size=0x20, Align=0x8)
struct FMessageTagCategoryRemap {
    FString BaseCategory; // 0x0000(0x0010)
    TArray<FString> RemapCategories; // 0x0010(0x0010)
};

// ScriptStruct /Script/MessageTags.MessageTagContainer (Size=0x20, Align=0x8)
struct FMessageTagContainer {
    TArray<FMessageTag> MessageTags; // 0x0000(0x0010)
    TArray<FMessageTag> ParentTags; // 0x0010(0x0010)
};

// ScriptStruct /Script/MessageTags.MessageTagCreationWidgetHelper (Size=0x1, Align=0x1)
struct FMessageTagCreationWidgetHelper {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MessageTags.MessageTagNode (Size=0x50, Align=0x8)
struct FMessageTagNode {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/MessageTags.MessageTagQuery (Size=0x48, Align=0x8)
struct FMessageTagQuery {
    int32_t TokenStreamVersion; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FMessageTag> TagDictionary; // 0x0008(0x0010)
    TArray<uint8_t> QueryTokenStream; // 0x0018(0x0010)
    FString UserDescription; // 0x0028(0x0010)
    FString AutoDescription; // 0x0038(0x0010)
};

// ScriptStruct /Script/MessageTags.MessageTagRedirect (Size=0x10, Align=0x4)
struct FMessageTagRedirect {
    FName OldTagName; // 0x0000(0x0008)
    FName NewTagName; // 0x0008(0x0008)
};

// ScriptStruct /Script/MessageTags.MessageTagReferenceHelper (Size=0x10, Align=0x8)
struct FMessageTagReferenceHelper {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/MessageTags.MessageTagSource (Size=0x20, Align=0x8)
struct FMessageTagSource {
    FName SourceName; // 0x0000(0x0008)
    EMessageTagSourceType SourceType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    UMessageTagsList* SourceTagList; // 0x0010(0x0008)
    URestrictedMessageTagsList* SourceRestrictedTagList; // 0x0018(0x0008)
};

// ScriptStruct /Script/MessageTags.MessageTagTableRow (Size=0x20, Align=0x8)
struct FMessageTagTableRow : public FTableRowBase {
    FName Tag; // 0x0008(0x0008)
    FString DevComment; // 0x0010(0x0010)
};

// ScriptStruct /Script/MessageTags.RestrictedMessageCfg (Size=0x20, Align=0x8)
struct FRestrictedMessageCfg {
    FString RestrictedConfigName; // 0x0000(0x0010)
    TArray<FString> Owners; // 0x0010(0x0010)
};

// ScriptStruct /Script/MessageTags.RestrictedMessageTagTableRow (Size=0x28, Align=0x8)
struct FRestrictedMessageTagTableRow : public FMessageTagTableRow {
    bool bAllowNonRestrictedChildren; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

} // namespace SDK
