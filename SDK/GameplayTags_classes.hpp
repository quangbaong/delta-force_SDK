#pragma once
// Package: /Script/GameplayTags
#include "BasicTypes.hpp"
#include "GameplayTags_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintFunctionLibrary;
class UDataTable;
class UInterface;
class UObject;
struct FGameplayTag;
struct FGameplayTagCategoryRemap;
struct FGameplayTagContainer;
struct FGameplayTagQuery;
struct FGameplayTagRedirect;
struct FGameplayTagSource;
struct FGameplayTagTableRow;
struct FRestrictedConfigInfo;
struct FRestrictedGameplayTagTableRow;
struct FSoftObjectPath;

// Class /Script/GameplayTags.BlueprintGameplayTagLibrary (Size=0x28, Align=0x8, Flags=0x000800A0, StaticClass=0x128B3370)
class UBlueprintGameplayTagLibrary : public UBlueprintFunctionLibrary {
public:

    void AddGameplayTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x1323773C
    void AppendGameplayTagContainers(FGameplayTagContainer& InOutTagContainer, const FGameplayTagContainer& InTagContainer); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x1323777C
    void BreakGameplayTagContainer(const FGameplayTagContainer& GameplayTagContainer, TArray<FGameplayTag>& GameplayTags); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x132377BC
    bool DoesContainerMatchTagQuery(const FGameplayTagContainer& TagContainer, const FGameplayTagQuery& TagQuery); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x132377FC
    bool DoesTagAssetInterfaceHaveTag(TScriptInterface<IGameplayTagAssetInterface> TagContainerInterface, FGameplayTag Tag); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x1323783C
    bool EqualEqual_GameplayTag(FGameplayTag A, FGameplayTag B); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x1323787C
    bool EqualEqual_GameplayTagContainer(const FGameplayTagContainer& A, const FGameplayTagContainer& B); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x132378BC
    void GetAllActorsOfClassMatchingTagQuery(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, const FGameplayTagQuery& GameplayTagQuery, TArray<AActor*>& OutActors); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x132378FC
    FString GetDebugStringFromGameplayTag(FGameplayTag GameplayTag); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1323793C
    FString GetDebugStringFromGameplayTagContainer(const FGameplayTagContainer& TagContainer); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x1323797C
    int32_t GetNumGameplayTagsInContainer(const FGameplayTagContainer& TagContainer); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x132379BC
    FName GetTagName(const FGameplayTag& GameplayTag); // Flags=0x14422401, ParamsSize=0x10, Z_Construct=0x132379FC
    bool HasAllMatchingGameplayTags(TScriptInterface<IGameplayTagAssetInterface> TagContainerInterface, const FGameplayTagContainer& OtherContainer); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x13237A3C
    bool HasAllTags(const FGameplayTagContainer& TagContainer, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x13237A7C
    bool HasAnyTags(const FGameplayTagContainer& TagContainer, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x13237ABC
    bool HasTag(const FGameplayTagContainer& TagContainer, FGameplayTag Tag, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x13237AFC
    bool IsGameplayTagValid(FGameplayTag GameplayTag); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x13237B3C
    bool IsTagQueryEmpty(const FGameplayTagQuery& TagQuery); // Flags=0x14422401, ParamsSize=0x50, Z_Construct=0x13237B7C
    FGameplayTagContainer MakeGameplayTagContainerFromArray(const TArray<FGameplayTag>& GameplayTags); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x13237BBC
    FGameplayTagContainer MakeGameplayTagContainerFromTag(FGameplayTag SingleTag); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x13237BFC
    FGameplayTagQuery MakeGameplayTagQuery(FGameplayTagQuery TagQuery); // Flags=0x14022401, ParamsSize=0x90, Z_Construct=0x13237C3C
    FGameplayTag MakeLiteralGameplayTag(FGameplayTag Value); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13237C7C
    FGameplayTagContainer MakeLiteralGameplayTagContainer(FGameplayTagContainer Value); // Flags=0x14022401, ParamsSize=0x40, Z_Construct=0x13237CBC
    bool MatchesAnyTags(FGameplayTag TagOne, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x13237CFC
    bool MatchesTag(FGameplayTag TagOne, FGameplayTag TagTwo, bool bExactMatch); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x13237D3C
    bool NotEqual_GameplayTag(FGameplayTag A, FGameplayTag B); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x13237D7C
    bool NotEqual_GameplayTagContainer(const FGameplayTagContainer& A, const FGameplayTagContainer& B); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x13237DBC
    bool NotEqual_TagContainerTagContainer(FGameplayTagContainer A, FString B); // Flags=0x14022401, ParamsSize=0x38, Z_Construct=0x13237DFC
    bool NotEqual_TagTag(FGameplayTag A, FString B); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x13237E3C
    bool RemoveGameplayTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x13237E7C
};

// Class /Script/GameplayTags.EditableGameplayTagQuery (Size=0x98, Align=0x8, Flags=0x009030A8, StaticClass=0x12B9E218)
class UEditableGameplayTagQuery : public UObject {
public:
    FString UserDescription; // 0x0028(0x0010)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
    UEditableGameplayTagQueryExpression* RootExpression; // 0x0048(0x0008)
    FGameplayTagQuery TagQueryExportText_Helper; // 0x0050(0x0048)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression (Size=0x28, Align=0x8, Flags=0x001030A9, StaticClass=0x13690294)
class UEditableGameplayTagQueryExpression : public UObject {
public:
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_AllExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C7B60C)
class UEditableGameplayTagQueryExpression_AllExprMatch : public UEditableGameplayTagQueryExpression {
public:
    TArray<UEditableGameplayTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_AllTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C7B3F0)
class UEditableGameplayTagQueryExpression_AllTagsMatch : public UEditableGameplayTagQueryExpression {
public:
    FGameplayTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_AnyExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C7B558)
class UEditableGameplayTagQueryExpression_AnyExprMatch : public UEditableGameplayTagQueryExpression {
public:
    TArray<UEditableGameplayTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_AnyTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C7B33C)
class UEditableGameplayTagQueryExpression_AnyTagsMatch : public UEditableGameplayTagQueryExpression {
public:
    FGameplayTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_NoExprMatch (Size=0x38, Align=0x8, Flags=0x008030A8, StaticClass=0x12C7B6C0)
class UEditableGameplayTagQueryExpression_NoExprMatch : public UEditableGameplayTagQueryExpression {
public:
    TArray<UEditableGameplayTagQueryExpression*> Expressions; // 0x0028(0x0010)
};

// Class /Script/GameplayTags.EditableGameplayTagQueryExpression_NoTagsMatch (Size=0x48, Align=0x8, Flags=0x000030A8, StaticClass=0x12C7B4A4)
class UEditableGameplayTagQueryExpression_NoTagsMatch : public UEditableGameplayTagQueryExpression {
public:
    FGameplayTagContainer Tags; // 0x0028(0x0020)
};

// Class /Script/GameplayTags.GameplayTagAssetInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12913E94)
class UGameplayTagAssetInterface : public UInterface {
public:

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x20, Z_Construct=0x13237EBC
    bool HasAllMatchingGameplayTags(const FGameplayTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x28, Z_Construct=0x13237EFC
    bool HasAnyMatchingGameplayTags(const FGameplayTagContainer& TagContainer); // Flags=0x54420400, ParamsSize=0x28, Z_Construct=0x13237F3C
    bool HasMatchingGameplayTag(FGameplayTag TagToCheck); // Flags=0x54020400, ParamsSize=0xC, Z_Construct=0x13237F7C
};

// Class /Script/GameplayTags.GameplayTagsDeveloperSettings (Size=0x38, Align=0x8, Flags=0x001002A4, StaticClass=0x12B9E2C4)
class UGameplayTagsDeveloperSettings : public UObject {
public:
    FString DeveloperConfigName; // 0x0028(0x0010)
};

// Class /Script/GameplayTags.GameplayTagsList (Size=0x48, Align=0x8, Flags=0x001002A4, StaticClass=0x1AD0E274)
class UGameplayTagsList : public UObject {
public:
    FString ConfigFileName; // 0x0028(0x0010)
    TArray<FGameplayTagTableRow> GameplayTagList; // 0x0038(0x0010)
};

// Class /Script/GameplayTags.GameplayTagsManager (Size=0x210, Align=0x8, Flags=0x001000A0, StaticClass=0x11EA877C)
class UGameplayTagsManager : public UObject {
public:
    uint8_t Pad_00[0x98]; // 0x0028(0x0098)
    TArray<FGameplayTagSource> TagSources; // 0x00C0(0x0010)
    uint8_t Pad_01[0xE0]; // 0x00D0(0x00E0)
    TArray<UDataTable*> GameplayTagTables; // 0x01B0(0x0010)
    uint8_t Pad_02[0x50]; // 0x01C0(0x0050)
};

// Class /Script/GameplayTags.GameplayTagsSettings (Size=0xB8, Align=0x8, Flags=0x001002A6, StaticClass=0x11EA8658)
class UGameplayTagsSettings : public UGameplayTagsList {
public:
    bool ImportTagsFromConfig; // 0x0048(0x0001)
    bool WarnOnInvalidTags; // 0x0049(0x0001)
    bool FastReplication; // 0x004A(0x0001)
    uint8_t Pad_00[0x5]; // 0x004B(0x0005)
    FString InvalidTagCharacters; // 0x0050(0x0010)
    TArray<FGameplayTagCategoryRemap> CategoryRemapping; // 0x0060(0x0010)
    TArray<FSoftObjectPath> GameplayTagTableList; // 0x0070(0x0010)
    TArray<FGameplayTagRedirect> GameplayTagRedirects; // 0x0080(0x0010)
    TArray<FName> CommonlyReplicatedTags; // 0x0090(0x0010)
    int32_t NumBitsForContainerSize; // 0x00A0(0x0004)
    int32_t NetIndexFirstBitSegment; // 0x00A4(0x0004)
    TArray<FRestrictedConfigInfo> RestrictedConfigFiles; // 0x00A8(0x0010)
};

// Class /Script/GameplayTags.RestrictedGameplayTagsList (Size=0x48, Align=0x8, Flags=0x001002A4, StaticClass=0x12840F64)
class URestrictedGameplayTagsList : public UObject {
public:
    FString ConfigFileName; // 0x0028(0x0010)
    TArray<FRestrictedGameplayTagTableRow> RestrictedGameplayTagList; // 0x0038(0x0010)
};

} // namespace SDK
