#pragma once
// Package: /Script/MessageTags
#include "BasicTypes.hpp"
#include "MessageTags_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintFunctionLibrary;
class UDataTable;
class UInterface;
class UObject;
struct FMessageTag;
struct FMessageTagCategoryRemap;
struct FMessageTagContainer;
struct FMessageTagQuery;
struct FMessageTagRedirect;
struct FMessageTagSource;
struct FMessageTagTableRow;
struct FRestrictedMessageCfg;
struct FRestrictedMessageTagTableRow;
struct FSoftObjectPath;

// Class /Script/MessageTags.BlueprintMessageTagLibrary (Size=0x28, Align=0x8, Flags=0x000800A0, StaticClass=0x12847C40)
class UBlueprintMessageTagLibrary : public UBlueprintFunctionLibrary {
public:

    void AddMessageTag(FMessageTagContainer& TagContainer, FMessageTag Tag); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E126BC
    void AppendMessageTagContainers(FMessageTagContainer& InOutTagContainer, const FMessageTagContainer& InTagContainer); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E126FC
    void BreakMessageTagContainer(const FMessageTagContainer& MessageTagContainer, TArray<FMessageTag>& MessageTags); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E1273C
    bool DoesContainerMatchTagQuery(const FMessageTagContainer& TagContainer, const FMessageTagQuery& TagQuery); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x12E1277C
    bool DoesTagAssetInterfaceHaveTag(TScriptInterface<IMessageTagAssetInterface> TagContainerInterface, FMessageTag Tag); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E127BC
    bool EqualEqual_MessageTag(FMessageTag A, FMessageTag B); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x12E127FC
    bool EqualEqual_MessageTagContainer(const FMessageTagContainer& A, const FMessageTagContainer& B); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E1283C
    void GetAllActorsOfClassMatchingTagQuery(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, const FMessageTagQuery& MessageTagQuery, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x12E1287C
    FString GetDebugStringFromMessageTag(FMessageTag MessageTag); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E128BC
    FString GetDebugStringFromMessageTagContainer(const FMessageTagContainer& TagContainer); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E128FC
    int32_t GetNumMessageTagsInContainer(const FMessageTagContainer& TagContainer); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E1293C
    FName GetTagName(const FMessageTag& MessageTag); // Flags=0x14422401, ParamsSize=0x10, Z_Construct=0x12E1297C
    bool HasAllMatchingMessageTags(TScriptInterface<IMessageTagAssetInterface> TagContainerInterface, const FMessageTagContainer& OtherContainer); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E129BC
    bool HasAllTags(const FMessageTagContainer& TagContainer, const FMessageTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E129FC
    bool HasAnyTags(const FMessageTagContainer& TagContainer, const FMessageTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E12A3C
    bool HasTag(const FMessageTagContainer& TagContainer, FMessageTag Tag, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E12A7C
    bool IsMessageTagValid(FMessageTag MessageTag); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x12E12ABC
    bool IsTagQueryEmpty(const FMessageTagQuery& TagQuery); // Flags=0x14422401, ParamsSize=0x50, Z_Construct=0x12E12AFC
    FMessageTag MakeLiteralMessageTag(FMessageTag Value); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E12B3C
    FMessageTagContainer MakeLiteralMessageTagContainer(FMessageTagContainer Value); // Flags=0x14022401, ParamsSize=0x40, Z_Construct=0x12E12B7C
    FMessageTagContainer MakeMessageTagContainerFromArray(const TArray<FMessageTag>& MessageTags); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E12BBC
    FMessageTagContainer MakeMessageTagContainerFromTag(FMessageTag SingleTag); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E12BFC
    FMessageTagQuery MakeMessageTagQuery(FMessageTagQuery TagQuery); // Flags=0x14022401, ParamsSize=0x90, Z_Construct=0x12E12C3C
    bool MatchesAnyTags(FMessageTag TagOne, const FMessageTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E12C7C
    bool MatchesTag(FMessageTag TagOne, FMessageTag TagTwo, bool bExactMatch); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x12E12CBC
    bool NotEqual_MessageTag(FMessageTag A, FMessageTag B); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x12E12CFC
    bool NotEqual_MessageTagContainer(const FMessageTagContainer& A, const FMessageTagContainer& B); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E12D3C
    bool NotEqual_TagContainerTagContainer(FMessageTagContainer A, FString B); // Flags=0x14022401, ParamsSize=0x38, Z_Construct=0x12E12D7C
    bool NotEqual_TagTag(FMessageTag A, FString B); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E12DBC
    bool RemoveMessageTag(FMessageTagContainer& TagContainer, FMessageTag Tag); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E12DFC
};

// Class /Script/MessageTags.EditableMessageTagQuery (Size=0x98, Align=0x8, Flags=0x009030A8, StaticClass=0x12B9733C)
class UEditableMessageTagQuery : public UObject {
public:
    FString UserDescription; // 0x0028(0x0010)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
    UEditableMessageTagQueryExpression* RootExpression; // 0x0048(0x0008)
    FMessageTagQuery TagQueryExportText_Helper; // 0x0050(0x0048)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression (Size=0x28, Align=0x8, Flags=0x001030A9, StaticClass=0x1368B7C4)
class UEditableMessageTagQueryExpression : public UObject {
public:
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_AllExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C3BBEC)
class UEditableMessageTagQueryExpression_AllExprMatch : public UEditableMessageTagQueryExpression {
public:
    TArray<UEditableMessageTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_AllTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C3B9D0)
class UEditableMessageTagQueryExpression_AllTagsMatch : public UEditableMessageTagQueryExpression {
public:
    FMessageTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_AnyExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C3BB38)
class UEditableMessageTagQueryExpression_AnyExprMatch : public UEditableMessageTagQueryExpression {
public:
    TArray<UEditableMessageTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_AnyTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C3B91C)
class UEditableMessageTagQueryExpression_AnyTagsMatch : public UEditableMessageTagQueryExpression {
public:
    FMessageTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_NoExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C3BCA0)
class UEditableMessageTagQueryExpression_NoExprMatch : public UEditableMessageTagQueryExpression {
public:
    TArray<UEditableMessageTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/MessageTags.EditableMessageTagQueryExpression_NoTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C3BA84)
class UEditableMessageTagQueryExpression_NoTagsMatch : public UEditableMessageTagQueryExpression {
public:
    FMessageTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/MessageTags.MessageTagAssetInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128CF0A4)
class UMessageTagAssetInterface : public UInterface {
public:

    void GetOwnedMessageTags(FMessageTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x20, Z_Construct=0x12E12E3C
    bool HasAllMatchingMessageTags(const FMessageTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x28, Z_Construct=0x12E12E7C
    bool HasAnyMatchingMessageTags(const FMessageTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x28, Z_Construct=0x12E12EBC
    bool HasMatchingMessageTag(FMessageTag TagToCheck); // Flags=0x54020400, ParamsSize=0xC, Z_Construct=0x12E12EFC
};

// Class /Script/MessageTags.MessageTagsDeveloperSettings (Size=0x38, Align=0x8, Flags=0x001002A4, StaticClass=0x12B973E8)
class UMessageTagsDeveloperSettings : public UObject {
public:
    FString DeveloperConfigName; // 0x0028(0x0010)
};

// Class /Script/MessageTags.MessageTagsList (Size=0x48, Align=0x8, Flags=0x001002A4, StaticClass=0x1368B86C)
class UMessageTagsList : public UObject {
public:
    FString ConfigFileName; // 0x0028(0x0010)
    TArray<FMessageTagTableRow> MessageTagList; // 0x0038(0x0010)
};

// Class /Script/MessageTags.MessageTagsManager (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x11EA9400)
class UMessageTagsManager : public UObject {
public:
    uint8_t Pad_00[0x98]; // 0x0028(0x0098)
    TArray<FMessageTagSource> TagSources; // 0x00C0(0x0010)
    uint8_t Pad_01[0x80]; // 0x00D0(0x0080)
    TArray<UDataTable*> MessageTagTables; // 0x0150(0x0010)
    uint8_t Pad_02[0x50]; // 0x0160(0x0050)
};

// Class /Script/MessageTags.MessageTagsSettings (Size=0xB8, Align=0x8, Flags=0x001002A6, StaticClass=0x11EA92DC)
class UMessageTagsSettings : public UMessageTagsList {
public:
    bool ImportTagsFromConfig; // 0x0048(0x0001)
    bool WarnOnInvalidTags; // 0x0049(0x0001)
    bool FastReplication; // 0x004A(0x0001)
    uint8_t Pad_00[0x5]; // 0x004B(0x0005)
    FString InvalidTagCharacters; // 0x0050(0x0010)
    TArray<FMessageTagCategoryRemap> CategoryRemapping; // 0x0060(0x0010)
    TArray<FSoftObjectPath> MessageTagTableList; // 0x0070(0x0010)
    TArray<FMessageTagRedirect> MessageTagRedirects; // 0x0080(0x0010)
    TArray<FName> CommonlyReplicatedTags; // 0x0090(0x0010)
    int32_t NumBitsForContainerSize; // 0x00A0(0x0004)
    int32_t NetIndexFirstBitSegment; // 0x00A4(0x0004)
    TArray<FRestrictedMessageCfg> RestrictedConfigFiles; // 0x00A8(0x0010)
};

// Class /Script/MessageTags.RestrictedMessageTagsList (Size=0x48, Align=0x8, Flags=0x001002A4, StaticClass=0x1283DAE4)
class URestrictedMessageTagsList : public UObject {
public:
    FString ConfigFileName; // 0x0028(0x0010)
    TArray<FRestrictedMessageTagTableRow> RestrictedMessageTagList; // 0x0038(0x0010)
};

} // namespace SDK
