// Source exposure: mixed (CrashLogger PDB names; community declarations; the Fallout 4 sibling; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: JobListLocal::Free, JobList::Reset (called Wait there) and JobListLocal::NeedsFinish (the negation of IsFinished there) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_2_o2.cpp:954, :918 and :911 (CC0-1.0)
// JobListLocal::Free: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Finish_impl: from bssystem/JobList_ebb1b0.h, labelled there
// JobList, jobList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; bssystem/JobList_ebb1b0.h has another partial view, without this constructor
// JobListLocal: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its constructor is compared in unmapped/support/JobList_ebcdc0.h, which calls the class JobList and has no allocation function
// JobInstance, jobArray, signalJobCountArray, signalJobCountArrayStatic, stalledJobCountArray, name, threadSignOffEvent, doneGuards, currentJob, numThreadsSignedUp, version, waitForGuard, eventFlag, numSyncs, maxJobs, batchSize, lastSignalJob, currentDoneGuard, usedThreads, flags, overallPriority: CRASHLOGGER_PDB(59818@2026.10.24); the element and event types are simplified
// BSFixedString: from bscore/BSFixedString.h; BSTArray: from bscore/BSTArray_ce0980.h; BSNonReentrantSpinLock: from bscore/BSNonReentrantSpinLock.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// BSNonReentrantSpinLockGuard, HasName_ebac00, FindIf_ebac00, HasName_ebac00::name, lock, GetName, g_jobLists33018b0, g_jobListsLock33018ac, kUnk10, kBitFinished, NeedsFinish, action, guard, a_lock, a_name, a_list, a_enable, a_requested, a_jobCount, a_extra, a_level, a_unk, a_owner, a_preferWorkers, a_size, a_first, a_count, a_array, last, it, a_matches, F: GUESS(low); the parameter names follow the merged constructor at 0xebcdc0
// JobList::~JobList, JobList::Reset: from bsmain/TES_1a93f0.h and bsmain/TES_1a1500.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/MemoryManager.h"

// Holds a lock for the length of a scope.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock->Unlock(); }

    BSNonReentrantSpinLock* lock;  // 00
};

class JobList;
struct JobInstance;

// The private part of a job list.
struct JobListLocal
{
    static constexpr std::uint32_t kBitFinished = 1;  // the number of a bit in the flags
    static constexpr std::uint32_t kUnk10 = 0x10;

    JobListLocal(const BSFixedString& a_name, bool a_enable, std::uint32_t a_requested, std::uint32_t a_jobCount, std::uint32_t a_extra, std::uint32_t a_level, void* a_owner, bool a_preferWorkers);  // callee at 0xebcdc0

    ~JobListLocal();

    // Finishes a list that has not finished (guess: waits for its jobs) and takes it off the list of all job lists; does nothing without a list.
    static void Free(JobList* a_list);

    // Whether the list still has to be finished.
    bool NeedsFinish() const { return ((flags >> kBitFinished) & 1) == 0; }

    // The lists live on the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTArray<JobInstance>   jobArray;                   // 00
    BSTArray<std::int64_t>  signalJobCountArray;        // 18
    BSTArray<std::int64_t>  signalJobCountArrayStatic;  // 30
    BSTArray<std::uint32_t> stalledJobCountArray;       // 48
    BSFixedString           name;                       // 60
    void*                   threadSignOffEvent;         // 68
    std::uint64_t           doneGuards[4];              // 70
    std::int64_t            currentJob;                 // 90
    std::int64_t            numThreadsSignedUp;         // 98
    std::int64_t            version;                    // A0
    std::int64_t*           waitForGuard;               // A8
    void*                   eventFlag;                  // B0
    std::uint32_t           numSyncs;                   // B8
    std::uint32_t           maxJobs;                    // BC
    std::uint32_t           batchSize;                  // C0
    std::uint32_t           lastSignalJob;              // C4
    std::uint32_t           currentDoneGuard;           // C8
    std::uint32_t           usedThreads;                // CC
    std::uint32_t           flags;                      // D0
    std::uint8_t            overallPriority;            // D4
};
static_assert(offsetof(JobListLocal, flags) == 0xD0, "JobListLocal::flags offset");
static_assert(sizeof(JobListLocal) == 0xD8, "JobListLocal size");

// A list of jobs that the engine's worker threads run.
class JobList
{
public:
    JobList(const BSFixedString& a_name, bool a_enable, std::uint32_t a_requested, std::uint32_t a_jobCount, std::uint32_t a_extra, std::uint32_t a_level, bool a_unk, void* a_owner, bool a_preferWorkers);  // compared: 0xebac00

    ~JobList();    // compared: 0xebae20
    void Reset();  // its own body is at 0xebb1d0

    const BSFixedString& GetName() const;  // callee at 0xebb2a0

    JobListLocal* jobList;  // 00
};
static_assert(sizeof(JobList) == 0x8, "JobList size");

void Finish_impl(JobListLocal* a_list);  // external: 0xebc070

// Finishes the private part of the list, if it has one. The function on its own, bscore/Unlockebb1d0.cpp, has the same test.
inline void JobList::Reset()
{
    if (jobList) {
        Finish_impl(jobList);
    }
}

// Tells whether a job list has a given name.
struct HasName_ebac00
{
    explicit HasName_ebac00(const BSFixedString& a_name) : name(a_name) {}

    bool operator()(const JobList* a_list) const { return a_list->GetName().value == name.value; }

    BSFixedString name;  // 00
};

// The first of a_count elements that a_matches accepts, or null.
template <class T, class F>
T* FindIf_ebac00(T* a_first, std::uint32_t a_count, F a_matches)
{
    if (a_count != 0) {
        T* const last = a_first + a_count;
        for (T* it = a_first; it != last; ++it) {
            if (a_matches(*it)) {
                return it;
            }
        }
    }
    return nullptr;
}

// The first element of an array that a_matches accepts, or null.
template <class T, class F>
T* FindIf_ebac00(const BSTArray<T>& a_array, F a_matches)
{
    return FindIf_ebac00(a_array.data(), a_array.size(), a_matches);
}

extern BSTArray<JobList*>     g_jobLists33018b0;      // data at 0x33018b0
extern BSNonReentrantSpinLock g_jobListsLock33018ac;  // data at 0x33018ac

// Finishes a list that has not finished (guess: waits for its jobs) and takes it off the list of all job lists; does nothing without a list.
// The function of the sibling has the test for a list and keeps the position that the removal gives back, too.
inline void JobListLocal::Free(JobList* a_list)
{
    if (a_list) {
        if (a_list->jobList->NeedsFinish()) {
            a_list->Reset();
        }

        const BSNonReentrantSpinLockGuard guard(g_jobListsLock33018ac);
        BSTArrayIterator<JobList*> it = g_jobLists33018b0.QBegin();
        BSContainer::ForEachResult action = BSContainer::ForEachResult::kContinue;
        while (it != g_jobLists33018b0.QEnd() && action == BSContainer::ForEachResult::kContinue) {
            action = *it == a_list ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
            if (action == BSContainer::ForEachResult::kStop) {
                it = g_jobLists33018b0.RemoveFast(it, 1);
            } else {
                ++it;
            }
        }
    }
}
