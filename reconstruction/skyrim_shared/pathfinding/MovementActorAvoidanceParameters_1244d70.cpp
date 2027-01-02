// Source exposure: mixed (CrashLogger PDB names and layout; sibling game code; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1244d70 MovementActorAvoidanceParameters::ShouldAvoid(std::uint32_t, std::uint32_t) const
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:80 resembles Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "MovementActorAvoidanceParameters_1244d70.h"

// The place of the first element equal to a_item, or -1. The game has this search on its own at 0x12453e0 for an array of numbers with room for
// two; it is Function12453e0 in unmapped/support/FreeFunction_12453e0.h.
template <class T, std::uint32_t N>
inline std::int32_t Find(const BSTSmallArray<T, N>& a_array, const T& a_item)
{
    std::int32_t        found = -1;
    const std::uint32_t count = a_array.size();
    for (std::uint32_t i = 0; i < count && found == -1; ++i) {
        if (a_array[i] == a_item) {
            found = static_cast<std::int32_t>(i);
        }
    }
    return found;
}

// Whether the first priority is the higher one; the tie breaker decides between equal ones.
inline bool IsHigher(const MovementAvoidancePriority& a_lhs, const MovementAvoidancePriority& a_rhs)
{
    return a_lhs.iPriority > a_rhs.iPriority || (a_lhs.iPriority == a_rhs.iPriority && a_lhs.iTieBreaker > a_rhs.iTieBreaker);
}

// Whether an actor has to give way to another one, for priorities that are known. The game also has this on its own at 0x1244e70; it is
// Function1244e70 in unmapped/support/FreeFunction_1244e70.h.
inline bool MovementActorAvoidanceParameters::ShouldAvoid(std::uint32_t a_actorId, const MovementAvoidancePriority& a_priority, std::uint32_t a_otherActorId, const MovementAvoidancePriority& a_otherPriority) const
{
    bool result = g_avoidanceManager324f0a8->CanAvoid(a_actorId, a_otherActorId);
    if (result) {
        switch (GetType()) {
        case kAllActors:
            result = IsHigher(a_otherPriority, a_priority);
            break;
        case kNoActor:
            result = false;
            break;
        case kListedActors:
            result = Find(actors, a_otherActorId) != -1 || IsHigher(a_otherPriority, a_priority);
            break;
        case kUnlistedActors:
            result = Find(actors, a_otherActorId) == -1 && IsHigher(a_otherPriority, a_priority);
            break;
        }
    }
    return result;
}

// Whether an actor has to give way to another one; asks the avoidance manager for both priorities.
bool MovementActorAvoidanceParameters::ShouldAvoid(std::uint32_t a_actorId, std::uint32_t a_otherActorId) const
{
    MovementAvoidancePriority priority;
    g_avoidanceManager324f0a8->GetActorPriority(a_actorId, priority);
    MovementAvoidancePriority otherPriority;
    g_avoidanceManager324f0a8->GetActorPriority(a_otherActorId, otherPriority);
    return ShouldAvoid(a_actorId, priority, a_otherActorId, otherPriority);
}
