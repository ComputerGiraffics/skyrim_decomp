// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa90 Function12aa90
// Adapted bodies: none
#include "FreeFunction_12aa90.h"

// noexcept: the function exception flags include the non-throwing boundary.
void Function12aa90() noexcept
{
    auto& array = g_array12aa90;
    if (array.storage.data) {
        array.storage.Clear();
        array.size.count = 0;
    }
    array.size.~ArraySize12aa90();
    array.storage.~ArrayStorage12aa90();
}
