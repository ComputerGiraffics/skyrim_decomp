// Source exposure: mixed (the pinned image listing; what is labelled there in the included reconstruction/std/FileSortRecord_a73e60.h and, by way of it, bscore/BSTArray_a73e60.h and bscore/BSFixedString_eb1040.h, among it CrashLogger PDB names, community declarations of CommonLibSSE-NG and the sibling body of BSTArray::Add, fo4-private@1b765c70; declarations of unmapped/support/FreeFunction_a6e040.h, labelled there; the merged bodies of unmapped/support/FreeFunction_a6de20.cpp and FreeFunction_a6e040.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: mixed: the two record members defined in the unit are adapted from merged units; the rest follows the pinned image listing.
// FileSortRecord, SortByFile_a73e60: GUESS(low) STANDIN; from std/FileSortRecord_a73e60.h, labelled there
// GetFile, Set, QString, SortText_a73e60, SortNumber_a73e60, head, number, name, files, text, unk68, unk70, a_other: from std/FileSortRecord_a73e60.h, labelled there
// QSize, entry: from bscore/BSTArray_a73e60.h and bscore/BSFixedString_eb1040.h, labelled there
// Accepts_a6e040: from unmapped/support/FreeFunction_a6e040.h, labelled there
// file, i: GUESS(low)
// Adapted bodies: FileSortRecord::operator= from unmapped/support/FreeFunction_a6de20.cpp and FileSortRecord::GetFile from unmapped/support/FreeFunction_a6e040.cpp (both CC0-1.0), defined in the .cpp of this unit; the included bscore/BSTArray_a73e60.h has one more and names it.
#pragma once

#include "../unmapped/support/FreeFunction_a6e040.h"
#include "FileSortRecord_a73e60.h"

#include <algorithm>
#include <cstddef>

// Three steps of the standard sort of an array of records: the end game for short ranges and the two moves of a heap.
extern template FileSortRecord* std::_Insertion_sort_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord* const, SortByFile_a73e60);  // compared: 0xa70840
extern template void std::_Pop_heap_hole_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);  // compared: 0xa73490
extern template void std::_Push_heap_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);  // compared: 0xa739a0
