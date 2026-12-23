// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; BSTArray_1c6510.h, StringPair_62bbc0.h and bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_2_o2.cpp:732
// Adapted bodies: the teardown of g_lists322ffc0, from src/f4staging/f4blk_1429b0000_2_o2.cpp (0x1429b2e30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// g_lists322ffc0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Owner1793af0, Lists_322ffc0, unk00, unk18, unk30: GUESS(low)
// BSTArray_1c6510: from unmapped/support/BSTArray_1c6510.h, labelled there
// StringPair_62bbc0: from unmapped/support/StringPair_62bbc0.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include "BSTArray_1c6510.h"
#include "StringPair_62bbc0.h"

// Empty: the compared function is the teardown of the global below, which has no written body.
class Owner1793af0
{
};

// Three lists that are destroyed together.
struct Lists_322ffc0
{
    BSTArray<StringPair_62bbc0> unk00;  // 00
    BSTArray<StringPair_62bbc0> unk18;  // 18
    BSTArray_1c6510             unk30;  // 30
};
static_assert(sizeof(BSTArray<StringPair_62bbc0>) == 0x18, "list size");
static_assert(sizeof(Lists_322ffc0) == 0x48, "Lists_322ffc0 size");

// The three lists, defined in the .cpp.
extern Lists_322ffc0 g_lists322ffc0;
