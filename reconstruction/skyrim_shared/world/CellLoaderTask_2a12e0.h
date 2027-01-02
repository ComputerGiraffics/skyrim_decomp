// Build sse-steam-1-7-104. Source exposure: mixed (Fallout 4 sibling resemblances and the included map, community headers, CrashLogger PDB names, symbol tables, and the pinned image listing).
// Code origin: original declarations; community names as labelled below. NiPointer follows the community header declaration (CommonLibSSE-NG) and its bodies are written from observed behaviour.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_8_f4.cpp:171 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_d_o2.cpp:1062 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_2_f4.cpp:453 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_6_f4_mbsfixedstring-bstarray.cpp:67 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none added. Existing smart pointer operations resemble the Fallout 4 sibling helpers cited above.
// Labels: v2
// CellLoaderTask, CellLoaderTask::Run, CellLoaderTask::Finish, CellLoaderTask::Cancel, CellLoaderTask::GetDescription, CellLoaderTask::PostProcess, CellLoaderTask::loader, CellLoaderTask::world, CellLoaderTask::cell, CellLoaderTask::x, CellLoaderTask::y, CellLoaderTask::state: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTask, IOTask, BSTask::~BSTask, BSTask::Run, BSTask::Finish, BSTask::Cancel, BSTask::GetDescription, BSTask::refCount, BSTask::unk10, IOTask::~IOTask, IOTask::Process, IOTask::PostProcess, IOTask::GenerateKey, IOTask::Requeue: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN
// TESObjectCELL, TESObjectCELL::formID, TESObjectCELL::cellFlags, TESObjectCELL::autoWaterLoaded, TESWorldSpace, TESWorldSpace::cellMap, TESDataHandler, TES, TES::unk12C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiPointer::get, NiPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSAutoWater, SetHasWater, rawFlags, formFlags10, WorldCellMap, key, key32, unk12, unk3D, unknown00, unknown18, unknown42, g_tes, g_dataHandler, g_totalTasks, g_autoWaterEnabled, g_autoWaterManager, g_cancellingCellLoads_tls_0x5e8: GUESS(low) STANDIN
// Function1a2200, Function1ab430, Function1ab720, Function1ab460, Function1bab60, Function1bbc80, Function30d0e0, Function2c52d0, Function2bd4b0, Function2bcbf0, Function2bee00, Function2bf910, Function5210d0: GUESS(low)
// BSTask::taskState: GUESS(low); the state changed by several threads in bssystem/BSQueuedResourceCollectionBase_fc8540.h
// BSTHashMap, Table, EntryType, table: from bscore/BSTHashMap_3d5c70.h, labelled there
#pragma once

#include "../../unmapped/support/TESObjectLAND_19edb0.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../bscore/MemoryManager.h"
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

class ExteriorCellLoader;
class TESObjectCELL;
class TESWorldSpace;

extern __declspec(thread) bool g_cancellingCellLoads_tls_0x5e8;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    NiPointer() noexcept : _ptr(nullptr) {}

    explicit NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            // atomic refcount increment for raw pointer construction
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            // atomic refcount increment for copy construction
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    ~NiPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            // Atomic release; the count after release decides deletion.
            const long count = _InterlockedDecrement(&ptr->refCount);
            if (count == 0) {
                delete ptr;
            }
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* oldPtr = _ptr;
            if (a_ptr) {
                // atomic refcount increment when assigning raw pointer
                _InterlockedIncrement(&a_ptr->refCount);
            }
            _ptr = a_ptr;
            if (oldPtr) {
                // atomic refcount decrement when releasing prior pointee
                const long count = _InterlockedDecrement(&oldPtr->refCount);
                if (count == 0) {
                    delete oldPtr;
                }
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* oldPtr = _ptr;
        T* newPtr = a_rhs._ptr;
        if (oldPtr != newPtr) {
            if (newPtr) {
                // atomic refcount increment when copying smart pointer
                _InterlockedIncrement(&newPtr->refCount);
            }
            _ptr = newPtr;
            if (oldPtr) {
                // atomic refcount decrement when releasing prior pointee
                const long count = _InterlockedDecrement(&oldPtr->refCount);
                if (count == 0) {
                    delete oldPtr;
                }
            }
        }
        return *this;
    }

    T* get() const noexcept { return _ptr; }
    T* operator->() const noexcept { return _ptr; }
    operator T*() const noexcept { return _ptr; }
    explicit operator bool() const noexcept { return _ptr != nullptr; }

    void reset()
    {
        // atomic refcount decrement when resetting pointer
        if (_ptr) {
            // Atomic release; the count after release decides deletion.
            const long count = _InterlockedDecrement(&_ptr->refCount);
            if (count == 0) {
                delete _ptr;
            }
        }
        _ptr = nullptr;
    }

    T* _ptr;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectCELL
{
public:
    struct CellFlags
    {
        std::uint16_t rawFlags;
    };

    void* GetCell3D();
    void Function2c52d0();
    void Function2bd4b0();
    TESObjectLAND* Function2bcbf0();
    float Function2bee00();
    void Function2bf910(bool a_arg);

    void SetHasWater(bool a_set)
    {
        if (a_set) {
            cellFlags.rawFlags |= 2;
        } else {
            cellFlags.rawFlags &= static_cast<std::uint16_t>(~2u);
        }
    }

    std::uint8_t unknown00[0x10];  // 00
    std::uint32_t formFlags10;     // 10
    std::uint32_t formID;          // 14
    std::uint8_t unknown18[0x28];  // 18
    CellFlags cellFlags;           // 40
    std::uint8_t unknown42[0x03];  // 42
    bool autoWaterLoaded;          // 45
};
static_assert(offsetof(TESObjectCELL, formFlags10) == 0x10, "TESObjectCELL::formFlags10 offset");
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, autoWaterLoaded) == 0x45, "TESObjectCELL::autoWaterLoaded offset");

