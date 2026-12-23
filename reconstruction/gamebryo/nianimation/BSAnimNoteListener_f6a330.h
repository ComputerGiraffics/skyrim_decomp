// Source exposure: mixed (the pinned image listing and its type information; gamebryo/nianimation/BSAnimNoteListener_f6a620.h and unmapped/support/FreeFunction_f6a790.h, drawing on a sibling decompilation; bscore/MemoryManager.h, drawing on community and symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSAnimNoteListener, AddHandler, HandlerEntry, HandlerObject, m_key, m_pEntryObject, m_ppEntries, m_uiItemCount: from gamebryo/nianimation/BSAnimNoteListener_f6a620.h, labelled there
// Arrayf6a790, Functionf6a790, size: from unmapped/support/FreeFunction_f6a790.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NewEntryf6a330, kNotFound, a_key, a_handler, a_size, found, i, entry, element, list: GUESS(low) STANDIN; NewEntryf6a330 is main's entry with the constructor and allocator it lacks
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/BSAnimNoteListener_f6a620.h"
#include "unmapped/support/FreeFunction_f6a790.h"

// A new entry: main's entry with the two members set and its memory from the process allocator.
struct NewEntryf6a330 : HandlerEntry
{
    // Sets both members.
    NewEntryf6a330(std::uint32_t a_key, HandlerObject* a_handler) :
        HandlerEntry{ a_key, a_handler }
    {}

    // An entry's memory comes from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(NewEntryf6a330) == 0x10, "NewEntryf6a330 size");
