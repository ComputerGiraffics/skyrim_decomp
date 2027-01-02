// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing; the table walk is that of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2d6b80 TESObjectCELL::HasUndeletedReference
// Adapted bodies: none in this file
#include "TESObjectCELL_2d6b80.h"

// Tells whether the cell has a reference that is not deleted.
bool TESObjectCELL::HasUndeletedReference() const
{
    bool found = false;
    UndeletedReferenceFinder visitor{ found };
    references.ForEach(visitor);
    return found;
}
