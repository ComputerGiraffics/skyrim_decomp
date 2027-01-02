// Source exposure: mixed (the pinned image listing; run-time type information of the image; CrashLogger PDB names; community declarations; sibling sources through bshavok/hkpPhantom_b6f4f0.h).
// Code origin: original reconstruction using the project declarations and copy constructor of the caller at 0xb7b2a0.
// Imported names only via bshavok/FreeFunction_b7b2a0.h (CommonLibSSE-NG@b93280e, MIT).
// Indirect references there include f3_decomp@f5bac1b5 and f4_decomp@ac7151ed. No sibling body or PDB name added here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform, setMulEq, a_other: from bshavok/FreeFunction_b7b2a0.h.
// SetMul, a_lhs, a_rhs, a_result: GUESS(low); free declaration for hkTransform::setMul, missing from this view of the class.
#pragma once

#include "bshavok/FreeFunction_b7b2a0.h"

void SetMul(hkTransform* a_result, const hkTransform& a_lhs, const hkTransform& a_rhs);  // callee at 0xaa43a0
