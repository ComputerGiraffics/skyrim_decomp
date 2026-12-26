// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (sibling resemblance report; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/TESObjectCELL_2db8a0.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/lighting30shader.cpp:1390 resembles Object::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshaderproperty.cpp:1151 resembles Ref::Ref (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_4_f4.cpp:149 resembles Ref::Ref (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:33312 resembles Ref::~Ref (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:140 resembles Ref::~Ref (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Owner11f6ed0, Function11f6ed0, Object, Destroy, unknown08, refs, unknown2C, flag88, flag89, ptr, Slot, key, value, next, Set, unknown00, capacity, slots, Walker, current, limit, Visit, output: GUESS(low)
// Ref: GUESS(low) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); chosen here, and the sibling has the same name
// Release: GUESS(low) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); chosen here, and the sibling has the same name
// Cell2db8a0Array, Cell2db8a0Adapter, Append, count, data: from unmapped/support/TESObjectCELL_2db8a0.h, labelled there
// set, visit, a_free, a_other, a_set, a_atEnd, destination, index, entries, found, slot: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "TESObjectCELL_2db8a0.h"

// Walks a table of counted objects and collects the flagged ones.
class Owner11f6ed0
{
public:
    // A counted object with two flags.
    struct Object
    {
        // Destroys the object and frees its memory when asked to.
        // noexcept: the compared cleanup opens no terminate state around this call, which a call that may throw gets inside an inlined destructor (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
        virtual void Destroy(std::uint32_t a_free) noexcept;

        // Drops one reference and deletes the object with the last one.
        inline void Release()
        {
            // the count is shared between threads, so it is lowered atomically
            if (_InterlockedDecrement(&refs) == 0) {
                Destroy(1);
            }
        }

        unsigned char unknown08[0x20];  // 08
        // volatile: the count is shared between threads and changed only through the interlocked intrinsics
        volatile long refs;             // 28
        unsigned char unknown2C[0x5C];  // 2C
        std::uint8_t  flag88;           // 88
        std::uint8_t  flag89;           // 89
    };

    // A counted pointer to such an object.
    struct Ref
    {
        // Takes one more reference on the object.
        inline Ref(const Ref& a_other) : ptr(a_other.ptr)
        {
            if (ptr) {
                // the count is shared between threads, so it is raised atomically
                _InterlockedIncrement(&ptr->refs);
            }
        }

        // Releases the object and deletes it with the last reference.
        inline ~Ref()
        {
            if (ptr) {
                ptr->Release();
            }
        }

        Object* ptr;  // 00
    };

    // One entry of the table.
    struct Slot
    {
        std::uint64_t key;    // 00
        Ref           value;  // 08
        Slot*         next;   // 10
    };

    // The hash table that holds the entries.
    struct Set
    {
        unsigned      unknown00;          // 00
        unsigned      capacity;           // 04
        unsigned char unknown08[0x18];    // 08
        Slot*         slots;              // 20
    };

    // Walks the occupied entries of the table.
    struct Walker
    {
        // Binds the iterator to a table and skips the unoccupied leading slots.
        inline Walker(const Set& a_set, bool a_atEnd) : current(nullptr), limit(nullptr)
        {
            if (a_set.slots) {
                limit = a_set.slots + a_set.capacity;
                bool  found = false;
                auto* slot = a_atEnd ? limit : a_set.slots;
                if (!a_atEnd) {
                    while (!found && slot < limit) {
                        if (slot->next) {
                            found = true;
                        } else {
                            ++slot;
                        }
                    }
                }
                current = slot;
            }
        }

        // Moves to the next occupied slot.
        inline void operator++()
        {
            do {
                ++current;
            } while (current < limit && !current->next);
        }

        Slot* current;  // 00
        Slot* limit;    // 08
    };

    // Stores a reference to every flagged object in an array.
    struct Visit
    {
        Cell2db8a0Array* output;  // 00

        // Appends the reference when one of the two flags of the object is set.
        inline void operator()(Ref value) const;
    };

    // Visits every entry of the set with the given collector.
    static unsigned Function11f6ed0(Set& set, Visit& visit);  // compared: 0x11f6ed0
};
