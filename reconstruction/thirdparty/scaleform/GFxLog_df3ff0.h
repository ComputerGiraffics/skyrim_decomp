// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLog, GFxLogBase, GFxState, GRefCountImplCore: EXE_RTTI
// GFxLog::~GFxLog: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, g_globalHeap3275ae0, GRefCountImplCore::refCount, GRefCountImplCore::unk0C, GFxState::gap10, block, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // 0C
    virtual void Free(void* block);
};
extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // out of line

    // Objects of this family go back to the global heap.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    // 08
    std::int32_t refCount;
    std::uint32_t unk0C;
};

class GFxState : public GRefCountImplCore
{
public:
    ~GFxState() override {}

    // 10
    std::uint8_t gap10[0x8];
};

template <class Derived>
class GFxLogBase
{
public:
    virtual ~GFxLogBase() {}
};

// The destructor is implicit: both base destructors reset their own vftables on the way out.
class GFxLog : public GFxState, public GFxLogBase<GFxLog>
{
public:
    GFxLog();
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");
