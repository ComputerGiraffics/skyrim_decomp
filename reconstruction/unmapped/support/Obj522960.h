// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map, sibling sources through shared headers, CrashLogger PDB names through shared headers, image RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI; via bscore/BSTArray_ce0a20.h.
// QSize: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h.
// BSTArrayHeapAllocator: EXE_RTTI; via bscore/BSTArray_ce0a20.h.
// Iterator, QItems, Remove, pItem: GUESS(low); via bscore/BSTArray_ce0a20.h.
// Rect522960, left, top, right, bottom, Obj522960, ReverseEnd: GUESS(low) STANDIN
// Function522960, selected, current, box, destination: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTArray_ce0a20.h"

struct Rect522960
{
    float left;
    float top;
    float right;
    float bottom;
};

struct Obj522960 : BSTArray<Rect522960, BSTArrayHeapAllocator>
{
    // The reverse sentinel is one position before the first rectangle. This relies on MSVC pointer arithmetic.
    Iterator ReverseEnd()
    {
        return Iterator(QSize() == 0 ? nullptr : QItems() - 1);
    }
    void Function522960(const Iterator& selected);
};
