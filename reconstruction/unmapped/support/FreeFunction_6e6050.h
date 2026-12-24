// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; the job list and thread bit helpers are text of FreeFunction_6e4f20 and FreeFunction_6e55a0 in the open pull request 4026 (commit 4b3b83bc1a, same contributor, same licence as this file)
// Adapted bodies: GetThreadBit, IsThreadBitSet, SetThreadBit, ClearThreadBit, ChangeThreadBit, ThreadBitScope::ThreadBitScope and ThreadBitScope::~ThreadBitScope, from FreeFunction_6e55a0.h in pull request 4026 (commit 4b3b83bc1a, same contributor, MIT); BSTSmartPointer::operator= follows the merged bsscript/IVirtualMachine.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6e6050: GUESS(low); a job callback that a table of the image at 0x20b5120 holds
// GetJobListByIndex: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit unmapped/leaves/Unk60e940_60e940.h declares 0x60e940 under a placeholder owner with an untyped result
// JobList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged bsmain/TES_1a9660.h and bsshader/ShadowSceneNode_E5.h each declare other members of it; only the ones the callback calls are declared here
// JobList::Submit, JobList::Finish, JobList::CallClear: CRASHLOGGER_PDB(59818@2026.10.24); the callees at 0xebb1b0, 0xebb1d0 and 0xebb260
// JobScope, JobScope::JobScope, JobScope::~JobScope: STANDIN GUESS(low); a scoped object around the queueing, named as in the merged unit bsshader/ShadowSceneNode_E5.h, which gives it eight unknown bytes; the object is smaller here, and its constructor and destructor bodies in the image do nothing
// ThreadBitScope, ThreadBitScope::ThreadBitScope, ThreadBitScope::~ThreadBitScope, ThreadBitScope::wasSet: STANDIN GUESS(low); keeps the bit of the calling thread set in the shared mask
// GetThreadBit, IsThreadBitSet, SetThreadBit, ClearThreadBit, a_bit, bitIndex, g_threadBit_tls_0x688, g_lastThreadBit20b6ec0, g_threadMask3244170, threadBit, previous: GUESS(low)
// ChangeThreadBit, a_set: GUESS(low); the callee at 0x6e4a90
// SkyrimVM, SkyrimVM::impl, BSScript::IVirtualMachine, IVirtualMachine::TasksToJobs, IncRef, DecRef, BSTSmartPointer, BSTSmartPointer::operator=, a_jobList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); impl is at 0x210 in this build, 0x10 later than in NG
// SkyrimVM::DrainPostRenderQueue, a_budget: GUESS(low); the name of the merged unit bsscript/SkyrimVM_9d8520.h
// BSTSmartPointer::ptr, a_source, incoming, old, IVirtualMachine::refCount, SkyrimVM::unk000: GUESS(low)
// IVirtualMachine::Slot01 to IVirtualMachine::Slot11: GUESS(low); virtual functions that are not used here
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// g_main3230530: GUESS(low); the global main object, a class static in the merged TESFile.h
// kScriptJobList, kScriptStartEvent, kScriptDoneEvent, kWaitSlot, kPostRenderBudget, a_after, a_flag, a_list, a_index, list, scope, machine, threadBitScope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsmain/Main_65a3c0.h"
#include "FreeFunction_ec1d30.h"
#include "FreeFunction_ec1dd0.h"

// Main, Main::Function65a3c0, Functionec1d30, Functionec1dd0: from the three included headers, labelled there

class JobList
{
public:
    void Submit(JobList* a_after, bool a_flag);  // 0xebb1b0
    void Finish();                               // 0xebb1d0
    void CallClear();                            // 0xebb260
};

// Brackets the calls that queue jobs on a list.
class JobScope
{
public:
    // Opens the bracket for the list; its body at 0xebb430 is empty.
    explicit JobScope(JobList* a_list);
    // Closes the bracket; its body at 0xebb440 is empty.
    ~JobScope();
};

JobList* GetJobListByIndex(std::int32_t a_index);  // 0x60e940

extern __declspec(thread) std::uint32_t g_threadBit_tls_0x688;

extern long          g_lastThreadBit20b6ec0;
extern std::uint32_t g_threadMask3244170;

// Returns the mask bit of the calling thread and gives the thread the next free bit on first use.
inline std::uint32_t GetThreadBit()
{
    if (g_threadBit_tls_0x688 == 0) {
        const long bitIndex = _InterlockedIncrement(&g_lastThreadBit20b6ec0);  // threads ask at the same time, so the count is raised atomically
        g_threadBit_tls_0x688 = 1u << bitIndex;
    }
    return g_threadBit_tls_0x688;
}

// Tells whether a bit is set in the shared mask.
inline bool IsThreadBitSet(std::uint32_t a_bit)
{
    return (a_bit & g_threadMask3244170) != 0;
}

