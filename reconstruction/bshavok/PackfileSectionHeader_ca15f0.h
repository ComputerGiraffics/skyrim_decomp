// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling-build symbol names and names from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array steps are those of the merged hkArrayOps.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackfileSectionHeader_ca15f0, ReadExports, ReadImports, NamedAddress_ca15f0, name, address, a_sectionData, a_exports, a_imports, kEndOfTable, ConstructElements_ca15f0, a_first, a_count, i, AddOne_ca15f0, a_array: GUESS(low)
// PackfileSectionHeader_c3d680, exportsOffset, importsOffset, endOffset: from PackfileSectionHeader_c3d680.h, labelled there
// Functionca17b0, Functionca17c0: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_ca17b0.h"
#include "../unmapped/support/FreeFunction_ca17c0.h"
#include "PackfileSectionHeader_c3d680.h"
#include "hkArrayOps.h"

// A name and the place in the section that belongs to it.
struct NamedAddress_ca15f0
{
    const char* name;     // 00
    char*       address;  // 08
};
static_assert(sizeof(NamedAddress_ca15f0) == 0x10, "NamedAddress_ca15f0 size");

// Walks over new elements of a plain type, which need no setting up. guess: the walk is what a shared step for all types
// leaves for such a type; the compared code keeps the place of the loop.
template <class T>
inline void ConstructElements_ca15f0(T* a_first, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        static_cast<void>(a_first[i]);
    }
}

// Adds an element at the end and gives it back to be filled in.
template <class T>
inline T& AddOne_ca15f0(hkArray<T>& a_array)
{
    hkArrayOps::ReserveOne(a_array);
    ConstructElements_ca15f0(hkArrayOps::End(a_array), 1);
    return a_array._data[a_array._size++];
}

// The merged section header with the two members that list its named places. Each entry of a table is an offset and a
// name; the tables follow each other.
struct PackfileSectionHeader_ca15f0 : PackfileSectionHeader_c3d680
{
    // The offset that stands after the last entry of a table.
    static constexpr std::int32_t kEndOfTable = -1;

    void ReadExports(char* a_sectionData, hkArray<NamedAddress_ca15f0>& a_exports) const;  // compared: 0xca15f0
    void ReadImports(char* a_sectionData, hkArray<NamedAddress_ca15f0>& a_imports) const;  // compared: 0xca16d0
};
static_assert(sizeof(PackfileSectionHeader_ca15f0) == 0x30, "PackfileSectionHeader_ca15f0 size");
