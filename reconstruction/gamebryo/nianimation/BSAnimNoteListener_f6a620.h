// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bscore/MemoryManager.h, drawing on community and symbol-file names).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNoteListener: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNoteListener::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// padding_0_: GUESS(low); placeholder name
// AddHandler: GUESS(low); the owner follows from the image's type information, which names the array's element type after this class
// HandlerEntry::HandlerEntry, HandlerEntry::operator new, a_key, a_handler, a_size: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"

struct HandlerArg;
struct HandlerEntry;
struct HandlerObject;


class HandlerObject
{
  public:
    virtual void unk00();
    virtual void Handle(void* pArg);
};

struct HandlerEntry
{
    unsigned int m_key;
    HandlerObject* m_pEntryObject;

    // Sets both members.
    HandlerEntry(unsigned int a_key, HandlerObject* a_handler) :
        m_key(a_key), m_pEntryObject(a_handler)
    {}

    // An entry's memory comes from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

// Stand-in layout: the members and virtual slots the function uses, at the target offsets; the padding is a guess.
struct HandlerArg
{
  public:
    char padding_0_[16];
    unsigned int m_key;
};

class BSAnimNoteListener
{
  public:
    int unk00;
    HandlerEntry** m_ppEntries;
    unsigned short unk08;
    unsigned short m_uiItemCount;

    void Update(HandlerArg* a1);

    // Appends an entry with this key and handler unless one is there already; always returns false.
    bool AddHandler(unsigned int a_key, HandlerObject* a_handler);  // compared: 0xf6a330, in gamebryo/nianimation/BSAnimNoteListener_f6a330.cpp
};
