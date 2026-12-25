// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione00300.
// Functione00300: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// other, first, second, tagged, target, dest, src, str, ch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TaggedString_e00300, stringData_e00300, string, cleanup, flags, data: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here or with an address added here
// Object_e00300: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Object_e00300::flags, Object_e00300::string, Object_e00300::cleanup: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// Functioncfeb40, Functioncfe2f0, Functiond4fb80, Functioncfd1f0, Callee1_e00300, a_object, unk00, unk10, unk38, unk40: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of TaggedString: data.
struct TaggedString_e00300
{
    void* data;  // 00
};
static_assert(sizeof(TaggedString_e00300) == 0x8, "TaggedString_e00300 size");

// What the code uses of Object: string, cleanup and flags; the unknown members only keep the places.
struct Object_e00300
{
    std::uint64_t       unk00;     // 00
    TaggedString_e00300 string;    // 08
    std::uint64_t       unk10[4];  // 10
    void*               cleanup;   // 30
    std::uint64_t       unk38;     // 38
    std::uint16_t       unk40;     // 40
    std::uint16_t       flags;     // 42
};

void* Functioncfeb40(void*);  // callee at 0xcfeb40
int Functioncfe2f0(const char*, const char*);  // callee at 0xcfe2f0
void Functiond4fb80(void* target);  // callee at 0xd4fb80
void Functioncfd1f0(TaggedString_e00300* dest, TaggedString_e00300* src);  // callee at 0xcfd1f0
char* Callee1_e00300(const char* str, int ch);  // declared onlyress of this callee: no use is aligned

// guess: copies the tagged string of the other object into this one.
inline char* stringData_e00300(void* tagged)
{
    return (char*)((std::uintptr_t)tagged & ~(std::uintptr_t)3) + 0xc;
}

// guess: copies the tagged string of the other object into this one.
void Functione00300(Object_e00300* a_object, TaggedString_e00300* other);
