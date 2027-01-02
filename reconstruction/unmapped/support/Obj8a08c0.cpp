// Source exposure: mixed (the pinned image listing; community declarations; sibling source via the shared headers; sibling symbol file names; CrashLogger PDB names; run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorThread: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); via CombatBehaviorThread.h.
// CombatObject, NiPoint3: EXE_RTTI STANDIN; via CombatInventory.h and CombatController.h.
// CombatPath, CombatPathT, CombatPathRequestGeneric, CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard: EXE_RTTI
// Base8a08c0: GUESS(low) STANDIN; a path base whose request has different flags from the shared CombatPath layout.
// position, CalculateDistanceSquared: CRASHLOGGER_PDB(59818@2026.10.24); via CombatController.h.
// BSTSmartPointer, NiPointer, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the shared headers.
// Instance: SYMBOLS(fo4-pdb); via bscore/MemoryManager.h.
// radius20a35b0, radius20a35c8, Query2f3da0, Query673b00, Request8a08c0, CountedObject, unk10: GUESS(low) STANDIN; inferred from field accesses and call sites.
// options, unkbc, Search8a08c0, context, enabled, active, unk0a: GUESS(low) STANDIN; inferred from field accesses and call sites.
// complete, Goal8a08c0, center, radius, search, Plan8a08c0, pending: GUESS(low) STANDIN; inferred from field accesses and call sites.
// goal, policy, location, settings, Request, Configure8da190, Speed8d95e0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Distance89f020, Start8d9000, size, Path8a08c0, unk68, owner, Obj8a08c0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// distance, Function8a08c0, CombatActorLock, attacker, target, actor, squared: GUESS(low) STANDIN; inferred from field accesses and call sites.
// g_currentThread_tls_0x6a0, next, current, get, useFlag, flags, source, path, request: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Shared combat names and sources are listed in Obj8a08c0.h.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8a08c0 Obj8a08c0::Function8a08c0
// Adapted bodies: none
// CI hash: 0x8a08c0 ?Function8a08c0@Obj8a08c0@@QEAAXXZ
#include "Obj8a08c0.h"

// Start a path away from the target while it is still within the retreat threshold.
void Obj8a08c0::Function8a08c0()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    float radius = Query2f3da0(attacker.actor) ? radius20a35b0 : radius20a35c8;
    const float squared = CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor);
    if (squared > radius * radius * 4.0f) {
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        radius += std::sqrt(squared);
        const Goal8a08c0 goal{ target.actor->position, radius, nullptr };
        Search8a08c0 policy;
        auto* next = new Path8a08c0(attacker.actor, Plan8a08c0(goal, policy));
        // The original assumes that the allocation succeeded.
        next->Configure8da190();
        next->Speed8d95e0(3);
        path = next;
        path->Distance89f020(distance);
        path->Request()->options |= 1;
        auto* current = path.get();
        const bool useFlag = Query673b00(attacker.actor);
        Request8a08c0* request = current->Request();
        if (useFlag) {
            request->flags |= 0x20;
        } else {
            request->flags &= ~0x20u;
        }
        path->Start8d9000();
    }
}
