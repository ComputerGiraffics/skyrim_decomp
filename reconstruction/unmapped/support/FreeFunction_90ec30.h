// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function90ec30.
// Function90ec30: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// Function10d6a0, Functionce0ed0, Functionce7660, Function90eb50, g_value_3256038, g_value_3256048, g_value_3256050, g_value_3256060, g_value_20ba940, g_value_20ba928, a_first, first, second, third: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

extern std::uint64_t g_value_20ba928;  // address 0x20ba928
extern std::uint64_t g_value_20ba940;  // address 0x20ba940
extern std::uint64_t g_value_3256038;  // address 0x3256038
extern std::uint32_t g_value_3256048;  // address 0x3256048
extern std::uint64_t g_value_3256050;  // address 0x3256050
extern std::uint32_t g_value_3256060;  // address 0x3256060

void Function90eb50(std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0x90eb50
void Function10d6a0(std::uint64_t);  // callee at 0x10d6a0
void Functionce0ed0(std::uint64_t);  // callee at 0xce0ed0
std::uint64_t Functionce7660(std::uint64_t);  // callee at 0xce7660

// guess: empties two global arrays of records, destroying two members of each record, then skips leading white space of a_first and passes the rest to Function90eb50 for two global objects.
void Function90ec30(std::uint8_t* a_first);
