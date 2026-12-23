// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_1444380.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_b_o2.cpp:263 (0x14264b840)
// Adapted bodies: <crypt_register_hash>, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_b_o2.cpp:263 (0x14264b840), CC0-1.0.
// 0x14133c0 Owner14133c0::crypt_register_hash
// CI hash: 0x14133c0 ?crypt_register_hash@Owner14133c0@@SAHPEBUHashDescriptor@@@Z
#include "Owner14133c0_14133c0.h"

#include <cstring>

#include "FreeFunction_1444380.h"

// Reports a null descriptor, then returns the index of an equal entry in the table; when none is equal it copies the
// descriptor into the first entry without a name and returns that index, or -1 when every entry has one.
int Owner14133c0::crypt_register_hash(const HashDescriptor* a_hash)
{
    if (a_hash == nullptr) {
        Function1444380(gExpr_1b11010, gFile_1b10fa0, kArgCheckLine);
    }
    for (int x = 0; x < kDescriptorCount; x++) {
        if (std::memcmp(&g_hashDescriptors335a5c0[x], a_hash, sizeof(HashDescriptor)) == 0) {
            return x;
        }
    }
    for (int x = 0; x < kDescriptorCount; x++) {
        if (g_hashDescriptors335a5c0[x].name == nullptr) {
            g_hashDescriptors335a5c0[x] = *a_hash;
            return x;
        }
    }
    return -1;
}
