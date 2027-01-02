// Source exposure: mixed (the pinned image listing; project declarations and CrashLogger PDB names through the included headers; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through FixedVector_1404890.h).
// Code origin: original reconstruction using the shared item list
// SPDX-License-Identifier: CC0-1.0
// Obj_13077e0, RemoveItem, a_key, lock, smallVec, InlineElem_13077e0, unk00: from unmapped/support/FreeFunction_13077e0.h, labelled there
// begin, end, erase: from unmapped/support/FixedVector_1404890.h, labelled there
// LockGuard_12f9b10: from unmapped/support/FreeFunction_12fb5d0.h, labelled there
// guard, a_item, a_first, a_last, a_target: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_13077e0.h"
#include "unmapped/support/FreeFunction_12fb5d0.h"

// noinline: the image calls this move of the library out of line at 0x138ed70.
template <>
InlineElem_13077e0* std::_Move_unchecked<InlineElem_13077e0*, InlineElem_13077e0*>(
    InlineElem_13077e0* a_first, InlineElem_13077e0* a_last, InlineElem_13077e0* a_target);  // external: 0x138ed70
