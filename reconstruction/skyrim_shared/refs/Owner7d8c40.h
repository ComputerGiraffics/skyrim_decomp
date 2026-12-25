// Source exposure: mixed (community declarations and CrashLogger PDB names through RefValueList_18cd60.h; the pinned image listing; declarations of skyrim_shared/refs/RefValueList_18cd60.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x18cd60 (reconstruction/skyrim_shared/refs/RefValueList_18cd60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner7d8c40, Function7d8c40, Entry7d8c40, NamedForm7d8c40, Forcer7d8c40, FormIDBuffer7d8c40, reference, form, forcer, state, flags, formID, a_buffer, a_formID, a_flags, unk00, unk04, unk18, unk21: GUESS(low) STANDIN
// BGSSaveGameBuffer::SaveFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, size: from skyrim_shared/refs/RefValueList_18cd60.h, labelled there
// entries, count: GUESS(low); names chosen here
#pragma once

#include <cstddef>

#include "RefValueList_18cd60.h"

// A partial view of the form an entry names.
struct NamedForm7d8c40
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

// A partial view of the object whose flags force an entry on.
struct Forcer7d8c40
{
    std::uint8_t unk00[0xF4];  // 00
    std::uint8_t flags;        // F4
};

// One saved entry.
struct Entry7d8c40
{
    ObjectRefHandle  reference;    // 00
    std::uint32_t    unk04;        // 04
    NamedForm7d8c40* form;         // 08
    Forcer7d8c40*    forcer;       // 10
    std::uint8_t     unk18[0x08];  // 18
    std::uint8_t     state;        // 20
    std::uint8_t     unk21[0x07];  // 21
};
static_assert(sizeof(Entry7d8c40) == 0x28, "Entry7d8c40 size");

// The save buffer with the one call that writes a form's number.
struct FormIDBuffer7d8c40 : public BGSSaveGameBuffer
{
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_flags);
};

// A partial view of the list's owner; its name is a placeholder.
struct Owner7d8c40
{
    // compared: 0x7d8c40
    void Function7d8c40(BGSSaveGameBuffer* a_buffer);

    std::uint8_t          unk00[0x08];  // 00
    BSTArray<Entry7d8c40> entries;      // 08
};
static_assert(offsetof(Owner7d8c40, entries) == 0x08, "Owner7d8c40::entries offset");
