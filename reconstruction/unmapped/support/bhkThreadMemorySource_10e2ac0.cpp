// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed with the member names of CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e2ac0 bhkThreadMemorySource_10e2ac0::ConstructTables
// CI hash: 0x10e2ac0 ?ConstructTables@bhkThreadMemorySource_10e2ac0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:626
// Adapted bodies: bhkThreadMemorySource_10e2ac0::ConstructTables, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e22bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "bhkThreadMemorySource_10e2ac0.h"

// Lays the index tables, the rows, the block lists and the heads of the free trees out one behind the other at the start of the
// allocated memory, adds one row for each distinct block size and records where the space for blocks starts.
void bhkThreadMemorySource_10e2ac0::ConstructTables()
{
    smallRowIndexes = reinterpret_cast<std::uint16_t*>(allocBase);
    largeRowIndexes = smallRowIndexes + kSmallSizeCount;
    char* cursor = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(largeRowIndexes + kLargeSizeCount) + 7) & ~std::uintptr_t(7));
    rows = reinterpret_cast<Row*>(cursor);

    std::uint32_t remaining = kSmallSizeCount;
    std::uint32_t lastUnits = kSmallSizeCount;
    while (remaining != 0) {
        const std::uint32_t index = --remaining;
        const std::size_t   blockSize = SmallBlockSize(std::size_t(index) * 16);
        const std::uint32_t units = static_cast<std::uint32_t>(blockSize / 16);
        if (units != lastUnits) {
            AddRow(blockSize);
            cursor += sizeof(Row);
            lastUnits = units;
        }
        smallRowIndexes[index] = static_cast<std::uint16_t>(usedRows - 1);
    }

    remaining = kLargeSizeCount;
    lastUnits = kLargeSizeCount;
    while (remaining != 0) {
        const std::uint32_t index = --remaining;
        const std::size_t   blockSize = LargeBlockSize((std::size_t(index) + 1) * 1024);
        const std::uint32_t units = static_cast<std::uint32_t>((blockSize - 1) / 1024);
        if (units != lastUnits) {
            AddRow(blockSize);
            cursor += sizeof(Row);
            lastUnits = units;
        }
        largeRowIndexes[index] = static_cast<std::uint16_t>(usedRows - 1);
    }

    lists = reinterpret_cast<HeapBlock**>(cursor);
    cursor += kSmallSizeCount * sizeof(HeapBlock*);
    std::memset(lists, 0, cursor - reinterpret_cast<char*>(lists));

    largeFreeTrees = reinterpret_cast<HeapBlockFreeHead**>(cursor);
    cursor += kLargeTreeCount * sizeof(HeapBlockFreeHead*);
    std::memset(largeFreeTrees, 0, cursor - reinterpret_cast<char*>(largeFreeTrees));

    blockStart = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(cursor) + 127) & ~std::uintptr_t(127));
    allocEnd = blockStart;
}
