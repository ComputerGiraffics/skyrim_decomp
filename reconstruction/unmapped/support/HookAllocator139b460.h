// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator extends that of the merged unit of 0x1382db0 (unmapped/support/HookAllocator1382db0); Item139b460 and Item139b600 follow Item68 and Item130 of open pull request 4082 (commit 94f73a4b0a), Item1455cd0 and Item14030c0 follow Item1453c30 and Item13f8f40 of open pull request 4096 (commit 7d97c9fb04), both same contributor, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator139b460, HookedVector139b460, allocate, rebind, other, a_count, a_other: GUESS(low)
// Item139b460, Item139b600, Item1403800, Item1403f10, Item14030c0, Item1411ff0, Item1455cd0, Item1455f70, Item1459ab0, Item146dfd0: GUESS(low) STANDIN; the size of each item, and the members that its move and its destruction show
// ItemText139b460, WideText1390360, List1390c40, List126e6c0, List12a1970, Part137ce20, Part1452c40: GUESS(low) STANDIN; members whose moves or destructors are only called here
// block, length, text, entryCount, inlineEntries, elements, text08, text38, text30, text70, textC0, list, list00, list18, first, second, part, part80, part1A0, list2C0, list5E0: GUESS(low)
// unk00, unk02, unk04, unk08, unk30, unk48, unk78, unkB0, unkB8, unk108, unk968, unk96C: GUESS(low)
// std::vector, std::vector::_Reallocate_exactly, std::vector::_Emplace_reallocate: the standard library's own names
// HookAllocator1382db0, g_allocator3356368, HookedBuffer, ItemRow, Item50, Item968: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"
#include "HookedVector_12735a0.h"
#include "ItemRow_137e1f0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator139b460 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator139b460<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector139b460 = std::vector<T, HookAllocator139b460<T>>;

// noexcept: the exception data of nine of the ten functions leaves the call that moves the items outside the try block, so the moves of
// the members below cannot throw. Only 0x1459ab0 has that call inside the block, so the constructor of Item1459ab0 is not marked.

// Text with room for Room characters in place; longer text is kept in a block from the hooks.
template <std::size_t Room>
struct ItemText139b460
{
    ItemText139b460(ItemText139b460&& a_other) noexcept;  // declared only

    HookedBuffer block;       // 00
    std::size_t  length;      // 18
    char         text[Room];  // 20
};

// The same with 16-bit characters. guess: there is room for 8, which fills the space up to the next member.
struct WideText1390360
{
    WideText1390360(WideText1390360&& a_other) noexcept;  // callee at 0x1390360, declared only
    ~WideText1390360();                                   // callee at 0x1390cc0, declared only

    void*       block[3];  // 00
    std::size_t length;    // 18
    wchar_t     text[8];   // 20
};
static_assert(sizeof(WideText1390360) == 0x30, "WideText1390360 size");

// An item with two texts.
struct Item139b460
{
    std::uint16_t   unk00;   // 00
    std::uint16_t   unk02;   // 02
    WideText1390360 text08;  // 08
    WideText1390360 text38;  // 38
};
static_assert(offsetof(Item139b460, text08) == 0x08, "Item139b460::text08 offset");
static_assert(offsetof(Item139b460, text38) == 0x38, "Item139b460::text38 offset");
static_assert(sizeof(Item139b460) == 0x68, "Item139b460 size");

// A list that keeps up to eight entries in place and more of them in a block from the hooks.
struct List1390c40
{
    // Starts empty and takes over the entries of a_other.
    List1390c40(List1390c40&& a_other) :
        block(),
        entryCount(0)
    {
        *this = static_cast<List1390c40&&>(a_other);
    }

    ~List1390c40();                                          // callee at 0x1390c40, declared only
    List1390c40& operator=(List1390c40&& a_other) noexcept;  // callee at 0x13916e0, declared only

    void*         block[3];             // 000, the block and its two ends
    std::size_t   entryCount;           // 018
    std::uint64_t inlineEntries[8][4];  // 020
};
static_assert(sizeof(List1390c40) == 0x120, "List1390c40 size");

// An item with one such list.
struct Item139b600
{
    std::uint16_t unk00;  // 000
    std::uint16_t unk02;  // 002
    std::uint16_t unk04;  // 004
    std::uint64_t unk08;  // 008
    List1390c40   list;   // 010
};
static_assert(offsetof(Item139b600, unk08) == 0x08, "Item139b600::unk08 offset");
static_assert(offsetof(Item139b600, list) == 0x10, "Item139b600::list offset");
static_assert(sizeof(Item139b600) == 0x130, "Item139b600 size");

// A vector whose destructor is only called here. The type of its elements is not established, so they are written as bytes.
struct List126e6c0
{
    List126e6c0() = default;
    List126e6c0(List126e6c0&& a_other) = default;
    ~List126e6c0();  // callee at 0x126e6c0, declared only

    HookedVector139b460<std::uint8_t> elements;  // 00
};
static_assert(sizeof(List126e6c0) == 0x18, "List126e6c0 size");

// An item with two such vectors.
struct Item1403800
{
    List126e6c0   list00;  // 00
    List126e6c0   list18;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(offsetof(Item1403800, list18) == 0x18, "Item1403800::list18 offset");
static_assert(sizeof(Item1403800) == 0x38, "Item1403800 size");

// An item with two texts. Its destructor is the one at 0x126ff30.
struct Item1403f10
{
    ItemText139b460<0x28> first;   // 00, moved by 0x130c6e0
    std::uint64_t         unk48;   // 48
    ItemText139b460<0x40> second;  // 50, moved by 0x137c470
    std::uint64_t         unkB0;   // B0
    std::uint8_t          unkB8;   // B8
};
static_assert(offsetof(Item1403f10, second) == 0x50, "Item1403f10::second offset");
static_assert(offsetof(Item1403f10, unkB8) == 0xB8, "Item1403f10::unkB8 offset");
static_assert(sizeof(Item1403f10) == 0xC0, "Item1403f10 size");

// An item with two vectors and three texts. The types of the vectors' elements are not established, so they are written as bytes.
struct Item14030c0
{
    Item14030c0();  // callee at 0x13f8f40, declared only
    Item14030c0(Item14030c0&& a_other) = default;
    ~Item14030c0();  // callee at 0x126e8c0, declared only

