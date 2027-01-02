// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map, sibling sources through shared headers, CrashLogger PDB names through shared headers, image RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI; via bscore/BSTArray_ce0a20.h.
// QSize: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h.
// BSTArrayHeapAllocator: EXE_RTTI; via bscore/BSTArray_ce0a20.h.
// Iterator, QItems, Remove, pItem: GUESS(low); via bscore/BSTArray_ce0a20.h.
// Rect522960, left, top, right, bottom, Obj522960, ReverseEnd: GUESS(low) STANDIN
// Function522960, selected, current, box, destination: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x522960 Obj522960::Function522960
// Adapted bodies: none
// CI hash: 0x522960 ?Function522960@Obj522960@@QEAAXAEBV?$BSTArrayIterator@URect522960@@@@@Z
#include "Obj522960.h"

// Expand the selected rectangle and erase its overlapping neighbors.
void Obj522960::Function522960(const Iterator& selected)
{
    auto* current = QSize() == 0 ? nullptr : QItems() + (QSize() - 1);
    while (current != ReverseEnd().pItem) {
        auto& box = *selected;
        if (current != &box && !(box.left > current->right) &&
            !(current->left > box.right) && current->bottom >= box.top &&
            !(current->top > box.bottom)) {
            auto& destination = *selected;
            destination.left = box.left < current->left ? box.left : current->left;
            destination.top = current->top < box.top ? current->top : box.top;
            destination.right = current->right > box.right ? current->right : box.right;
            destination.bottom = current->bottom > box.bottom ? current->bottom : box.bottom;

            // The original keeps the same selected slot even when erasing an earlier
            // rectangle can shift the contents of that slot.
            current = Remove(Iterator(current)).pItem;
            if (current != ReverseEnd().pItem) {
                --current;
            }
        } else {
            --current;
        }
    }
}
