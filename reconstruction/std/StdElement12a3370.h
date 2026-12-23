// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, as in the merged std/StdVector12896b0.
// StdElement12a3370, unk00, unk18, unk20, text, part: GUESS(low) STANDIN; the element type is unknown, the members are those that copying and destroying an element shows
// std::allocator<StdElement12a3370>::allocate: OBSERVED; the standard library's own name for the function
// BSStringT, BSString, Part12a1270: from std/StdElement1289ce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdElement1289ce0.h"

// An element of the container.
struct StdElement12a3370
{
    std::uint64_t unk00;  // 00
    BSString      text;   // 08
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    Part12a1270   part;   // 28
};
static_assert(offsetof(StdElement12a3370, text) == 0x08, "StdElement12a3370::text offset");
static_assert(offsetof(StdElement12a3370, part) == 0x28, "StdElement12a3370::part offset");
static_assert(sizeof(StdElement12a3370) == 0x60, "StdElement12a3370 size");

// Gets memory for the given number of elements. The image has it as a function of its own, which the append step uses too.
template <>
StdElement12a3370* std::allocator<StdElement12a3370>::allocate(std::size_t);  // callee at 0x12a3560, declared only
