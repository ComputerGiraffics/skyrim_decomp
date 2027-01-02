// Build sse-steam-1-7-104. Source exposure: mixed (Fallout 4 sibling resemblances and the included hash helper and fo4-private kernel, community headers, CrashLogger PDB names, symbol tables, and the pinned image listing).
// Code origin: original declarations; community names as labelled below.
// Adapted bodies: ExteriorCellScatterTable::SetAtImpl from unmapped/support/ScatterTable_2a2a20.cpp (CC0-1.0). The existing iterator resembles the Fallout 4 sibling named below.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExteriorCellLoader::lock, ExteriorCellLoader::queuedCellMap, ExteriorCellLoader::QueueCellLoad: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ExteriorCellLoader, ExteriorCellLoader::ExteriorCellLoader, ExteriorCellLoader::~ExteriorCellLoader, ExteriorCellLoader::Initialize, ExteriorCellLoader::Release, ExteriorCellLoader::ClearData, ExteriorCellLoader::CellIsQueued, ExteriorCellLoader::PostProcessCompletedTasks, ExteriorCellLoader::TryCancelTasks, ExteriorCellLoader::WaitForTasks, ExteriorCellLoader::QueuedCellCount, ExteriorCellLoader::LoadCellData, ExteriorCellLoader::AttachLoadedCell, EXTERIOR_CELL_DATA: SYMBOLS(tesv-2013-map)
// ExteriorCellLoader::GetQueuedCell, ExteriorCellLoader::QQueuedCells: SYMBOLS(fo4-pdb)
// ExteriorCellLoader::FinishLoadingAllQueuedCells: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAtImpl, QTerminatorAddr, RemoveAtImpl, EntryType, Key, Value, pNext: SYMBOLS(tesv-2013-map) STANDIN
// BSTScatterTableKernel, uiSize, uiFree, uiLastFree: from bscore/BSTScatterTableKernel_12b7770.h, labelled there (fo4-private@1b765c70, author-permission)
// IOManager, g_ioManager: from bscore/IOManager.h, labelled there. HashOf: from bscore/BSTScatterTable.h, labelled there
// Grow, Remove, pSentinel, pTable, unk00, unk18, state, g_exteriorCellLoader, g_scatterTableSentinel, g_worldCellMapLock: GUESS(low) STANDIN
// Function2a25e0, Function2a2680, CRC_2a1950, g_tls_0x5d8, ExteriorCellEntry, ExteriorCellNoOpFunctor, ExteriorCellScatterTable, ExteriorCellScatterTraits, a_world, a_x, a_y, a_full3D, a_key, a_val: GUESS(low)
// Function2a2d60, FindEntry, ContainsEntry: GUESS(low) STANDIN
// hash, entries, entry, current, freeEntry, chain, a_prev: GUESS(low)
#pragma once


#include "../../bscore/IOManager.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "CellLoaderTask_2a12e0.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern ExteriorCellLoader* g_exteriorCellLoader;
extern BSReadWriteLock g_worldCellMapLock;  // data at 0x31df4d0
extern __declspec(thread) bool g_tls_0x5d8;

struct ExteriorCellEntry
{
    std::uint32_t Key;                // 00
    NiPointer<CellLoaderTask> Value;  // 08
    ExteriorCellEntry* pNext;         // 10
};
static_assert(sizeof(ExteriorCellEntry) == 0x18, "ExteriorCellEntry size");

extern ExteriorCellEntry g_scatterTableSentinel;

struct ExteriorCellNoOpFunctor
{
};

struct ExteriorCellScatterTraits
{
    typedef ExteriorCellEntry EntryType;
};

