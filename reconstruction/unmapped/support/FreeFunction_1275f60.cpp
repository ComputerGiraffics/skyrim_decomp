// Source exposure: mixed (the executable's run-time type information, community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, the key and the comparison come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1275f60 RemoveSecond1275f60
// item: GUESS(low)
#include "FreeFunction_1275f60.h"

// Removes the first keyed text of the second list whose key matches a_key, and destroys it. Nothing happens when there is none.
void RemoveSecond1275f60(KeyedTextLists1275f60& a_lists, BSPlatform::BSContentId a_key)
{
    for (KeyedTextArray1275f60::Iterator item = a_lists.second.Begin(); item != a_lists.second.End(); ++item) {
        if (a_key.Matches((*item).key)) {
            a_lists.second.Remove(item);
            break;
        }
    }
}
