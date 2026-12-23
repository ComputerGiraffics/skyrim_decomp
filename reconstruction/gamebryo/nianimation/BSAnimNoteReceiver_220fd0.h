// Source exposure: mixed (the pinned image listing and its type information; community declarations and CrashLogger PDB names through gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h; unmapped/support/FreeFunction_221580.h, drawing on a sibling decompilation; bscore/MemoryManager.h, drawing on community and symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSAnimNoteReceiver, AddReceiver, BSAnimReceiverType, AnimNoteType, NoteCallback, noteType, callback, receivers, NiTPrimitiveArray, _data, _freeIdx: from gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h, labelled there
// Array221580, Function221580, size: from unmapped/support/FreeFunction_221580.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NewEntry220fd0, kNotFound, a_type, a_callback, a_size, found, i, entry, element, list: GUESS(low) STANDIN; NewEntry220fd0 is main's entry with the constructor and allocator it lacks
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h"
#include "unmapped/support/FreeFunction_221580.h"

// A new entry: main's entry with the two members set and its memory from the process allocator.
struct NewEntry220fd0 : BSAnimReceiverType
{
    // Sets both members.
    NewEntry220fd0(AnimNoteType a_type, NoteCallback a_callback) :
        BSAnimReceiverType{ a_type, a_callback }
    {}

    // An entry's memory comes from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(NewEntry220fd0) == 0x10, "NewEntry220fd0 size");
