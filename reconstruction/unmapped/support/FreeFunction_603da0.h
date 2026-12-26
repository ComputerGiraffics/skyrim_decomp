// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function603da0, IsSame_ce8260, IdEntry_603da0, HasText, text, unk00, a_left, a_right, a_text, EntryList_603da0, Data, data, unk08, size, a_key, a_id, a_entries: GUESS(low)
// Key_611980, Entry_611980: from FreeFunction_611980.h, labelled there
// IdText_97f40: from IdTextPair_97f40.h, labelled there
#pragma once

#include "FreeFunction_611980.h"
#include "IdTextPair_97f40.h"

bool IsSame_ce8260(const IdText_97f40& a_left, const IdText_97f40& a_right);  // callee at 0xce8260

// The merged entry, with the numbered text at its end.
struct IdEntry_603da0
{
    bool HasText(IdText_97f40 a_text) const { return IsSame_ce8260(a_text, text); }

    std::uint64_t unk00[5];  // 00, seen as Entry_611980 by the comparison with a key
    IdText_97f40  text;      // 28
};
static_assert(sizeof(IdEntry_603da0) == 0x40, "IdEntry_603da0 size");

// An array of entries with its length.
struct EntryList_603da0
{
    const IdEntry_603da0* Data() const { return data; }

    IdEntry_603da0* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(EntryList_603da0, size) == 0x10, "EntryList_603da0::size offset");

bool Function603da0(Key_611980 a_key, unsigned a_id, EntryList_603da0* a_entries);  // compared: 0x603da0
