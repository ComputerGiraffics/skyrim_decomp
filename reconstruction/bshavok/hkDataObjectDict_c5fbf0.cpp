// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc5fbf0 hkDataObjectDict::sub_140B83B50
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "hkDataObjectDict_c5fbf0.h"

// noinline: the integer transform is a distinct call to 0xc63cd0 before Find.
__declspec(noinline) static unsigned Hash(unsigned key)
{
    return (key >> 2) + 3;
}

void* hkDataObjectDict::sub_140B83B50(const void* key, unsigned hash)
{
    const Match match = Find(key, Hash(hash));
    return entries[match.index].value;
}
