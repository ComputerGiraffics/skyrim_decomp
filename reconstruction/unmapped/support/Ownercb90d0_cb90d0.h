// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Arraycb8650.h, unmapped/support/Objcb8810.h, unmapped/support/FreeFunction_cb8a40.h, unmapped/support/FreeFunction_cb8bf0.h, skyrim/ai/Ownercb89a0.h, bssystem/Ownercb89b0.h and gamebryo/nimain/S_00e58ea0_cls_cb8770.h, labelled there; community declarations through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_8_f4.cpp:7
// Adapted bodies: Functioncb90d0, from src/f4staging/f4blk_141fc0000_8_f4.cpp (0x141fc8170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// n, r, d, q, temp, deltaNew, epsilon, i, dq, deltaOld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownercb90d0, Functioncb90d0, Boolcb90d0, value, Matrixcb90d0, data, size, capacityAndFlags, numRows, numColumns, Sparsecb90d0, a_matrix, a_x, a_b, a_maxIterations, a_tolerance, a_other, a_numRows, a_numColumns, alpha, factor, kRecompute, beta, obj, values, p, a_value, matrix, product: GUESS(low)
// Calleecb89c0, Calleecb8aa0, Calleecb8cf0: GUESS(low)
// Arraycb8650, ClearAndDeallocate, Objcb8810, Functioncb8810, Calleecb8400, Functioncb8a40, Functioncb8bf0, Ownercb89a0, Slot9, Ownercb89b0, tell, S_00e58ea0_cls, Func00e58ea0, S_00e58ea0_Gen: from unmapped/support/Arraycb8650.h, unmapped/support/Objcb8810.h, unmapped/support/FreeFunction_cb8a40.h, unmapped/support/FreeFunction_cb8bf0.h, skyrim/ai/Ownercb89a0.h, bssystem/Ownercb89b0.h, gamebryo/nimain/S_00e58ea0_cls_cb8770.h, labelled there
// hkaCGSolver_float_ScaleAdd_00e58960, hkaCGSolver_float_CopyNegative, Func00e587b0_Class, Func00e58880_Class: GUESS(low); as repository units 0xcb8c70 and 0xcb8910 name them
#pragma once

#include <cstdint>

#include "Arraycb8650.h"
#include "Objcb8810.h"

struct Func00e587b0_Class;
struct Func00e58880_Class;

// Defined by repository unit 0xcb8c70, which declares it in its source file only.
// RULE-EXCEPTION: R7, main's name for 0xcb8c70
void hkaCGSolver_float_ScaleAdd_00e58960(Func00e587b0_Class* obj, float* factor, Func00e58880_Class* values);
// Defined by repository unit 0xcb8910, which declares it in its source file only.
void hkaCGSolver_float_CopyNegative(Func00e587b0_Class* p, Func00e58880_Class* q);

// guess: a sparse matrix, of which nothing is read here.
struct Sparsecb90d0;

// guess: a dense matrix that gives its memory back when destroyed.
struct Matrixcb90d0
{
    // Sets nothing: for a matrix that a later call fills.
    Matrixcb90d0() {}
    // guess: copies another matrix, with main's function for that.
    Matrixcb90d0(const Matrixcb90d0& a_other)
    {
        Calleecb8400(reinterpret_cast<std::uint64_t>(this), reinterpret_cast<Objcb8810*>(const_cast<Matrixcb90d0*>(&a_other)));
    }
    // Not reconstructed here; guess: makes a matrix of the given shape.
    Matrixcb90d0(int a_numRows, int a_numColumns);  // external: 0xcb84c0
    // guess: clears the matrix and gives its memory back.
    ~Matrixcb90d0() { reinterpret_cast<Arraycb8650*>(this)->ClearAndDeallocate(); }

    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
    std::int32_t   numRows;           // 10
    std::int32_t   numColumns;        // 14
};

// guess: a one-byte Boolean that is a class of its own.
struct Boolcb90d0
{
    // Keeps the value.
    Boolcb90d0(bool a_value) :
        value(a_value) {}

    char value;  // 00
};

// Not reconstructed here; guess: the inner product of two vectors.
float Calleecb89c0(const Matrixcb90d0& a_x, const Matrixcb90d0& a_b);  // external: 0xcb89c0
// Not reconstructed here; guess: adds the product of the sparse matrix and a_x to a result.
void Calleecb8aa0(const Sparsecb90d0& a_matrix, Matrixcb90d0& r, const Matrixcb90d0& a_x, Matrixcb90d0& temp);  // external: 0xcb8aa0
// Not reconstructed here; guess: stores a_x plus the factor times a_b.
void Calleecb8cf0(Matrixcb90d0& r, const Matrixcb90d0& a_x, const float& beta, const Matrixcb90d0& a_b);  // external: 0xcb8cf0

// guess: a holder for one solver function.
class Ownercb90d0
{
public:
    // guess: solves for one column by conjugate gradients from the given start. Returns true as soon as
    // the squared residual is below the squared tolerance, false after the iteration limit.
    static Boolcb90d0 Functioncb90d0(const Sparsecb90d0& a_matrix, Matrixcb90d0& a_x, const Matrixcb90d0& a_b, int a_maxIterations, float a_tolerance);
};
