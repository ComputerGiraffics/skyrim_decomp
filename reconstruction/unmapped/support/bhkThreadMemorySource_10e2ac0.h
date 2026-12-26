// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed with the member names of CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:626
// bhkThreadMemorySource_10e2ac0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of bhkThreadMemorySource (bshavok/bhkThreadMemorySource.h), whose merged form keeps these members as unnamed bytes
// BlockPage, Row, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elemSize, HeapBlock, HeapBlockFreeHead, rows, smallRowIndexes, largeRowIndexes, lists, largeFreeTrees, allocBase, blockStart, allocEnd, usedRows: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstructTables, AddRow, a_blockSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SmallBlockSize, LargeBlockSize: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names are chosen here, the bodies are adapted from the cited function
// kSmallSizeCount, kLargeSizeCount, kLargeTreeCount, a_size, alignment, cursor, remaining, lastUnits, index, blockSize, units: GUESS(low)
// unk00, unk60, unk90: GUESS(low); members that this function does not use
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class HeapBlock;
class HeapBlockFreeHead;

class bhkThreadMemorySource_10e2ac0
{
public:
    struct BlockPage;

    // The pages that serve one block size.
    struct Row
    {
        BlockPage*   pageList;              // 00
        BlockPage*   currAlloc;             // 08
        std::int32_t totalFreeBlocks;       // 10
        std::int32_t totalAllocatedBlocks;  // 14
        std::int32_t totalBytes;            // 18
        std::int32_t elemSize;              // 1C
    };
    static_assert(sizeof(Row) == 0x20, "Row size");

    static constexpr std::uint32_t kSmallSizeCount = 41;  // one for each request size from 0 to 640, 16 apart
    static constexpr std::uint32_t kLargeSizeCount = 8;   // sizes from 1 KB to 8 KB in steps of 1 KB
    static constexpr std::uint32_t kLargeTreeCount = 32;

    void ConstructTables();  // compared: 0x10e2ac0

private:
    // The size of the blocks that serve a small request: larger blocks come in coarser steps, and above 512 there is one size.
    static std::size_t SmallBlockSize(std::size_t a_size)
    {
        std::size_t alignment;
        if (a_size > 512) {
            a_size = 640;
            alignment = 128;
        } else if (a_size == 512) {
            alignment = 128;
        } else if (a_size >= 256) {
            alignment = 64;
        } else {
            alignment = a_size >= 64 ? 32 : 16;
        }
        return (a_size - 1 + alignment) & ~(alignment - 1);
    }

    // The size of the blocks that serve a large request: the next power of two.
    static std::size_t LargeBlockSize(std::size_t a_size)
    {
        if (a_size > 4096) {
            return 8192;
        }
        if (a_size > 2048) {
            return 4096;
        }
        return a_size > 1024 ? 2048 : 1024;
    }

    // Appends an empty row for blocks of one size. The count of used rows is only raised here, not set, so it has to be zero
    // before the tables are built.
    void AddRow(std::size_t a_blockSize)
    {
        std::memset(&rows[usedRows], 0, sizeof(Row));
        rows[usedRows].elemSize = static_cast<std::int32_t>(a_blockSize);
        ++usedRows;
    }

    std::uint64_t       unk00[7];         // 00
    Row*                rows;             // 38
    std::uint16_t*      smallRowIndexes;  // 40; the row for each small size, 16 apart
    std::uint16_t*      largeRowIndexes;  // 48; the row for each large size, in steps of 1 KB
    HeapBlock**         lists;            // 50
    // CommonLibSSE-NG declares a single HeapBlockFreeHead*; this function sets it to 32 cleared pointers, one behind the
    // other, so it is read here as a pointer to pointers.
    HeapBlockFreeHead** largeFreeTrees;   // 58
    std::uint64_t       unk60[3];         // 60
    char*               allocBase;        // 78
    char*               blockStart;       // 80
    char*               allocEnd;         // 88
    std::uint64_t       unk90[6];         // 90
    std::uint32_t       usedRows;         // C0
};
