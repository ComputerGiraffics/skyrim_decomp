// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Obje07f80, unk00, unk08, unk10, unk18, unk20, unk28, unk2C, unk34, unk38, unk39: GUESS(low) STANDIN; the class is not identified, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstddef>
#include <cstdint>

class Obje07f80
{
public:
    Obje07f80();  // compared: 0xe07f80

    void*         unk00;  // 00
    void*         unk08;  // 08
    void*         unk10;  // 10
    std::uint32_t unk18;  // 18
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28, not set by the constructor
    float         unk2C[2];  // 2C, a pair that is set as one (a guess: a position)
    float         unk34;  // 34
    bool          unk38;  // 38
    bool          unk39;  // 39
};
static_assert(offsetof(Obje07f80, unk2C) == 0x2C, "Obje07f80::unk2C offset");
static_assert(offsetof(Obje07f80, unk38) == 0x38, "Obje07f80::unk38 offset");
static_assert(sizeof(Obje07f80) == 0x40, "Obje07f80 size");
