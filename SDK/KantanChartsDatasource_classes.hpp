#pragma once
// Package: /Script/KantanChartsDatasource
#include "BasicTypes.hpp"
#include "KantanChartsDatasource_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
struct FKantanCartesianDatapoint;
struct FVector2D;

// Class /Script/KantanChartsDatasource.KantanCartesianDatasourceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D0184)
class UKantanCartesianDatasourceInterface : public UInterface {
public:

    int32_t GetNumSeries(); // Flags=0x5C020C00, ParamsSize=0x4, Z_Construct=0x12E1C47C
    TArray<FKantanCartesianDatapoint> GetSeriesDatapoints(int32_t SeriesIdx); // Flags=0x5C020C00, ParamsSize=0x18, Z_Construct=0x12E1C4BC
    FName GetSeriesId(int32_t CatIdx); // Flags=0x5C020C00, ParamsSize=0xC, Z_Construct=0x12E1C4FC
    FText GetSeriesName(int32_t SeriesIdx); // Flags=0x5C020C00, ParamsSize=0x20, Z_Construct=0x12E1C53C
};

// Class /Script/KantanChartsDatasource.KantanCategoryDatasourceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D025C)
class UKantanCategoryDatasourceInterface : public UInterface {
public:

    FName GetCategoryId(int32_t CatIdx); // Flags=0x5C020C00, ParamsSize=0xC, Z_Construct=0x12E1C57C
    FText GetCategoryName(int32_t CatIdx); // Flags=0x5C020C00, ParamsSize=0x20, Z_Construct=0x12E1C5BC
    float GetCategoryValue(int32_t CatIdx); // Flags=0x5C020C00, ParamsSize=0x8, Z_Construct=0x12E1C5FC
    int32_t GetNumCategories(); // Flags=0x5C020C00, ParamsSize=0x4, Z_Construct=0x12E1C63C
};

// Class /Script/KantanChartsDatasource.KantanSimpleCartesianDatasource (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x126FC1B8)
// Interfaces: KantanCartesianDatasourceInterface(+0x40)
class UKantanSimpleCartesianDatasource : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)

    void BP_AddDatapoint(FName SeriesId, const FVector2D& Point, bool& bSuccess); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E1C67C
    void BP_AddSeries(FText Name, FName& SeriesId); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E1C6BC
    void BP_AddSeriesWithId(FName Id, FText Name, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E1C6FC
    void BP_RemoveAllSeries(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1C73C
    void BP_RemoveSeries(FName Id, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1C77C
    void BP_SetDatapointLimit(int32_t Limit); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1C7BC
    UKantanSimpleCartesianDatasource* NewSimpleCartesianDatasource(int32_t MaxDatapoints); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1C7FC
};

// Class /Script/KantanChartsDatasource.KantanSimpleCategoryDatasource (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x126FC288)
// Interfaces: KantanCategoryDatasourceInterface(+0x38)
class UKantanSimpleCategoryDatasource : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)

    void BP_AddCategory(FText Name, FName& CatId); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E1C83C
    void BP_AddCategoryWithId(FName Id, FText Name, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E1C87C
    void BP_RemoveAllCategories(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1C8BC
    void BP_RemoveCategory(FName Id, bool& bSuccess); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E1C8FC
    void BP_UpdateCategoryValue(FName Id, float Value, bool& bSuccess); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E1C93C
    UKantanSimpleCategoryDatasource* NewSimpleCategoryDatasource(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E1C97C
};

} // namespace SDK