// Sets the bit of the calling thread in the shared mask.
inline void SetThreadBit()
{
    const std::uint32_t threadBit = GetThreadBit();
    std::uint32_t       previous;
    // The mask is a plain variable, so its uses in one round count as one read, the same value as previous. The original wording is unknown;
    // that the exchange names the mask and not previous is a guess.
    do {
        previous = g_threadMask3244170;
        // Try again when another thread changed the mask in between.
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(
                 reinterpret_cast<volatile long*>(&g_threadMask3244170),  // volatile: the interlocked intrinsics take a volatile long pointer
                 threadBit | g_threadMask3244170, g_threadMask3244170)) != previous);
}

// Clears the bit of the calling thread in the shared mask.
inline void ClearThreadBit()
{
    const std::uint32_t threadBit = GetThreadBit();
    std::uint32_t       previous;
    // The exchange names the mask itself, as in SetThreadBit.
    do {
        previous = g_threadMask3244170;
        // Try again when another thread changed the mask in between.
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(
                 reinterpret_cast<volatile long*>(&g_threadMask3244170),  // volatile: the interlocked intrinsics take a volatile long pointer
                 ~threadBit & g_threadMask3244170, g_threadMask3244170)) != previous);
}

// Sets or clears the bit of the calling thread in the shared mask.
inline void ChangeThreadBit(bool a_set)  // 0x6e4a90
{
    if (a_set) {
        SetThreadBit();
    } else {
        ClearThreadBit();
    }
}

// Keeps the bit of the calling thread set in the shared mask for one scope.
class ThreadBitScope
{
public:
    // Remembers whether the bit was already set, then sets it.
    ThreadBitScope() : wasSet(IsThreadBitSet(GetThreadBit())) { ChangeThreadBit(true); }
    // Puts the bit back to the remembered state.
    ~ThreadBitScope() { ChangeThreadBit(wasSet); }

    bool wasSet;  // 00
};
static_assert(sizeof(ThreadBitScope) == 0x1, "ThreadBitScope size");

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                        // 00
        virtual void Slot01() = 0;                       // 01
        virtual void Slot02() = 0;                       // 02
        virtual void Slot03() = 0;                       // 03
        virtual void Slot04() = 0;                       // 04
        virtual void Slot05() = 0;                       // 05
        virtual void Slot06() = 0;                       // 06
        virtual void Slot07() = 0;                       // 07
        virtual void Slot08() = 0;                       // 08
        virtual void Slot09() = 0;                       // 09
        virtual void Slot0A() = 0;                       // 0A
        virtual void Slot0B() = 0;                       // 0B
        virtual void Slot0C() = 0;                       // 0C
        virtual void Slot0D() = 0;                       // 0D
        virtual void Slot0E() = 0;                       // 0E
        virtual void Slot0F() = 0;                       // 0F
        virtual void Slot10() = 0;                       // 10
        virtual void Slot11() = 0;                       // 11
        virtual void TasksToJobs(JobList& a_jobList) = 0;  // 12

        // Adds a reference; references are counted across threads.
        void IncRef() { _InterlockedIncrement(&refCount); }

        // Gives a reference back and returns how many are left; references are counted across threads.
        long DecRef() { return _InterlockedDecrement(&refCount); }

        long refCount;  // 08
    };
    static_assert(offsetof(IVirtualMachine, refCount) == 0x8, "IVirtualMachine::refCount offset");
}

// Holds one reference to an object that counts its own references. Declared again: the merged bsscript/IVirtualMachine.h, whose pointer
// this one follows, declares TasksToJobs without its parameter.
template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : ptr(nullptr) {}

    // Takes the new reference before it gives the old one back; the last reference deletes the object.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_source)
    {
        if (a_source.ptr != ptr) {
            T* const incoming = a_source.ptr;
            T* const old = ptr;
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Gives the reference back; the last one deletes the object.
    ~BSTSmartPointer()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The merged SkyrimVM headers each show the members of one function; none has both the queue function and impl.
class SkyrimVM
{
public:
    void DrainPostRenderQueue(float a_budget);  // 0x9d8520

    std::uint8_t unk000[0x210];                       // 000
    BSTSmartPointer<BSScript::IVirtualMachine> impl;  // 210
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");

extern Main*     g_main3230530;      // 0x3230530
extern SkyrimVM* g_skyrimVM21a36e0;  // 0x21a36e0

constexpr std::int32_t  kScriptJobList = 0x1;
constexpr std::uint32_t kWaitSlot = 0x0;
constexpr std::uint32_t kScriptStartEvent = 0x14;
constexpr std::uint32_t kScriptDoneEvent = 0x16;
constexpr float         kPostRenderBudget = 0.5f;

void Function6e6050(void*);  // compared: 0x6e6050
