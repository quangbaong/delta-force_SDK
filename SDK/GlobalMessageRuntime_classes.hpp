#pragma once
// Package: /Script/GlobalMessageRuntime
#include "BasicTypes.hpp"
#include "GlobalMessageRuntime_structs.hpp"

namespace SDK {

class UActorComponent;
class UBlueprintFunctionLibrary;
class UField;
class UMovieSceneNameableTrack;
class UMovieSceneSection;
class UObject;
struct FMessageAny;
struct FMovieSceneMessageSectionData;
struct FMovieSceneObjectBindingID;
enum class EFireMessagesAtPosition : uint8_t;

// Class /Script/GlobalMessageRuntime.GMMessageManager (Size=0x168, Align=0x8, Flags=0x001000A0, StaticClass=0x12B971E4)
class UGMMessageManager : public UObject {
public:
    uint8_t Pad_00[0x140]; // 0x0028(0x0140)
};

// Class /Script/GlobalMessageRuntime.MessageBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847B6C)
class UMessageBPLibrary : public UBlueprintFunctionLibrary {
public:

    void AnyToWild(const FMessageAny& InAny, FMessageAny& OutItem, uint8_t PropertyEnum); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E11DFC
    void GetArray(uint8_t ElementEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TArray<int32_t>& OutItem); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E11E3C
    void GetMap(uint8_t KeyEnum, uint8_t ValueEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TMap<int32_t, int32_t>& OutItem); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x12E11E7C
    void GetSet(uint8_t ElementEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TSet<int32_t>& OutItem); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x12E11EBC
    void GetWild(uint8_t PropertyEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, FMessageAny& OutItem); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E11EFC
    FMessageAny ListenMessageByName(const FName MessageId, const FScriptDelegate& Delegate, int32_t Times, bool bFront, uint8_t Type, UGMMessageManager* Mgr, UObject* WatchedObj); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E11F3C
    FMessageAny ListenMessageByNameValidate(const FName MessageId, const TArray<FName>& ArgNames, const FScriptDelegate& Delegate, int32_t Times, bool bFront, uint8_t Type, UGMMessageManager* Mgr, UObject* WatchedObj); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E11F7C
    FMessageAny ListenMessageViaName(UObject* Listener, const FName MessageKey, FName EventName, int32_t Times, bool bFront, uint8_t Type, UGMMessageManager* Mgr, UObject* WatchedObj); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x12E11FBC
    FMessageAny ListenMessageViaNameValidate(UObject* WorldContextObj, const FName MessageKey, const TArray<FName>& ArgNames, FName EventName, int32_t Times, bool bFront, uint8_t Type, UGMMessageManager* Mgr, UObject* WatchedObj); // Flags=0x04420401, ParamsSize=0x50, Z_Construct=0x12E11FFC
    FMessageAny MakeFromArray(uint8_t ElementEnum, const TArray<int32_t>& InAny); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E1203C
    FMessageAny MakeFromMap(uint8_t ValueEnum, uint8_t KeyEnum, const TMap<int32_t, int32_t>& InAny); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E1207C
    FMessageAny MakeFromSet(uint8_t ElementEnum, const TSet<int32_t>& InAny); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E120BC
    FMessageAny MakeFromWild(uint8_t PropertyEnum, const FMessageAny& InAny); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E120FC
    void NotifyMessageByName(const FName MessageId, UObject* Sender, const TArray<FMessageAny>& Params, uint8_t Type, UGMMessageManager* Mgr); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E1213C
    void SetArray(uint8_t ElementEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TArray<int32_t>& InItem); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E1217C
    void SetMap(uint8_t KeyEnum, uint8_t ValueEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TMap<int32_t, int32_t>& InItem); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x12E121BC
    void SetSet(uint8_t ElementEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, TSet<int32_t>& InItem); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x12E121FC
    void SetValue(const TArray<FMessageAny>& TargetArray, int32_t Index, const FMessageAny& InItem); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E1223C
    void SetWild(uint8_t PropertyEnum, const TArray<FMessageAny>& TargetArray, int32_t Index, const FMessageAny& InItem); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E1227C
    bool UnlistenMessageByName(const FName MessageId, UObject* Listener, UGMMessageManager* Mgr); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E122BC
};

// Class /Script/GlobalMessageRuntime.MessageVerify (Size=0x78, Align=0x8, Flags=0x000000A8, StaticClass=0x12B97290)
class UMessageVerify : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
};

// Class /Script/GlobalMessageRuntime.MovieSceneMessageSection (Size=0x178, Align=0x8, Flags=0x002800A0, StaticClass=0x12BB4A98)
class UMovieSceneMessageSection : public UMovieSceneSection {
public:
    FMovieSceneMessageSectionData MessageData; // 0x00E8(0x0090)
};

// Class /Script/GlobalMessageRuntime.MovieSceneMessageTrack (Size=0x120, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BB4B48)
class UMovieSceneMessageTrack : public UMovieSceneNameableTrack {
public:
    uint8_t bFireMessagesWhenForwards : 1; // 0x00F8 (bit 0, mask 0x01)
    uint8_t bFireMessagesWhenBackwards : 1; // 0x00F8 (bit 1, mask 0x02)
    EFireMessagesAtPosition MessagePosition; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    TArray<FMovieSceneObjectBindingID> MessageReceivers; // 0x0100(0x0010)
    TArray<UMovieSceneSection*> Sections; // 0x0110(0x0010)
};

// Class /Script/GlobalMessageRuntime.PropertiesContainer (Size=0x30, Align=0x8, Flags=0x001000A8, StaticClass=0x128CEEF4)
class UPropertiesContainer : public UField {
public:

    UObject* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E124FC
};

// Class /Script/GlobalMessageRuntime.RpcProxyComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128CEFCC)
class URpcProxyComponent : public UActorComponent {
public:

    void Message_Notify(UObject* InObject, const FName& MessageName, const TArray<uint8_t>& Buffer); // Flags=0x01080CC0, ParamsSize=0x20, Z_Construct=0x12E1257C
    void Message_Request(UObject* InObject, const FName& MessageName, const TArray<uint8_t>& Buffer); // Flags=0x80280CC0, ParamsSize=0x20, Z_Construct=0x12E125BC
    void RPC_Notify(UObject* Object, const FName& FuncName, const TArray<uint8_t>& Buffer); // Flags=0x01080CC0, ParamsSize=0x20, Z_Construct=0x12E125FC
    void RPC_Request(UObject* Object, const FName& FuncName, const TArray<uint8_t>& Buffer); // Flags=0x80280CC0, ParamsSize=0x20, Z_Construct=0x12E1263C
    void Unreliable_Notify(UObject* InObject, const FName& MessageName, const TArray<uint8_t>& Buffer); // Flags=0x01080C40, ParamsSize=0x20, Z_Construct=0x12E1267C
};

} // namespace SDK
