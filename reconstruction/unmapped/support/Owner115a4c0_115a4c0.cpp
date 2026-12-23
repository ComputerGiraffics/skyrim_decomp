// Source exposure: mixed (Owner115a430_115a430.h, labelled there; FreeFunction_aa77d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x115a4c0 Owner115a430::~Owner115a430
// CI hash: 0x115a4c0 ??1Owner115a430@@UEAA@XZ
#include "Owner115a4c0_115a4c0.h"

// Deletes the critical section when there is one; the entries are destroyed and released by the array member.
Owner115a430::~Owner115a430()
{
    if (Section115a430* section = unk28) {
        DeleteCriticalSection(section);
        GetRouter115a430().heap->BlockFree(section, sizeof(Section115a430));
    }
}
