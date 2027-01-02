// Source exposure: mixed (the pinned image listing; through hkArray.h and hkBool.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the public Fallout 3 and New Vegas sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; the loop follows a merged neighbour.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functionab4ea0, from HkArraysEqual (bshavok/FreeFunction_ab4de0.cpp); Entryab4ea0::operator==, from 0xab3ed0 (unmapped/support/Objab3ed0.cpp).
// Entryab4ea0, Functionab4ea0, unk00, unk04, unk08, unk10, unk18, unk1C, unk20, a_other, a_left, a_right: GUESS(low) STANDIN; what an entry stands for is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"

// One entry of the arrays. Objab3ed0 of unmapped/support/Objab3ed0.h has the same members, but its comparison takes the result
// and the other entry as two unrelated types, and its body is not visible from the header.
struct Entryab4ea0
{
    // Whether all members but unk04 agree.
    // noinline: own body at 0xab3ed0; the image calls it out of line from the loop over the entries.
    __declspec(noinline) hkBool operator==(const Entryab4ea0& a_other) const
    {
        return unk00 == a_other.unk00 && unk08 == a_other.unk08 && unk18 == a_other.unk18 && unk10 == a_other.unk10 && unk1C == a_other.unk1C && unk20 == a_other.unk20;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(Entryab4ea0, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(Entryab4ea0) == 0x28, "the distance between two entries");

hkBool Functionab4ea0(const hkArray<Entryab4ea0>& a_left, const hkArray<Entryab4ea0>& a_right);  // compared: 0xab4ea0
