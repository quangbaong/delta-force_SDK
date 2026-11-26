#pragma once
// Verified static RVAs in libUE4.so (com.garena.game.df v1.203.37119.4301 arm64-v8a)
#include <cstdint>

namespace SDK::Offsets {
    constexpr uint64_t FNamePool_Data = 0x2050C900;
    constexpr uint64_t FNamePool_Initialized = 0x2050C8F8;
    constexpr uint64_t GUObjectArray = 0x20532D48;
    constexpr uint64_t GUObjectArray_Initialized = 0x20532D98;
    constexpr uint64_t GUObjectAllocator = 0x20532E50;
    constexpr uint64_t UECodeGen_ConstructUPackage = 0x113290E8;
    constexpr uint64_t UECodeGen_ConstructUEnum = 0x1132B950;
    constexpr uint64_t UECodeGen_ConstructUFunction = 0x1132BE98;
    constexpr uint64_t UECodeGen_ConstructUClass = 0x1132C700;
    constexpr uint64_t UECodeGen_ConstructUScriptStruct = 0x1132D3E8;
    constexpr uint64_t UECodeGen_ConstructFProperties = 0x1132D738;
    constexpr uint64_t GetPrivateStaticClassBody = 0x10930A60;

    // Key StaticClass / NoRegister RVAs
    constexpr uint64_t StaticClass_UObject = 0x10930DF4; // sizeof=0x28
    constexpr uint64_t StaticClass_UWorld = 0x1239FE48; // sizeof=0x830
    constexpr uint64_t StaticClass_AActor = 0x10937550; // sizeof=0x370
    constexpr uint64_t StaticClass_APawn = 0x109366C0; // sizeof=0x3D0
    constexpr uint64_t StaticClass_ACharacter = 0x10936A00; // sizeof=0x790
    constexpr uint64_t StaticClass_APlayerController = 0x10937CCC; // sizeof=0x6C0
    constexpr uint64_t StaticClass_USceneComponent = 0x119D7424; // sizeof=0x240
    constexpr uint64_t StaticClass_UActorComponent = 0x10938960; // sizeof=0xF8
    constexpr uint64_t StaticClass_AGPCharacter = 0x10936C40; // sizeof=0x22A0
    constexpr uint64_t StaticClass_AGPPlayerCameraManager = 0x109360C0; // sizeof=0x54F0
    constexpr uint64_t StaticClass_ADFMCharacter = 0x10936B20; // sizeof=0x3A90
    constexpr uint64_t StaticClass_ADFMPlayerController = 0x1228DFFC; // sizeof=0xDA0
} // namespace SDK::Offsets
