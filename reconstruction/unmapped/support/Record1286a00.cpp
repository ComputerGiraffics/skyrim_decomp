// Source exposure: mixed (community declarations, type names in the pinned image and sibling names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1313750 (unmapped/support/Record1313750)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1286a00 Record1286a00::Record1286a00
// Adapted bodies: the compared constructor, from Record1313750 (reconstruction/unmapped/support/Record1313750.cpp)
// Names as labelled in the header.
#include "Record1286a00.h"

// Takes over the number and copies both texts.
Record1286a00::Record1286a00(const Source1286a00& a_source) :
    unk00(a_source.unk000),
    first(a_source.first.data()),
    second(a_source.second.data())
{
}
