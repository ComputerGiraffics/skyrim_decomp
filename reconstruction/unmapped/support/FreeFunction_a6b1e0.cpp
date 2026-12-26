// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xa6b1e0
// 0xa6b1e0 Functiona6b1e0
#include "FreeFunction_a6b1e0.h"

// Looks up an entry by the first element of a_entries in either bucket and updates its metadata fields.
bool Functiona6b1e0(
    Manager_a6b1e0*           a_manager,
    const TextPairKey_a6b1e0* a_key,
    const Info_a6b1e0*        a_info,
    const char*               a_name,
    const EntryList_a6b1e0*   a_entries,
    void*                     a_userData,
    bool                      a_flag)
{
    bool updated = false;
    if (a_entries->count18 > 0) {
        FixedString260_a6b1e0 keyBuf;
        const void* const     first = (*a_entries)[0];
        keyBuf.Format_1c9390(g_format_a6b1e0, first);
        const char* const keyStr = keyBuf.CStr();
        Entry_a6b1e0*     entry = Find_a76ee0(keyStr, &a_manager->bucket10);
        if (entry == nullptr) {
            entry = Find_a76ee0(keyStr, &a_manager->bucket28);
        }
        if (entry != nullptr) {
            entry->key48.SetKey(*a_key);
            entry->name20 = a_name;
            entry->id78 = a_info->id00;
            entry->desc80 = a_info->str08;
            entry->CopyEntries_a77480(a_entries);
            entry->userData70 = a_userData;
            entry->flagAC = a_flag;
            updated = true;
        }
    }
    return updated;
}
