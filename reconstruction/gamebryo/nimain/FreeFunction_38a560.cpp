// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of gamebryo/nimain/FreeFunction_38a660.h and unmapped/support/FreeFunction_21fe10.h, labelled there, among them community and CrashLogger PDB names; the Fallout 3 and Fallout 4 siblings, named there by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x38a660 (reconstruction/gamebryo/nimain/FreeFunction_38a660.cpp).
// Adapted bodies: Function38a560, from the body of Function38a660 in that reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x38a560 Function38a560
// CI hash: 0x38a560 ?Function38a560@@YAXIPEAVNiAVObject@@@Z
#include "FreeFunction_38a560.h"

namespace
{
    // Added to a part's number to get the number of its replacement part.
    constexpr std::uint16_t kReplacementOffset = 200;
}

// Walks down to the geometry and swaps one body part of each dismember skin for its replacement.
void Function38a560(std::uint32_t a_slot, NiAVObject* object)
{
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
                Function38a560(a_slot, node->children[i]);
            }
        } else {
            BSGeometry* geometry = object->AsGeometry();
            if (geometry) {
                BSDismemberSkinInstance* skin = netimmerse_cast<BSDismemberSkinInstance>(&NiRTTI_BSDismemberSkinInstance, geometry->skinInstance.pointer);
                if (skin) {
                    std::uint16_t slot = static_cast<std::uint16_t>(a_slot);
                    // the callee's own view of the same skin instance
                    // NOTE: the accepted declaration of 0x21fe10 takes the skin under the stand-in name FlagOwner21fe10
                    FlagOwner21fe10* parts = reinterpret_cast<FlagOwner21fe10*>(skin);
                    Function21fe10(parts, slot, false);
                    Function21fe10(parts, kReplacementOffset + slot, true);
                }
            }
        }
    }
}
