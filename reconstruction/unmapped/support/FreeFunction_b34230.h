// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkClassMemberAccessor_ab01b0.h, unmapped/support/Objab0160.h, unmapped/fields/FieldLeafab01d0.h, unmapped/leaves/Unkab01e0_ab01e0.h and bshavok/Owneraa5f70.h, labelled there; community declarations through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_9_o2.cpp:1425
// Adapted bodies: Functionb34230, from src/f4staging/f4blk_1417f0000_9_o2.cpp (0x1417f9e40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// flag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionb34230, TwoWordMemberb34230, unk08, Calleeab0ae0, a_first, a_firstKey, a_second, a_secondKey, a_member, first, second: GUESS(low)
// Objab0160, Functionab0160, DataAab0160, hkClassMemberAccessor, isOk, FieldLeafab01d0, Read, Unkab01e0, Functionab01e0, Owneraa5f70, Functionaa5f70: from unmapped/support/Objab0160.h, bshavok/hkClassMemberAccessor_ab01b0.h, unmapped/fields/FieldLeafab01d0.h, unmapped/leaves/Unkab01e0_ab01e0.h, bshavok/Owneraa5f70.h, labelled there
#pragma once

#include "../../bshavok/hkClassMemberAccessor_ab01b0.h"

#include <cstdint>

struct DataAab0160;

// guess: a two-word member accessor, of which the named class declares the first word.
class TwoWordMemberb34230 : public hkClassMemberAccessor
{
public:
    void* unk08;  // 08
};
static_assert(sizeof(TwoWordMemberb34230) == 0x10, "TwoWordMemberb34230 size");

// Not reconstructed here; guess: gives the size in bytes of the member described.
std::uint32_t Calleeab0ae0(const void* a_member);  // external: 0xab0ae0

// guess: looks up one member in each of two objects and, when both are found, copies the first
// member's data over the second's, using the size of the second member.
void Functionb34230(DataAab0160* a_first, std::uint64_t a_firstKey, DataAab0160* a_second, std::uint64_t a_secondKey);
