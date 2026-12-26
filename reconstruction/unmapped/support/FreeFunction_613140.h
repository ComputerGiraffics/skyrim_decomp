// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged 0x613050 (unmapped/support/FreeFunction_613050)
// SPDX-License-Identifier: CC0-1.0
// Function613140, a_self, KillTable_613140, a_table, a_freeMemory, entry, remaining: GUESS(low)
// Self_613050, table08, lock30, LockGuard_613050, SubTable_613050, Entry_613050, Val_613050: from unmapped/support/FreeFunction_613050.h, labelled there
#pragma once

#include "FreeFunction_613050.h"

// Ends every used entry of a table; a_freeMemory also gives the storage back. ClearEntries of the merged header lacks the
// second way. The exception data of the compared function still counts it: its lock is guarded around a call that can
// throw, and with a_freeMemory false no such call is left in the code. KillTable of bscore/BSTHashMap_3dad50.h has the
// same parameter.
inline void KillTable_613140(SubTable_613050& a_table, bool a_freeMemory)
{
    if (a_table.entries20) {
        Entry_613050* entry = a_table.entries20;
        std::uint32_t remaining = a_table.count04;
        while (remaining) {
            --remaining;
            if (entry->next18) {
                entry->val10.~Val_613050();
                entry->val10.ptr00 = nullptr;
                entry->next18 = nullptr;
            }
            ++entry;
        }
        if (a_freeMemory) {
            g_memMgr_613050.Free(a_table.entries20, false);
            a_table.count04 = 0;
            a_table.entries20 = nullptr;
        }
    } else {
        a_table.count04 = 0;
    }
    a_table.freeCount08 = a_table.count04;
    a_table.lastIdx0C = a_table.count04;
}

// Empties the table under its lock and keeps the memory.
void Function613140(Self_613050* a_self);  // compared: 0x613140
