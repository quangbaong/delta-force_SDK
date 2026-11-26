#pragma once
// Package: /Script/PermissionMgr
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/PermissionMgr.EDFPermissionShowType (Form=2)
enum class EDFPermissionShowType : uint8_t {
    Director = 0,
    ShowConfirmWindow = 1,
    ShowFloatingWindow = 2,
};

// Enum /Script/PermissionMgr.EDFPermissionType (Form=2)
enum class EDFPermissionType : uint8_t {
    Unknow = 0,
    AccessAlbum = 1,
    Camera = 2,
    RecordAudio = 3,
    WriteSettings = 4,
    InstallPackages = 5,
    Notifications = 6,
    Location = 7,
    Calendar = 8,
    BlueTooth = 9,
    ManageExternalStorage = 10,
    AppTrackingConsent = 11,
};

} // namespace SDK
