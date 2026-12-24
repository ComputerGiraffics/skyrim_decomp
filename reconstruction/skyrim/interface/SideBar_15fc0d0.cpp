// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15fc0d0 SideBar::Function15fc0d0
// Adapted bodies: none.
#include "SideBar_15fc0d0.h"

// Hides the item at the index and, for one of the first nine items, lowers the counter at 0xC4.
// Does nothing when the item is hidden already.
void SideBar::Function15fc0d0(std::int32_t a_index)
{
    // BUG: original continues only when the index is out of range
    if (a_index < 0 || a_index >= items.size()) {
        UI_element* const item = items[a_index];
        if (item->visible) {
            item->visible = false;
            if (a_index < kCountedItems) {
                --unkC4;
            }
        }
    }
}
