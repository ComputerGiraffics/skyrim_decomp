// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbb080 BSModifyOnceModifier::GetChildren
#include "BSModifyOnceModifier_bbb080.h"

// Reports the modifiers that are set, unless only active children are asked for or the node is a clone.
void BSModifyOnceModifier::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children)
{
    if (cloneState != CloneState::kClone && !(a_flags & kActiveOnly)) {
        if (onActivateModifier) {
            ExpandOne(*a_children.children).node = onActivateModifier;
        }
        if (onDeactivateModifier) {
            ExpandOne(*a_children.children).node = onDeactivateModifier;
        }
    } else {
        a_children.children->_size = 0;
    }
}
