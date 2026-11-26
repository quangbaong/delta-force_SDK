#pragma once
// Package: /Script/WeaponDataSystem
#include "BasicTypes.hpp"

namespace SDK {

class UCurveFloat;
class UObject;
class UWeaponDataEdgeResolver;
class UWeaponDataNodeResolver;
enum class EMainAttributeFunctionCurvingType : uint8_t;

// Enum /Script/WeaponDataSystem.EWeaponDataConfigType (Form=2)
enum class EWeaponDataConfigType : uint8_t {
    Weapon = 0,
    Melee = 1,
    Throwable = 2,
    Count = 3,
};

// Enum /Script/WeaponDataSystem.EWeaponDataDepTarget (Form=2)
enum class EWeaponDataDepTarget : uint8_t {
    Ctx = 0,
    Parent = 1,
    Root = 2,
};

// Enum /Script/WeaponDataSystem.EWeaponDataModifyOpType (Form=2)
enum class EWeaponDataModifyOpType : uint8_t {
    Add = 0,
    MultA = 1,
    MultB = 2,
    MultC = 3,
    ReplaceInitial = 4,
    ReplaceFinal = 5,
    ArrayAdd = 6,
    ArrayRemove = 7,
    MainAttrScale = 8,
    MainAttrAdd = 9,
    MainAttrReplace = 10,
    FxReplace = 11,
    FxAdd = 12,
};

// Enum /Script/WeaponDataSystem.EWeaponDataPtrState (Form=2)
enum class EWeaponDataPtrState : uint8_t {
    Loaded = 0,
    NeedLoad = 1,
    Deferred = 2,
    NoDataSource = 3,
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataChangeNotification (Size=0x10, Align=0x8)
struct FWeaponDataChangeNotification {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataConfigEdge (Size=0x40, Align=0x8)
struct FWeaponDataConfigEdge {
    UObject* RowStruct; // 0x0000(0x0008)
    TSubclassOf<UObject> ManagerClass; // 0x0008(0x0008)
    FName SourcePropertyName; // 0x0010(0x0008)
    TArray<FName> SourceSubFieldNames; // 0x0018(0x0010)
    FName PathSegmentName; // 0x0028(0x0008)
    FName TargetPropertyName; // 0x0030(0x0008)
    UWeaponDataEdgeResolver* EdgeResolver; // 0x0038(0x0008)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataConfigNode (Size=0x28, Align=0x8)
struct FWeaponDataConfigNode {
    UObject* RowStruct; // 0x0000(0x0008)
    TSubclassOf<UObject> ManagerClass; // 0x0008(0x0008)
    TArray<FWeaponDataConfigEdge> Edges; // 0x0010(0x0010)
    UWeaponDataNodeResolver* NodeResolver; // 0x0020(0x0008)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataDirtyTracker (Size=0xB0, Align=0x8)
struct FWeaponDataDirtyTracker {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataFetchResult (Size=0x28, Align=0x8)
struct FWeaponDataFetchResult {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    UObject* ActualStructType; // 0x0020(0x0008)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataInstanceBase (Size=0x48, Align=0x8)
struct FWeaponDataInstanceBase {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataInstance (Size=0x228, Align=0x8)
struct FWeaponDataInstance : public FWeaponDataInstanceBase {
    uint8_t Pad_00[0x1E0]; // 0x0048(0x01E0)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataInstanceNodeBase (Size=0xF8, Align=0x8)
struct FWeaponDataInstanceNodeBase {
    uint8_t Pad_00[0xF8]; // 0x0000(0x00F8)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataInstanceNode (Size=0x230, Align=0x8)
struct FWeaponDataInstanceNode : public FWeaponDataInstanceNodeBase {
    uint8_t Pad_00[0x138]; // 0x00F8(0x0138)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataNodePath (Size=0xC, Align=0x4)
struct FWeaponDataNodePath {
    FName Path; // 0x0000(0x0008)
    int32_t DataNodeIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataPropertyPath (Size=0x28, Align=0x8)
struct FWeaponDataPropertyPath : public FWeaponDataNodePath {
    FName PropertyName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FName> SubFieldNames; // 0x0018(0x0010)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataMainAttrScaleRule (Size=0x60, Align=0x8)
struct FWeaponDataMainAttrScaleRule {
    FWeaponDataPropertyPath TargetPropertyPath; // 0x0000(0x0028)
    uint8_t MainAttrId; // 0x0028(0x0001)
    EMainAttributeFunctionCurvingType CurvingType; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    TSoftObjectPtr<UCurveFloat> FloatCurve; // 0x0030(0x0028)
    float FormulaX; // 0x0058(0x0004)
    float FormulaY; // 0x005C(0x0004)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataModifyOp (Size=0x50, Align=0x8)
struct FWeaponDataModifyOp {
    FWeaponDataPropertyPath PropertyPath; // 0x0000(0x0028)
    EWeaponDataModifyOpType PropertyOperationType; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float Param; // 0x002C(0x0004)
    FName ParamRowName; // 0x0030(0x0008)
    int64_t ParamInt64; // 0x0038(0x0008)
    uint64_t OwnerFunctionId; // 0x0040(0x0008)
    uint8_t SourceMainAttrId; // 0x0048(0x0001)
    bool bNegative; // 0x0049(0x0001)
    bool bTacticalOnly; // 0x004A(0x0001)
    uint8_t Pad_01[0x5]; // 0x004B(0x0005)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataModifyFunction (Size=0x58, Align=0x8)
struct FWeaponDataModifyFunction {
    uint64_t FunctionId; // 0x0000(0x0008)
    TArray<FWeaponDataModifyOp> Operations; // 0x0008(0x0010)
    uint8_t Pad_00[0x40]; // 0x0018(0x0040)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataPropertyChangeEntry (Size=0xC, Align=0x4)
struct FWeaponDataPropertyChangeEntry {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/WeaponDataSystem.WeaponDataSourceResolveResult (Size=0x60, Align=0x8)
struct FWeaponDataSourceResolveResult {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

} // namespace SDK
