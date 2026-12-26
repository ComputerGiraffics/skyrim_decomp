// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_11605e0, FilterState_11605e0, ScratchBuffer_11605e0, QueryContext_11605e0, g_defaultVec_11605e0, ExecuteQuery_11605e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct alignas(16) FilterState_11605e0
{
    std::uint16_t a0;
    std::uint16_t a1;
    std::uint16_t a2;
    std::uint16_t unk06;
    std::uint16_t unk08;
    std::uint16_t unk0a;
    std::uint16_t b0;
    std::uint16_t b1;
    std::uint16_t b2;
    std::uint16_t unk12[7];
};
static_assert(sizeof(FilterState_11605e0) == 0x20, "FilterState_11605e0 is 0x20 bytes");

struct ScratchBuffer_11605e0
{
    void Init();
    void Destroy();

    std::uint64_t head;
    std::uint8_t storage[0x108];
};
static_assert(sizeof(ScratchBuffer_11605e0) == 0x110, "ScratchBuffer_11605e0 is 0x110 bytes");

struct QueryContext_11605e0
{
    void* graph;
    std::uint32_t unk08;
    std::int32_t param3;
    std::uint32_t unk10;
    std::int32_t param4;
    std::uint64_t unk18;
    FilterState_11605e0 filter;
    ScratchBuffer_11605e0* scratch;
    std::uint64_t unk48;
    __m128 vec;
};
static_assert(offsetof(QueryContext_11605e0, filter) == 0x20, "filter at 0x20");
static_assert(offsetof(QueryContext_11605e0, scratch) == 0x40, "scratch at 0x40");
static_assert(offsetof(QueryContext_11605e0, vec) == 0x50, "vec at 0x50");

struct HkpObj_11605e0
{
    // Sets up a single-entry query context with temporary scratch storage and writes the query result.
    static void RunQuery(
        void* graph,
        std::uint64_t item,
        void* target,
        std::int32_t param3,
        std::int32_t param4,
        std::int32_t param5,
        std::int32_t* outResult);
};

extern __m128 g_defaultVec_11605e0;
extern std::int32_t ExecuteQuery_11605e0(
    QueryContext_11605e0* ctx,
    std::uint64_t* items,
    void* target,
    std::int32_t* count,
    std::int32_t* param5);
