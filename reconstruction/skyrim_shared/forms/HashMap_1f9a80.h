// Source exposure: mixed (binary-analysis of the pinned image listing, merged table headers with their sources; community headers, 2013 map names and the public Fallout 4 sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMap_1f9a80, HashMap_1f9a80::Function1f9a80, FlagTable_1f9a80, FlagTable_1f9a80::ForEach: GUESS(low) STANDIN
// ChildMap_1f9a80, ChildTable_1f9a80, ChildTable_1f9a80::Function1fc5a0, FlagSearch_1f9a80, FlagOwner_1f9a80, FlagOwnerMap_1f9a80: GUESS(low) STANDIN
// BSTScatterTable3d2b80: from bscore/BSTScatterTable3d2b80.h, labelled there
// BSContainer::ForEachResult, Stop, Continue, the free ForEach: from bsscript/ErrorLogger_149a490.h, labelled there
// BSTScatterTableBase, BSTHashMap: from bsscript/BSTScatterTableBase_9bad10.h and bsscript/BSTHashMap.h, labelled there
// unk00, unk30, table, flags, mask, found, result, search, last, it: GUESS(low)
// a_functor, a_mask, a_child, a_owners, a_owner, a_search: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable3d2b80.h"
#include "../../bsscript/ErrorLogger_149a490.h"

struct FlagSearch_1f9a80;

// An object with flags. The innermost maps hold such objects, and the outer map refers to one besides its entries.
struct FlagOwner_1f9a80
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t flags;        // 30
};
static_assert(offsetof(FlagOwner_1f9a80, flags) == 0x30, "flags offset");

// The innermost maps: the objects with flags by a 32-bit key.
using FlagOwnerMap_1f9a80 = BSTHashMap<std::uint32_t, FlagOwner_1f9a80*>;
static_assert(sizeof(FlagOwnerMap_1f9a80) == 0x30, "innermost map size");

// The table inside a value of the outer map.
class ChildTable_1f9a80 : public BSTScatterTableBase<std::uint32_t, FlagOwnerMap_1f9a80*>
{
public:
    void Function1fc5a0(FlagSearch_1f9a80& a_search);  // compared: 0x1fc5a0
};
static_assert(sizeof(ChildTable_1f9a80) == 0x28, "inner table size");

// The map that each value of the outer map is.
struct ChildMap_1f9a80
{
    std::uint64_t     unk00;  // 00
    ChildTable_1f9a80 table;  // 08
};

// Looks for an object with one of the flags in the maps below.
struct FlagSearch_1f9a80
{
    // Looks for the flags of a mask; nothing is found yet.
    explicit FlagSearch_1f9a80(std::uint32_t a_mask) : mask(a_mask), found(false) {}

    // Searches the maps of a child map.
    BSContainer::ForEachResult operator()(ChildMap_1f9a80* a_child)
    {
        a_child->table.Function1fc5a0(*this);
        return found ? BSContainer::ForEachResult::Stop : BSContainer::ForEachResult::Continue;
    }

    // Searches the objects of an innermost map.
    BSContainer::ForEachResult operator()(std::uint32_t, FlagOwnerMap_1f9a80* a_owners)
    {
        ForEach(*a_owners, *this);
        return found ? BSContainer::ForEachResult::Stop : BSContainer::ForEachResult::Continue;
    }

    // Looks at the flags of one object.
    BSContainer::ForEachResult operator()(std::uint32_t, const FlagOwner_1f9a80* a_owner)
    {
        found = (a_owner->flags & mask) != 0;
        return found ? BSContainer::ForEachResult::Stop : BSContainer::ForEachResult::Continue;
    }

    std::uint32_t mask;   // 00
    bool          found;  // 04
};

// The table of the outer map: the inner maps by a 32-bit key.
class FlagTable_1f9a80 : public BSTScatterTable3d2b80<std::uint32_t, ChildMap_1f9a80*>
{
public:
    // Calls the functor for the value of each used entry until it asks to stop.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        Iterator      it = begin();
        Entry* const  last = end();
        auto          result = BSContainer::ForEachResult::Continue;
        while (it != last && result == BSContainer::ForEachResult::Continue) {
            result = a_functor(it.pEntry->second);
            ++it;
        }
    }
};
static_assert(sizeof(FlagTable_1f9a80::Entry) == 0x18, "table entry size");
static_assert(sizeof(FlagTable_1f9a80) == 0x28, "table size");

class HashMap_1f9a80
{
public:
    bool Function1f9a80(std::uint32_t a_mask) const;  // compared: 0x1f9a80

    std::uint64_t     unk00;  // 00
    FlagTable_1f9a80  table;  // 08
    FlagOwner_1f9a80* unk30;  // 30
};
static_assert(offsetof(HashMap_1f9a80, unk30) == 0x30, "unk30 offset");
