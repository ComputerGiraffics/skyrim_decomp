// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xeafe00 IndexedRangeEntry::IndexedRangeEntry
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
#include "IndexedRangeEntry_eafe00.h"

IndexedRangeEntry::IndexedRangeEntry(void* parent, int position)
{
    int selected = 0;
    if (position != -1) {
        selected = position;
    }
    limits.Reset();
    index = selected;
    owner = parent;
}
