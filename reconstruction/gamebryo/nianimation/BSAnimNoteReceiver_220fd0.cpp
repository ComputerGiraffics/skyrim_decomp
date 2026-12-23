// Source exposure: mixed (the pinned image listing and its type information; community declarations and CrashLogger PDB names through gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h; unmapped/support/FreeFunction_221580.h, drawing on a sibling decompilation; bscore/MemoryManager.h, drawing on community and symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x220fd0 BSAnimNoteReceiver::AddReceiver
// Adapted bodies: none.
// CI hash: 0x220fd0 ?AddReceiver@BSAnimNoteReceiver@@QEAA_NW4AnimNoteType@@P6AXPEAVTESObjectREFR@@PEAUBSAnimNote@@@Z@Z
#include "BSAnimNoteReceiver_220fd0.h"

// Appends a receiver entry with this note type and callback unless one is there already; always returns false.
// NOTE: original gives the same result whether or not an entry was appended.
bool BSAnimNoteReceiver::AddReceiver(AnimNoteType a_type, NoteCallback a_callback)
{
    constexpr std::int32_t kNotFound = -1;

    std::int32_t found = kNotFound;
    for (std::uint32_t i = 0; i < receivers._freeIdx; ++i) {
        const BSAnimReceiverType* entry = receivers._data[i];
        if (entry->noteType == a_type && entry->callback == a_callback) {
            found = i;
        }
    }
    if (found == kNotFound) {
        void* element = new NewEntry220fd0(a_type, a_callback);
        Array221580* list = reinterpret_cast<Array221580*>(&receivers);
        Function221580(list, list->size, element);
    }
    return false;
}
