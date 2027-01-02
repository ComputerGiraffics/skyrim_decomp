// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle_13077e0, InlineElem_13077e0, SmallVec_13077e0, Member38_13077e0, Member13C0_13077e0, Obj_13077e0, FreeBlock_13077e0, Function13077e0: GUESS(low)
// RemoveItem, a_key, lock, a_first, a_last: GUESS(low)
// bnet::impl::FixedVector, erase: from FixedVector_1404890.h, labelled there
// Lock13821d0: from FreeFunction_13821d0.h, labelled there
// GrowthAllocator: from GrowthAllocator.h, labelled there
// gGlobalAllocFn, gGlobalFreeFn: declared in FreeFunction_14261c0.h
#pragma once

#include "FixedVector_1404890.h"
#include "FreeFunction_13821d0.h"
#include "FreeFunction_14261c0.h"
#include "GrowthAllocator.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

// Releases a_block through the registered memory release hook when both hooks are set.
inline void FreeBlock_13077e0(void* a_block)
{
    if (gGlobalAllocFn != nullptr && gGlobalFreeFn != nullptr) {
        gGlobalFreeFn(a_block);
    }
}

struct Handle_13077e0
{
    // Invokes the stored release callback on ptr00 when non-null and clears ptr00.
    ~Handle_13077e0()
    {
        if (release08 != nullptr) {
            release08(ptr00);
        }
        ptr00 = nullptr;
    }

    void* ptr00;                  // 00
    void (*release08)(void*);     // 08
};
static_assert(sizeof(Handle_13077e0) == 0x10, "Handle_13077e0 size");

struct InlineElem_13077e0
{
    std::uint64_t  unk00;     // 00
    std::uint64_t  unk08;     // 08
    Handle_13077e0 handle10;  // 10
};
static_assert(sizeof(InlineElem_13077e0) == 0x20, "InlineElem_13077e0 size");
static_assert(offsetof(InlineElem_13077e0, handle10) == 0x10, "InlineElem_13077e0::handle10 offset");

// Two items in place, or any number of them in a vector.
using SmallVec_13077e0 = bnet::impl::FixedVector<InlineElem_13077e0, 2, 1, 1, GrowthAllocator<InlineElem_13077e0>>;
static_assert(sizeof(SmallVec_13077e0) == 0x60, "SmallVec_13077e0 size");

// noinline: target calls this vector clear instantiation out of line at 0x1309440.
template <>
void std::vector<InlineElem_13077e0, GrowthAllocator<InlineElem_13077e0>>::clear() noexcept;  // callee at 0x1309440

// noinline: target calls this vector _Destroy instantiation out of line at 0x13093e0.
template <>
void std::vector<InlineElem_13077e0, GrowthAllocator<InlineElem_13077e0>>::_Destroy(InlineElem_13077e0* a_first, InlineElem_13077e0* a_last);  // callee at 0x13093e0

// noinline: target calls this erase instantiation out of line at 0x139bae0.
template <>
InlineElem_13077e0* SmallVec_13077e0::erase(InlineElem_13077e0* a_first, InlineElem_13077e0* a_last);  // callee at 0x139bae0

// The queue that FixedVector_1307c90.h declares as RequestQueue; here only its size and its destructor are used.
struct Member38_13077e0
{
    ~Member38_13077e0();  // callee at 0x1307c90

    std::uint64_t unk00;       // 00
    std::uint64_t unk08[611];  // 08
};
static_assert(sizeof(Member38_13077e0) == 0x1320, "Member38_13077e0 size");

struct Member13C0_13077e0
{
    ~Member13C0_13077e0();  // callee at 0x12ed480

    std::uint64_t unk00;  // 00
};

struct Obj_13077e0
{
    void RemoveItem(std::uint64_t a_key);  // compared: 0x13996d0
    void Cleanup_139ae70();  // callee at 0x139ae70

    // Runs Cleanup_139ae70 before member subobject destructors execute.
    ~Obj_13077e0()
    {
        Cleanup_139ae70();
    }

    std::uint64_t         unk00;       // 00
    Handle_13077e0        handle08;    // 08
    std::uint64_t         unk18;       // 18
    std::shared_ptr<void> shared20;    // 20
    std::uint64_t         unk30;       // 30
    Member38_13077e0      member38;    // 38
    Lock13821d0           lock;        // 1358
    SmallVec_13077e0      smallVec;    // 1360
    Member13C0_13077e0    member13C0;  // 13C0
};
static_assert(offsetof(Obj_13077e0, handle08) == 0x08, "Obj_13077e0::handle08 offset");
static_assert(offsetof(Obj_13077e0, shared20) == 0x20, "Obj_13077e0::shared20 offset");
static_assert(offsetof(Obj_13077e0, member38) == 0x38, "Obj_13077e0::member38 offset");
static_assert(offsetof(Obj_13077e0, lock) == 0x1358, "Obj_13077e0::lock offset");
static_assert(offsetof(Obj_13077e0, smallVec) == 0x1360, "Obj_13077e0::smallVec offset");
static_assert(offsetof(Obj_13077e0, member13C0) == 0x13C0, "Obj_13077e0::member13C0 offset");

void Function13077e0(Obj_13077e0* a_self);  // compared: 0x13077e0
