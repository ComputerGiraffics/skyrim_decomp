// Source exposure: mixed (community declarations; sibling sources through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x741df0 PlayerCharacter::Function741df0
// Adapted bodies: none
// base, node, bound, delta, kParentCullMask: GUESS(low)
#include "PlayerCharacter_741df0.h"

// Culls a non-actor, non-marker reference whose world bound overlaps the player and passes the solid-hit probe, recording it in the hidden-reference list.
void PlayerCharacter::Function741df0(TESObjectREFR* a_reference)
{
    constexpr std::uint32_t kParentCullMask = NiAVObject::kHidden | (1u << 21);

    if (!a_reference->AsActor() && Get3D1(false) != nullptr) {
        TESBoundObject* const base = a_reference->data.objectReference;
        if (!base || !base->IsMarker()) {
            NiAVObject* const node = a_reference->Get3D2();
            if (node->worldBound.radiusBits != 0 &&
                node->parent != nullptr &&
                (node->parent->flags & kParentCullMask) == 0) {
                const NiBound  bound = node->worldBound;
                const NiPoint3 delta = Get3D1(false)->local.translate - bound.center;
                if (bound.radius > std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) &&
                    Function741a10(node)) {
                    node->flags |= NiAVObject::kHidden;
                    RunCollisionCommandE(node, false, true, false);
                    g_list3244cc0.AddTail(a_reference);
                }
            }
        }
    }
}
