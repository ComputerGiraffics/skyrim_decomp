// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; names of the public Fallout 4 sibling decompilation, and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:244 is the same walk as ConditionalRemove (read after this one was written; only the names were taken from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::Manager, impacts, flags, kProcessedImpacts, kDestroyed, ImpactData, ProjectileHandle, a_formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view up to the flags
// Projectile::Manager::unlimited, Projectile::Manager::limited, Projectile::Manager::pending, Projectile::Manager::projectileLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged header bscore/BSSpinLockGuard_199fa0.h declares the class without the destructor this function needs
// Projectile::Kill, TESDataHandler::IsTemporaryFormID, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::RemoveReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/saveload/BGSSaveLoadGame_619cd0.h
// TESDataHandler, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GarbageCollector, singleton, g_garbageCollector219e5d0, a_reference, a_refr, a_arg2: STANDIN GUESS(low); as in the merged Projectile_7f9d70.h, TESObjectCELL_2dfa60.h and Actor_6ad970.h
// Projectile::Manager::ConditionalRemove, Functor, a_functor, a_removeFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of BSTArray there, src/f4global/f4g_140184800.cpp:244
// Projectile::Manager::Function7f85d0, Projectile::Manager::unk00, a_handles, guard, managerFunctor: GUESS(low)
// PendingFunctor, ManagerFunctor, ManagerFunctor::operator(), PendingFunctor::operator(), ManagerFunctor::manager: GUESS(low) STANDIN; the first functor carries nothing, the second one the manager
// ProjectilePointer, IsFinished, HasBit804210, RemoveOrdered, unk68, unkB0: GUESS(low)
// a_flags, a_bit, a_handle, a_remove, a_position, projectile, index, result, position, remove: GUESS(low)
// BSSpinLock, BSTArray, BSTArrayIterator, ForEachResult, BSSimpleList, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager5d0510_804430, TESForm, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_7f6c40.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/refs/TESObjectREFR_205ff0.h"
#include "unmapped/support/FreeFunction_804430.h"

// Holds a lock for its scope.
class BSSpinLockGuard
{
public:
    // noexcept: declared so in the merged header bscore/BSSpinLockGuard_199fa0.h
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Gives the lock back.
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

// The loaded data of the game. Partial view.
class TESDataHandler
{
public:
    static TESDataHandler* singleton;  // data at 0x219ded8

    // Whether the id belongs to a form that only exists in the running game.
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680
};

// A piece of the world. Partial view.
class TESObjectCELL
{
public:
    void RemoveReference(TESObjectREFR* a_reference);  // callee at 0x2bfe20
};

// Takes references that are to go; that it deletes them when it is safe is a guess from its name. Partial view.
class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_refr, bool a_arg2);  // callee at 0x64dab0
};

extern GarbageCollector* g_garbageCollector219e5d0;  // data at 0x219e5d0

// Tests one bit of a set of flags by its number.
inline bool HasBit804210(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) != 0; }

// A projectile in flight or at rest. Partial view.
class Projectile : public TESObjectREFR
{
public:
    class Manager;
    struct ImpactData;

    // The numbers of two bits of the flags.
    static constexpr std::uint32_t kProcessedImpacts = 22;
    static constexpr std::uint32_t kDestroyed = 25;

    void Kill();  // callee at 0x7f9d70

    // Whether the projectile is in no cell, or is destroyed and has dealt with everything that it hit.
    bool IsFinished() const
    {
        return !parentCell || (HasBit804210(flags, kDestroyed) && (impacts.IsEmpty() || HasBit804210(flags, kProcessedImpacts)));
    }

    std::uint8_t              unk68[0x38];   // 068
    BSSimpleList<ImpactData*> impacts;       // 0A0
    std::uint8_t              unkB0[0x124];  // 0B0
    std::uint32_t             flags;         // 1D4
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

using ProjectileHandle = BSPointerHandle<Projectile>;
using ProjectilePointer = BSPointerHandleSmartPointer<HandleManager5d0510_804430<Projectile>>;

// Keeps the projectiles that are in the world. Partial view.
class Projectile::Manager
{
public:
    // Picks the finished projectiles of the pending ones; they are only taken out of the array.
    struct PendingFunctor
    {
        // Looks at the projectile of one handle; a_remove tells whether the handle is of no more use. The walk always goes on.
        BSContainer::ForEachResult operator()(const ProjectileHandle& a_handle, bool& a_remove) const
        {
            const ProjectilePointer projectile(a_handle);
            a_remove = !projectile || projectile->IsFinished();
            return BSContainer::ForEachResult::kContinue;
        }
    };

