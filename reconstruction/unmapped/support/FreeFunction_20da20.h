// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original; the reading of a text by its number follows the merged unmapped/support/TextSource_20dc20.cpp
// SPDX-License-Identifier: CC0-1.0
// kTextContext20da20, ReadChunkText, GetText_20da20, a_text, a_file, a_index, scope, key, texts, id, buffer, text: GUESS(low)
// SetFixedString, a_string, a_str, a_flags: from skyrim_shared/extradata/ExtraTextDisplayData_189950.h, labelled there
// TESFile, MemoryContextScope, ByteOrder, AutoScrapBuffer, BSFixedString, TextTable20dc20, TextList20dc20: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/ByteOrder.h"
#include "../../skyrim_shared/forms/TESFile_262b20.h"
#include "TextSource_20dc20.h"

// The memory context for the texts of the string tables.
constexpr std::uint32_t kTextContext20da20 = 0x64;

// Puts a text into a pooled string.
void SetFixedString(BSFixedString* a_string, const char* a_str, std::uint32_t a_flags);  // callee at 0xeb1430

// Reads the current chunk of a file as a text, from the string tables of the file where it has them.
void ReadChunkText(BSFixedString& a_text, TESFile& a_file);  // compared: 0x20da20
