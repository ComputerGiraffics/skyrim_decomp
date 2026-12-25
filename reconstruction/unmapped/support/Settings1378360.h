// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_1378800.h, which states its own sources).
// Code origin: the members follow RequestSettings in unmapped/support/DocumentRequest_1377f50.h of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0) and the merged Record_1378800 in unmapped/support/FreeFunction_1378800.h (CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the copy constructor, a member-wise copy as in the merged Function1378800 (CC0-1.0)
// Settings1378360, a_other, unk00, unk08, unk10, url, headers, first, second, third, fourth: GUESS(low) STANDIN; what a request is sent with. The merged Record_1378800 is the kind that has a pointer in place of the address
// Url13e5900, unk000: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h, which declares neither a copy constructor nor a destructor
// Block_1378800, Part_1378800: from unmapped/support/FreeFunction_1378800.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1378800.h"

// The full address of a request. Only its size shows here.
class Url13e5900
{
public:
    Url13e5900(const Url13e5900& a_other);  // callee at 0x13e5900
    // Presumably gives back what the text holds.
    ~Url13e5900();  // callee at 0x134a3d0

    std::uint64_t unk000[0x1F9];  // 000
};
static_assert(sizeof(Url13e5900) == 0xFC8, "Url13e5900 size");

// What to send a request with, with the address in place.
class Settings1378360
{
public:
    // Copies every member.
    Settings1378360(const Settings1378360& a_other);  // compared: 0x1378360

    std::uint32_t unk00;     // 00000
    std::uint64_t unk08;     // 00008
    std::uint16_t unk10;     // 00010
    Url13e5900    url;       // 00018
    Block_1378800 headers;   // 00FE0; guess: a list of headers to send
    Part_1378800  first;     // 21400
    Part_1378800  second;    // 215E8
    Part_1378800  third;     // 217D0
    Part_1378800  fourth;    // 219B8
};
static_assert(offsetof(Settings1378360, unk08) == 0x08, "Settings1378360::unk08 offset");
static_assert(offsetof(Settings1378360, unk10) == 0x10, "Settings1378360::unk10 offset");
static_assert(offsetof(Settings1378360, url) == 0x18, "Settings1378360::url offset");
static_assert(offsetof(Settings1378360, headers) == 0xFE0, "Settings1378360::headers offset");
static_assert(offsetof(Settings1378360, first) == 0x21400, "Settings1378360::first offset");
static_assert(offsetof(Settings1378360, second) == 0x215E8, "Settings1378360::second offset");
static_assert(offsetof(Settings1378360, third) == 0x217D0, "Settings1378360::third offset");
static_assert(offsetof(Settings1378360, fourth) == 0x219B8, "Settings1378360::fourth offset");
static_assert(sizeof(Settings1378360) == 0x21BA0, "Settings1378360 size");
