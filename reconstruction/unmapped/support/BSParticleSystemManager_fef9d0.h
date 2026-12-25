// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h, which draw on sibling game code, type information and community headers; the lock of the included bscore/BSReadWriteLock.h, from community headers; the memory context of the included bscore/AutoMemContext.h, from sibling source and FO4 symbol names; NiRefObject and NiPointer of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; all labelled there); the class this views, declared in gamebryo/niparticle/BSParticleSystemManager_ff02a0.h.
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// BSParticleSystemManager_fef9d0: GUESS(low) STANDIN; partial view of BSParticleSystemManager (gamebryo/niparticle/BSParticleSystemManager_ff02a0.h), a class the image's type information names, which lacks this function and these members; that the function belongs to it is a guess, made because it takes the same lock
// g_sceneGraphLock332e310: GUESS(low); as repository unit 0xff02a0 names it, not yet defined in this repository
// Sleep: OBSERVED
// SpinLockfef9d0, SpinGuardfef9d0, Childfef9d0, Entryfef9d0, EntryArrayfef9d0, g_entryLock332e318, Add, AddToEntry, ChildAt, Attach, Lock, Unlock, Size, At, kListContextfef9d0, held, lock, objects, index, children, childCount, entries, unk000, unk122, unk18, a_lock, a_index, a_object, guard, spin, context, child, i: GUESS(low)
// List6b7650, Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BSTArray, BSTArrayHeapAllocator, iSize, QBuffer: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: GUESS(low); from bscore/BSReadWriteLock.h, labelled there
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// NiRefObject, NiPointer: GUESS(low); from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "List6b7650.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// The memory context that the lists of the entries grow in.
constexpr std::uint32_t kListContextfef9d0 = 0x5F;

// A lock of one word.
class SpinLockfef9d0
{
public:
    // Waits until the word changes from 0 to 1.
    void Lock()
    {
        // Interlocked, so that one thread at a time sets the word.
        while (_InterlockedCompareExchange(&held, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence once the lock is held
    }

    // Sets the word back to 0.
    void Unlock()
    {
        held = 0;
        _mm_mfence();  // full fence after the lock is given back
    }

    long held;  // 00; 1 while a thread holds the lock
};

// Holds a lock of one word for the length of a scope.
class SpinGuardfef9d0
{
public:
    // Takes a_lock.
    explicit SpinGuardfef9d0(SpinLockfef9d0& a_lock) : lock(a_lock) { lock.Lock(); }

    // Gives the lock back.
    ~SpinGuardfef9d0() { lock.Unlock(); }

    SpinLockfef9d0& lock;  // 00
};

// The scene graph lock. Not yet defined in this repository.
extern BSReadWriteLock g_sceneGraphLock332e310;

// The lock that this function takes after it. guess: it guards the entries. Not yet defined in this repository.
extern SpinLockfef9d0 g_entryLock332e318;

// A child of the manager, which takes objects itself. Its members are not known.
class Childfef9d0
{
public:
    void Attach(NiRefObject* a_object);  // callee at 0xffb870, not reconstructed here
};

// A list of objects and the index of the child it stands for.
struct Entryfef9d0
{
    List6b7650<NiPointer<NiRefObject>, BSTArrayHeapAllocator> objects;   // 00
    std::uint32_t                                             unk18[5];  // 18
    std::uint32_t                                             index;     // 2C
};
static_assert(offsetof(Entryfef9d0, index) == 0x2C, "Entryfef9d0::index offset");

// An array of pointers to entries.
class EntryArrayfef9d0 : public BSTArray<Entryfef9d0*, BSTArrayHeapAllocator>
{
public:
    // How many entries there are.
    std::uint32_t Size() const { return iSize; }

    // The entry at a_index.
    Entryfef9d0*& At(std::uint32_t a_index) { return static_cast<Entryfef9d0**>(QBuffer())[a_index]; }
};

// The scene object the function works on.
class BSParticleSystemManager_fef9d0
{
public:
    // Under both locks, hands a_object to the child at a_index; when there is no such child, appends a counted pointer to
    // a_object to the list of the first entry with that index, and does nothing when no entry has it.
    void Add(std::uint32_t a_index, NiRefObject* a_object);  // compared: 0xfef9d0

    std::uint8_t     unk000[0x118];  // 000
    Childfef9d0**    children;       // 118
    std::uint16_t    childCount;     // 120
    std::uint8_t     unk122[6];      // 122
    EntryArrayfef9d0 entries;        // 128

private:
    // Reads the child at a_index under the reading side of the scene graph lock; null when there are not so many.
    Childfef9d0* ChildAt(std::uint32_t a_index) const
    {
        BSReadLockGuard guard(g_sceneGraphLock332e310);
        Childfef9d0*    child = nullptr;
        if (a_index < childCount) {
            child = children[a_index];
        }
        return child;
    }

    // Appends a counted pointer to a_object to the list of the first entry whose index is a_index, if there is one.
    void AddToEntry(std::uint32_t a_index, NiRefObject* a_object)
    {
        for (std::uint32_t i = 0; i < entries.Size(); ++i) {
            if (entries.At(i)->index == a_index) {
                entries.At(i)->objects.Append(a_object);
                break;
            }
        }
    }
};
static_assert(offsetof(BSParticleSystemManager_fef9d0, children) == 0x118, "BSParticleSystemManager_fef9d0::children offset");
static_assert(offsetof(BSParticleSystemManager_fef9d0, childCount) == 0x120, "BSParticleSystemManager_fef9d0::childCount offset");
static_assert(offsetof(BSParticleSystemManager_fef9d0, entries) == 0x128, "BSParticleSystemManager_fef9d0::entries offset");