using WorldCellMap = BSTHashMap<std::uint32_t, TESObjectCELL*>;
static_assert(sizeof(WorldCellMap::EntryType) == 0x18, "world cell entry size");
static_assert(sizeof(WorldCellMap::Table) == 0x28, "world cell table size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESWorldSpace
{
public:
    TESObjectCELL* Function30d0e0(std::int32_t a_x, std::int32_t a_y);

    std::uint8_t unknown00[0x58];  // 00
    WorldCellMap cellMap;          // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) + offsetof(WorldCellMap, table) == 0x60, "world cell table offset");
static_assert(offsetof(TESWorldSpace, cellMap.table.uiSize) == 0x64, "world cell capacity offset");
static_assert(offsetof(TESWorldSpace, cellMap.table.pSentinel) == 0x70, "world cell sentinel offset");
static_assert(offsetof(TESWorldSpace, cellMap.table.kStorage.pTable) == 0x80, "world cell entries offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESDataHandler
{
public:
    TESObjectCELL* Function1bab60(std::uint32_t a_arg1, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);
    void Function1bbc80(TESObjectCELL* a_cell);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag) const;
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag);
    bool Function1ab430(TESObjectCELL* a_cell);
    bool Function1ab720(TESObjectCELL* a_cell);
    void Function1ab460(TESObjectCELL* a_cell);

    std::uint8_t unknown00[0x12C];  // 00
    std::uint32_t unk12C;           // 12C
};
static_assert(offsetof(TES, unk12C) == 0x12C, "TES::unk12C offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BGSAutoWater
{
public:
    void Function5210d0(TESObjectCELL* a_cell, bool a_flag);
};

extern TES* g_tes;
extern TESDataHandler* g_dataHandler;
extern bool g_autoWaterEnabled;
extern BGSAutoWater* g_autoWaterManager;
extern long g_totalTasks;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    // The state is stored relaxed, since no other thread has the task yet.
    BSTask() : refCount(0)
    {
        taskState.store(0, std::memory_order_relaxed);
        key = 0;
        // atomic global active task counter increment on task construction
        _InterlockedIncrement(&g_totalTasks);
    }

    virtual ~BSTask();                                                   // 00
    virtual void Run() = 0;                                              // 01
    virtual void Finish() = 0;                                           // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);     // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount); // 04

    long refCount;     // 08
    std::atomic<std::uint32_t> taskState;  // 0C
    union
    {
        std::uint64_t key;      // 10
        std::uint32_t key32;    // 10
        struct
        {
            std::uint16_t unk10;
            std::uint8_t unk12;
        };
    };
};
static_assert(offsetof(BSTask, taskState) == 0x0C, "BSTask state offset");
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOTask : public BSTask
{
public:
    // Clears the I/O part of the task key.
    IOTask()
    {
        unk12 = 0;
    }

    ~IOTask() override;                                // 00
    virtual bool Process();                            // 05
    virtual void PostProcess();                        // 06
    virtual void GenerateKey();                        // 07
    virtual void Requeue(std::uint32_t a_newPriority); // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

class CellLoaderTask : public IOTask
{
public:
    // Starts a load for a known cell.
    CellLoaderTask(ExteriorCellLoader* a_loader, TESObjectCELL* a_cell, bool a_full3D)
        : loader(a_loader), world(nullptr), cell(a_cell), x(0), y(0), state(0), hasCell(true), unk3D(a_full3D)
    {
    }

    // Starts a load from world coordinates.
    CellLoaderTask(ExteriorCellLoader* a_loader, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world, bool a_full3D)
        : loader(a_loader), world(a_world), cell(nullptr), x(a_x), y(a_y), state(0), hasCell(false), unk3D(a_full3D)
    {
    }

    ~CellLoaderTask() override;                                                   // 00
    void Run() override;                                                          // 01
    void Finish() override;                                                       // 02
    void Cancel(std::uint32_t a_previousState, void* a_unk) override;             // 03
    bool GetDescription(char* a_dest, std::uint32_t a_maxCount) override;         // 04
    void PostProcess() override;                                                  // 06

    ExteriorCellLoader* loader;  // 18
    TESWorldSpace* world;        // 20
    TESObjectCELL* cell;         // 28
    std::int32_t x;              // 30
    std::int32_t y;              // 34
    long state;                  // 38
    bool hasCell;                // 3C
    bool unk3D;                  // 3D
};
static_assert(offsetof(CellLoaderTask, loader) == 0x18, "CellLoaderTask::loader offset");
static_assert(offsetof(CellLoaderTask, cell) == 0x28, "CellLoaderTask::cell offset");
static_assert(offsetof(CellLoaderTask, x) == 0x30, "CellLoaderTask::x offset");
static_assert(offsetof(CellLoaderTask, state) == 0x38, "CellLoaderTask::state offset");
static_assert(offsetof(CellLoaderTask, hasCell) == 0x3C, "CellLoaderTask::hasCell offset");
static_assert(sizeof(CellLoaderTask) == 0x40, "CellLoaderTask size");
