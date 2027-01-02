// Source exposure: mixed (the pinned image listing; run-time type information of the image; CrashLogger PDB names; community declarations; sibling sources through bshavok/hkpPhantom_b6f4f0.h).
// Code origin: original reconstruction using the project declarations and copy constructor of the caller at 0xb7b2a0.
// Imported names only via bshavok/FreeFunction_b7b2a0.h (CommonLibSSE-NG@b93280e, MIT).
// Indirect references there include f3_decomp@f5bac1b5 and f4_decomp@ac7151ed. No sibling body or PDB name added here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xaa4540 hkTransform::setMulEq
// Adapted bodies: none. The copy constructor is defined in bshavok/FreeFunction_b7b2a0.h.
// SetMul, original, a_lhs, a_rhs, a_result: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
#include "FreeFunction_aa4540.h"

// Multiplies the original transform by the right operand, writing the product back.
void hkTransform::setMulEq(const hkTransform& a_other)
{
    const hkTransform original(*this);
    SetMul(this, original, a_other);
}
