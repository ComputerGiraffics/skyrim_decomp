// Source exposure: mixed (community declarations, type names in the pinned image and sibling names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1313750 (unmapped/support/Record1313750)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared constructor, from Record1313750 (reconstruction/unmapped/support/Record1313750.cpp)
// Record1286a00, Source1286a00, SourceText1286a00, unk00, first, second, unk000, Room, a_source: GUESS(low) STANDIN; the original owners are unknown
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; from the included FixedString_1349f30.h, labelled there; that these texts are instances of it is a guess
// BSStringT_5f8e60: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "BSStringT_5f8e60.h"
#include "FixedString_1349f30.h"

// Narrow text with room for Room characters in place, the terminator included.
template <std::size_t Room>
using SourceText1286a00 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// What the record is made from. The image has lists of these, one every 0x910 bytes. guess: the second text fills the rest of it.
// Declared again because PriceMedia, Record_1264ae0 and Element144a1d0, merged types of the same layout, have texts of other classes.
struct Source1286a00
{
    std::uint64_t            unk000;  // 000
    SourceText1286a00<0xC8>  first;   // 008
    SourceText1286a00<0x800> second;  // 0F0
};
static_assert(offsetof(Source1286a00, first) == 0x008, "Source1286a00::first offset");
static_assert(offsetof(Source1286a00, second) == 0x0F0, "Source1286a00::second offset");
static_assert(sizeof(Source1286a00) == 0x910, "Source1286a00 size");

// A number and copies of two texts, one of them as a standard string.
struct Record1286a00
{
    explicit Record1286a00(const Source1286a00& a_source);  // compared: 0x1286a00

    std::uint64_t    unk00;   // 00
    BSStringT_5f8e60 first;   // 08
    std::string      second;  // 18
};
static_assert(offsetof(Record1286a00, first) == 0x08, "Record1286a00::first offset");
static_assert(offsetof(Record1286a00, second) == 0x18, "Record1286a00::second offset");
static_assert(sizeof(Record1286a00) == 0x38, "Record1286a00 size");
