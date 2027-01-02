// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; through CombatGroup_818c50.h: community declarations and the sources named there).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_6_o2.cpp:291 (CombatGroup::RemoveMember by actor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f4.cpp:165 (CombatGroup::RemoveMember by index)
// NiTPrimitiveArray_CombatGroup__: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged CombatGroup_819730.h, which cannot be included because it declares CombatGroup again
// NiTPrimitiveArray_CombatGroup__::Function852bb0, g_combatGroups3254a78: GUESS(low); the names of that header
// g_showGroups20b9790: GUESS(low); the name of the merged CombatGroup_818f00.h
// Function223c60: GUESS(low); the name of the merged unmapped/support/FreeFunction_223c60.h, which knows the model only as a placeholder class of its own
// ClearIfSame, a_group, a_actor, a_model, a_handle, a_other, handle, count, i, j, target: GUESS(low)
// CombatGroup, CombatTarget, Actor, ActorHandle, NiAVObject, RemoveUnordered: from CombatGroup_818c50.h and the headers it includes, labelled there
#pragma once

#include "CombatGroup_818c50.h"

class NiTPrimitiveArray_CombatGroup__
{
public:
    void Function852bb0(CombatGroup* a_group, Actor* a_actor);  // callee at 0x852bb0
};

extern NiTPrimitiveArray_CombatGroup__* g_combatGroups3254a78;  // data at 0x3254a78
extern bool                             g_showGroups20b9790;    // data at 0x20b9790

// guess: takes the colour of its group off a model.
void Function223c60(NiAVObject* a_model);  // callee at 0x223c60
