// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h through ReferenceEntries_2dba60.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEntries, Walk2cf710, FindVisit, found, FindVisitRef, visit, reference, g_form21a3690: GUESS(low)
// TESObjectREFR, TESForm, NiPointer, BSContainer: from ReferenceEntries_2dba60.h, labelled there
#pragma once

#include "ReferenceEntries_2dba60.h"

// The object that a loot bag places; declared as in skyrim_shared/world/TESObjectCELL_2c5160.h, which has a TESObjectCELL of its own.
extern TESForm* g_form21a3690;

// The per-reference test: keeps the first reference that places the loot bag object and asks to stop there.
struct FindVisit
{
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> reference) const
    {
        if (reference && reference->GetObjectReference() == g_form21a3690) {
            found = reference.get();
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESObjectREFR*& found;
};

// The walker takes the visitor through this holder.
struct FindVisitRef
{
    const FindVisit* visit;
};
