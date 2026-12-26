// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11605e0 HkpObj_11605e0::RunQuery
// Adapted bodies: none
#include "HkpObj_11605e0.h"

// Sets up a single-entry query context with temporary scratch storage and writes the query result.
void HkpObj_11605e0::RunQuery(
    void* graph,
    std::uint64_t item,
    void* target,
    std::int32_t param3,
    std::int32_t param4,
    std::int32_t param5,
    std::int32_t* outResult)
{
    FilterState_11605e0 filter;
    filter.a1 = 0;
    filter.a2 = 0;
    filter.a0 = 0;
    filter.b1 = 0xffffu;
    filter.b2 = 0xffffu;
    filter.b0 = 0xffffu;

    QueryContext_11605e0 ctx;
    ctx.vec = g_defaultVec_11605e0;
    ctx.graph = graph;

    std::int32_t count = 1;
    std::uint64_t localItem = item;
    ctx.unk08 = 0;
    ctx.unk10 = 0;
    ctx.param4 = param4;
    ctx.filter = filter;
    ctx.param3 = param3;

    ScratchBuffer_11605e0 scratch;
    scratch.Init();
    ctx.scratch = &scratch;

    std::int32_t localParam5 = param5;
    *outResult = ExecuteQuery_11605e0(&ctx, &localItem, target, &count, &localParam5);

    scratch.Destroy();
}
