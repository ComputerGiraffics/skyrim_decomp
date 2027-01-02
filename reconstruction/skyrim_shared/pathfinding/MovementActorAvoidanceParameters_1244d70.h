// Source exposure: mixed (CrashLogger PDB names and layout; sibling game code; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementActorAvoidanceParameters, actors, flags, Type: CRASHLOGGER_PDB(59818@2026.10.24)
// ShouldAvoid, Find, IsHigher, GetType, kAllActors, kNoActor, kListedActors, kUnlistedActors, kTypeMask, a_actorId, a_otherActorId, a_priority, a_otherPriority, a_array, a_item, a_lhs, a_rhs: GUESS(low)
// BSTSmallArray: from bscore/BSScrapArray.h, labelled there
// MovementAvoidancePriority, IMovementAvoidanceManager, g_avoidanceManager324f0a8, GetActorPriority, CanAvoid: from skyrim/ai/movement/MovementPlannerAgentWarp_7a9f20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim/ai/movement/MovementPlannerAgentWarp_7a9f20.h"

// Which other actors a path request keeps away from: a rule in the flags, and a list of actors for the rules that need one.
// Owner_1244e70 and IndexSet1244f10 in unmapped/support are partial views of this object.
class MovementActorAvoidanceParameters
{
public:
    // The rules, kept in the two low bits of the flags.
    enum Type
    {
        kAllActors = 0,       // every actor with a higher priority
        kNoActor = 1,         // none
        kListedActors = 2,    // the listed ones always, others with a higher priority
        kUnlistedActors = 3,  // every actor with a higher priority that is not listed
    };
    static constexpr std::uint32_t kTypeMask = 3;

    // Whether an actor has to give way to another one; asks the avoidance manager for both priorities.
    bool ShouldAvoid(std::uint32_t a_actorId, std::uint32_t a_otherActorId) const;  // compared: 0x1244d70

    // The same for priorities that are known.
    bool ShouldAvoid(std::uint32_t a_actorId, const MovementAvoidancePriority& a_priority, std::uint32_t a_otherActorId, const MovementAvoidancePriority& a_otherPriority) const;

    // The rule.
    Type GetType() const { return static_cast<Type>(flags & kTypeMask); }

    BSTSmallArray<std::uint32_t, 2> actors;  // 00
    std::uint32_t                   flags;   // 18
};
static_assert(offsetof(MovementActorAvoidanceParameters, flags) == 0x18, "MovementActorAvoidanceParameters::flags offset");
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");
