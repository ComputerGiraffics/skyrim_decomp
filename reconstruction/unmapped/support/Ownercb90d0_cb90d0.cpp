// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Arraycb8650.h, unmapped/support/Objcb8810.h, unmapped/support/FreeFunction_cb8a40.h, unmapped/support/FreeFunction_cb8bf0.h, skyrim/ai/Ownercb89a0.h, bssystem/Ownercb89b0.h and gamebryo/nimain/S_00e58ea0_cls_cb8770.h, labelled there; community declarations through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_8_f4.cpp:7
// Adapted bodies: Functioncb90d0, from src/f4staging/f4blk_141fc0000_8_f4.cpp (0x141fc8170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcb90d0 Ownercb90d0::Functioncb90d0
// CI hash: 0xcb90d0 ?Functioncb90d0@Ownercb90d0@@SA?AUBoolcb90d0@@AEBUSparsecb90d0@@AEAUMatrixcb90d0@@AEBU4@HM@Z
#include "Ownercb90d0_cb90d0.h"

#include "FreeFunction_cb8a40.h"
#include "FreeFunction_cb8bf0.h"
#include "../../skyrim/ai/Ownercb89a0.h"
#include "../../bssystem/Ownercb89b0.h"
#include "../../gamebryo/nimain/S_00e58ea0_cls_cb8770.h"

// guess: solves for one column by conjugate gradients from the given start. Returns true as soon as
// the squared residual is below the squared tolerance, false after the iteration limit.
Boolcb90d0 Ownercb90d0::Functioncb90d0(const Sparsecb90d0& a_matrix, Matrixcb90d0& a_x, const Matrixcb90d0& a_b, int a_maxIterations, float a_tolerance)
{
    constexpr int kRecompute = 50;

    Sparsecb90d0* matrix = const_cast<Sparsecb90d0*>(&a_matrix);
    const int n = reinterpret_cast<const Ownercb89a0*>(&a_x)->Ownercb89a0::Slot9();
    Matrixcb90d0 r;
    {
        Matrixcb90d0 product;
        reinterpret_cast<Objcb8810*>(const_cast<Matrixcb90d0*>(&a_b))->Functioncb8810(
            reinterpret_cast<std::uint64_t>(&r),
            // RULE-EXCEPTION: R19, the outer cast passes the pointer given back as a number
            reinterpret_cast<std::uint64_t>(reinterpret_cast<S_00e58ea0_cls*>(matrix)->Func00e58ea0(
                reinterpret_cast<S_00e58ea0_Gen*>(&product), reinterpret_cast<S_00e58ea0_Gen*>(&a_x))));
    }
    Matrixcb90d0 d(r);
    Matrixcb90d0 q(n, 1);
    Matrixcb90d0 temp(reinterpret_cast<const Ownercb89b0*>(matrix)->Ownercb89b0::tell(), 1);

    float deltaNew = Calleecb89c0(r, r);
    const float epsilon = a_tolerance * a_tolerance;

    for (int i = 0; i < a_maxIterations;) {
        if (!(deltaNew >= epsilon)) {
            return true;
        }
        Functioncb8a40(matrix, &q, &d, &temp);
        const float dq = Calleecb89c0(d, q);
        const float alpha = deltaNew / dq;
        {
            float factor = alpha;
            hkaCGSolver_float_ScaleAdd_00e58960(reinterpret_cast<Func00e587b0_Class*>(&a_x), &factor, reinterpret_cast<Func00e58880_Class*>(&d));
        }
        i++;
        if ((i % kRecompute) == 0) {
            hkaCGSolver_float_CopyNegative(reinterpret_cast<Func00e587b0_Class*>(&r), reinterpret_cast<Func00e58880_Class*>(const_cast<Matrixcb90d0*>(&a_b)));
            Calleecb8aa0(a_matrix, r, a_x, temp);
            Functioncb8bf0(&r);
        } else {
            float factor = -alpha;
            hkaCGSolver_float_ScaleAdd_00e58960(reinterpret_cast<Func00e587b0_Class*>(&r), &factor, reinterpret_cast<Func00e58880_Class*>(&q));
        }
        const float deltaOld = deltaNew;
        deltaNew = Calleecb89c0(r, r);
        Calleecb8cf0(d, r, deltaNew / deltaOld, d);
    }
    return false;
}
