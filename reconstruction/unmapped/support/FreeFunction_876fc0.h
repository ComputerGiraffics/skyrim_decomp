// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function876fc0, LoadBuffer_876fc0, Sub_876fc0, Entry_876fc0, EntryArray_876fc0, RefObj_876fc0, RefPtr_876fc0, CombatBehavior_876fc0, LoadVariable_637e10, AllocArray_ce0cd0, ReallocArray_ce0d50, ConstructRange_878ec0, LoadSub_875cb0, LoadDataEndian_637e70, LoadRefObj_855090, DeleteThis, ConstructInPlace, Resize, Assign, field00, field08, field10, sub00, sub18, field30, data, capacity, unk0C, size, refCount, ptr, entries, smartPtr18, a_buf, a_array, a_newCap, a_oldSize, a_unused1, a_unused2, a_elemSize, a_start, a_count, a_sub, a_out, a_size, a_align, a_ptr, a_self, ok, dst, i, old, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct LoadBuffer_876fc0;

struct Sub_876fc0
{
    // Zero-initializes the subobject fields.
    Sub_876fc0() : field00(0), field08(0), field10(0) {}

    std::uint32_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint32_t field10;  // 10
};
static_assert(sizeof(Sub_876fc0) == 0x18, "Sub_876fc0 size");

struct Entry_876fc0
{
    Sub_876fc0    sub00;    // 00
    Sub_876fc0    sub18;    // 18
    std::uint32_t field30;  // 30
};
static_assert(sizeof(Entry_876fc0) == 0x38, "Entry_876fc0 size");

struct EntryArray_876fc0;

std::uint32_t LoadVariable_637e10(LoadBuffer_876fc0* a_buf);                                                                                                          // rva: 0x637e10
bool          AllocArray_ce0cd0(EntryArray_876fc0* a_array, std::uint32_t a_newCap, std::uint32_t a_elemSize);                                                        // rva: 0xce0cd0
bool          ReallocArray_ce0d50(EntryArray_876fc0* a_array, std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_unused1, std::uint32_t a_unused2, std::uint32_t a_elemSize);  // rva: 0xce0d50
void          ConstructRange_878ec0(EntryArray_876fc0* a_array, std::uint32_t a_start, std::uint32_t a_count);                                                        // rva: 0x878ec0
void          LoadSub_875cb0(Sub_876fc0* a_sub, LoadBuffer_876fc0* a_buf);                                                                                            // rva: 0x875cb0
void          LoadDataEndian_637e70(LoadBuffer_876fc0* a_buf, void* a_out, std::uint32_t a_size, std::uint32_t a_align);                                              // rva: 0x637e70

struct EntryArray_876fc0
{
    // Default-constructs a_count entries starting at a_start in already allocated storage.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Entry_876fc0* dst = data + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            ::new (dst) Entry_876fc0;
            ++dst;
        }
    }

    // Resizes the backing array to a_count elements, allocating and default-constructing newly added entries.
    bool Resize(std::uint32_t a_count)
    {
        bool ok = true;
        if (a_count != 0) {
            if (a_count == size) {
                ok = true;
            } else if (a_count > capacity) {
                if (capacity == 0) {
                    ok = AllocArray_ce0cd0(this, a_count, sizeof(Entry_876fc0));
                } else {
                    ok = ReallocArray_ce0d50(this, a_count, size, 0, 0, sizeof(Entry_876fc0));
                }
                if (ok) {
                    ConstructRange_878ec0(this, size, a_count - size);
                }
            } else if (a_count >= size) {
                ConstructInPlace(size, a_count - size);
            }
        }
        if (ok) {
            size = a_count;
        }
        return ok;
    }

    Entry_876fc0* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(EntryArray_876fc0, capacity) == 0x08, "EntryArray_876fc0::capacity offset");
static_assert(offsetof(EntryArray_876fc0, size) == 0x10, "EntryArray_876fc0::size offset");
static_assert(sizeof(EntryArray_876fc0) == 0x18, "EntryArray_876fc0 size");

class RefObj_876fc0
{
public:
    virtual ~RefObj_876fc0();  // 00
    virtual void DeleteThis(); // 01

    long refCount;  // 08
};
static_assert(offsetof(RefObj_876fc0, refCount) == 0x08, "RefObj_876fc0::refCount offset");

RefObj_876fc0* LoadRefObj_855090(LoadBuffer_876fc0* a_buf);  // rva: 0x855090

struct RefPtr_876fc0
{
    // Replaces the held reference-counted object atomically, deleting the old one when its count hits zero.
    void Assign(RefObj_876fc0* a_ptr)
    {
        RefObj_876fc0* const old = ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                // Atomic increment of intrusive reference count shared across threads.
                _InterlockedIncrement(&a_ptr->refCount);
            }
            ptr = a_ptr;
            if (old) {
                // Atomic decrement of intrusive reference count; delete when it reaches zero.
                const long remaining = _InterlockedDecrement(&old->refCount);
                if (remaining == 0) {
                    old->DeleteThis();
                }
            }
        }
    }

    RefObj_876fc0* ptr;  // 00
};

struct CombatBehavior_876fc0
{
    EntryArray_876fc0 entries;     // 00
    RefPtr_876fc0     smartPtr18;  // 18
};
static_assert(offsetof(CombatBehavior_876fc0, smartPtr18) == 0x18, "CombatBehavior_876fc0::smartPtr18 offset");

// Loads the entry array and trailing reference-counted object from a_buf into a_self.
void Function876fc0(CombatBehavior_876fc0* a_self, LoadBuffer_876fc0* a_buf);  // compared: 0x876fc0
