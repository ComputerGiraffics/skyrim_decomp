// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, as in the merged std/StdVector12896b0.
// Adapted bodies: none; the compared body is the standard container's own member
// 0x12a3370 std::vector<StdElement12a3370>::_Reallocate_exactly
// CI hash: 0x12a3370 ?_Reallocate_exactly@?$vector@UStdElement12a3370@@V?$allocator@UStdElement12a3370@@@std@@@std@@AEAAX_K@Z
#include "StdElement12a3370.h"

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement12a3370>::_Reallocate_exactly(std::size_t);

// The program also appends to this vector: its append step, at 0x12a0e70, uses the same functions to copy the
// elements and to take over the new array.
template void std::vector<StdElement12a3370>::push_back(StdElement12a3370&&);
