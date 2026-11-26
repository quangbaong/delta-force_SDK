#pragma once
// Package: /Script/LogVisualizerInGame
#include "BasicTypes.hpp"
#include "LogVisualizerInGame_structs.hpp"

namespace SDK {

class APlayerController;
class UObject;
class UUserWidget;
class UWidget;

// Class /Script/LogVisualizerInGame.LogVisualizerInGame (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280ACF0)
class ULogVisualizerInGame : public UObject {
public:

    void ClearDeniedCategories(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E71E7C
    void ClearLogRecord(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E71EBC
    void CreateLogVisualizerInstance(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E71EFC
    bool CreateLogWidget(APlayerController* OwningPlayer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E71F3C
    void CreateSearchTaggedLogContent(FString SubString, int32_t PageNum, bool isLastPage); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E71F7C
    void CreateTaggedLogContent(int32_t PageNum, bool isLastPage); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E71FBC
    UWidget* CreateUWidget(UUserWidget* InWidget, TSubclassOf<UWidget> WidgetToCreate, FName WidgetName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E71FFC
    bool DestroyLogWidget(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7203C
    void EmptyFilteredResult(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7207C
    void EmptySearchResult(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E720BC
    FString GetAllPagesForShare(bool isSearch); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E720FC
    TArray<FString> GetCategoryArray(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7213C
    FString GetFinalShowText(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7217C
    int32_t GetMaxPageNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E721BC
    int32_t GetMaxSearchResultPageNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E721FC
    FString GetOnePageForShare(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7223C
    void PauseLogRecoding(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7227C
    void ResumeLogRecoding(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E722BC
    void SetAllowError(bool flag); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E722FC
    void SetAllowMessage(bool flag); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7233C
    void SetAllowWarning(bool flag); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7237C
    void SetDeniedCategories(bool isChecked, FString Category); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E723BC
    void SetLineNumPerPage(int32_t _LineNumberPerPage); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E723FC
    void UpdateFilteredLogContent(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7243C
};

} // namespace SDK
