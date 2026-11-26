#pragma once
// Basic Unreal Engine 4 ARM64 LP64 helper types for offline SDK inspection
#include <cstdint>

namespace SDK {

struct FName {
    int32_t ComparisonIndex;
    int32_t Number;
};

template <typename T>
struct TArray {
    T* Data;
    int32_t Count;
    int32_t Max;
};

struct FString : public TArray<char16_t> {};

struct FText {
    uint8_t UnknownData[0x18];
};

template <typename K, typename V>
struct TMap {
    uint8_t UnknownData[0x50];
};

template <typename T>
struct TSet {
    uint8_t UnknownData[0x50];
};

struct FWeakObjectPtr {
    int32_t ObjectIndex;
    int32_t ObjectSerialNumber;
};

template <typename T>
struct TWeakObjectPtr : public FWeakObjectPtr {};

template <typename T>
struct TLazyObjectPtr {
    uint8_t UnknownData[0x1C];
};

template <typename T>
struct TSoftObjectPtr {
    uint8_t UnknownData[0x28];
};

template <typename T>
struct TSoftClassPtr {
    uint8_t UnknownData[0x28];
};

template <typename T>
struct TSubclassOf {
    class UClass* ClassPtr;
};

template <typename T>
struct TScriptInterface {
    class UObject* ObjectPointer;
    void* InterfacePointer;
};

template <typename T>
struct TObjectPtr {
    T* ObjectPtr;
};

template <typename T>
struct TEncryptedObjectPtr {
    uint64_t EncryptedPtr;
};

template <typename T>
struct TFieldPath {
    uint8_t UnknownData[0x20];
};

template <typename TEnum>
struct TEnumAsByte {
    uint8_t Value;
};

struct FScriptDelegate {
    FWeakObjectPtr Object;
    FName FunctionName;
};

struct FMulticastInlineDelegate {
    TArray<FScriptDelegate> InvocationList;
};

struct FMulticastSparseDelegate {
    uint8_t UnknownData[0x01];
};

struct FUnknownStruct {
    uint8_t UnknownData[0x01];
};

} // namespace SDK
