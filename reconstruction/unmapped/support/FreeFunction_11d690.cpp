// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x11d690 Function11d690
// Adapted bodies: none
#include "FreeFunction_11d690.h"

// noexcept: the function exception flags include the non-throwing boundary.
void Function11d690() noexcept
{
    auto& array = g_array11d690;
    if (array.storage.data) {
        array.storage.Clear();
        array.size.count = 0;
    }
    array.size.~ArraySize11d690();
    array.storage.~ArrayStorage11d690();
}
