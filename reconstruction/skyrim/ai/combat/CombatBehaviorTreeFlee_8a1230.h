// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBehaviorContextFlee_89ef40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeFlee: EXE_RTTI STANDIN; the class of CombatBehaviorTreeRanged_912d0.h, which declares only its constructor there and not BuildTree
// CombatBehaviorFleeThroughDoor, CombatBehaviorFleeToAlly: EXE_RTTI
// CombatBehaviorTreeNodeObject2: EXE_RTTI STANDIN; a view of the node class of CombatBehaviorTreeNodeObject_55f3e0.h, which lacks a constructor with the two arguments and whose base declares no constructor
// CombatBehaviorTreeNodeEvaluateFunction: EXE_RTTI STANDIN; the view of CombatBehaviorTreeActionEquipmentSelector_87a740.h
// CreateEvaluateNode, a_function, expression, a_expression, arg0, arg1, a_arg0, a_arg1, kFaceAngleTurn, kText_184e274, kText_195de50, kText_195ef70, kText_195ef80, kText_195ef90, kText_195efa0, kText_195efb0, kText_195efc0, kText_195efd0, kText_195efe8, kText_195eff8, kText_195f010, kText_195f028, kText_195f038, kText_195f048, kText_195f058: GUESS(low)
// CombatBehaviorContextFlee::Function89edc0, CombatBehaviorContextFlee::Function89ef40: GUESS(low)
// CombatState::BoostConfidence: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ConditionalNode, MemberFunc, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// CombatBehaviorContextFlee: from skyrim/ai/combat/CombatBehaviorContextFlee_89ef40.h, labelled there
// CombatState, CombatBehaviorFaceAngle, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorFlee, CombatBehaviorFleeToCover, CombatBehaviorHide, CombatBehaviorParallel, CombatBehaviorRepeat, CombatBehaviorSequence, CombatBehaviorTrackTarget: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorContextFlee_89ef40.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorFleeThroughDoor;
class CombatBehaviorFleeToAlly;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_184e274[];  // 0x184e274, the name of a node for CombatBehaviorFlee
extern const char kText_195de50[];  // 0x195de50, the name of a node for CombatBehaviorHide
extern const char kText_195ef70[];  // 0x195ef70, the name of a node for CombatBehaviorContextFlee
extern const char kText_195ef80[];  // 0x195ef80, the name of a node for CombatBehaviorRepeat
extern const char kText_195ef90[];  // 0x195ef90, the name of a node for CombatBehaviorSequence
extern const char kText_195efa0[];  // 0x195efa0, the name of a node for the function called once
extern const char kText_195efb0[];  // 0x195efb0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195efc0[];  // 0x195efc0, the name of a node for CombatBehaviorFleeToAlly
extern const char kText_195efd0[];  // 0x195efd0, the name of a node for CombatBehaviorFleeThroughDoor
extern const char kText_195efe8[];  // 0x195efe8, the name of a node for CombatBehaviorFleeToCover
extern const char kText_195eff8[];  // 0x195eff8, the name of a node for CombatBehaviorFlee with a distance
extern const char kText_195f010[];  // 0x195f010, the name of two nodes for the function called once
extern const char kText_195f028[];  // 0x195f028, the name of a node for CombatBehaviorParallel
extern const char kText_195f038[];  // 0x195f038, the name of a node for CombatBehaviorTrackTarget
extern const char kText_195f048[];  // 0x195f048, the name of a node for CombatBehaviorFaceAngle
extern const char kText_195f058[];  // 0x195f058, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>

constexpr float kFaceAngleTurn = 3.14159274f;

// A node that builds its behavior with two arguments.
template <class T, class ARG0, class ARG1>
class CombatBehaviorTreeNodeObject2 : public CombatBehaviorTreeHeapNode
{
public:
    // Keeps the arguments until the behavior is built.
    CombatBehaviorTreeNodeObject2(const ARG0& a_arg0, const ARG1& a_arg1) : arg0(a_arg0), arg1(a_arg1) {}
    ~CombatBehaviorTreeNodeObject2() override;

    ARG0 arg0;  // 28
    ARG1 arg1;
};

// A node that calls its function once and fails when the result is false.
template <class EXPRESSION>
class CombatBehaviorTreeNodeEvaluateFunction : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeEvaluateFunction(const EXPRESSION& a_expression) : expression(a_expression) {}
    ~CombatBehaviorTreeNodeEvaluateFunction() override;

    EXPRESSION expression;  // 28
};

// These instances have bodies of their own in the image and are called there.
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorRepeat>();  // callee at 0x87bf20
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFlee>();  // callee at 0x8a5ed0
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFleeToCover>();  // callee at 0x8a5f60
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorHide>();  // callee at 0x8a5ff0
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorParallel>();  // callee at 0x8a6080
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorTrackTarget>();  // callee at 0x8a6110

// Guess from its name: the tree of an actor that runs away.
class CombatBehaviorTreeFlee : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior takes two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeNodeObject2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    // Makes a node that calls the given function once.
    template <class E>
    static CombatBehaviorTreeNode* CreateEvaluateNode(const CombatBehaviorExpression<E>& a_function)
    {
        return new CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<E>>(a_function);
    }

    void BuildTree() override;  // 00, compared: 0x8a1230
};
