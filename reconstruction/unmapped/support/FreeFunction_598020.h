// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names and sibling names, through the merged BSStringT_19ebc0.h and BSString.h).
// Code origin: the declarations are original, from the pinned image listing; Text598020::Set and Text598020::CopyFrom follow the merged unmapped/support/BSStringT_19ebc0.h.
// Adapted bodies: BSStringT_19ebc0::Set and BSStringT_19ebc0::CopyFrom, unmapped/support/BSStringT_19ebc0.h (CC0-1.0). Changes: storage from the process heap, the old block freed after the copy, the result left out.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Text598020: STANDIN GUESS(low); the engine's BSStringT for ordinary text
// Text598020::SetText, Text598020::Set, Text598020::CopyFrom, Text598020::Allocate, Text598020::Free, c_str, a_text, a_length, a_maxLength, a_size, a_block, oldData, wanted, copied, length: GUESS(low)
// Record598020, unk00, unk04, text08, text18, Target598020, Slot00 to Slot03, GetTarget_5869a0: STANDIN GUESS(low); the classes are not identified
// Function598020, Function597ee0, g_text3210f18, g_record3210f28, g_word3210fb8, g_handle20b43b8, a_first, a_second, a_record, a_source, a_handle, target: GUESS(low)
// BSString, _data, _size, _capacity, MemoryManager: from bscore/BSString.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSString.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// BSString with its Set. The merged BSStringT in bscore/BSStringT_10c5b0.h has no body for Set, which is inlined here.
class Text598020 : public BSString
{
public:
    // Replaces the text; the separate copy of Set.
    bool SetText(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    // Returns the characters, or the empty text when there is no block.
    const char* c_str() const { return _data ? _data : ""; }

    // Copies characters from a source that may overlap the block, terminates them and records the length.
    void CopyFrom(const char* a_text, std::uint32_t a_length)
    {
        if (_capacity >= 1) {
            if (_data > a_text && _data <= a_text + a_length) {
                Function10c1d0(_data, _capacity, a_text, a_length);
            } else if (_data != a_text) {
                Function10c240(_data, _capacity, a_text, a_length);
            }
            _data[a_length] = 0;
            if (a_length <= 0xFFFF) {
                _size = static_cast<std::uint16_t>(a_length);
            } else {
                _size = 0xFFFF;
            }
        } else {
            _size = 0;
        }
    }

    // Gives a block back to the process heap, as the array delete of bscore/BSString.h does.
    // noexcept: it stands for that operator delete[], and a C++ deallocation function never throws.
    // __forceinline: the engine expands its text setter, with the release of the old block, at this use.
    static __forceinline void Free(char* a_block) noexcept
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    // Takes a block of the given size and returns its size, or 0 without one.
    std::uint32_t Allocate(std::uint32_t a_size)
    {
        _data = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
        return _data ? a_size : 0;
    }

    // Replaces the text, in a new block when the old one is too small.
    // __forceinline: the engine expands its text setter, with the release of the old block, at this use.
    __forceinline void Set(const char* a_text)
    {
        std::uint32_t copied = static_cast<std::uint32_t>(std::strlen(a_text));
        char* const   oldData = _data;
        std::uint32_t wanted = copied + 1;
        if (wanted > _capacity) {
            const std::uint16_t length = static_cast<std::uint16_t>(Allocate(wanted));
            _capacity = length;
            wanted = std::min<std::uint32_t>(wanted, length);
        }
        if (wanted <= copied) {
            copied = wanted - 1;
        }
        if (_data) {
            CopyFrom(a_text, copied);
            if (oldData != _data && oldData) {
                Free(oldData);
            }
        }
    }
};
static_assert(sizeof(Text598020) == 0x10, "Text598020 size");

// Two numbers and two texts.
// Declared again: the merged Owner125ac80_91c40.h names only the pointer of each text, and its text type has no Set.
class Record598020
{
public:
    // Copies the numbers and the texts.
    Record598020& operator=(const Record598020& a_source)
    {
        unk00 = a_source.unk00;
        unk04 = a_source.unk04;
        text08.SetText(a_source.text08.c_str(), 0);
        text18.SetText(a_source.text18.c_str(), 0);
        return *this;
    }

    std::int32_t unk00;   // 00
    std::int32_t unk04;   // 04
    Text598020   text08;  // 08
    Text598020   text18;  // 18; guess: the name GetTarget_5869a0 looks up
};
static_assert(offsetof(Record598020, text18) == 0x18, "Record598020::text18 offset");
static_assert(sizeof(Record598020) == 0x28, "Record598020 size");

// Something kept by name.
class Target598020
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    // Guess: writes a text about itself into the argument, which is emptied before the call.
    virtual void Slot03(Text598020& a_text);
};

Target598020* GetTarget_5869a0(const Record598020* a_record);           // callee at 0x5869a0
void          Function597ee0(std::int32_t a_first, std::int32_t a_second);  // callee at 0x597ee0

extern Text598020    g_text3210f18;
extern Record598020  g_record3210f28;
extern std::uint32_t g_word3210fb8;
extern std::uint64_t g_handle20b43b8;

void Function598020(const Record598020* a_record, std::uint64_t a_handle);  // compared: 0x598020
