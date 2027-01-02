// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// IndexedRangeEntry, IndexedRangeEntry::Span: GUESS(low); inferred from the operations on the arguments and storage.
#pragma once

// count, first, last, index, owner, size, Limits, stride, next, Reset, limits, range, begin, end, parent, position, selected: GUESS(low)

struct IndexedRangeEntry
{
    virtual ~IndexedRangeEntry();

    int count = 0;
    struct Span
    {
        int first = -1;
        int last = -1;
    } range;
    int index;
    void* owner;
    int size = 0;
    struct Limits
    {
        int stride;
        int next;
        // Restores unit stride and clears the next index.
        void Reset()
        {
            stride = 1;
            next = -1;
        }
    } limits;
    void* begin = nullptr;
    void* end = nullptr;

    IndexedRangeEntry(void* parent, int position);  // compared: 0xeafe00
};
