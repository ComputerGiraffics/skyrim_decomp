// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing, on the merged combat behavior headers; the time stamp look-up uses CombatBlackboardOffsets of CombatBehaviorTreeNodeObject2_892270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextCover: EXE_RTTI STANDIN; declared in CombatBehaviorTreeNodeObjectBase_879640.h, labelled there
// CombatBehaviorContextCover::Enter: GUESS(low); named after the node slot that has the same body
// CombatBlackboard, CombatBlackboardKey, AITimeStamp, CombatBehaviorTreeNodeObject2: from CombatBehaviorTreeNodeObject2_892270.h and the headers it includes, labelled there
// GetBlackboardValue, FailBehavior, g_combatBlackboardKey20b9ee8, g_waitTime20a2710, kAimFlags, a_blackboard, a_key, pos, storage, found, thread, controller, stamp, aimController: GUESS(low)
#pragma once

#include "CombatBehaviorTreeNodeObject2_892270.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstdint>
#include <new>

// The key of the time stamp read here. The merged CombatBlackboardKey_17a15a0.cpp has it as a static object of its own.
extern const CombatBlackboardKey<AITimeStamp> g_combatBlackboardKey20b9ee8;  // data at 0x20b9ee8
extern const float                            g_waitTime20a2710;             // data at 0x20a2710, 5.0

// guess: two bits of an aim controller that must be set together; what they stand for is not known
constexpr std::uint32_t kAimFlags = 0xC;

// Reads the value the blackboard holds under a key, or a default one when it has none. The default one is built only then,
// in storage that starts out as zero.
template <class T>
inline T GetBlackboardValue(const CombatBlackboard* a_blackboard, const CombatBlackboardKey<T>* a_key)
{
    char          storage[sizeof(T)] = {};
    std::uint32_t pos;
    const T*      found;
    if (a_blackboard->offsets.Find(a_key, pos)) {
        found = reinterpret_cast<const T*>(a_blackboard->stack.buffer + pos);
    } else {
        found = new (storage) T();
    }
    return *found;
}

// Marks the running behavior as failed and returns to the parent node.
inline void FailBehavior()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->SetFailed(true);
    thread->Ascend();
}

// The separate copy of a function that node slot 0x02 (0x8d6ab0) also has inline. Nothing in the image was found to call it;
// the owner is taken from that node, the only one known to have the same body.
