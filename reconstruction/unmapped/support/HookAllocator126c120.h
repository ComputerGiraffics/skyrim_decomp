// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the allocator follows HookAllocator139b460 of unmapped/support/HookAllocator139b460.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h; the vector is the compiler's standard header template; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// HookAllocator126c120, HookedVector126c120, HeldValue12781d0, Item12781d0, Item126c120, Item14583e0, Item13cea00: GUESS(low) STANDIN; the program's own names are unknown
// rebind, allocate, construct: GUESS(low); the names std::vector asks its allocator for
// AbsentValueError12781d0: GUESS(low) STANDIN; the throw and its type leave nothing in the image
// first, second, value, held, Value: GUESS(low); what the pointers point to is unknown
// unk00, unk000, unk20, unk28: GUESS(low)
// T, U, Args, a_count, a_place, a_args, a_other: GUESS(low)
// HookAllocator1382db0: from HookAllocator1382db0.h, labelled there
// g_allocator3356368: from Allocator3356368.h, labelled there
// ItemC0: from HookedVector_12735a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"
#include "HookedVector_12735a0.h"

// The allocator that gives memory back through the global hooks, with the steps that get memory and make an item.
template <class T>
class HookAllocator126c120 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator126c120<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Makes an item in place. The program has the one for the items of 0x760 bytes as a function of its own, which is passed the allocator.
    template <class U, class... Args>
    void construct(U* a_place, Args&&... a_args)
    {
        ::new (static_cast<void*>(a_place)) U(std::forward<Args>(a_args)...);
    }
};

template <class T>
using HookedVector126c120 = std::vector<T, HookAllocator126c120<T>>;

// Reports the reading of an absent value.
struct AbsentValueError12781d0
{
};

// A value that may be absent, much like the standard optional. guess: like that one, it reports the reading of an
// absent value by a throw. The terminate states named below show that the move, which cannot throw, contains a step that could.
template <class T>
class HeldValue12781d0
{
public:
    // Takes the value of a_other, if there is one, and leaves a_other without it.
    // noexcept: the exception data of 0x12781d0, 0x1277fb0 and 0x1279900, which move such values, has a terminate state for the move.
    HeldValue12781d0(HeldValue12781d0&& a_other) noexcept :
        held(a_other.held)
    {
        if (a_other.held) {
            ::new (static_cast<void*>(&value)) T(std::move(a_other.Value()));
            a_other.held = false;
        }
    }

    // Ends the value, if there is one.
    ~HeldValue12781d0()
    {
        if (held) {
            Value().~T();
            held = false;
        }
    }

    // The value; reading an absent one is an error. The type of the error is ours. Every use here follows a test of the flag.
    T& Value()
    {
        if (!held) {
            throw AbsentValueError12781d0();
        }
        return value;
    }

    union
    {
        T value;  // 00
    };
    bool held;  // 08
};
static_assert(offsetof(HeldValue12781d0<void*>, held) == 0x08, "HeldValue12781d0::held offset");
static_assert(sizeof(HeldValue12781d0<void*>) == 0x10, "HeldValue12781d0 size");

// Two pointers that may be absent and two numbers.
struct Item12781d0
{
    HeldValue12781d0<void*> first;   // 00
    HeldValue12781d0<void*> second;  // 10
    std::uint64_t           unk20;   // 20
    std::uint64_t           unk28;   // 28
};
static_assert(offsetof(Item12781d0, second) == 0x10, "Item12781d0::second offset");
static_assert(offsetof(Item12781d0, unk20) == 0x20, "Item12781d0::unk20 offset");
static_assert(offsetof(Item12781d0, unk28) == 0x28, "Item12781d0::unk28 offset");
static_assert(sizeof(Item12781d0) == 0x30, "Item12781d0 size");

// An item of 0xA0 bytes; only its size shows here.
struct Item126c120
{
    Item126c120(const Item126c120& a_other);  // part of the range copy at 0x1268950, declared only
    ~Item126c120();                           // declared only

    std::uint64_t unk00[0x14];  // 00
};
static_assert(sizeof(Item126c120) == 0xA0, "Item126c120 size");

// An item of 0x50 bytes; only its size shows here.
struct Item14583e0
{
    Item14583e0(const Item14583e0& a_other);  // part of the range copy at 0x14581e0, declared only
    ~Item14583e0();                           // callee at 0x1458850, declared only

    std::uint64_t unk00[0xA];  // 00
};
static_assert(sizeof(Item14583e0) == 0x50, "Item14583e0 size");

// An item of 0x760 bytes; only its size shows here.
struct Item13cea00
{
    // Not declared noexcept: the exception data of 0x13cea00 has the moves inside its try block.
    Item13cea00(Item13cea00&& a_other);  // part of the function at 0x13cec10, declared only
    ~Item13cea00();                      // callee at 0x13cf970, declared only

    std::uint64_t unk000[0xEC];  // 000
};
static_assert(sizeof(Item13cea00) == 0x760, "Item13cea00 size");
