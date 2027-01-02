// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDefImpl, GFxMovieDefImpl::BindTaskData, ImportData, heap, importCount, resourceArray, ImportData::lock, hasImports, movieDef, bindDataHeap, movieDataResource, GFxMovieDefImpl::BindTaskData::unk20, GFxMovieDefImpl::BindTaskData::unk28, importData, importedMovies, BindTaskData::lock, BindTaskData::unkC0, taskState, updateSync, loadingFrame, bytesLoaded, hasError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLoadUpdateSync: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// mutex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArray, GArrayDefaultPolicy, data, GArrayDefaultPolicy::capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size, policy, T: GUESS(low); as in the GArrayDataBase of the community headers
// GFxMovieDefImpl::BindTaskData::BindTaskData: CRASHLOGGER_PDB(59818@2026.10.24); through the virtual table of the class
// FreshLock, FreshMutex, FreshWaitCondition: STANDIN GUESS(low)
// GFxLoadUpdateSync::GFxLoadUpdateSync, SetMovieDef, condition, loadFinished, a_recursive, a_spinCount, a_bindHeap, a_movieData, a_movie, a_flags, a_loaded, guard: GUESS(low)
// GFxMovieDataDef, TakeOver: from GFxMovieDataDef_d7afc0.h; GLock, GPtr, GMemoryHeap, GRefCountImpl: from GRefCountImplCore.h; GMutex, GWaitCondition: from GMutex_d7dbe0.h; all labelled there
// Adapted bodies: none.
#pragma once

#include "GFxMovieDataDef_d7afc0.h"
#include "GMutex_d7dbe0.h"

#include <cstddef>
#include <cstdint>

class GFxMovieDef;

// A lock that is set up when it is made. The GLock of GRefCountImplCore.h has no constructor; the merged headers whose GLock has one
// bring a GMemoryHeap or a GPtr of their own.
class FreshLock : public GLock
{
public:
    explicit FreshLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10
};
static_assert(sizeof(FreshLock) == 0x28, "FreshLock size");

// How much room a list has set aside. Declared again because the one of GFxSprite_d65440.h has no constructor.
struct GArrayDefaultPolicy
{
    GArrayDefaultPolicy() : capacity(0) {}

    std::uint64_t capacity;  // 00
};

// A growing list; only its members are shown. Declared again because the merged ones have the room as a plain number or have no
// constructor of their own.
template <class T>
class GArray
{
public:
    // Starts without elements.
    GArray() : data(nullptr), size(0) {}

    T*                  data;    // 00
    std::uint64_t       size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(GArray<void*>) == 0x18, "GArray size");

// A lock that threads can also wait for, set up when it is made; the merged GMutex has no constructor.
class FreshMutex : public GMutex
{
public:
    explicit FreshMutex(bool a_recursive, std::uint32_t a_spinCount = 0);  // callee at 0xe13690
};
static_assert(sizeof(FreshMutex) == 0x28, "FreshMutex size");

// A wait condition that is set up when it is made; the merged GWaitCondition has no constructor.
class FreshWaitCondition : public GWaitCondition
{
public:
    FreshWaitCondition();  // callee at 0xe13960
};
static_assert(sizeof(FreshWaitCondition) == 0x8, "FreshWaitCondition size");

// Lets other threads wait for the progress of a loading movie. Declared again because the classes of GFxMovieDataDef_d7dbe0.h
// and GFxMovieBindProcess_d7c1b0.h have no constructor.
class GFxLoadUpdateSync : public GRefCountImpl
{
public:
    // The loading has not finished yet.
    GFxLoadUpdateSync() : mutex(true), loadFinished(false) {}

    FreshMutex         mutex;         // 10
    FreshWaitCondition condition;     // 38
    bool               loadFinished;  // 40
};
static_assert(sizeof(GFxLoadUpdateSync) == 0x48, "GFxLoadUpdateSync size");

// A movie file with its resources bound; only its nested classes are shown. Declared again because the merged headers of the
// class show only some members of the binding data, and none has its constructor.
class GFxMovieDefImpl
{
public:
    // The resources that a movie takes from other movies.
    struct ImportData
    {
        explicit ImportData(GMemoryHeap* a_bindHeap);  // callee at 0xe152b0

        // Changes the movie that the resources belong to.
        void SetMovieDef(GFxMovieDefImpl* a_movie)
        {
            GLock::Locker guard(&lock);
            movieDef = a_movie;
        }

        GMemoryHeap*     heap;           // 00
        std::uint32_t    importCount;    // 08
        void*            resourceArray;  // 10
        GLock            lock;           // 18
        bool             hasImports;     // 40
        GFxMovieDefImpl* movieDef;       // 48
    };

    // What the binding of a movie works on.
    class BindTaskData : public GRefCountImpl
    {
    public:
        BindTaskData(GMemoryHeap* a_bindHeap, GFxMovieDataDef* a_movieData, GFxMovieDefImpl* a_movie, std::uint32_t a_flags, bool a_loaded);  // compared: 0xd7afc0
        ~BindTaskData() override;

        GMemoryHeap*            bindDataHeap;       // 10
        GPtr<GFxMovieDataDef>   movieDataResource;  // 18
        GFxMovieDefImpl*        unk20;              // 20
        std::uint32_t           unk28;              // 28
        ImportData              importData;         // 30
        GArray<GFxMovieDef*>    importedMovies;     // 80
        FreshLock               lock;               // 98
        GArray<void*>           unkC0;              // C0
        // volatile: 0xd7dcb0 reads the state twice in a row without the lock, as the merged GFxMovieBindProcess_d7c1b0.h says
        volatile std::uint32_t  taskState;          // D8
        GPtr<GFxLoadUpdateSync> updateSync;         // E0
        // volatile: 0xd7dcb0 adds one to the frame in a register, stores it and loads it again at once for the next test. guess: other threads read it meanwhile
        volatile std::uint32_t  loadingFrame;       // E8
        std::uint32_t           bytesLoaded;        // EC
        bool                    hasError;           // F0
    };
};
static_assert(sizeof(GFxMovieDefImpl::ImportData) == 0x50, "ImportData size");
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, importData) == 0x30, "importData offset");
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, lock) == 0x98, "lock offset");
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, updateSync) == 0xE0, "updateSync offset");
static_assert(sizeof(GFxMovieDefImpl::BindTaskData) == 0xF8, "BindTaskData size");
