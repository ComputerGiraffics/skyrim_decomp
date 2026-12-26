// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1153430, Transform_1153430, ShapeWrapper_1153430, QueryInput_1153430, QueryOutput_1153430, OverlapSolver_1153430, g_IdentityTransform_1153430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Transform_1153430
{
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 translation;
};
static_assert(sizeof(Transform_1153430) == 0x40, "Transform_1153430 is 0x40 bytes");

extern Transform_1153430 g_IdentityTransform_1153430;

struct ShapeWrapper_1153430
{
    virtual void Slot00();

    void* shape;
};
static_assert(sizeof(ShapeWrapper_1153430) == 0x10, "ShapeWrapper_1153430 is 0x10 bytes");

struct QueryInput_1153430
{
    Transform_1153430 transform;
    ShapeWrapper_1153430* shapeA;
    ShapeWrapper_1153430* shapeB;
    __m128 maxDistance;
};
static_assert(offsetof(QueryInput_1153430, shapeA) == 0x40, "shapeA at 0x40");
static_assert(offsetof(QueryInput_1153430, maxDistance) == 0x50, "maxDistance at 0x50");
static_assert(sizeof(QueryInput_1153430) == 0x60, "QueryInput_1153430 is 0x60 bytes");

struct QueryOutput_1153430
{
    float x;
    float y;
    float z;
    float distance;
    __m128 unk10;
};
static_assert(offsetof(QueryOutput_1153430, distance) == 0x0c, "distance at 0x0c");
static_assert(sizeof(QueryOutput_1153430) == 0x20, "QueryOutput_1153430 is 0x20 bytes");

struct OverlapSolver_1153430
{
    std::int32_t Solve(const QueryInput_1153430* input, void* unused, QueryOutput_1153430* output);

    std::uint8_t unk00[0x18];
    std::int32_t mode;
    std::uint8_t unk1c[0x144];
};
static_assert(offsetof(OverlapSolver_1153430, mode) == 0x18, "mode at 0x18");
static_assert(sizeof(OverlapSolver_1153430) == 0x160, "OverlapSolver_1153430 is 0x160 bytes");

struct HkpObj_1153430
{
    // Evaluates convex overlap distance between two shapes with an identity transform.
    float EvaluateOverlap(void* shapeA, void* shapeB, bool useFastMode);
};
