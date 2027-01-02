// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// GarbageCollector, garbageCollection: CRASHLOGGER_PDB(59818@2026.10.24); partial view, the names as in skyrim_shared/world/GarbageCollector.h
// GarbageCollector::Function64df30, a_baseObject, unk00, unk08: GUESS(low); the function as in the merged bsscript/Actor_6ad970.h
// g_canRunGC_tls_0x678, g_saveLoadGame3223e18, kCollectorContext: GUESS(low); named as in merged units
// GarbageCollection, TESBoundObject, BGSSaveLoadGame, TESDataHandler, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../forms/TESBoundObject_3c8410.h"
#include "../forms/TESDataHandler_219ded8.h"
#include "../saveload/BGSSaveLoadGame_618000.h"
#include "../world/GarbageCollection_64fe10.h"

// The memory context for what the collector does.
constexpr std::uint32_t kCollectorContext = 0x59;

// Whether this thread may hand objects to the collector.
extern __declspec(thread) bool g_canRunGC_tls_0x678;

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

// Deletes references and other objects when it is safe (partial view).
class GarbageCollector
{
public:
    void Function64df30(TESBoundObject* a_baseObject);  // compared: 0x64df30

    std::uint64_t      unk00;              // 00
    std::uint64_t      unk08;              // 08
    GarbageCollection* garbageCollection;  // 10
};
static_assert(offsetof(GarbageCollector, garbageCollection) == 0x10, "GarbageCollector::garbageCollection offset");
static_assert(sizeof(GarbageCollector) == 0x18, "GarbageCollector size");
