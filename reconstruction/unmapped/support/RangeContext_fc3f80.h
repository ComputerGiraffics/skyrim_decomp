// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// RangeContext, RangeContext::RangeContext, Range, Limits: GUESS(low) STANDIN
// owner, begin, end, context, Reset, range, current, lower, upper, limits, next, flags, ownerArg, first, last, source: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct RangeContext
{
    void* owner;
    struct Range
    {
        void* begin;
        void* end;
        void* context;

        // Sets the bounds and the context for this range.
        void Reset(void* first, void* last, void* source)
        {
            context = source;
            begin = first;
            end = last;
        }
    } range;
    void* current;
    struct Limits
    {
        void* lower = nullptr;
        void* upper = nullptr;
    } limits;
    void* next;
    unsigned flags;

    RangeContext(void* ownerArg, void* first, void* last, void* source);  // compared: 0xfc3f80
};
