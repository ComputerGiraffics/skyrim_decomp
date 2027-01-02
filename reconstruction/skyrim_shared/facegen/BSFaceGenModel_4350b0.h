// Source exposure: mixed (community declarations; the Fallout 4 sibling here and through the included headers; FNV and Fallout 3 siblings and 2013 map names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart pointers come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiPointer::operator=: from gamebryo/nimain/NiPointer_194880.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer_739a40.h, labelled there
// BSFaceGenModel, BSFaceGenModelMeshData, modelMeshData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is inferred from the neighbouring functions and the member at 0x10
// BSFaceGenModelMeshData::_refCount, BSFaceGenModelMeshData::unk04, BSFaceGenModelMeshData::unk20: GUESS(low); the community class calls the first unk00, the smart pointer that holds the class counts in it
// BSFaceGenModel::Function4350b0, BSFaceGenModel::Function4351a0, BSFaceGenModel::useLock, BSFaceGenModelMeshData::model, BSFaceGenModelMeshData::entry, BSFaceGenModelMeshData::GetEntryObject, Model4350b0, Model4350b0::unk00, Model4350b0::object130, Entry4350b0, Entry4350b0::unk00, Entry4350b0::flags, Entry4350b0::unk10, Entry4350b0::data, Entry4350b0::IsReady, EntryData4350b0, EntryData4350b0::unk00, EntryData4350b0::object58, TryLockGuard4350b0, TryLock4350b0, taken, lock, locked, a_lock, a_object, kStateMask, kStateThree, kStateFour, state, guard: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_8_f4.cpp:137 (the declaration of BSFaceGenModel::LoadModel)
// BSFaceGenModel::LoadModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_nifFileName, a_triFileName, a_hair: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../../gamebryo/nimain/NiRefObject.h"

// Takes the lock word if it is free; true if it did.
// volatile: the lock word is changed by other threads through interlocked intrinsics
inline bool TryLock4350b0(volatile long* a_lock)
{
    const bool taken = _InterlockedCompareExchange(a_lock, 1, 0) == 0;  // take the free lock atomically
    if (taken) {
        _mm_mfence();  // full fence after taking the lock
    }
    return taken;
}

// Takes a lock word if it is free and gives it back when it goes out of scope.
class TryLockGuard4350b0
{
public:
    // Tries once to take the lock.
    // volatile: the lock word is changed by other threads through interlocked intrinsics
    explicit TryLockGuard4350b0(volatile long* a_lock) :
        lock(a_lock),
        locked(TryLock4350b0(a_lock))
    {
    }

    // Frees the lock if this guard took it.
    ~TryLockGuard4350b0()
    {
        if (locked) {
            *lock = 0;
            _mm_mfence();  // full fence after releasing the lock
        }
    }

    // volatile: changed by other threads through interlocked intrinsics
    volatile long* lock;  // 00
    bool locked;          // 08
};

// The loaded model kept directly by the mesh data.
struct Model4350b0
{
    std::uint8_t unk00[0x130];  // 000
    NiRefObject* object130;     // 130
};

// What a ready resource entry points at.
struct EntryData4350b0
{
    std::uint8_t unk00[0x58];  // 00
    NiRefObject* object58;     // 58
};

// A shared resource entry with its load state in the flags.
struct Entry4350b0
{
    // True when the state bits of the flags are three or four.
    bool IsReady() const
    {
        constexpr std::uint32_t kStateMask = 0x70000000;
        constexpr std::uint32_t kStateThree = 0x30000000;
        constexpr std::uint32_t kStateFour = 0x40000000;
        const std::uint32_t state = flags.load(std::memory_order_relaxed) & kStateMask;
        return state == kStateThree || state == kStateFour;
    }

    std::uint8_t unk00[0x0C];  // 00
    // Atomic as a guess: the state is taken to be changed by loading threads.
    std::atomic<std::uint32_t> flags;  // 0C
    std::uint8_t unk10[0x18];  // 10
    EntryData4350b0* data;     // 28
};
static_assert(offsetof(Entry4350b0, data) == 0x28, "Entry4350b0::data offset");

// The meshes of a model, counted by their holders.
struct BSFaceGenModelMeshData
{
    ~BSFaceGenModelMeshData();  // callee at 0x434e90

    std::uint32_t _refCount;     // 00
    std::uint8_t  unk04[0x0C];   // 04
    Model4350b0*  model;         // 10
    Entry4350b0*  entry;         // 18
    std::uint64_t unk20;         // 20

    // The object of the resource entry, or null while there is none to read.
    NiRefObject* GetEntryObject() const
    {
        if (entry && entry->IsReady() && entry->data) {
            return entry->data->object58;
        }
        return nullptr;
    }
};
static_assert(offsetof(BSFaceGenModelMeshData, entry) == 0x18, "BSFaceGenModelMeshData::entry offset");
static_assert(sizeof(BSFaceGenModelMeshData) == 0x28, "BSFaceGenModelMeshData size");

class BSFaceGenModel : public NiRefObject
{
public:
    BSFaceGenModel();                              // callee at 0x434f80
    BSFaceGenModel(const BSFaceGenModel& a_other);  // callee at 0x435020
    ~BSFaceGenModel() override;                    // callee at 0x434fc0

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // Loads the meshes and the morphs of the model; true if that worked.
    bool LoadModel(const char* a_nifFileName, const char* a_triFileName, bool a_hair);  // callee at 0x4352b0

    // Hands out the object of the directly held model; true if one was handed out.
    bool Function4350b0(NiPointer<NiRefObject>& a_object);  // compared: 0x4350b0

    // Hands out the object of the ready resource entry; true if one was handed out.
    bool Function4351a0(NiPointer<NiRefObject>& a_object);  // compared: 0x4351a0

    BSTSmartPointer<BSFaceGenModelMeshData> modelMeshData;  // 10
    // volatile: the lock word is shared between threads
    volatile long useLock;                                  // 18
};
static_assert(offsetof(BSFaceGenModel, modelMeshData) == 0x10, "BSFaceGenModel::modelMeshData offset");
static_assert(offsetof(BSFaceGenModel, useLock) == 0x18, "BSFaceGenModel::useLock offset");
