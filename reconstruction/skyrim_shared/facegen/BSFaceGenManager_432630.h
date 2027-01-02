// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names and layout; community declarations here and through the included headers; the pinned image listing).
// Code origin: declarations and the inline members of BSFaceGenModelMap after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_8_f4.cpp:137 BSFaceGenManager::GetFaceGenModel (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_0_f4.cpp:152 BSFaceGenModelMap (CC0-1.0)
// Adapted bodies: BSFaceGenModelMap::GetEntry and BSFaceGenModelMap::Entry::Touch from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_0_f4.cpp:152 (CC0-1.0)
// BSFaceGenManager, BSFaceGenModelMap, numActorsToMorph, emotions, modelMap, isReset, map, lock, hasFaceGenData: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFaceGenModel, GetAt, SetAt, GetEntry, Touch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry, model, time, BSFaceGenManager::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenManager::unk00, unk5C, unk60, GetModel, a_entry, a_now: GUESS(low)
// HashKey: GUESS(low); the name that the map of bscore/BSTHashMap4b6800.h looks for
// BSFixedStringCS, BSReadWriteLock, BSReadLockGuard, BSTHashMap4b6800, CRC32Calculator: from the included headers, labelled there
// BSFaceGenModel, BSFaceGenModelMeshData, BSTSmartPointer: from BSFaceGenModel_4350b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSFaceGenModel_4350b0.h"
#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTHashMap4b6800.h"

// Equal names share one text of the pool.
inline bool operator==(const BSFixedStringCS& a_left, const BSFixedStringCS& a_right) { return a_left.value == a_right.value; }

// The hash of a name is that of the address of its text.
inline std::uint32_t HashKey(const BSFixedStringCS& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.value));
    return hash;
}

// The loaded models by the name of their file, and the lock that guards them.
class BSFaceGenModelMap
{
public:
    // A loaded model and the time of its last use.
    class Entry : public NiRefObject
    {
    public:
        // Hands out the model.
        void GetModel(NiPointer<BSFaceGenModel>& a_model) const { a_model = model; }

        // Stores the time of a use. Readers of the map do this at the same time; a time that another one just stored is kept.
        void Touch(std::uint32_t a_now) { _InterlockedCompareExchange64(&time, a_now, time); }

        NiPointer<BSFaceGenModel> model;  // 10
        std::int64_t              time;   // 18
    };

    bool GetAt(const char* a_fileName, NiPointer<BSFaceGenModel>& a_model);  // compared: 0x435ff0
    bool GetAt(const char* a_fileName, NiPointer<BSFaceGenModel>& a_model, BSTSmartPointer<BSFaceGenModelMeshData>& a_meshData) const;  // compared: 0x436100
    void SetAt(const char* a_fileName, BSFaceGenModel* a_model);  // callee at 0x435ea0

    // Hands out the entry of a file; tells whether there is one. The image has it at 0x4365a0, which the merged
    // unmapped/support/LockedMap4365a0_4365a0.cpp compiles from the same map and lock with stand-ins for the name and the entry.
    bool GetEntry(const BSFixedStringCS& a_fileName, NiPointer<Entry>& a_entry) const
    {
        BSReadLockGuard guard(lock);
        return map.Lookup(a_fileName, a_entry);
    }

    BSTHashMap4b6800<BSFixedStringCS, NiPointer<Entry>> map;  // 00
    mutable BSReadWriteLock lock;                            // 30
    bool                    hasFaceGenData;                  // 38
};
static_assert(sizeof(BSFaceGenModelMap::Entry) == 0x20, "BSFaceGenModelMap::Entry size");
static_assert(offsetof(BSFaceGenModelMap, lock) == 0x30, "BSFaceGenModelMap::lock offset");
static_assert(offsetof(BSFaceGenModelMap, hasFaceGenData) == 0x38, "BSFaceGenModelMap::hasFaceGenData offset");
static_assert(sizeof(BSFaceGenModelMap) == 0x40, "BSFaceGenModelMap size");

class BSFaceGenManager
{
public:
    // Hands out the shared model of a file and loads it first when that is allowed.
    void GetFaceGenModel(const char* a_nifFileName, const char* a_triFileName, NiPointer<BSFaceGenModel>& a_model, bool a_allowCreate, bool a_hair);  // compared: 0x432630

    std::uint32_t     unk00;             // 00
    std::uint32_t     numActorsToMorph;  // 04
    bool              emotions;          // 08
    std::uint64_t     unk10;             // 10
    BSFaceGenModelMap modelMap;          // 18
    bool              isReset;           // 58
    std::uint32_t     unk5C;             // 5C
    std::uint64_t     unk60;             // 60
};
static_assert(offsetof(BSFaceGenManager, modelMap) == 0x18, "BSFaceGenManager::modelMap offset");
static_assert(sizeof(BSFaceGenManager) == 0x68, "BSFaceGenManager size");
