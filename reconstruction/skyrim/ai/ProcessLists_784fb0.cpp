// Source exposure: mixed (community declarations and the pinned image listing; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784fb0 ProcessLists::Function784fb0
// CI hash: 0x784fb0 ?Function784fb0@ProcessLists@@QEAAXM@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ProcessLists_784fb0.h"

// Hands a number to the interface effects while it holds their lock.
void ProcessLists::Function784fb0(float a_arg)
{
    float arg = a_arg;  // NOTE: original passes the address of a copy, not of its parameter.
    BSSpinLockGuard guard(interfaceEffectsLock);
    interfaceEffects.Function78a070(&arg);
}
