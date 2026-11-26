#pragma once
// Package: /Script/DFMCommon
#include "BasicTypes.hpp"
#include "DFMCommon_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
class UWorldSubsystem;

// Class /Script/DFMCommon.AutomatedTestingInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12935A94)
class UAutomatedTestingInterface : public UInterface {
public:
};

// Class /Script/DFMCommon.DFMGamePlayAbilityDelegates (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12862790)
class UDFMGamePlayAbilityDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnServerDestroyAbilityActor; // 0x0030(0x0010)
    FMulticastInlineDelegate OnClientDestroyAbilityActor; // 0x0040(0x0010)

    UDFMGamePlayAbilityDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F7B97C
    UDFMGamePlayAbilityDelegates* GetDFMGamePlayAbilityDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7B9BC
};

// Class /Script/DFMCommon.DFMGamePlayInteractDelegates (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x12862864)
class UDFMGamePlayInteractDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnServerResetMandelBrickToBag; // 0x0030(0x0010)

    UDFMGamePlayInteractDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F7BABC
    UDFMGamePlayInteractDelegates* GetDFMGamePlayInteractDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7BAFC
};

// Class /Script/DFMCommon.DFMGamePlayItemDelegates (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x1137EC70)
class UDFMGamePlayItemDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnResetAllSearchedBoxs; // 0x0030(0x0010)

    UDFMGamePlayItemDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F7BBFC
    UDFMGamePlayItemDelegates* GetDFMGamePlayItemDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7BC3C
};

// Class /Script/DFMCommon.DFMGamePlaySOLTimeLineDelegates (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x12862938)
class UDFMGamePlaySOLTimeLineDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnGamePlaySOLTimeLineRounderReset; // 0x0030(0x0010)

    UDFMGamePlaySOLTimeLineDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F7BD3C
    UDFMGamePlaySOLTimeLineDelegates* GetDFMGamePlaySOLTimeLineDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7BD7C
};

} // namespace SDK