    HookedVector139b460<std::uint8_t> list00;  // 00
    HookedVector139b460<std::uint8_t> list18;  // 18
    ItemText139b460<0x20>             text30;  // 30, moved by 0x13f97b0
    ItemText139b460<0x28>             text70;  // 70, moved by 0x13f9860
    std::uint64_t                     unkB8;   // B8
    ItemText139b460<0x28>             textC0;  // C0, moved by 0x130c6e0
};
static_assert(offsetof(Item14030c0, text30) == 0x30, "Item14030c0::text30 offset");
static_assert(offsetof(Item14030c0, text70) == 0x70, "Item14030c0::text70 offset");
static_assert(offsetof(Item14030c0, textC0) == 0xC0, "Item14030c0::textC0 offset");
static_assert(sizeof(Item14030c0) == 0x108, "Item14030c0 size");

// Item968 with its move constructor.
struct Part137ce20 : Item968
{
    Part137ce20(Part137ce20&& a_other) noexcept;  // callee at 0x137ce20, declared only
};

// An item made of that part and two numbers.
struct Item1411ff0
{
    Part137ce20   part;    // 000
    std::uint32_t unk968;  // 968
    std::uint32_t unk96C;  // 96C
};
static_assert(offsetof(Item1411ff0, unk968) == 0x968, "Item1411ff0::unk968 offset");
static_assert(sizeof(Item1411ff0) == 0x970, "Item1411ff0 size");

// A text with numbers around it. It is moved by 0x1452c40.
struct Part1452c40
{
    std::uint64_t         unk00[4];   // 000
    ItemText139b460<0xC8> text;       // 020, moved by 0x144ad50; guess: its room fills the space up to the next member
    std::uint64_t         unk108[3];  // 108
};
static_assert(offsetof(Part1452c40, text) == 0x20, "Part1452c40::text offset");
static_assert(offsetof(Part1452c40, unk108) == 0x108, "Part1452c40::unk108 offset");
static_assert(sizeof(Part1452c40) == 0x120, "Part1452c40 size");

// A list with room for some elements in place.
struct List12a1970
{
    List12a1970(List12a1970&& a_other) noexcept;  // callee at 0x1452700, declared only
    ~List12a1970();                               // callee at 0x12a1970, declared only

    std::uint64_t unk00[0x320 / 8];  // 000
};

// An item with a text, two parts and two lists. Its destructor is the one at 0x12a2660.
struct Item1455cd0
{
    Item1455cd0();  // callee at 0x1452b10, declared only
    Item1455cd0(Item1455cd0&& a_other) = default;

    std::uint64_t         unk00;    // 000
    ItemText139b460<0x50> text08;   // 008, moved by 0x1452650
    std::uint8_t          unk78;    // 078
    Part1452c40           part80;   // 080
    Part1452c40           part1A0;  // 1A0
    List12a1970           list2C0;  // 2C0
    List12a1970           list5E0;  // 5E0
};
static_assert(offsetof(Item1455cd0, text08) == 0x08, "Item1455cd0::text08 offset");
static_assert(offsetof(Item1455cd0, unk78) == 0x78, "Item1455cd0::unk78 offset");
static_assert(offsetof(Item1455cd0, part80) == 0x80, "Item1455cd0::part80 offset");
static_assert(offsetof(Item1455cd0, part1A0) == 0x1A0, "Item1455cd0::part1A0 offset");
static_assert(offsetof(Item1455cd0, list2C0) == 0x2C0, "Item1455cd0::list2C0 offset");
static_assert(offsetof(Item1455cd0, list5E0) == 0x5E0, "Item1455cd0::list5E0 offset");
static_assert(sizeof(Item1455cd0) == 0x900, "Item1455cd0 size");

// An item with a short and a long text.
struct Item1455f70
{
    Item1455f70(Item1455f70&& a_other) = default;
    ~Item1455f70();  // callee at 0x1453380, declared only

    ItemText139b460<0x28>  first;   // 000, moved by 0x130c6e0
    ItemText139b460<0x190> second;  // 048, moved by 0x14524f0
};
static_assert(offsetof(Item1455f70, second) == 0x48, "Item1455f70::second offset");
static_assert(sizeof(Item1455f70) == 0x1F8, "Item1455f70 size");

// Item50 with its move constructor.
struct Item1459ab0 : Item50
{
    Item1459ab0(Item1459ab0&& a_other);  // callee at 0x1457c90, declared only
};
static_assert(sizeof(Item1459ab0) == 0x50, "Item1459ab0 size");

// An item with two texts.
struct Item146dfd0
{
    Item146dfd0(Item146dfd0&& a_other) = default;
    ~Item146dfd0();  // callee at 0x14619c0, declared only

    ItemText139b460<0x3C> first;   // 00, moved by 0x14603d0
    ItemText139b460<0x3C> second;  // 60, moved by 0x14603d0
};
static_assert(offsetof(Item146dfd0, second) == 0x60, "Item146dfd0::second offset");
static_assert(sizeof(Item146dfd0) == 0xC0, "Item146dfd0 size");

static_assert(sizeof(HookedVector139b460<Item139b460>) == 0x18, "HookedVector139b460 size");
