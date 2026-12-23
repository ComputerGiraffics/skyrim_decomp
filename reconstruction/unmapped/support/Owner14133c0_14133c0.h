// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_1444380.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_b_o2.cpp:263 (0x14264b840)
// Adapted bodies: <crypt_register_hash>, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_b_o2.cpp:263 (0x14264b840), CC0-1.0.
// HashDescriptor, crypt_register_hash, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low)
// Owner14133c0, g_hashDescriptors335a5c0, gExpr_1b11010, gFile_1b10fa0, a_hash, x, kDescriptorCount, kArgCheckLine: GUESS(low); main declares the compared function as Callee14133c0 (unmapped/support/Obj1388ec0.h)
// Function1444380: from unmapped/support/FreeFunction_1444380.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// The number of entries in the table of descriptors.
constexpr int kDescriptorCount = 32;

// The line number passed with a failed argument check.
constexpr std::uint32_t kArgCheckLine = 25;

// A hash descriptor; only the name is read on its own. The other members only keep the offsets and are compared
// and copied with the whole.
struct HashDescriptor
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};
static_assert(sizeof(HashDescriptor) == 0x80, "HashDescriptor size");

// The table of registered descriptors and the two texts of the argument check; not yet defined in this repository.
extern HashDescriptor g_hashDescriptors335a5c0[kDescriptorCount];
extern const char     gExpr_1b11010[];
extern const char     gFile_1b10fa0[];

// guess: holds the registration of hash descriptors.
class Owner14133c0
{
public:
    // Reports a null descriptor, then returns the index of an equal entry in the table; when none is equal it copies the
    // descriptor into the first entry without a name and returns that index, or -1 when every entry has one.
    static int crypt_register_hash(const HashDescriptor* a_hash);  // compared: 0x14133c0
};