    // Ends the finished projectiles.
    struct ManagerFunctor
    {
        // Looks at the projectile of one handle; a_remove tells whether the handle is of no more use. The walk always goes on.
        BSContainer::ForEachResult operator()(const ProjectileHandle& a_handle, bool& a_remove) const
        {
            const ProjectilePointer projectile(a_handle);
            if (projectile) {
                if (projectile->IsFinished()) {
                    a_remove = true;
                    projectile->Kill();
                    if (!projectile->IsPersistent() && TESDataHandler::singleton->IsTemporaryFormID(projectile->formID)) {
                        if (projectile->parentCell) {
                            projectile->parentCell->RemoveReference(projectile.get());
                        }
                        g_garbageCollector219e5d0->Add(projectile.get(), true);
                    }
                } else {
                    a_remove = false;
                }
            } else {
                a_remove = true;
            }
            return BSContainer::ForEachResult::kContinue;
        }

        Manager* manager;  // 00, only carried along; the call does not read it
    };

    void Function7f85d0();  // compared: 0x7f85d0

    // Hands every handle of an array to the functor until that asks to stop, and removes those that it is done with. With a_removeFast
    // the last handle fills the gap, without it the order stays. The two functors here never ask to stop; the test belongs to the walk,
    // which is a member of the array in the sibling and serves other functors there.
    template <class Functor>
    static void ConditionalRemove(BSTArray<ProjectileHandle>& a_handles, const Functor& a_functor, bool a_removeFast);  // compared: 0x804210 with ManagerFunctor; 0x804040 with PendingFunctor

    // Removes the handle at a position, keeping the order of the rest; returns the position of the one that followed it.
    // It is written out because the array's own QItemPtr does not match here.
    static BSTArrayIterator<ProjectileHandle> RemoveOrdered(BSTArray<ProjectileHandle>& a_handles, BSTArrayIterator<ProjectileHandle> a_position)
    {
        const std::uint32_t index = a_handles.IndexOf(a_position);
        a_handles.RemoveAt(index);
        if (a_handles.empty()) {
            return a_handles.QEnd();
        }
        return BSTArrayIterator<ProjectileHandle>(a_handles.data() + index);
    }

    std::uint64_t              unk00;           // 00
    BSTArray<ProjectileHandle> unlimited;       // 08
    BSTArray<ProjectileHandle> limited;         // 20
    BSTArray<ProjectileHandle> pending;         // 38
    BSSpinLock                 projectileLock;  // 50
};
static_assert(offsetof(Projectile::Manager, unlimited) == 0x08, "Projectile::Manager::unlimited offset");
static_assert(offsetof(Projectile::Manager, limited) == 0x20, "Projectile::Manager::limited offset");
static_assert(offsetof(Projectile::Manager, pending) == 0x38, "Projectile::Manager::pending offset");
static_assert(offsetof(Projectile::Manager, projectileLock) == 0x50, "Projectile::Manager::projectileLock offset");

template <class Functor>
void Projectile::Manager::ConditionalRemove(BSTArray<ProjectileHandle>& a_handles, const Functor& a_functor, bool a_removeFast)
{
    BSContainer::ForEachResult         result = BSContainer::ForEachResult::kContinue;
    BSTArrayIterator<ProjectileHandle> position = a_handles.QBegin();
    while (position != a_handles.QEnd() && result == BSContainer::ForEachResult::kContinue) {
        bool remove;
        result = a_functor(*position, remove);
        if (remove) {
            if (a_removeFast) {
                position = a_handles.RemoveFast(position, 1);
            } else {
                position = RemoveOrdered(a_handles, position);
            }
        } else {
            ++position;
        }
    }
}
