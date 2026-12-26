// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatBehaviorContextFlee_89ef40.h, CombatBehaviorTreeActionEquipmentSelector_87a740.h and CombatBehaviorTreeNodeObject2_8a1230.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x8a1230 CombatBehaviorTreeFlee::BuildTree
// CI hash: 0x8a1230 ?BuildTree@CombatBehaviorTreeFlee@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x877a00 (skyrim/ai/combat/CombatBehaviorTreeAcquireWeapon_877a00.cpp)
#include "CombatBehaviorTreeFlee_8a1230.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: an actor whose confidence does not return either hides or, when a check
// passes, flees to one of several places.
void CombatBehaviorTreeFlee::BuildTree()
{
    // NOTE: original takes StartFlee into a node whose run-time type name holds a pointer to a const member. The merged
    // declaration of StartFlee is not const, so the pointer is converted here.
    using ConstCheck = bool (CombatBehaviorContextFlee::*)() const;

    CreateTree(
        TreeBuilder(kText_195ef70, CreateContextNode<CombatBehaviorContextFlee>())
            [TreeBuilder(kText_195ef80, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_195ef90, CreateNode<CombatBehaviorSequence>())
                      [TreeBuilder(kText_195efa0, CreateEvaluateNode(MemberFunc<CombatBehaviorContextFlee>(reinterpret_cast<ConstCheck>(&CombatBehaviorContextFlee::StartFlee))))
                       << ConditionalNode(kText_195efb0, MemberFunc<CombatBehaviorContextFlee>(&CombatBehaviorContextFlee::Function89edc0), CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>(), false)
                              [TreeBuilder(kText_195efc0, CreateNode<CombatBehaviorFleeToAlly>())
                               << TreeBuilder(kText_195efd0, CreateNode<CombatBehaviorFleeThroughDoor>())
                               << TreeBuilder(kText_195efe8, CreateNode<CombatBehaviorFleeToCover>())
                               << TreeBuilder(kText_184e274, CreateNode<CombatBehaviorFlee>())
                               << TreeBuilder(kText_195eff8, CreateNode<CombatBehaviorFlee>(1.0f))
                               << TreeBuilder(kText_195f010, CreateEvaluateNode(!MemberFunc<CombatState>(&CombatState::BoostConfidence)))]
                       << TreeBuilder(kText_195f028, CreateNode<CombatBehaviorParallel>())
                              [TreeBuilder(kText_195f038, CreateNode<CombatBehaviorTrackTarget>())
                               << TreeBuilder(kText_195f048, CreateNode<CombatBehaviorFaceAngle>(kFaceAngleTurn, true))
                               << TreeBuilder(kText_195f058, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                      [TreeBuilder(kText_195de50, CreateNode<CombatBehaviorHide>())
                                       << TreeBuilder(kText_195f010, CreateEvaluateNode(MemberFunc<CombatState>(&CombatState::BoostConfidence)))]]]]]
            .GetNode());
}
