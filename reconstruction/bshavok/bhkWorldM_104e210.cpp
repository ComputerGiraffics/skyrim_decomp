// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, the Fallout 3 sibling through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing and the shared world declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104e210 bhkWorldM::Function104e210
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:16222 is the same function of the older game, without the lock and without the sorting; its name there is bhkWorld::RemoveBatchedEntities (read for comparison; nothing was adapted from it; CC0-1.0)
#include "bhkWorldM_104e210.h"

#include <cstring>

// A collidable holds the signed displacement back to its owner.
inline WorldEntry_104e070* GetEntityOwner(Collidable_bab730& a_collidable)
{
    if (a_collidable.broadPhaseHandleType != kEntity) {
        return nullptr;
    }
    return reinterpret_cast<WorldEntry_104e070*>(reinterpret_cast<std::uintptr_t>(&a_collidable) + a_collidable.ownerOffset);
}

// Remove the queued entities still in a world, then release the entire queue.
void bhkWorldM::Function104e210()
{
    AutoMemContext context(kEntityContext);
    if (!numEntitiesToRemove) {
        return;
    }
    if (numEntitiesToRemove >= kMaxWaitingEntities) {
        numEntitiesToRemove = kMaxWaitingEntities;
    }
    WorldEntityTarget* world = GetWorldObj();
    if (!world) {
        return;
    }

    WorldWriteLockGuard guard(world, kWriteLock);
    const std::int32_t count = MoveWorldlessToEnd(0, numEntitiesToRemove);
    if (count > 0) {
        world->RemoveEntityBatch(entitiesToRemove, count);
    }
    for (std::uint32_t i = 0; i < numEntitiesToRemove; ++i) {
        WorldEntry_104e070* body = GetEntityOwner(entitiesToRemove[i]->collidable);
        WorldEntryOwner_104e070* wrapper = body ? body->owner : nullptr;
        if (wrapper) {
            wrapper->entityFlags &= ~kWaitsForRemoval;
        }
        entitiesToRemove[i]->RemoveReference();
    }
    std::memset(entitiesToRemove, 0, numEntitiesToRemove * sizeof(*entitiesToRemove));
    numEntitiesToRemove = 0;
}
