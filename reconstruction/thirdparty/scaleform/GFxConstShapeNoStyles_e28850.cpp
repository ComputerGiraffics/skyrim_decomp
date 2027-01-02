// Source exposure: mixed (the pinned image listing; the sources of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the function follows the merged Shape_e289d0.cpp, and the iterator as said in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe28850 GFxConstShapeNoStyles::Unk_12
// Adapted bodies: GFxConstShapeNoStyles::Unk_12 from Shape_e289d0::CreateIterator of the merged unmapped/support/Shape_e289d0.cpp (MIT); those of the header as named there
// kCategory, storage: GUESS(low)
#include "GFxConstShapeNoStyles_e28850.h"

// Makes an iterator over the paths of the shape, in the heap that the shape lies in. Gives null when there is no memory.
void* GFxConstShapeNoStyles::Unk_12()
{
    const GAllocDebugInfo kCategory{ 2 };
    void* const           storage = g_globalHeap->AllocAutoHeap(this, sizeof(PathIteratore28850), &kCategory);
    return storage ? ::new (storage) PathIteratore28850(this) : nullptr;
}
