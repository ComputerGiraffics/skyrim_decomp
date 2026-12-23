// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing; the way the object gets its storage follows the merged unit skyrim/ai/combat/CombatMagicCasterSummon_8460f0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteExplosionFactory, Explosion: EXE_RTTI STANDIN; only what the factory needs is declared
// IExplosionFactory: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged IExplosionFactory_7e3590.h declares it without its virtual functions, so it is declared again here
// IExplosionFactory::Create, ConcreteExplosionFactory::Create: CRASHLOGGER_PDB(59818@2026.10.24); the second virtual function in the PDB's table, whose parameter type is not usable
// MemoryManager, Allocate, Instance: from bscore/MemoryManager.h, labelled there
// ExplosionData7e3470, a_explosionData, a_size, TYPE, Explosion::unk000: GUESS(low); what the constructor at 0x7e3d50 reads describes the new explosion
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// guess: where the explosion starts, its base form and what caused it. Declared only.
struct ExplosionData7e3470;

class Explosion
{
public:
    // Takes the storage from the game's own memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Explosion(const ExplosionData7e3470& a_explosionData);  // callee at 0x7e3d50, declared only

    std::uint8_t unk000[0x148];  // 000
};
static_assert(sizeof(Explosion) == 0x148, "the allocation size the factory requests");

// Makes explosions of one kind. The game keeps one factory for each kind in a table.
class IExplosionFactory
{
public:
    virtual ~IExplosionFactory();                                      // 00
    virtual Explosion* Create(const ExplosionData7e3470& a_explosionData) = 0;  // 01
};

// The factory for the class T, kept in the table under the number TYPE.
template <class T, int TYPE>
class ConcreteExplosionFactory : public IExplosionFactory
{
public:
    Explosion* Create(const ExplosionData7e3470& a_explosionData) override;  // 01
};
