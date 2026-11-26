#pragma once
// Package: /Script/LAI
#include "BasicTypes.hpp"
#include "LAI_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintFunctionLibrary;
class UGameInstance;
class UObject;
class UPanelWidget;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWorld;
struct FLuaBPVar;
struct FPointerEvent;
struct FSlateBrush;
struct FUserInfo;
struct FVector;
struct FVector2D;
enum class ESlateVisibility : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;

// Class /Script/LAI.LAI (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847EBC)
class ULAI : public UBlueprintFunctionLibrary {
public:

    bool CheckGlobalFuncExist(UObject* WorldContextObject, FString FuncName, FString StateName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E1683C
    FLuaBPVar CreateVarFromObject(UObject* WorldContextObject, UObject* InTheObject); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E1687C
    FLuaBPVar CreateVarFromPointerEvent(UObject* WorldContextObject, FPointerEvent PointerEvent); // Flags=0x14022401, ParamsSize=0x98, Z_Construct=0x12E168BC
    void DoFile(UObject* Obj, FString Str); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E168FC
    void DoString(UObject* Obj, FString Str); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1693C
    bool DynamicBind(const FString LuaFilePath, UObject* Obj, bool bRefSelfTable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E1697C
    bool DynamicUnbind(UObject* Obj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E169BC
    TArray<FString> GetConfigCacheIniArray(FString Section, FString Key, FString Filename); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x12E169FC
    bool GetConfigCacheIniString(FString Section, FString Key, FString Filename, FString& OutStr); // Flags=0x00422401, ParamsSize=0x48, Z_Construct=0x12E16A3C
    FString GetLuaStack(UGameInstance* GameIns); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E16A7C
    int32_t GetLuaStartRound(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E16ABC
    TSubclassOf<UObject> GetObjectClass(UObject* InOuter); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E16AFC
    FString GetObjectClassName(UObject* InOuter); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E16B3C
    uint64_t GetObjectUniqueID(UObject* Obj); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E16B7C
    void InitLuaState(const bool IsEnable, UGameInstance* InOuter, bool bIsDS); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E16BBC
    bool IsEnableLua(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E16BFC
    bool IsSubClassOf(UObject* Child, const TSubclassOf<UObject> Parent); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E16C3C
    FLuaBPVar LuaCallFunction(UObject* WorldContextObject, FString funcname, const TArray<FLuaBPVar>& args, FString StateName); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E16C7C
    void LuaCtorCallFunction(UObject* WorldContextObject, FString FileName, FString FuncName, const TArray<FLuaBPVar>& Args, FString StateName); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E16CBC
    void LuaCtorFunction(UObject* WorldContextObject, FString FileName, const TArray<FLuaBPVar>& Args, FString StateName); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E16CFC
    void PrintCStack(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E16D3C
    void PrintLuaStack(UGameInstance* GameIns, bool bForceAnyThread); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E16D7C
    void SetConfigCacheIniArray(FString Section, FString Key, TArray<FString> Content, FString FileName); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x12E16DBC
    void SetConfigCacheIniString(FString Section, FString Key, FString Value, FString Filename); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x12E16DFC
    void ShutdownLuaByOuter(UGameInstance* InOuter); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E16E3C
    void TickLuaState(float DeltaTime); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E16E7C
};

// Class /Script/LAI.LuaListItemObject (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12A601F8)
class ULuaListItemObject : public UObject {
public:
    int32_t ItemIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/LAI.LuaLogWrapper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128099D0)
class ULuaLogWrapper : public UObject {
public:

    bool IsInBlackList(FString code); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E16F7C
};

// Class /Script/LAI.LuaPerfTest (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x117C4AB0)
class ULuaPerfTest : public UBlueprintFunctionLibrary {
public:

    void TestCallInCpp(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E16FBC
    void TestEmptyCall(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E16FFC
    void TestEmptyCall_FVector2D(FVector2D Vector2D); // Flags=0x00822401, ParamsSize=0x8, Z_Construct=0x12E1707C
    void TestEmptyCall_Float(float i); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E1703C
    void TestEmptyCall_Int(int32_t i); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E170BC
    void TestEmptyCall_MultiParams(UUserWidget* UserWidget, FVector2D Vector2D, FString str, float i, int32_t j); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x12E170FC
    void TestEmptyCall_Object(UObject* Obj); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E1713C
    void TestEmptyCall_String(FString str); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1717C
    void TestEmptyCall_UserWidget(UUserWidget* UserWidget); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E171BC
    void TestSetVisibility_UserWidget(UUserWidget* View, const ESlateVisibility Visibility); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E171FC
};

// Class /Script/LAI.Luautils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847F90)
class ULuautils : public UBlueprintFunctionLibrary {
public:

    void ClipboardCopy(FString Str); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1727C
    void ClipboardPaste(FString& Str); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x12E172BC
    UWorld* GetActorWorld(AActor* obj); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E172FC
    void GetAllWidgets(UUserWidget* UserWidget, TArray<FName>& Names, TArray<UWidget*>& Widgets, TArray<FName>& TypesOfWidget); // Flags=0x00422401, ParamsSize=0x38, Z_Construct=0x12E1733C
    FString GetCurrentLevelName(UObject* ContextObj); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1737C
    uint8_t GetLogCurVerbosity(int32_t LogCategoryEnum); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E173BC
    FString GetName(UObject* p); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E173FC
    FString GetOverInt64String(int64_t value); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1743C
    UObject* GetPrivateClass(UObject* p); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1747C
    FString GetStringFromBytes(TArray<uint8_t>& InBytes); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x12E174BC
    int64_t GetUInt64StrToInt64(FString value); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1753C
    FString GetUInt64String(uint64_t value); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E174FC
    bool IsLuaMCollectionRoomLogActive(int32_t InLogLevel); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E1757C
    bool IsLuaSLootingLogActive(int32_t InLogLevel); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E175BC
    bool IsObjValid(UObject* InObj); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E175FC
    bool IsSubClass(TSubclassOf<UObject> Lhs, TSubclassOf<UObject> Rhs); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1763C
    void LuaThrow_UFunction(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E1767C
    void LuaThrow_UFunction_Lambda(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E176BC
    FString MountProtoKeyName2StructName(FString value); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E176FC
    void PrintLuaMacro(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E1773C
    TArray<UWidget*> PyGetAllWidgets(UUserWidget* UserWidget); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1777C
    void TestEnsureFailed(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E177BC
    void TestLongJmpLimitation(UObject* ContextObj); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E177FC
};

// Class /Script/LAI.SluaTestCase (Size=0x258, Align=0x8, Flags=0x008000A0, StaticClass=0x1224B9D8)
class USluaTestCase : public UObject {
public:
    TWeakObjectPtr<UObject> weakptr; // 0x0028(0x0008)
    TArray<UObject*> foos; // 0x0030(0x0010)
    TMap<FString, FString> maps; // 0x0040(0x0050)
    TArray<FString> strs; // 0x0090(0x0010)
    TMap<int32_t, FUserInfo> userInfo; // 0x00A0(0x0050)
    TArray<FUserInfo> userArray; // 0x00F0(0x0010)
    FSlateBrush Brush; // 0x0100(0x0090)
    int32_t Value; // 0x0190(0x0004)
    uint8_t Pad_00[0x4]; // 0x0194(0x0004)
    FUserInfo info; // 0x0198(0x00A0)
    FScriptDelegate OnTestGetCount; // 0x0238(0x0010)
    FMulticastInlineDelegate OnTestAAA; // 0x0248(0x0010)

    void EmptyFunc(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1797C
    int32_t FuncWithStr(FString str); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E179BC
    TArray<int32_t> GetArray(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E179FC
    TArray<FString> GetArrayStr(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E17A3C
    FSlateBrush GetBrush(); // Flags=0x04020401, ParamsSize=0x90, Z_Construct=0x12E17A7C
    TMap<int32_t, FString> GetMap(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x12E17ABC
    FUserInfo GetUserInfo(); // Flags=0x04020401, ParamsSize=0xA0, Z_Construct=0x12E17AFC
    void LoadAssetClass(FScriptDelegate OnLoaded); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E17B3C
    void OnAssetClassLoaded__DelegateSignature(int32_t P); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x1132544C
    void OnTestAAA__DelegateSignature(FString str); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x132BF384
    int32_t OnTestGetCount__DelegateSignature(FString str); // Flags=0x00120000, ParamsSize=0x18, Z_Construct=0x132BF340
    int32_t ReturnInt(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E17B7C
    int32_t ReturnIntWithInt(int32_t i); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E17BBC
    void SetArrayStr(const TArray<FString>& array); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E17BFC
    void SetButton(UUserWidget* widget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E17C3C
    void StaticFunc(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E17CBC
    void TestAAA(FString str); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E17CFC
    TArray<int32_t> TestIntStrEnum_Arr(int32_t i, FString s, ESlateVisibility e); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E17DBC
    ESlateVisibility TestIntStrEnum_Enum(int32_t i, FString s, ESlateVisibility e); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E17DFC
    FString TestIntStr_Str(int32_t i, FString s); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E17D7C
    int32_t TestInt_int(int32_t i); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E17D3C
    void TestLuaCallback(FLuaBPVar callback); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12E17E3C
    void TestOIntOStrOEnum(int32_t i, int32_t& oi, FString s, FString& os, ESlateVisibility e, ESlateVisibility& oe); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E17E7C
    FVector TestStruct(FVector v, ESlateVisibility e, FVector& v2, int32_t i, int32_t& i2, FString str); // Flags=0x04C20401, ParamsSize=0x48, Z_Construct=0x12E17EBC
    void TestUnicastDelegate(FString str); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E17EFC
    void TwoArgs(FString a, int32_t b, float c, FString d, UObject* widget); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E17F3C
    void delfoo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1793C
    void setupfoo(UObject* obj); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E17C7C
};

// Class /Script/LAI.TestBindUserWidget (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x128B981C)
class UTestBindUserWidget : public UUserWidget {
public:

    int32_t TestReturnInt(); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12E17F7C
    UTestBindUserWidget* TestReturnSelf(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E17FBC
};

// Class /Script/LAI.TestObject (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1224BB04)
class UTestObject : public UObject {
public:
};

// Class /Script/LAI.WidgetAnimationUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848064)
class UWidgetAnimationUtil : public UBlueprintFunctionLibrary {
public:

    UWidgetAnimation* CopyWidgetAnimation(UWidgetAnimation* CloneFrom); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E17FFC
    TArray<UWidgetAnimation*> GetAllWidgetAnimations(UUserWidget* UserWidget); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1803C
    TArray<UWidgetAnimation*> GetWidgetAnimations(UUserWidget* UserWidget, const FName& nameSuffix); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E1807C
    bool ModifyAnimationByTag(UWidgetAnimation* Animation, FName& Tag, float Value); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E180BC
    bool MofidyAnimation(UWidgetAnimation* Animation, UObject* BindObj, const FName& TrackName, int32_t SectionIndex, FName& PropertyName, int32_t FrameIndex, TArray<float> Vars); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E180FC
    bool MofidyAnimationBindingObject(UUserWidget* Widget, UWidgetAnimation* Animation, UObject* OldBindObj, UObject* NewBindObj); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E1813C
    UWidgetAnimation* PlayWidgetAnimationsListIn(UUserWidget* UserWidget, const FName& nameSuffix); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E1817C
    UWidgetAnimation* PlayWidgetAnimationsWithSuffix(UUserWidget* UserWidget, const FName& nameSuffix, float StartAtTime, int32_t NumberOfLoops, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E181BC
    void StopAllWidgetAnimations(UUserWidget* UserWidget); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E181FC
};

// Class /Script/LAI.WidgetUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848138)
class UWidgetUtil : public UBlueprintFunctionLibrary {
public:

    bool AddToTopContainer(UWidget* TargetWidget, UWidget* ChildWidget); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E1823C
    UPanelWidget* FindBottomAddableParent(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1827C
    UPanelWidget* FindTopAddableChild(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E182BC
    UPanelWidget* GetTopAddableWidget(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E182FC
    bool IsAddable(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1833C
    bool IsInvalidated(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1837C
    bool IsInvalidatedForChildOrder(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E183BC
    bool IsInvalidatedForLayout(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E183FC
    bool IsInvalidatedForLayoutAndVolatility(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1843C
    bool IsInvalidatedForPaint(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1847C
    bool IsInvalidatedForPaintAndVolatility(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E184BC
    bool IsInvalidatedForRenderTransform(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E184FC
    bool IsInvalidatedForVisibility(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1853C
    bool IsInvalidatedForVolatility(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1857C
    bool IsVisible(UWidget* Widget); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E185BC
    void Scale(UWidget* Widget, const FVector2D& NewScale); // Flags=0x00C22401, ParamsSize=0x10, Z_Construct=0x12E185FC
    void SetVisible(UWidget* Widget, bool bVisible); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1863C
    void SetVisibleAndHittable(UWidget* Widget, bool bVisible, bool bHittable); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1867C
    void ToggleAnalogNavigation(bool bEnable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E186BC
    void ToggleKeyNavigation(bool bEnable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E186FC
    void ToggleTabNavigation(bool bEnable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1873C
    void Translate(UWidget* Widget, const FVector2D& NewTranslation); // Flags=0x00C22401, ParamsSize=0x10, Z_Construct=0x12E1877C
    FString TryAddChild(UWidget* TargetWidget, UWidget* ChildWidget); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E187BC
};

} // namespace SDK
