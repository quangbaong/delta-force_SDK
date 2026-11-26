#pragma once
// Package: /Script/PermissionMgr
#include "BasicTypes.hpp"
#include "PermissionMgr_structs.hpp"

namespace SDK {

class UObject;
enum class EDFPermissionType : uint8_t;

// Class /Script/PermissionMgr.IDFPermissionMgr (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x13679360)
class UIDFPermissionMgr : public UObject {
public:
    FMulticastInlineDelegate OnPermissionRequestResultEvent; // 0x0028(0x0010)

    FName GetDFPermissionTypeName(EDFPermissionType type); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E7C67C
    UIDFPermissionMgr* GetPermissionMgr(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7C6BC
    bool IfPermissionGranted(EDFPermissionType Permission); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E7C6FC
    bool IfRequestPermissionSupport(EDFPermissionType Permission); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E7C73C
    bool IsFirstTimeRequest(EDFPermissionType Permission); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E7C77C
    void JumpToSysSetting(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E7C7BC
    void OnPermissionRequestResultDelegate__DelegateSignature(const int32_t& RequestCode, bool IsGranted); // Flags=0x00530000, ParamsSize=0x8, Z_Construct=0x1132510C
    bool RequestPermissions(EDFPermissionType Permission, int32_t RequestCode); // Flags=0x04020400, ParamsSize=0xC, Z_Construct=0x12E7C7FC
    bool ShouldShowRequestPermissionRationale(EDFPermissionType Permission); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E7C83C
};

// Class /Script/PermissionMgr.DFAndroidPermissionMgr (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x11BDEEA8)
class UDFAndroidPermissionMgr : public UIDFPermissionMgr {
public:
};

// Class /Script/PermissionMgr.DFOpenHarmonyPermissionMgr (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x12BBE700)
class UDFOpenHarmonyPermissionMgr : public UIDFPermissionMgr {
public:
};

// Class /Script/PermissionMgr.DFiOSPermissionMgr (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x12BBE650)
class UDFiOSPermissionMgr : public UIDFPermissionMgr {
public:
};

} // namespace SDK
