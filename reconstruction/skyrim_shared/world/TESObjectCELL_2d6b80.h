// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing; the table walk is that of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UndeletedReferenceFinder, UndeletedReferenceFinder::found, a_ref, kDeletedFlagBit: GUESS(low)
// TESObjectCELL, TESObjectCELL::HasUndeletedReference, CellReferenceTable, TESObjectREFR, NiPointer, BSContainer::ForEachResult: from TESObjectCELL_2bfb10.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "TESObjectCELL_2bfb10.h"

// The number of the record flag of a deleted form.
constexpr std::uint32_t kDeletedFlagBit = 5;

// Looks for a reference that is not deleted.
class UndeletedReferenceFinder
{
public:
    // Notes that there is one and asks to stop from then on.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && !a_ref->HasRecordFlag(kDeletedFlagBit)) {
            found = true;
        }
        return found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    bool& found;  // 00
};
