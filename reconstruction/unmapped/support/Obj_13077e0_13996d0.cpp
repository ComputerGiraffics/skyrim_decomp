// Source exposure: mixed (the pinned image listing; project declarations and CrashLogger PDB names through the included headers; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h).
// Code origin: original reconstruction using the shared item list
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13996d0 Obj_13077e0::RemoveItem
// Adapted bodies: none
#include "Obj_13077e0_13996d0.h"

#include <algorithm>

// Removes the item for a_key under the list lock. The key must be present.
void Obj_13077e0::RemoveItem(std::uint64_t a_key)
{
    LockGuard_12f9b10 guard(&lock);
    smallVec.erase(std::find_if(smallVec.begin(), smallVec.end(),
        [a_key](const InlineElem_13077e0& a_item) { return a_item.unk00 == a_key; }));
}
