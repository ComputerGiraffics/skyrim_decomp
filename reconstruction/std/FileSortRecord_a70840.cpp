// Source exposure: mixed (the pinned image listing; what is labelled there in the included reconstruction/std/FileSortRecord_a73e60.h and, by way of it, bscore/BSTArray_a73e60.h and bscore/BSFixedString_eb1040.h, among it CrashLogger PDB names, community declarations of CommonLibSSE-NG and the sibling body of BSTArray::Add, fo4-private@1b765c70; declarations of unmapped/support/FreeFunction_a6e040.h, labelled there; the merged bodies of unmapped/support/FreeFunction_a6de20.cpp and FreeFunction_a6e040.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: mixed: the two record members defined in the unit are adapted from merged units; the rest follows the pinned image listing.
// 0xa70840 std::_Insertion_sort_unchecked<>
// CI hash: 0xa70840 ??$_Insertion_sort_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAPEAUFileSortRecord@@PEAU1@QEAU1@USortByFile_a73e60@@@Z
// 0xa73490 std::_Pop_heap_hole_by_index<>
// CI hash: 0xa73490 ??$_Pop_heap_hole_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// 0xa739a0 std::_Push_heap_by_index<>
// CI hash: 0xa739a0 ??$_Push_heap_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// Labels: in the header of this unit.
// Adapted bodies: FileSortRecord::operator= from unmapped/support/FreeFunction_a6de20.cpp and FileSortRecord::GetFile from unmapped/support/FreeFunction_a6e040.cpp (both CC0-1.0); the included bscore/BSTArray_a73e60.h has one more and names it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FileSortRecord_a70840.h"

#include <cstdint>

// Copies the characters of another text.
// Part of the record's assignment below; the accepted body of that stands in unmapped/support/FreeFunction_a6de20.cpp (0xa6de20).
inline SortText_a73e60& SortText_a73e60::operator=(const SortText_a73e60& a_other)
{
    Set(a_other.QString(), 0);
    return *this;
}

// Copies the number, then its text.
// Part of the record's assignment below; the accepted body of that stands in unmapped/support/FreeFunction_a6de20.cpp (0xa6de20).
inline SortNumber_a73e60& SortNumber_a73e60::operator=(const SortNumber_a73e60& a_other)
{
    number = a_other.number;
    text = a_other.text;
    return *this;
}

// Copies a record except for its last flag.
// NOTE: original leaves unk78 as it was.
// Not compared here: the accepted body stands in unmapped/support/FreeFunction_a6de20.cpp (0xa6de20) and is compared there.
FileSortRecord& FileSortRecord::operator=(const FileSortRecord& a_other)
{
    head = a_other.head;
    number = a_other.number;
    name = a_other.name;
    files = a_other.files;
    unk68 = a_other.unk68;
    unk70 = a_other.unk70;
    return *this;
}

// The first file name that the check accepts, or an empty text.
// Not compared here: the accepted body stands in unmapped/support/FreeFunction_a6e040.cpp (0xa6e040) and is compared there.
const char* FileSortRecord::GetFile() const
{
    for (std::uint32_t i = 0; i < files.QSize(); ++i) {
        const char* const file = files[i].entry;
        if (Accepts_a6e040(file)) {
            return file;
        }
    }
    // literal: OBSERVED; empty string
    return "";
}

// Three steps of the standard sort of an array of records: the end game for short ranges and the two moves of a heap.
template FileSortRecord* std::_Insertion_sort_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord* const, SortByFile_a73e60);
template void std::_Pop_heap_hole_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);
template void std::_Push_heap_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);
