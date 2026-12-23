// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of standard templates over a stand-in element; the element follows the merged unmapped/support/FreeFunction_13bda0.h.
// SPDX-License-Identifier: CC0-1.0
// Value13dd30, VectorRecord13dd30: STANDIN GUESS(low); layout observed, types of the members unproven
// unk00, unk04, unk08, unk0C, unk14, unk24, unk28, unk40, unk48, unk50, a_unk00, a_unk04, a_unk08, a_unk0C, a_other: GUESS(low)
// Obj13dd30, Obj13dd30::Function13afe0, a_first, a_last: GUESS(low) STANDIN; the forwarder that the merged unmapped/support/Obj13afe0.cpp compares, here with the element type of this unit
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

// Four floats copied through a user-provided constructor.
struct Value13dd30
{
    // Builds the value from its four parts.
    Value13dd30(float a_unk00, float a_unk04, float a_unk08, float a_unk0C) :
        unk00(a_unk00), unk04(a_unk04), unk08(a_unk08), unk0C(a_unk0C)
    {
    }

    // Copies the four parts.
    Value13dd30(const Value13dd30& a_other) :
        Value13dd30(a_other.unk00, a_other.unk04, a_other.unk08, a_other.unk0C)
    {
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(Value13dd30) == 0x10, "Value13dd30 size");

// The element of the vector: the record the merged FreeFunction_13bda0.h calls Record13bda0. That header splits each
// group of four words into a tag and a point; the loop at 0x13e620 fits four floats.
struct VectorRecord13dd30
{
    std::uint32_t      unk00;  // 00
    Value13dd30        unk04;  // 04
    Value13dd30        unk14;  // 14
    std::uint32_t      unk24;  // 24
    std::vector<void*> unk28;  // 28
    bool               unk40;  // 40
    void*              unk48;  // 48
    std::uint32_t      unk50;  // 50
};
static_assert(offsetof(VectorRecord13dd30, unk28) == 0x28, "VectorRecord13dd30::unk28 offset");
static_assert(offsetof(VectorRecord13dd30, unk50) == 0x50, "VectorRecord13dd30::unk50 offset");
static_assert(sizeof(VectorRecord13dd30) == 0x58, "VectorRecord13dd30 size");

// The owner of the forwarder at 0x13afe0, which destroys a range of records through the library.
struct Obj13dd30
{
    void Function13afe0(VectorRecord13dd30* a_first, VectorRecord13dd30* a_last);
};
