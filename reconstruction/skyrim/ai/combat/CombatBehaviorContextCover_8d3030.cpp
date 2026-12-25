// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing, on the merged combat behavior headers; the time stamp look-up uses CombatBlackboardOffsets of CombatBehaviorTreeNodeObject2_892270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d3030 CombatBehaviorContextCover::Enter
// CI hash: 0x8d3030 ?Enter@CombatBehaviorContextCover@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison with the wait time treats an unordered result like a shorter time
// Adapted bodies: none
#include "CombatBehaviorContextCover_8d3030.h"

// Fails when the time stamp on the blackboard is too recent, and when the fight has no aim controller or that one does not
// have both flags. Otherwise it does nothing.
void CombatBehaviorContextCover::Enter()
{
    const CombatController* const controller = GetCombatController();
    const AITimeStamp             stamp = GetBlackboardValue(controller->blackboard, &g_combatBlackboardKey20b9ee8);
    if (g_clock324430c - stamp.timeStamp < g_waitTime20a2710) {
        FailBehavior();
        return;
    }
    const CombatAimController* const aimController = controller->currentAimController;
    if (!aimController || (aimController->flags & kAimFlags) != kAimFlags) {
        FailBehavior();
    }
}
