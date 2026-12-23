// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: adapted from the merged 0xd10120 (thirdparty/scaleform/ASGCScand10120), whose child step and ring helpers it uses; the members are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScand15d10, ASGCScand15d10::RestoreChildren, ASGCScand15d10::childA, ASGCScand15d10::childB, ASGCScand15d10::unk78, ASGCScand15d10::table: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two children and a member table
// RestoreChild, a_child, a_collector, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// Gives a child the reference back that the scan took. A child whose state bits were set has them cleared and, when it
// is in the collector's ring, moves to just before the root.
// hot path: the collector visits every child of every object, so the step is expanded at each member
__forceinline void RestoreChild(GCNode* a_child, GASRefCountCollector* a_collector)
{
    if (a_child) {
        ++a_child->refCount;
        std::uint32_t refCount = a_child->refCount;
        if (refCount & GCNode::kStateMask) {
            refCount &= ~GCNode::kStateMask;
            a_child->refCount = refCount;
            if (a_child->InRing(refCount)) {
                a_child->Unlink();
                a_child->LinkBeforeRoot(a_collector);
            }
        }
    }
}

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScand15d10 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);  // compared: 0xd15d10

    GCNode* childA;  // 68
    GCNode* childB;  // 70
    std::uint64_t unk78;  // 78
    GCMemberTable table;  // 80
};
static_assert(offsetof(ASGCScand15d10, childA) == 0x68, "ASGCScand15d10::childA offset");
static_assert(offsetof(ASGCScand15d10, childB) == 0x70, "ASGCScand15d10::childB offset");
static_assert(offsetof(ASGCScand15d10, table) == 0x80, "ASGCScand15d10::table offset");
