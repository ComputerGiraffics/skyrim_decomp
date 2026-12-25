// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h, which draw on sibling game code, type information and community headers; the pointers of the included Reference6b7650.h and bscore/BSTSmartPointer.h, from community headers; all labelled there; declarations of bscore/BSStorage.h and bsscript/SkyrimVM_9d6f20.h, named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x9c8790 Owner9c8790::LoadEntries
// 0x9c93a0 Owner9c93a0::LoadEntries
// 0x9cb800 Entry9c8790::Load
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x9c8790 ?LoadEntries@Owner9c8790@@QEAA_NAEAVBSStorage_9c8790@@@Z
// CI hash: 0x9c93a0 ?LoadEntries@Owner9c93a0@@QEAA_NAEAVBSStorage_9c8790@@@Z
// CI hash: 0x9cb800 ?Load@Entry9c8790@@QEAA_NAEAVBSStorage_9c8790@@@Z
#include "Owner9c8790_9c8790.h"

// Takes the current virtual machine and reads the flag and the two numbers from a_storage; stops at the first one that
// cannot be read. Returns whether all three were read.
bool Entry9c8790::Load(BSStorage_9c8790& a_storage)
{
    vm = g_skyrimVM21a36e0->impl;
    return a_storage.ReadFlag(unk00) && a_storage.ReadWord(unk04) && a_storage.ReadWord(unk08);
}

// Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
// cannot be read. Returns whether everything was read.
bool Owner9c8790::LoadEntries(BSStorage_9c8790& a_storage)
{
    std::uint32_t count = 0;
    bool          loaded = a_storage.ReadWord(count);
    for (std::uint32_t i = 0; i < count && loaded; ++i) {
        Entry9c8790 entry;
        loaded = entry.Load(a_storage);
        if (loaded) {
            entries.Add(entry);
        }
    }
    return loaded;
}

// Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
// cannot be read. Returns whether everything was read.
bool Owner9c93a0::LoadEntries(BSStorage_9c8790& a_storage)
{
    std::uint32_t count = 0;
    bool          loaded = a_storage.ReadWord(count);
    for (std::uint32_t i = 0; i < count && loaded; ++i) {
        Entry9c8790 entry;
        loaded = entry.Load(a_storage);
        if (loaded) {
            entries.Add(entry);
        }
    }
    return loaded;
}
