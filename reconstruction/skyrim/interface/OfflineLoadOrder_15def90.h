// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the bounds test follows the merged Function1611be0 in unmapped/support/FreeFunction_1611be0.cpp
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder, LoadOrder: EXE_RTTI STANDIN; the classes whose tables hold the two functions, in slot 0x4
// EntryList15def90: STANDIN GUESS(low); the class of the element at 0x68 is not known, only that it has the hit test slot and the function at 0x1602a20
// EntryList15def90::Function1602a20: GUESS(low); the callee at 0x1602a20, whose merged unit names no owner either
// OfflineLoadOrder::HitTest, LoadOrder::HitTest: GUESS(low); named after the same slot in UI_bar_1606cc0.h
// ContainsPoint, element, point, result, kHitDefaultPanel, kHitSidePanel, kHitNothing, defaultPanel, unk60, entryList, unk70, usesOtherPanel, unk75, unk88, unk89, sidePanel, unkA0, otherPanel: GUESS(low); offsets from the image, purposes guessed from the hit test
// UI_element, UI_element::HitTest, UIPoint, UIHitResult: from UI_bar_1606cc0.h, labelled there
// OfflineLoadOrder and LoadOrder are declared again: the merged headers for their destructors (0x122050, 0x15e0550, 0x1330c0, 0x15f7a00) have no slot 0x4 and leave the members that it reads untyped.
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_bar_1606cc0.h"

// What a page writes into UIHitResult::unk10 for a hit on one of its panels, and into hitKind for no hit at all.
constexpr std::uint32_t kHitDefaultPanel = 1;
constexpr std::uint32_t kHitSidePanel = 3;
constexpr std::int32_t  kHitNothing = 0x10;

// The element that presumably shows the plugin entries of a load order page.
class EntryList15def90 : public UI_element
{
public:
    bool Function1602a20(const UIPoint& point, UIHitResult& result);  // callee at 0x1602a20
};

class OfflineLoadOrder : public UI_element
{
public:
    bool HitTest(const UIPoint& point, UIHitResult& result) override;  // compared: 0x15def90

    UI_element*       defaultPanel;    // 58
    std::uint64_t     unk60;           // 60
    EntryList15def90* entryList;       // 68
    std::uint32_t     unk70;           // 70
    bool              usesOtherPanel;  // 74
    std::uint8_t      unk75[0xB];      // 75
    UI_element*       sidePanel;       // 80
    std::uint64_t     unk88;           // 88
    UI_element*       otherPanel;      // 90
};
static_assert(offsetof(OfflineLoadOrder, defaultPanel) == 0x58, "OfflineLoadOrder::defaultPanel offset");
static_assert(offsetof(OfflineLoadOrder, entryList) == 0x68, "OfflineLoadOrder::entryList offset");
static_assert(offsetof(OfflineLoadOrder, usesOtherPanel) == 0x74, "OfflineLoadOrder::usesOtherPanel offset");
static_assert(offsetof(OfflineLoadOrder, sidePanel) == 0x80, "OfflineLoadOrder::sidePanel offset");
static_assert(offsetof(OfflineLoadOrder, otherPanel) == 0x90, "OfflineLoadOrder::otherPanel offset");

class LoadOrder : public UI_element
{
public:
    bool HitTest(const UIPoint& point, UIHitResult& result) override;  // compared: 0x15f6600

    UI_element*       defaultPanel;    // 58
    std::uint64_t     unk60;           // 60
    EntryList15def90* entryList;       // 68
    std::uint64_t     unk70[0x3];      // 70
    bool              usesOtherPanel;  // 88
    std::uint8_t      unk89[0xF];      // 89
    UI_element*       sidePanel;       // 98
    std::uint64_t     unkA0;           // A0
    UI_element*       otherPanel;      // A8
};
static_assert(offsetof(LoadOrder, defaultPanel) == 0x58, "LoadOrder::defaultPanel offset");
static_assert(offsetof(LoadOrder, entryList) == 0x68, "LoadOrder::entryList offset");
static_assert(offsetof(LoadOrder, usesOtherPanel) == 0x88, "LoadOrder::usesOtherPanel offset");
static_assert(offsetof(LoadOrder, sidePanel) == 0x98, "LoadOrder::sidePanel offset");
static_assert(offsetof(LoadOrder, otherPanel) == 0xA8, "LoadOrder::otherPanel offset");
