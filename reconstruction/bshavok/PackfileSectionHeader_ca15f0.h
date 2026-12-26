// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackfileSectionHeader_ca15f0, GetExports, GetImports, NamedAddress_ca15f0, name, address, a_data, a_result, kEndOfTable, table, position, offset, entry: GUESS(low); the caller at 0xc3cd10 is named getImportsExports in the CrashLogger PDB
// ExpandOne, a_array, added: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
// PackfileSectionHeader_c3d680: from bshavok/PackfileSectionHeader_c3d680.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "PackfileSectionHeader_c3d680.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// Adds one new element to an array and returns it.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    T* added = a_array._data + a_array._size;
    // The array builds any number of new elements this way; here it is one.
    for (std::int32_t i = 0; i < 1; ++i) {
        ::new (added + i) T;
    }
    return a_array._data[a_array._size++];
}

// A name and the place in the loaded data that it stands for.
struct NamedAddress_ca15f0
{
    // Leaves both members as they are.
    NamedAddress_ca15f0() {}

    const char* name;     // 00
    char*       address;  // 08
};
static_assert(sizeof(NamedAddress_ca15f0) == 0x10, "NamedAddress_ca15f0 size");

// One section of a packfile, with the two tables that name places in it. The merged FreeFunction_c3cd10.h declares
// both functions as free functions, because its caller only passes the arguments on.
struct PackfileSectionHeader_ca15f0 : PackfileSectionHeader_c3d680
{
    void GetExports(char* a_data, hkArray<NamedAddress_ca15f0>& a_result) const;  // compared: 0xca15f0
    void GetImports(char* a_data, hkArray<NamedAddress_ca15f0>& a_result) const;  // compared: 0xca16d0
};
