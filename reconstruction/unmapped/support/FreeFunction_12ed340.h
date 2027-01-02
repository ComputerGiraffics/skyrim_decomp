// Source exposure: mixed (community declarations through bscore/MemoryManager.h and bscore/BSScrapArray.h; the pinned image listing; through the included headers, the sources they name).
// Code origin: original reconstruction from the pinned image listing; the string class is the merged one of FreeFunction_12cc510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; HasKey compares as the loop of Function12cc510 in FreeFunction_12cc510.cpp does
// TextEntry12ed340, FindEntry12ed340: GUESS(low) STANDIN; as in the merged FreeFunction_12ecfe0.h
// key, text, HasKey, a_key, g_entries3356568, i: GUESS(low)
// BSString_12cc510, CompareNoCase, c_str: from FreeFunction_12cc510.h, labelled there
// BSTArray, size: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12cc510.h"

// An entry of a table that maps names to texts. Declared again because the merged FreeFunction_12ecfe0.h leaves the name out, and the
// string class of the merged FreeFunction_12ec9a0.h declares only its destructor and its Set, whose bodies matter here.
struct TextEntry12ed340
{
    // Tells whether this is the entry of a name; upper and lower case count as equal.
    bool HasKey(const char* a_key) const { return key.CompareNoCase(BSString_12cc510(a_key).c_str()) == 0; }

    BSString_12cc510 key;   // 00
    BSString_12cc510 text;  // 10
};
static_assert(offsetof(TextEntry12ed340, text) == 0x10, "TextEntry12ed340::text offset");
static_assert(sizeof(TextEntry12ed340) == 0x20, "TextEntry12ed340 size");

// The table. The merged FreeFunction_12ec9a0.h calls it g_entries_12ec9a0.
extern BSTArray<TextEntry12ed340*> g_entries3356568;  // data at 0x3356568

TextEntry12ed340* FindEntry12ed340(const char* a_key);  // compared: 0x12ed340
