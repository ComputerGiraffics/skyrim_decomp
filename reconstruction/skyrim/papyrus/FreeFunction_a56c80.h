// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock is that of the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the entry array and its two globals are declared as in skyrim/papyrus/FreeFunction_a5d9f0 of pull request 4108 at 37670cbba4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_a56c80, Entrya56c80, key, value, EntryArraya56c80, data, capacity, unk0C, size, unk14, g_lock325a1e0, g_entries325a1e8, EntrySearcha56c80, a_key, lock, search: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

// A key, a form id at the callers seen, and the number kept for it.
struct Entrya56c80
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
};
static_assert(sizeof(Entrya56c80) == 0x8, "Entrya56c80 size");

// The array part of the global: its entries and their number.
struct EntryArraya56c80
{
    Entrya56c80*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(EntryArraya56c80, size) == 0x10, "EntryArraya56c80::size offset");

// How far a search has come: the value found so far and the entry to look at next.
struct EntrySearcha56c80
{
    std::uint32_t value;  // 00
    std::uint32_t index;  // 04
};

// The entries and the lock they are read under.
extern BSSpinLock       g_lock325a1e0;
extern EntryArraya56c80 g_entries325a1e8;

// Returns the first nonzero value stored under the key, or zero.
std::uint32_t FreeFunction_a56c80(std::uint32_t a_key);  // compared: 0xa56c80
