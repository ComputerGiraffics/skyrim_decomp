// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbedf10.
// Functionbedf10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// apArg1, apArg2, apArg3, apArg4, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Object2_bedf10, Object3_bedf10, Object4_bedf10, Object5_bedf10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here or with an address added here
// Object_bedf10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Object_bedf10::value84: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// Functiona9f100, Functiona9f0e0, Functionaa00a0, Functionbecaa0, Functionaa0070, Functionbed670, value84, pointer00, first, second, third, fourth, fifth, sixth, seventh, unk00, unk80: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: value84; the unknown members only keep the places.
struct Object_bedf10
{
    std::uint64_t unk00[16];  // 00
    std::uint32_t unk80;      // 80
    int           value84;    // 84
};

// What the code uses of Object2: pointer00.
struct Object2_bedf10
{
    void* pointer00;  // 00
};

// What the code uses of Object3: pointer00.
struct Object3_bedf10
{
    void* pointer00;  // 00
};

// What the code uses of Object4: pointer00.
struct Object4_bedf10
{
    void* pointer00;  // 00
};

// What the code uses of Object5: pointer00.
struct Object5_bedf10
{
    void* pointer00;  // 00
};

void Functionbecaa0(Object_bedf10*, void*, void*, void*, int);  // callee at 0xbecaa0
void Functionbed670(Object_bedf10*, void*, void*, int);  // callee at 0xbed670
Object3_bedf10* Functiona9f0e0(void*);  // callee at 0xa9f0e0
Object2_bedf10* Functiona9f100(void*, void*, void*, int);  // callee at 0xa9f100
Object5_bedf10* Functionaa0070(void*);  // callee at 0xaa0070
Object4_bedf10* Functionaa00a0(void*);  // callee at 0xaa00a0

// guess: passes the parts of the object and the arguments on to the callees below.
void Functionbedf10(Object_bedf10* apArg1, void* apArg2, void* apArg3, int apArg4);
