// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, FO4 PDB names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the removal body follows the matched 0x104e5f0 (reconstruction/unmapped/support/bhkWorldM_104e5f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldM: EXE_RTTI STANDIN; a world wrapper, derived from bhkWorld in the image
// bhkWorld, WorldEntityTarget, WorldWriteLockGuard, GetWorldObj, GetLockOwner: from unmapped/support/bhkWorld_104a300.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; Collidable_bab730: from bshavok/ChainInstance_bab730.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// unkC518: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of bhkWorld there, an array of untyped pointers
// hkReferencedObject, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// Function104e070, Function104e210, Function104e3f0, Function104e760, Function104e8e0, Callee_b56780: GUESS(low); the names are placeholders, and the merged FreeFunction_104e030.h declares the first two as free functions on its own host stand-in, without the flag parameter
// WorldEntry_104e070, WorldEntryOwner_104e070, unk00, unk0008, unk22, unk6740, unkC530, world, owner, flags, entityFlags, collidable, kMaxWaitingEntities, entitiesToRemove, numEntitiesToRemove, MoveWorldlessToEnd, GetOwner_104e070: GUESS(low) STANDIN; what the entries are is a guess
// kWorldMemoryContext, kOwnerPendingFlag, a_flushAll, a_entries, a_numEntries, a_target, a_entry, a_first, a_end, context, world, guard, i, waiting, entryOwner, entity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "bshavok/ChainInstance_bab730.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "unmapped/support/bhkWorld_104a300.h"

// The object an entry belongs to; one of its flag bits says that the entry waits in the list.
struct WorldEntryOwner_104e070
{
    std::uint8_t unk00[0x20];    // 00
    std::uint16_t entityFlags;   // 20
    std::uint8_t unk22[0x06];    // 22
    std::uint8_t flags;          // 28
};
static_assert(offsetof(WorldEntryOwner_104e070, flags) == 0x28, "WorldEntryOwner_104e070::flags offset");

// A counted Havok object that waits in the list, presumably an entity whose user data is the owner.
class WorldEntry_104e070 : public hkReferencedObject
{
public:
    WorldEntityTarget*       world;       // 10
    WorldEntryOwner_104e070* owner;       // 18
    Collidable_bab730        collidable;  // 20
};
static_assert(offsetof(WorldEntry_104e070, owner) == 0x18, "WorldEntry_104e070::owner offset");

// Presumably hands a batch of entries to the Havok world.
void Callee_b56780(WorldEntityTarget* a_target, WorldEntry_104e070** a_entries, std::uint32_t a_numEntries);  // callee at 0xb56780, not compared here

class bhkWorldM : public bhkWorld
{
public:
    // Works off the lists of waiting entries.
    void Function104e070(bool a_flushAll);  // compared: 0x104e070

    void Function104e210();  // compared: 0x104e210
    void Function104e3f0();  // callee at 0x104e3f0
    void Function104e760();  // callee at 0x104e760
    void Function104e8e0();  // callee at 0x104e8e0

    // Moves the entities that are in no world any more behind the others, from a_first on, and returns the end of the others. The last slot is
    // only used when there is one. The same step is inlined at 0x104e3f0, which works off the last part of the list.
    std::int32_t MoveWorldlessToEnd(std::int32_t a_first, std::int32_t a_end)
    {
        std::int32_t i = a_first;
        while (i < a_end && a_end > 0) {
            WorldEntry_104e070*& entity = entitiesToRemove[i];
            if (!entity->world) {
                std::swap(entity, entitiesToRemove[a_end - 1]);
                --a_end;
            } else {
                ++i;
            }
        }
        return a_end;
    }

    static constexpr std::uint32_t kMaxWaitingEntities = 3000;

    std::uint8_t unk0008[0x978];  // 0008
    WorldEntry_104e070* entitiesToRemove[kMaxWaitingEntities];  // 0980
    std::uint8_t unk6740[0x5DD8];  // 6740
    BSTArray<WorldEntry_104e070*> unkC518;  // C518
    std::uint8_t unkC530[0x1C0];  // C530
    std::uint32_t numEntitiesToRemove;  // C6F0
};
static_assert(offsetof(bhkWorldM, unkC518) == 0xC518, "bhkWorldM::unkC518 offset");
static_assert(offsetof(WorldEntryOwner_104e070, entityFlags) == 0x20, "entity flags offset");
static_assert(offsetof(WorldEntry_104e070, world) == 0x10, "entity world offset");
static_assert(offsetof(WorldEntry_104e070, collidable) == 0x20, "entity collidable offset");
static_assert(offsetof(bhkWorldM, entitiesToRemove) == 0x980, "entity queue offset");
static_assert(offsetof(bhkWorldM, numEntitiesToRemove) == 0xC6F0, "entity count offset");
