// Source exposure: mixed (Fallout 4 sibling resemblances in existing bodies; community headers; CrashLogger PDB names; the pinned image listing; cited public symbols).
// Code origin: original reconstruction from the pinned image listing; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none added. The existing array destructor resembles the Fallout 4 sibling named above.
// IOManager, IOManager::IOManager, IOManager::~IOManager, IOManager::OnRequestQueuedCB, BSTaskManager, BSTaskManager::~BSTaskManager: SYMBOLS(tesv-2013-map)
// BSTArray, Deallocate, size, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocator, BSTArraySize, CompletedTaskQueue, Functionfc3930, Functionfc68c0, Functionecdba0, RegisterRequestCallback, g_ioManager, capacity, unk04, unk08, unkC0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120: GUESS(low) STANDIN
// IOManager::ResubmitTask: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfc2e10, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, a_task, a_arg: GUESS(low)
// BSTask, IOTask: from skyrim_shared/world/CellLoaderTask_2a12e0.h, labelled there
#pragma once

#include "MemoryManager.h"
#include <cstddef>
#include <cstdint>

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0
    ~BSTArrayAllocator();  // callee at 0xce0f30
    void Deallocate();     // callee at 0xce0ed0

    void*         data;
    std::uint64_t capacity;
};

class BSTArraySize
{
public:
    BSTArraySize();   // callee at 0xce0970
    ~BSTArraySize();  // callee at 0xce0ca0

    std::uint32_t size;
    std::uint32_t unk04;
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    // Release the array storage and clear its count.
    ~BSTArray()
    {
        if (data)
        {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class CompletedTaskQueue
{
public:
    CompletedTaskQueue(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x19a090
    virtual ~CompletedTaskQueue();

    // Allocate the completed task queue on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(CompletedTaskQueue) == 0x18, "CompletedTaskQueue size");

class BSTaskManager
{
public:
    BSTaskManager(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0xfc27f0
    virtual ~BSTaskManager();                                                          // callee at 0xfc2aa0

    std::uint8_t unk08[0xB8];  // 08
};
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");

void Functionecdba0(std::uint32_t a_arg);
void RegisterRequestCallback(void (*a_cb)());

class BSTask;
class IOTask;

class IOManager : public BSTaskManager
{
public:
    IOManager();
    ~IOManager() override;  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void ResubmitTask(IOTask* a_task);  // 11

    void Functionfc2e10(BSTask* a_task, void* a_arg);  // external: 0xfc2e10

    static void OnRequestQueuedCB();  // callee at 0xfc7180
    std::uint32_t Functionfc3930(std::uint32_t a_index) const;
    void Functionfc68c0();

    BSTArray            unkC0;   // C0
    std::uint32_t       unkD8;   // D8
    CompletedTaskQueue* unkE0;   // E0
    std::uint32_t       unkE8;   // E8
    std::uint64_t       unkF0;   // F0
    std::uint64_t       unkF8;   // F8
    std::uint64_t       unk100;  // 100
    std::uint64_t       unk108;  // 108
    std::uint64_t       unk110;  // 110
    std::uint64_t       unk118;  // 118
    std::uint64_t       unk120;  // 120
};
static_assert(offsetof(IOManager, unkC0) == 0xC0, "IOManager::unkC0 offset");
static_assert(offsetof(IOManager, unkE0) == 0xE0, "IOManager::unkE0 offset");
static_assert(offsetof(IOManager, unkF0) == 0xF0, "IOManager::unkF0 offset");
static_assert(sizeof(IOManager) == 0x128, "IOManager size");

extern IOManager* g_ioManager;
