// Source exposure: mixed (the executable's run-time type information, community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, the key and the comparison come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: none
// RemoveSecond1275f60, KeyedTextLists1275f60, KeyedText1275f60, KeyedTextArray1275f60, key, value, text, unk000, first, second, a_lists, a_key: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BSPlatform::BSContentId: EXE_RTTI STANDIN; from unmapped/support/ContentRecord_a75d30.h, labelled there. guess: that the key is that class, which has the same copy constructor and destructor
// BSString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/ContentRecord_a75d30.h"

// A 64-bit value and a text, filed under a key. Declared again because the key of the merged KeyedText1275e80 cannot be compared.
struct KeyedText1275f60
{
    BSPlatform::BSContentId key;    // 00
    std::uint64_t           value;  // 28
    BSString                text;   // 30
};
static_assert(offsetof(KeyedText1275f60, value) == 0x28, "KeyedText1275f60::value offset");
static_assert(offsetof(KeyedText1275f60, text) == 0x30, "KeyedText1275f60::text offset");
static_assert(sizeof(KeyedText1275f60) == 0x40, "KeyedText1275f60 size");

using KeyedTextArray1275f60 = BSTArray<KeyedText1275f60, BSTArrayHeapAllocator>;
static_assert(sizeof(KeyedTextArray1275f60) == 0x18, "KeyedTextArray1275f60 size");

// An object with two arrays of keyed texts. Declared again because the merged KeyedTextLists1275e80 has them as plain storage,
// which cannot remove an item.
class KeyedTextLists1275f60
{
public:
    std::uint8_t          unk000[0x138];  // 000
    KeyedTextArray1275f60 first;          // 138
    KeyedTextArray1275f60 second;         // 150
};
static_assert(offsetof(KeyedTextLists1275f60, first) == 0x138, "KeyedTextLists1275f60::first offset");
static_assert(offsetof(KeyedTextLists1275f60, second) == 0x150, "KeyedTextLists1275f60::second offset");

void RemoveSecond1275f60(KeyedTextLists1275f60& a_lists, BSPlatform::BSContentId a_key);  // compared: 0x1275f60
