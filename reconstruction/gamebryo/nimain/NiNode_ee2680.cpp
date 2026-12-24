// Source exposure: mixed (the pinned image listing; through NiNode_ee1330.h, community headers, symbol tables, sibling source and CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing, adapted from pull request 1841 by TaylorTurnerIT, closed unmerged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2680 NiNode::UpdateSelectedDownwardPass
// CI hash: 0xee2680 ?UpdateSelectedDownwardPass@NiNode@@UEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: the bodies of this unit are taken over from pull request 1841 by TaylorTurnerIT, closed unmerged, and finished; none of them is from a sibling or community source. The helpers they call are those of NiNode_ee1330.h, which names their sources.

#include "NiNode_ee2680.h"

// Updates the controllers and, unless transforms are switched off, the world transform, then every child that asks for
// the selective or the rigid pass, and grows the world bound over the children's bounds.
void NiNode::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    bool oldUpdateValue = a_data.GetFlag(1);
    a_data.SetFlag(1, TestBit(flags, 3));
    UpdateObjectControllers(a_data);
    a_data.SetFlag(1, oldUpdateValue);

    bool doTransforms = !a_data.GetFlag(2);
    if (TestBit(flags, 2) && doTransforms) {
        UpdateWorldData(&a_data);
    }

    if (FlagByte() & 1) {
        a_arg2 |= 1;
    }

    std::uint32_t count = children.GetSize();
    std::uint32_t i = 0;
    if (!TestBit(flags, 13)) {
        if (doTransforms) {
            worldBound.radiusBits = 0;
        }
        for (; i < count; ++i) {
            NiAVObject* child = children.GetAt(i);
            if (child) {
                if (TestBit(child->flags, 1)) {
                    if (TestBit(child->flags, 4)) {
                        child->UpdateRigidDownwardPass(a_data, a_arg2);
                    } else {
                        child->UpdateSelectedDownwardPass(a_data, a_arg2);
                    }
                }
                if (child->worldBound.radiusBits != 0 && doTransforms) {
                    worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
                    ++i;
                    break;
                }
            }
        }
    }

    for (; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            if (TestBit(child->flags, 1)) {
                if (TestBit(child->flags, 4)) {
                    child->UpdateRigidDownwardPass(a_data, a_arg2);
                } else {
                    child->UpdateSelectedDownwardPass(a_data, a_arg2);
                }
            }
            if (!TestBit(flags, 13) && child->worldBound.radiusBits != 0) {
                worldBound.Merge(&child->worldBound);
            }
        }
    }
}
