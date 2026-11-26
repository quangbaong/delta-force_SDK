#pragma once
// Package: /Script/ACLPlugin
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/ACLPlugin.ACLCompressionLevel (Form=0)
enum class ACLCompressionLevel : uint8_t {
    ACLCL_Lowest = 0,
    ACLCL_Low = 1,
    ACLCL_Medium = 2,
    ACLCL_High = 3,
    ACLCL_Highest = 4,
};

// Enum /Script/ACLPlugin.ACLRotationFormat (Form=0)
enum class ACLRotationFormat : uint8_t {
    ACLRF_Quat_128 = 0,
    ACLRF_QuatDropW_96 = 1,
    ACLRF_QuatDropW_Variable = 2,
};

// Enum /Script/ACLPlugin.ACLVectorFormat (Form=0)
enum class ACLVectorFormat : uint8_t {
    ACLVF_Vector3_96 = 0,
    ACLVF_Vector3_Variable = 1,
};

// Enum /Script/ACLPlugin.ACLVisualFidelity (Form=2)
enum class ACLVisualFidelity : uint8_t {
    Highest = 0,
    Medium = 1,
    Lowest = 2,
};

// Enum /Script/ACLPlugin.ACLVisualFidelityChangeResult (Form=2)
enum class ACLVisualFidelityChangeResult : uint8_t {
    Dispatched = 0,
    Completed = 1,
    Failed = 2,
};

} // namespace SDK
