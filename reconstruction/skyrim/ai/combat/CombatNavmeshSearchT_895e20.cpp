// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the types and the search template come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the sums match only under the fast floating-point recipe.
// 0x895e20 CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::IsGoal
// CI hash: 0x895e20 ?IsGoal@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z
#include "CombatNavmeshSearchT_895e20.h"

// Asks the goal policy whether the search may end at a node.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::IsGoal(NavmeshNode* a_node);
