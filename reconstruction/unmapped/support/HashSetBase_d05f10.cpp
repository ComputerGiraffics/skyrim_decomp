// Source exposure: mixed (sibling decompilation; names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd05f10 HashSetBase_d05f10::add
// CI hash: 0xd05f10 ?add@HashSetBase_d05f10@@QEAAXPEAXAEB_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_6_o2.cpp:1054
// Adapted bodies: HashSetBase_d05f10::add, from src/f4staging/f4blk_142120000_6_o2.cpp (0x1421268f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "HashSetBase_d05f10.h"

// Adds a value to its chain, growing the table first when it has none or is too full.
void HashSetBase_d05f10::add(void* pmemAddr, const std::uint64_t& key)
{
    std::size_t hashValue = (static_cast<std::size_t>(key) >> 6) ^ static_cast<std::size_t>(key);
    if (pTable == 0) {
        Functiond085d0(this, pmemAddr, 8);
    } else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4) {
        Functiond085d0(this, pmemAddr, (pTable->SizeMask + 1) * 2);
    }
    hashValue &= pTable->SizeMask;
    pTable->EntryCount++;
    Entry_d05f10* pe = &E(hashValue);
    if (pe->NextInChain == -2) {
        pe->NextInChain = -1;
        pe->SetValue(key);
    } else {
        std::size_t blankIndex = hashValue;
        do {
            blankIndex = (blankIndex + 1) & pTable->SizeMask;
        } while (E(blankIndex).NextInChain != -2);
        Entry_d05f10* pblank = &E(blankIndex);
        std::size_t naturalIndex = (((std::size_t)pe->Value >> 6) ^ (std::size_t)pe->Value) & pTable->SizeMask;
        if (naturalIndex == hashValue) {
            new (pblank) Entry_d05f10(*pe);
            pe->SetValue(key);
            pe->NextInChain = (std::intptr_t)blankIndex;
        } else {
            Entry_d05f10* pprev = &E(naturalIndex);
            while (pprev->NextInChain != (std::intptr_t)hashValue) {
                pprev = &E(pprev->NextInChain);
            }
            new (pblank) Entry_d05f10(*pe);
            pprev->NextInChain = (std::intptr_t)blankIndex;
            pe->SetValue(key);
            pe->NextInChain = -1;
        }
    }
}
