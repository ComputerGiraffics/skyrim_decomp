// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b75c00, BoolResult_b75c00, Transform_b75c00, g_zeroVec_b75c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_zeroVec_b75c00;

struct BoolResult_b75c00
{
    // Constructs a boolean validation result.
    inline BoolResult_b75c00(bool v) : value(v) {}

    bool value;
};

struct alignas(16) Transform_b75c00
{
    // Checks whether the transform is orthonormal within tolerance (out of line).
    BoolResult_b75c00 IsOk(float tolerance) const;

    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128i translation;
};
static_assert(sizeof(Transform_b75c00) == 0x40, "Transform_b75c00 size");

struct HkpObj_b75c00
{
    // Validates both constraint transforms, both steering bases, and suspension limits.
    BoolResult_b75c00 IsValid() const;

    std::uint8_t unk00[0x30];
    Transform_b75c00 transformA;
    Transform_b75c00 transformB;
    std::uint32_t unkB0;
    float suspensionMinLimit;
    float suspensionMaxLimit;
    std::uint8_t unkBC[0x24];
    __m128 basisA0;
    __m128 basisA1;
    __m128 basisA2;
    __m128 basisB0;
    __m128 basisB1;
    __m128 basisB2;
};
static_assert(offsetof(HkpObj_b75c00, transformA) == 0x30, "transformA at 0x30");
static_assert(offsetof(HkpObj_b75c00, transformB) == 0x70, "transformB at 0x70");
static_assert(offsetof(HkpObj_b75c00, suspensionMinLimit) == 0xB4, "suspensionMinLimit at 0xB4");
static_assert(offsetof(HkpObj_b75c00, suspensionMaxLimit) == 0xB8, "suspensionMaxLimit at 0xB8");
static_assert(offsetof(HkpObj_b75c00, basisA0) == 0xE0, "basisA0 at 0xE0");
static_assert(offsetof(HkpObj_b75c00, basisB0) == 0x110, "basisB0 at 0x110");
