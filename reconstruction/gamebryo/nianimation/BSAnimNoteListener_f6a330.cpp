// Source exposure: mixed (the pinned image listing and its type information; gamebryo/nianimation/BSAnimNoteListener_f6a620.h, drawing on a sibling decompilation and, through it, community and symbol-file names; unmapped/support/FreeFunction_f6a790.h, drawing on a sibling decompilation).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf6a330 BSAnimNoteListener::AddHandler
// Adapted bodies: none.
// CI hash: 0xf6a330 ?AddHandler@BSAnimNoteListener@@QEAA_NIPEAVHandlerObject@@@Z
#include "BSAnimNoteListener_f6a330.h"

// Appends an entry with this key and handler unless one is there already; always returns false.
// NOTE: original gives the same result whether or not an entry was appended.
bool BSAnimNoteListener::AddHandler(unsigned int a_key, HandlerObject* a_handler)
{
    constexpr std::int32_t kNotFound = -1;

    std::int32_t found = kNotFound;
    for (std::uint32_t i = 0; i < m_uiItemCount; ++i) {
        const HandlerEntry* entry = m_ppEntries[i];
        if (entry->m_key == a_key && entry->m_pEntryObject == a_handler) {
            found = i;
        }
    }
    if (found == kNotFound) {
        void* element = new HandlerEntry(a_key, a_handler);
        Arrayf6a790* list = reinterpret_cast<Arrayf6a790*>(this);
        Functionf6a790(list, list->size, element);
    }
    return false;
}
