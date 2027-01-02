// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xfc3f80 RangeContext::RangeContext
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "RangeContext_fc3f80.h"

RangeContext::RangeContext(void* ownerArg, void* first, void* last, void* source)
{
    owner = ownerArg;
    range.Reset(first, last, source);
    current = nullptr;
    next = nullptr;
    flags = 0;
}
