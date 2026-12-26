// Source exposure: mixed (community headers; this project's unit for 0x11f6720; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MeshOwner_4d1360, MeshEntry_4d1360, MeshEntryPtr_4d1360, MeshEntryMap_4d1360, ObstacleManager_4d1360, FormLookup_4d1360, MeshHolder_4d1360: GUESS(low) STANDIN
// unk00, formID, DeleteThis, IncRef, refCount, DecRef, unk0C, owner, object, a_other, old, added, Entry, key, value, Lookup, a_key, a_value, hash, entries, entry, capacity, sentinel, unk08, unk10, unk20, kObstacleMemContext, RemoveObstacleForMesh, a_mesh, RemoveObstacleForReference, a_reference, unk000, meshes, GetReference_4db7d0, a_formID, mesh, g_obstacleManager21a05a8, g_formLookup31df208, g_obstacleLock31ecc80, RemoveObstacle_4d1360, a_unused, a_holder, context, guard, reference: GUESS(low)
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSWriteLockGuard, AutoMemContext, HashKeyce25f0: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/TaskTable11f3dd0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectREFR;

// guess: what a mesh was made from. A partial view.
struct MeshOwner_4d1360
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t formID;    // 10
};

// A counted object the manager keeps for one mesh. A partial view.
class MeshEntry_4d1360
{
public:
    virtual ~MeshEntry_4d1360();  // 00
    virtual void DeleteThis();    // 01

    void IncRef()
    {
        // Holders on other threads share the count.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Holders on other threads share the count.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long              refCount;  // 08
    std::uint32_t     unk0C;     // 0C
    MeshOwner_4d1360* owner;     // 10
};

// Holds a reference to an entry.
class MeshEntryPtr_4d1360
{
public:
    MeshEntryPtr_4d1360() : object(nullptr) {}

    ~MeshEntryPtr_4d1360()
    {
        if (object) {
            object->DecRef();
        }
    }

    MeshEntryPtr_4d1360& operator=(const MeshEntryPtr_4d1360& a_other)
    {
        if (object != a_other.object) {
            MeshEntry_4d1360* const old = object;
            MeshEntry_4d1360* const added = a_other.object;
            if (added) {
                added->IncRef();
            }
            object = added;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    MeshEntry_4d1360* object;  // 00
};

// A hash map from meshes to entries.
class MeshEntryMap_4d1360
{
public:
    struct Entry
    {
        const void*         key;    // 00
        MeshEntryPtr_4d1360 value;  // 08
        Entry*              next;   // 10
    };

    // Copies the entry of the key and returns true, or returns false when the map does not have the key.
    bool Lookup(const void* a_key, MeshEntryPtr_4d1360& a_value) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry*  sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(sizeof(MeshEntryMap_4d1360) == 0x30, "map size");

// The manager of the obstacles, called NavMeshObstacleManager in the merged world/NavMeshObstacleManager_4c9920.h. A partial view.
class ObstacleManager_4d1360
{
public:
    static constexpr std::uint32_t kObstacleMemContext = 0x4F;

    // Ends the obstacle of the reference the mesh belongs to.
    void RemoveObstacleForMesh(const void* a_mesh);

    void RemoveObstacleForReference(TESObjectREFR* a_reference);  // callee at 0x4c9730

    std::uint64_t       unk000[23];  // 000
    MeshEntryMap_4d1360 meshes;      // 0B8
};
static_assert(offsetof(ObstacleManager_4d1360, meshes) == 0xB8, "meshes offset");

// guess: finds things by their number.
class FormLookup_4d1360
{
public:
    TESObjectREFR* GetReference_4db7d0(std::uint32_t a_formID);  // callee at 0x4db7d0
};

// guess: what a mesh is attached to. A partial view.
struct MeshHolder_4d1360
{
    std::uint64_t unk00[3];  // 00
    const void*   mesh;      // 18
};

extern ObstacleManager_4d1360* g_obstacleManager21a05a8;  // rva: 0x21a05a8
extern FormLookup_4d1360*      g_formLookup31df208;       // rva: 0x31df208
extern BSReadWriteLock         g_obstacleLock31ecc80;     // rva: 0x31ecc80

void RemoveObstacle_4d1360(const void* a_unused, const MeshHolder_4d1360* a_holder);  // compared: 0x4d1360
