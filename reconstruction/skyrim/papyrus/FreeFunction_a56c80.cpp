// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock is that of the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the entry array and its two globals are declared as in skyrim/papyrus/FreeFunction_a5d9f0 of pull request 4108 at 37670cbba4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa56c80 FreeFunction_a56c80
// Adapted bodies: none in this file; skyrim_shared/actors/PlayerCharacter_75b510.h discloses the lock and guard bodies.
#include "FreeFunction_a56c80.h"

// Returns the first nonzero value stored under the key, or zero.
std::uint32_t FreeFunction_a56c80(std::uint32_t a_key)
{
    BSSpinLockGuard lock(g_lock325a1e0);
    EntrySearcha56c80 search = { 0, 0 };
    for (; search.index < g_entries325a1e8.size && search.value == 0; ++search.index) {
        if (g_entries325a1e8.data[search.index].key == a_key) {
            search.value = g_entries325a1e8.data[search.index].value;
        }
    }
    return search.value;
}
