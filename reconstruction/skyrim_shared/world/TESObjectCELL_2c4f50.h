// Source exposure: mixed (the pinned image listing; community declarations; 2013 symbol map names through the included header; project cell units).
// Code origin: original reconstruction from the pinned image listing; the spin lock is the shared one in bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::spinLock, TESObjectCELL::references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the import
// TESObjectCELL::FindReference2c4f50, ReferenceTable, ReferenceTable::entries: GUESS(low)
// ReferenceEntries, ReferenceEntries::Walk2cf710, TESObjectREFR, TESForm, NiPointer, BSContainer::ForEachResult: from ReferenceEntries_2dba60.h, labelled there
// FindVisit, FindVisit::found, FindVisitRef, FindVisitRef::visit: from ReferenceEntries_2cf710.h, labelled there
// unk00, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSSpinLock.h"
#include "ReferenceEntries_2cf710.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

static_assert(0x28 == sizeof(ReferenceEntries), "the walked part of the set spans 0x28 bytes");

// The cell's reference set: a scatter table of counted reference pointers; the walker takes the part
// that starts eight bytes in.
struct ReferenceTable
{
    // 00
    std::uint64_t unk00;
    // 08
    ReferenceEntries entries;
};
static_assert(0x30 == sizeof(ReferenceTable), "the reference table spans 0x30 bytes");

class TESObjectCELL
{
public:
    // Guess: the reference the visitor settles on, or null; the walk runs under the cell lock.
    TESObjectREFR* FindReference2c4f50();

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable references;
    std::uint8_t unkB8[0x68];
    // 120
    BSSpinLock spinLock;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the cell lock sits at 0x120");
