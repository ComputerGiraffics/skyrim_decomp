// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, the Fallout 3 sibling through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing and the shared world declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkWorldM, Function104e210, entitiesToRemove, numEntitiesToRemove, kMaxWaitingEntities, MoveWorldlessToEnd, WorldEntry_104e070, WorldEntryOwner_104e070, world, collidable, owner, entityFlags: from bshavok/bhkWorldM_104e070.h, labelled there
// WorldEntityTarget: STANDIN GUESS(low); the object bhkWorld::GetWorldObj returns, declared without a body in unmapped/support/bhkWorld_104a300.h
// RemoveEntityBatch, a_entities, a_numEntities: GUESS(low); named as in bshavok/hkpWorld_b5e5d0.h, which has the matched function at this address
// WorldLockOwner, GetWorldObj, WorldWriteLockGuard: from unmapped/support/bhkWorld_104a300.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// Collidable_bab730, broadPhaseHandleType, ownerOffset: from bshavok/ChainInstance_bab730.h, labelled there
// kEntityContext, kWriteLock, kWaitsForRemoval, kEntity, GetEntityOwner, a_collidable, context, world, guard, count, i, body, wrapper: GUESS(low)
#pragma once

#include "bhkWorldM_104e070.h"

// The Havok world behind a wrapper: it knows who holds its lock and takes whole batches of entities out.
struct WorldEntityTarget : WorldLockOwner
{
    void RemoveEntityBatch(WorldEntry_104e070** a_entities, std::int32_t a_numEntities);  // callee at 0xb55500
};

constexpr std::uint32_t kEntityContext = 0x33;
constexpr std::uint32_t kWriteLock = 1;
constexpr std::uint16_t kWaitsForRemoval = 0x20;
constexpr std::int8_t kEntity = 1;
