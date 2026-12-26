// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc3c300 BShkbHkxDBData_c3c300::~BShkbHkxDBData_c3c300
// Adapted bodies: none
#include "BShkbHkxDBData_c3c300.h"

// Notifies single-reference entries, releases all entry references, and frees the entry array.
BShkbHkxDBData_c3c300::~BShkbHkxDBData_c3c300()
{
    for (std::int32_t i = 0; i < entries.size; ++i) {
        hkReferencedObject* item = static_cast<hkReferencedObject*>(entries.data[i]);
        if (item->refCount0A == 1) {
            item->OnLastRef();
        }
    }

    for (std::int32_t i = 0; i < entries.size; ++i) {
        static_cast<hkReferencedObject*>(entries.data[i])->ReleaseRef();
    }

    entries.size = 0;
}
