// Source exposure: mixed (community headers, among them include/RE/T/TESObjectREFR.h of CharmedBaryon/CommonLibSSE-NG@b93280e; 2013 symbol map names; permitted sibling game code, through the merged headers; the pinned image listing; through bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there).
// Code origin: the visitor and the append are written from the pinned image listing; the table walk, the counted pointer and the scratch array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// CellReferenceTable, CellReferenceTable::Shim, BSContainer, BSContainer::ForEachResult, NiPointer, TESForm, TESBoundObject, TESObjectREFR: from skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there
// BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, AddUninitialized, capacity, kNoRoom: from bscore/BSScrapArray.h, labelled there
// GetBaseObject, IsDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as members of TESObjectREFR in include/RE/T/TESObjectREFR.h there; the merged view of the class leaves them out, so they are statics of the visitor here, with their bodies written for this unit
// PlacedObjectCollector, references, baseObject, AddReference, StoreReference, a_array, a_slot, a_ref, a_visit, index: GUESS(low) STANDIN; no source names the visitor
// data, objectReference, formFlags, RecordFlags, kDisabled, kContinue, get: from skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/world/TESObjectCELL_2c0c70.h"

// Writes the plain pointer of a counted reference into a slot of an array.
inline void StoreReference(TESObjectREFR*& a_slot, NiPointer<TESObjectREFR> a_ref) { a_slot = a_ref.get(); }

// Appends the plain pointer of a counted reference; returns its index, or kNoRoom when there is no room. The array does not
// count its references.
// NOTE: original passes the counted pointer by value here and again to StoreReference, so each step holds one more count on
// the reference while it runs and drops it on return, although the array keeps no count.
// guess: each helper takes the counted pointer itself so that the reference cannot go away under it.
inline std::uint32_t AddReference(BSScrapArray<TESObjectREFR*>& a_array, NiPointer<TESObjectREFR> a_ref)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.capacity(), sizeof(TESObjectREFR*));
    if (index != BSScrapArray<TESObjectREFR*>::kNoRoom) {
        StoreReference(a_array[index], a_ref);
    }
    return index;
}

// Lists the references of a cell that place one base object.
class PlacedObjectCollector
{
public:
    // Appends an enabled reference whose base object is the wanted one.
    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) const
    {
        if (GetBaseObject(a_ref.get()) == baseObject && !IsDisabled(a_ref.get())) {
            AddReference(references, a_ref);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    // The object that the reference places.
    static const TESBoundObject* GetBaseObject(const TESObjectREFR* a_ref) { return a_ref->data.objectReference; }

    // Whether the reference is switched off.
    static bool IsDisabled(const TESObjectREFR* a_ref) { return (a_ref->formFlags & TESForm::RecordFlags::kDisabled) != 0; }

    BSScrapArray<TESObjectREFR*>& references;  // 00
    const TESBoundObject*         baseObject;  // 08
};
