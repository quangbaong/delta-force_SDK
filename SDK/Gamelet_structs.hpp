#pragma once
// Package: /Script/Gamelet
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/Gamelet.ECmd (Form=0)
enum class ECmd : uint8_t {
    ECmdGSendMessageToApp = 10001,
    ECmdS2ESDKInitialized = 40001,
    ECmdS2EOnCgiProcessComplete = 40002,
    ECmdS2EStartPuertsVM = 40003,
    ECmdS2EPrepareGcrpRes = 40004,
    ECmdS2PMin = 60000,
    ECmdS2PMax = 69999,
};

// Enum /Script/Gamelet.EGameletEnvironment (Form=0)
enum class EGameletEnvironment : uint8_t {
    Gamelet_Test = 0,
    Gamelet_Product = 1,
    Gamelet_SingaporeTest = 2,
    Gamelet_SingaporeProduct = 3,
    Gamelet_GarenaTest = 4,
    Gamelet_GarenaProduct = 5,
};

} // namespace SDK
