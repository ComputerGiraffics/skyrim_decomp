// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x819190 CombatGroup::Function819190
// Adapted bodies: CombatGroup::Function819190 from CombatGroup::RemoveMember, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_6_o2.cpp:291 and f4blk_141030000_0_f4.cpp:165 (CC0-1.0)
#include "CombatGroup_819190.h"

// Empties the handle if it names the same actor as the other one.
inline void ClearIfSame(ActorHandle& a_handle, const ActorHandle& a_other)
{
    if (a_handle == a_other) {
        a_handle = ActorHandle(nullptr);
    }
}

// Takes the actor out of the members. The group stops searching for it, and while others are left, its targets forget
// it as the member they attack.
void CombatGroup::Function819190(Actor* a_actor)
{
    const ActorHandle   handle(Actor::GetHandle(a_actor).handle);
    const std::uint32_t count = members.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (members[i].memberHandle == handle) {
            g_combatGroups3254a78->Function852bb0(this, a_actor);
            RemoveUnordered(members, i, 1);
            ClearIfSame(targetToSearchFor, handle);
            if (members.QSize() != 0) {
                for (std::uint32_t j = 0; j < targets.QSize(); ++j) {
                    CombatTarget& target = targets[j];
                    if (target.attackedMember == handle) {
                        target.attackedMember = ActorHandle();
                    }
                }
            }
            if (g_showGroups20b9790 && a_actor->Get3D2()) {
                Function223c60(a_actor->Get3D2());
            }
            return;
        }
    }
}
