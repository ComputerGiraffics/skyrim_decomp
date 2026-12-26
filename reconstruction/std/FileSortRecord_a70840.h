// Source exposure: mixed (the pinned image listing; what is labelled there in the included reconstruction/std/FileSortRecord_a73e60.h and, by way of it, bscore/BSTArray_a73e60.h and bscore/BSFixedString_eb1040.h, among it CrashLogger PDB names, community declarations of CommonLibSSE-NG and the sibling body of BSTArray::Add, fo4-private@1b765c70; declarations of unmapped/support/FreeFunction_a6e040.h, labelled there; of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// FileSortRecord, SortByFile_a73e60: GUESS(low) STANDIN; from std/FileSortRecord_a73e60.h, labelled there
// GetFile, head, number, name, files, unk68, unk70, a_other: from std/FileSortRecord_a73e60.h, labelled there
// QString, SortNumber_a73e60, SortText_a73e60, text: from std/FileSortRecord_a73e60.h, labelled there
// QSize, entry: from bscore/BSTArray_a73e60.h and bscore/BSFixedString_eb1040.h, labelled there
// Accepts_a6e040: from unmapped/support/FreeFunction_a6e040.h, labelled there
// file, i: GUESS(low)
// Adapted bodies: none here; the included bscore/BSTArray_a73e60.h has one and names it.
#pragma once

#include "../unmapped/support/FreeFunction_a6e040.h"
#include "FileSortRecord_a73e60.h"

#include <algorithm>
#include <cstddef>

// Three steps of the standard sort of an array of records: the end game for short ranges and the two moves of a heap.
extern template FileSortRecord* std::_Insertion_sort_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord* const, SortByFile_a73e60);  // compared: 0xa70840
extern template void std::_Pop_heap_hole_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);  // compared: 0xa73490
extern template void std::_Push_heap_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);  // compared: 0xa739a0
