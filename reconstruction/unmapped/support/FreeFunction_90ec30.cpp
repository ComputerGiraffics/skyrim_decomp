// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function90ec30.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x90ec30 Function90ec30
// CI hash: 0x90ec30 ?Function90ec30@@YAXPEAE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2.cpp:50
// Adapted bodies: Function90ec30, from src/f4staging/f4blk_141250000_e_o2.cpp (0x14125e120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_90ec30.h"

// guess: empties two global arrays of records, destroying two members of each record, then skips leading white space of a_first and passes the rest to Function90eb50 for two global objects.
void Function90ec30(std::uint8_t* a_first)
{
    char first;
    std::uint64_t second;
    std::int64_t third;
    if (g_value_3256038 != 0) {
        if (g_value_3256048 != 0) {
            second = (std::uint64_t)g_value_3256048;
            third = g_value_3256038;
            do {
                Function10d6a0((std::uint64_t)(third + 0x10));
                Function10d6a0((std::uint64_t)(third));
                third = third + 0x30;
                second = second - 1;
            } while (second != 0);
        }
        Functionce0ed0((std::uint64_t)(&g_value_3256038));
        g_value_3256048 = 0;
    }
    if (g_value_3256050 != 0) {
        if (g_value_3256060 != 0) {
            second = (std::uint64_t)g_value_3256060;
            third = g_value_3256050;
            do {
                Function10d6a0((std::uint64_t)(third + 0x10));
                Function10d6a0((std::uint64_t)(third));
                third = third + 0x30;
                second = second - 1;
            } while (second != 0);
        }
        Functionce0ed0((std::uint64_t)(&g_value_3256050));
        g_value_3256060 = 0;
    }
    while ((a_first != (std::uint8_t*)0x0 && (first = (char)Functionce7660((std::uint64_t)(*a_first)), first != 0))) {
        a_first = a_first + 1;
    }
    Function90eb50((std::uint64_t)(g_value_20ba940), (std::uint64_t)(a_first), (std::uint8_t)(1));
    Function90eb50((std::uint64_t)(g_value_20ba928), (std::uint64_t)(a_first), (std::uint8_t)(0));
    return;
}
