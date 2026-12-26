// Source exposure: mixed (CrashLogger PDB names and sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMatrix4_ab73d0, elements, kFloatCount, IsFinite, IsFinite_ab73d0, kExponentMask_ab73d0, a_value: GUESS(low); named for what the code does
// hkBool: from hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "hkBool.h"

// The exponent of a float; all bits set means infinity or not a number.
constexpr std::uint32_t kExponentMask_ab73d0 = 0x7F800000;

// Says whether a number is neither infinite nor "not a number".
inline bool IsFinite_ab73d0(float a_value)
{
    return (reinterpret_cast<const std::uint32_t&>(a_value) & kExponentMask_ab73d0) != kExponentMask_ab73d0;
}

// Sixteen floats in a row, presumably a matrix of four columns.
struct hkMatrix4_ab73d0
{
    static constexpr std::int32_t kFloatCount = 16;

    // Checks every number, also the fourth lanes.
    hkBool IsFinite() const;  // compared: 0xab73d0

    float elements[kFloatCount];  // 00
};
static_assert(sizeof(hkMatrix4_ab73d0) == 0x40, "hkMatrix4_ab73d0 size");
