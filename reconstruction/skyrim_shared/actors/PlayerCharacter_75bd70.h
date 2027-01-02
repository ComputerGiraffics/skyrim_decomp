// Source exposure: mixed (community declarations; public Fallout 4 sibling sources; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations adapted from the Fallout 4 Perks layout and the merged Actor and BSTArray headers, adjusted to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindIndexInArray from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412e5180.cpp:160 and src/f4staging/f4blk_1400b0000_e_f4_mbstarrayheap.cpp:63 (CC0-1.0); RemoveFastAt from the merged bscore/BSTArray_4c9920.h, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412e5180.cpp:160 (FindIndexInArray)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4_mbstarrayheap.cpp:63 (FindIndexInArray)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFastAt)
// Character, PlayerCharacter: STANDIN EXE_RTTI; partial views
// PerkRankData, addedPerks, perks, standingStonePerks, a_perk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceCountedPerk, pPerk, uiRefCount, FindIndexInArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoRemovePerk, RemovePerkImpl: GUESS(low); after Perks::DoRemovePerk and Perks::RemovePerkImpl in momusdigital/f4_decomp@ac7151ed
// ComparePerk, PerkPredicate, FindInArray, BeginPtr, EndPtr, ForEachInArray, RemoveFastAt, DecrementPerkVisitor, unk2B8, func, pred, perk, index, removeIndex, a_entry, a_item, a_temporary, a_array, a_pred, a_key, a_value, a_functor, a_index, a_count, found, count, tail, moved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_6d32c0.h"
#include "bscore/BSTArray_ce0980.h"

struct PerkRankData;

// A temporary perk held on the player together with how many sources grant it.
struct ReferenceCountedPerk
{
    BGSPerk*      pPerk;       // 00
    std::uint32_t uiRefCount;  // 08
};
static_assert(sizeof(ReferenceCountedPerk) == 0x10, "ReferenceCountedPerk size");

// Tests whether a reference-counted perk entry refers to the given perk.
inline bool ComparePerk(const ReferenceCountedPerk& a_entry, BGSPerk* a_perk)
{
    return a_entry.pPerk == a_perk;
}

// Wraps a binary comparison function for array lookup.
template <class T, class K>
struct PerkPredicate
{
    // Forwards the element and key to the stored comparison function.
    bool operator()(const T& a_item, K a_key) const { return func(a_item, a_key); }

    bool (*func)(const T&, K);
};

// Returns the index of the first element matching a predicate functor, or kNotFound.
template <class T, class A, class K, class F>
inline std::uint32_t FindIndexInArray(const BSTArray<T, A>& a_array, F a_pred, K a_key)
{
    std::uint32_t       found = BSTArray<T, A>::kNotFound;
    const std::uint32_t count = a_array._size;
    for (std::uint32_t i = 0; i < count && found == BSTArray<T, A>::kNotFound; ++i) {
        if (a_pred(static_cast<const T*>(a_array._data)[i], a_key)) {
            found = i;
        }
    }
    return found;
}

// Returns the index of the first element equal to a value, or kNotFound.
template <class T, class A, class U>
inline std::uint32_t FindInArray(const BSTArray<T, A>& a_array, const U& a_value)
{
    std::uint32_t       found = BSTArray<T, A>::kNotFound;
    const std::uint32_t count = a_array._size;
    std::uint32_t       i = 0;
    while (i < count && found == BSTArray<T, A>::kNotFound) {
        if (a_array[i++] == a_value) {
            found = i - 1;
        }
    }
    return found;
}

// Returns a pointer to the first element, or null when the array is empty.
template <class T, class A>
inline T* BeginPtr(BSTArray<T, A>& a_array)
{
    return a_array._size == 0 ? nullptr : static_cast<T*>(a_array._data);
}

// Returns a pointer past the last element, or null when the array is empty.
template <class T, class A>
inline T* EndPtr(BSTArray<T, A>& a_array)
{
    return a_array._size == 0 ? nullptr : static_cast<T*>(a_array._data) + a_array._size;
}

// Visits each mutable element of an array until the functor asks to stop.
template <class T, class A, class F>
inline void ForEachInArray(BSTArray<T, A>& a_array, F& a_functor)
{
    for (T *it = BeginPtr(a_array), *end = EndPtr(a_array); it != end; ++it) {
        if (a_functor(*it) == BSContainer::ForEachResult::kStop) {
            break;
        }
    }
}

// Removes elements by shifting the tail into the gap without preserving order.
template <class T, class A>
inline void RemoveFastAt(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count = 1)
{
    const std::uint32_t tail = a_array._size - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array._data, a_index, a_array._size - moved, moved, sizeof(T));
    a_array._size -= a_count;
}

// Decrements the matching temporary perk's reference count and records its index if it reaches zero.
struct DecrementPerkVisitor
{
    // Starts scanning from index zero with no entry marked for removal.
    explicit DecrementPerkVisitor(BGSPerk* a_perk) :
        perk(a_perk), index(0), removeIndex(BSTArray<ReferenceCountedPerk>::kNotFound)
    {
    }

    // Decrements a matching entry's count and stops, recording its index when the count hits zero.
    BSContainer::ForEachResult operator()(ReferenceCountedPerk& a_entry)
    {
        if (a_entry.pPerk == perk) {
            if (--a_entry.uiRefCount == 0) {
                removeIndex = index;
            }
            return BSContainer::ForEachResult::kStop;
        }
        ++index;
        return BSContainer::ForEachResult::kContinue;
    }

    BGSPerk*      perk;         // 00
    std::uint32_t index;        // 08
    std::uint32_t removeIndex;  // 0C
};

// A humanoid actor.
class Character : public Actor
{
};
static_assert(sizeof(Character) == 0x2B8, "Character size");

// The player character, with permanent and reference-counted perk arrays.
class PlayerCharacter : public Character
{
public:
    // Removes a permanent or temporary perk registration and detaches the perk when neither list holds it.
    void DoRemovePerk(BGSPerk* a_perk, bool a_temporary);  // compared: 0x75bd70
    // Detaches a perk's active entries from the player.
    void RemovePerkImpl(BGSPerk* a_perk);                  // callee at 0x7619f0

    std::uint8_t                   unk2B8[0x4C0 - sizeof(Character)];  // 2B8
    BSTArray<PerkRankData*>        addedPerks;                         // 4C0
    BSTArray<BGSPerk*>             perks;                              // 4D8
    BSTArray<ReferenceCountedPerk> standingStonePerks;                 // 4F0
};
static_assert(offsetof(PlayerCharacter, addedPerks) == 0x4C0, "PlayerCharacter::addedPerks offset");
static_assert(offsetof(PlayerCharacter, perks) == 0x4D8, "PlayerCharacter::perks offset");
static_assert(offsetof(PlayerCharacter, standingStonePerks) == 0x4F0, "PlayerCharacter::standingStonePerks offset");
