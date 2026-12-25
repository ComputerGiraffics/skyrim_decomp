// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; bscore/BSPointerHandleManagerInterface_2f60c0.h, skyrim_shared/conditions/ConditionFunctions_32fc80.h, unmapped/support/TESObjectCELL_2db8a0.h labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Cell2db8a0Set, Cell2db8a0Ref, Cell2db8a0Allocator, Cell2db8a0Length, Cell2db8a0Iterator: declared in the included header of 0x2db8a0
// BSPointerHandle, HandledObject, BSPointerHandleManagerInterface, TESObjectREFR::GetMapMarkerData: declared in the included headers, labelled there
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (HandleAdapter): EXE_RTTI
// Owner2ce040, Function2ce040, Visit, output, HandleArray, data, limit, unk0C, count, HandleAdapter, array, GetBaseObject_2ce040, CreateRefHandle_2ce040, g_mapMarkerBase_31df280: GUESS(low)
// a_array, a_handle, a_object, a_ref, destination, entries, handle, index, made, ref, set, visit: GUESS(low) STANDIN; placeholder names
// Append, Cell2db8a0Object, current, ptr, value: from unmapped/support/TESObjectCELL_2db8a0.h, labelled there
// Function2f60c0: from bscore/BSPointerHandleManagerInterface_2f60c0.h, labelled there
#pragma once

#include "TESObjectCELL_2db8a0.h"
#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"
#include "../../skyrim_shared/conditions/ConditionFunctions_32fc80.h"

// Walks the references of a cell and collects handles of the map markers.
class Owner2ce040
{
public:
    // A growing array whose storage comes from the heap.
    struct HandleArray
    {
        void*            data;   // 00
        unsigned         limit;  // 08
        unsigned         unk0C;  // 0C
        Cell2db8a0Length count;  // 10
    };

    // Lets the common array code request storage for that array.
    struct HandleAdapter : Cell2db8a0Allocator
    {
        // Binds the adapter to the array that receives the storage.
        inline explicit HandleAdapter(HandleArray* a_array) : array(a_array) {}
        void Resize(unsigned) override;

        HandleArray* array;  // 08
    };

    // Stores the handle of each map marker reference it is given in an array.
    struct Visit
    {
        HandleArray*     output;  // 00

        // Appends the handle of the reference when it is a map marker.
        inline void operator()(Cell2db8a0Ref value) const;
    };

    // Visits every reference of the set with the given collector.
    static unsigned Function2ce040(Cell2db8a0Set& set, Visit*& visit);  // compared: 0x2ce040
};
