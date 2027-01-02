// Source exposure: mixed (community headers; CrashLogger PDB names through CombatManager_8518a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager, CombatGroup, CombatThreatMap, BSReadWriteLock, AITimeStamp, LocalActorTargetingMap, LockedMap812160, LockedMap85bd70: from CombatManager_8518a0.h, labelled there
// CombatGroup_818310, Function_854890, Entry_854890, Obj8dc950, Obj8dc9a0, g_combatPathManager3254a80, OwningMap812160, OwningMap85bd70, TableOwner8641a0, EffectDataMap833180, g_effectDataMap3254a70, CombatOption8512d0: from the other included headers, labelled there
// CombatGroup::unk150, CombatGroup::fleeCount, CombatGroup::fightCount, CombatGroup::musicState, CombatGroup::unk15D, CombatGroup::lock, CombatThreatMap::lock, CombatThreatMap::lastThreatAddedTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockedMap812160::lock, LockedMap85bd70::lock, table, Clear, unk*: GUESS(low); the locks as in CombatManager_8512d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_818310.h"
#include "../../../unmapped/support/Function_854890.h"
#include "../../../unmapped/support/Obj8dc950.h"
#include "../../../unmapped/support/OwningMap812160.h"
#include "../../../unmapped/support/OwningMap85bd70.h"
#include "../../../unmapped/support/TableOwner8641a0.h"
#include "CombatManager_8518a0.h"
#include "CombatOption8512d0.h"
#include "EffectDataMap833180.h"

// The headers of the destructors show these classes up to the last member that is destroyed; what follows there completes them.
class CombatGroup : public CombatGroup_818310
{
public:
    std::uint32_t   unk150;      // 150
    std::uint32_t   fleeCount;   // 154
    std::uint32_t   fightCount;  // 158
    std::uint8_t    musicState;  // 15C
    std::uint8_t    unk15D[3];   // 15D
    BSReadWriteLock lock;        // 160
};
static_assert(sizeof(CombatGroup) == 0x168, "CombatGroup size");

class CombatThreatMap : public TableOwner8641a0
{
public:
    BSReadWriteLock lock;                      // 30
    AITimeStamp     lastThreatAddedTimeStamp;  // 38
};
static_assert(sizeof(CombatThreatMap) == 0x40, "CombatThreatMap size");

struct LockedMap812160 : OwningMap812160
{
    std::uint64_t lock;  // 30
};
static_assert(sizeof(LockedMap812160) == 0x38, "LockedMap812160 size");

struct LockedMap85bd70 : OwningMap85bd70
{
    std::uint64_t lock;  // 30
};
static_assert(sizeof(LockedMap85bd70) == 0x38, "LockedMap85bd70 size");

struct LocalActorTargetingMap
{
    // Drops all entries and keeps the storage.
    void Clear()
    {
        Entry_854890* entry = table.entries;
        if (entry) {
            std::uint32_t remaining = table.capacity;
            while (remaining--) {
                if (entry->next) {
                    std::uint32_t key = entry->key;  // the function takes a copy of the key
                    Entry_854890::Destroy(&key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            table.capacity = 0;
        }
        table.freeCount = table.capacity;
        table.good = table.capacity;
    }

    std::uint64_t   unk00;  // 00
    Function_854890 table;  // 08
};
static_assert(sizeof(LocalActorTargetingMap) == 0x30, "LocalActorTargetingMap size");

// compared: 0x8514f0 CombatManager::ReleaseGroups, declared in CombatManager_8518a0.h