// Compute the queued cell hash with the same policy as the world table.
inline std::uint32_t CRC_2a1950(const std::uint32_t& a_key)
{
    return WorldCellMap::Table::HashOf(a_key);
}

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class ExteriorCellScatterTable : public BSTScatterTableKernel<ExteriorCellScatterTraits>
{
public:
    struct Iterator
    {
        ExteriorCellEntry* cur;
        ExteriorCellEntry* end;

        bool operator!=(const Iterator& a_rhs) const noexcept { return cur != a_rhs.cur; }
        bool operator==(const Iterator& a_rhs) const noexcept { return cur == a_rhs.cur; }

        void SkipFree()
        {
            bool found = false;
            do {
                if (cur >= end) {
                    break;
                }
                if (cur->pNext) {
                    found = true;
                } else {
                    ++cur;
                }
            } while (!found);
        }

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && !cur->pNext);
            return *this;
        }
    };

    static ExteriorCellEntry* QTerminatorAddr() noexcept
    {
        return &g_scatterTableSentinel;
    }

    ExteriorCellScatterTable(std::uint32_t a_count)
    {
        std::uint32_t size = 1;
        std::uint32_t shift = 0x1F;
        do {
            if (shift-- == 0) {
                break;
            }
            size *= 2;
        } while (size < a_count);
        uiSize = size;
        uiFree = size;
        uiLastFree = size;
        pSentinel = QTerminatorAddr();
        pTable = static_cast<ExteriorCellEntry*>(
            MemoryManager::Instance().Allocate(sizeof(ExteriorCellEntry) * size, 0, false));
        if (pTable && uiSize != 0) {
            ExteriorCellEntry* entry = pTable;
            std::uint32_t rem = uiSize;
            do {
                entry->pNext = nullptr;
                ++entry;
                --rem;
            } while (rem != 0);
        }
    }

    ~ExteriorCellScatterTable();  // 0x2a2c10

    static void Function2a2d60(ExteriorCellEntry* a_entry, NiPointer<CellLoaderTask>* a_value);

    // Finds the entry for a key in the hash chain.
    bool FindEntry(std::uint32_t a_key, const ExteriorCellEntry*& a_out) const
    {
        const std::uint32_t crc = CRC_2a1950(a_key);
        const ExteriorCellEntry* table = pTable;
        if (table) {
            const ExteriorCellEntry* entry = &table[crc & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_out = entry;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Membership test: the same walk as FindEntry.
    bool ContainsEntry(std::uint32_t a_key) const
    {
        const std::uint32_t crc = CRC_2a1950(a_key);
        const ExteriorCellEntry* table = pTable;
        bool found = false;
        if (table) {
            const ExteriorCellEntry* entry = &table[crc & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        found = true;
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return found;
    }

    Iterator begin() const
    {
        Iterator it;
        it.cur = pTable;
        it.end = pTable ? pTable + uiSize : nullptr;
        it.SkipFree();
        return it;
    }

    Iterator end() const
    {
        Iterator it;
        it.cur = pTable ? pTable + uiSize : nullptr;
        it.end = it.cur;
        return it;
    }

    template <class F>
    bool SetAtImpl(const std::uint32_t& a_key, const NiPointer<CellLoaderTask>& a_val, F& a_prev);  // 0x2a2a20

    void Grow();  // 0x2a2ec0
    Iterator RemoveAtImpl(const Iterator& a_it);  // 0x2a3290

    ExteriorCellEntry* pSentinel;  // 10 (table + 0x20)
    std::uint64_t unk18;           // 18 (table + 0x28)
    ExteriorCellEntry* pTable;     // 20 (table + 0x30)
};
static_assert(sizeof(ExteriorCellScatterTable) == 0x28, "ExteriorCellScatterTable size");

// Stores a task under its key, in place of the one that is there already. An entry of another chain that sits in the key's slot moves away.
// The steps are those of BSTScatterTable<Traits>::SetAtImpl in bscore/BSTScatterTable.h; this class was merged with members of its own and is not
// built on that template.
template <class F>
bool ExteriorCellScatterTable::SetAtImpl(const std::uint32_t& a_key, const NiPointer<CellLoaderTask>& a_val, F&)
{
    const auto hash = CRC_2a1950(a_key);
    for (;;) {
        if (auto* const entries = pTable) {
            auto* entry = &entries[hash & (uiSize - 1)];
            if (!entry->pNext) {
                ::new (entry) ExteriorCellEntry{ a_key, a_val, pSentinel };
                --uiFree;
                return true;
            }
            auto* current = entry;
            do {
                if (current->Key == a_key) {
                    current->Value = a_val;
                    return true;
                }
                current = current->pNext;
            } while (current != pSentinel);

            if (auto* freeEntry = GetNewEntry(entries)) {
                auto* chain = &entries[CRC_2a1950(entry->Key) & (uiSize - 1)];
                if (chain == entry) {
                    ::new (freeEntry) ExteriorCellEntry{ a_key, a_val, entry->pNext };
                    entry->pNext = freeEntry;
                } else {
                    while (chain->pNext != entry) {
                        chain = chain->pNext;
                    }
                    // Transfer the slot intact so the chain keeps its single reference to the task.
                    std::memcpy(freeEntry, entry, sizeof(ExteriorCellEntry));
                    chain->pNext = freeEntry;
                    ::new (entry) ExteriorCellEntry{ a_key, a_val, pSentinel };
                }
                return true;
            }
        }
        Grow();
    }
}

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class ExteriorCellQueuedMap
{
public:
    ExteriorCellQueuedMap(std::uint32_t a_count = 0x20) : table(a_count) {}

    bool Remove(const std::uint32_t& a_key);  // 0x2a3140

    std::uint64_t unk00;             // 00
    ExteriorCellScatterTable table;  // 08
};
static_assert(sizeof(ExteriorCellQueuedMap) == 0x30, "ExteriorCellQueuedMap size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct EXTERIOR_CELL_DATA
{
    TESWorldSpace* world;  // 00
    TESObjectCELL* cell;   // 08
    std::int32_t x;        // 10
    std::int32_t y;        // 14
    std::uint32_t state;   // 18
    bool hasCell;          // 1C
};
static_assert(sizeof(EXTERIOR_CELL_DATA) == 0x20, "EXTERIOR_CELL_DATA size");

class ExteriorCellLoader
{
public:
    ExteriorCellLoader();   // 0x2a16c0
    ~ExteriorCellLoader();  // 0x2a1790

    static void Initialize();  // 0x2a17c0
    static void Release();     // 0x2a18f0

    bool CellIsQueued(std::int16_t a_x, std::int16_t a_y) const;                             // 0x2a1950
    bool CellIsQueued(TESObjectCELL* a_cell) const;                                           // 0x2a19f0
    void GetQueuedCell(std::int16_t a_x, std::int16_t a_y, NiPointer<CellLoaderTask>& a_out) const;  // 0x2a1aa0
    void QueueCellLoad(TESObjectCELL* a_cell, bool a_full3D);                                // 0x2a1b90
    // Queue a cell by its world coordinates.
    void QueueCellLoad(TESWorldSpace* a_world, std::int16_t a_x, std::int16_t a_y, bool a_full3D);   // compared: 0x2a1d90
    std::uint32_t TryCancelTasks();                                                          // 0x2a2030
    void WaitForTasks();                                                                     // 0x2a2210
    void PostProcessCompletedTasks();                                                        // 0x2a2400
    void Function2a25e0(std::int16_t a_x, std::int16_t a_y);                                 // 0x2a25e0
    void Function2a2680(std::uint32_t a_formID);                                             // 0x2a2680
    std::uint32_t QueuedCellCount() const;                                                   // 0x2a26f0
    void FinishLoadingAllQueuedCells();                                                      // 0x2a2700
    void LoadCellData(EXTERIOR_CELL_DATA& a_data);                                           // 0x2a2740
    void AttachLoadedCell(TESObjectCELL* a_cell);                                            // 0x2a2890
    const ExteriorCellQueuedMap& QQueuedCells(BSReadLockGuard& a_lock) const;                // 0x2a28d0
    void ClearData();                                                                        // 0x2a2940

    mutable BSReadWriteLock lock;         // 00
    ExteriorCellQueuedMap queuedCellMap;  // 08
};
static_assert(offsetof(ExteriorCellLoader, lock) == 0x00, "ExteriorCellLoader::lock offset");
static_assert(offsetof(ExteriorCellLoader, queuedCellMap) == 0x08, "ExteriorCellLoader::queuedCellMap offset");
static_assert(sizeof(ExteriorCellLoader) == 0x38, "ExteriorCellLoader size");
