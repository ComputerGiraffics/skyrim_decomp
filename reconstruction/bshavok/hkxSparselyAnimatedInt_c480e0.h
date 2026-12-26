// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxSparselyAnimatedInt: EXE_RTTI; declared again because the merged hkxSparselyAnimatedInt_c470a0.h has no members
// hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt: GUESS(low); hkxSparselyAnimatedEnum, whose deleting destructor at 0xc48ee0 calls it, adds one counted pointer behind the two arrays
// hkxSparselyAnimatedEnum: EXE_RTTI STANDIN; declared again as a derived class, because the merged hkxSparselyAnimatedEnum_c47070.h has no members; its constructor is an emission helper that makes the compiler write the compared destructor
// type: GUESS(low)
// ints, times: OBSERVED; from the image's reflection data
// hkReferencedObject, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A number that changes at certain times. Compared: 0xc480e0, the destructor that the compiler writes for it.
class hkxSparselyAnimatedInt : public hkReferencedObject
{
public:
    hkArray<std::int32_t> ints;   // 10
    hkArray<float>        times;  // 20
};
static_assert(offsetof(hkxSparselyAnimatedInt, times) == 0x20, "hkxSparselyAnimatedInt::times offset");
static_assert(sizeof(hkxSparselyAnimatedInt) == 0x30, "hkxSparselyAnimatedInt size");

// The same for the values of an enumeration.
class hkxSparselyAnimatedEnum : public hkxSparselyAnimatedInt
{
public:
    hkxSparselyAnimatedEnum();

    hkRefPtr<hkReferencedObject> type;  // 30
};
static_assert(sizeof(hkxSparselyAnimatedEnum) == 0x38, "hkxSparselyAnimatedEnum size");
