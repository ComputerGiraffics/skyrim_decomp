// Source exposure: mixed (sibling code; declarations of FreeFunction_f20ec0.h and NiAVObject_f23b90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling bodies named below; offsets and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:781
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1004
// 0xf21980 FindCollisionDataAndCollisions
// CI hash: 0xf21980 ?FindCollisionDataAndCollisions@@YAHMPEAUItem_f20ec0@@0@Z
// 0xf21b60 TestCollisionDataAndCollisions
// CI hash: 0xf21b60 ?TestCollisionDataAndCollisions@@YAHMPEAUItem_f20ec0@@0PEA_N@Z
// Labels: in the header of this unit.
// Adapted bodies: FindCollisionDataAndCollisions (0x141bdd740) and TestCollisionDataAndCollisions (0x141bdd930), from src/f4staging/f4blk_141bd0000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the two addresses are in the Fallout 4 build that project decompiles.
#include "FreeFunction_f21980.h"

// Tests the children of a side that has no collision data of its own, one by one in its place; of a switch node only
// the active child. 1 stops the search, 0 lets it go on.
int FindCollisionDataAndCollisions(float time, Item_f20ec0* first, Item_f20ec0* second)
{
    {
        NiAVObject* firstObject = first->holder;

        if (firstObject->m_spCollisionObject == nullptr && firstObject->IsNode()) {
            NiNode* node = static_cast<NiNode*>(firstObject);

            unsigned int i = 0;
            unsigned int end = node->m_kChildren.m_usSize;

            // a switch node: only its active child
            for (const NiRTTI* rtti = firstObject->GetRTTI(); rtti; rtti = rtti->GetBaseRTTI()) {
                if (rtti == &kSwitchNodeRtti_331c670) {
                    i = static_cast<NiSwitchNode*>(firstObject)->activeIndex;
                    end = i + 1;
                    break;
                }
            }

            for (; i < end; i++) {
                NiAVObject* child = node->m_kChildren.GetAt(i).get();
                if (child == nullptr) {
                    continue;
                }

                Item_f20ec0 childItem(first->root, child, first->maxDepth, first->binSize);
                if (Calleef21690(time, &childItem, second) == 1) {
                    return 1;
                }
            }

            return 0;
        }
    }

    {
        NiAVObject* secondObject = second->holder;

        if (secondObject->m_spCollisionObject == nullptr && secondObject->IsNode()) {
            NiNode* node = static_cast<NiNode*>(secondObject);

            unsigned int i = 0;
            unsigned int end = node->m_kChildren.m_usSize;

            // a switch node: only its active child
            for (const NiRTTI* rtti = secondObject->GetRTTI(); rtti; rtti = rtti->GetBaseRTTI()) {
                if (rtti == &kSwitchNodeRtti_331c670) {
                    i = static_cast<NiSwitchNode*>(secondObject)->activeIndex;
                    end = i + 1;
                    break;
                }
            }

            for (; i < end; i++) {
                NiAVObject* child = node->m_kChildren.GetAt(i).get();
                if (child == nullptr) {
                    continue;
                }

                Item_f20ec0 childItem(second->root, child, second->maxDepth, second->binSize);
                if (Calleef21690(time, first, &childItem) == 1) {
                    return 1;
                }
            }

            return 0;
        }
    }

    return 0;
}

// Tests the children of a side that has no collision data of its own, one by one in its place, with a test that also
// reports through collision; of a switch node every child up to the active one. 1 stops the search, 0 lets it go on.
int TestCollisionDataAndCollisions(float time, Item_f20ec0* first, Item_f20ec0* second, bool* collision)
{
    {
        NiAVObject* firstObject = first->holder;

        if (firstObject->m_spCollisionObject == nullptr && firstObject->IsNode()) {
            NiNode* node = static_cast<NiNode*>(firstObject);

            unsigned int end = node->m_kChildren.m_usSize;

            // a switch node: the children up to its active one
            for (const NiRTTI* rtti = firstObject->GetRTTI(); rtti; rtti = rtti->GetBaseRTTI()) {
                if (rtti == &kSwitchNodeRtti_331c670) {
                    end = static_cast<NiSwitchNode*>(firstObject)->activeIndex + 1;
                    break;
                }
            }

            for (unsigned int i = 0; i < end; i++) {
                NiAVObject* child = node->m_kChildren.GetAt(i).get();
                if (child == nullptr) {
                    continue;
                }

                Item_f20ec0 childItem(first->root, child, first->maxDepth, first->binSize);
                if (Functionf20ec0(time, &childItem, second, collision) == 1) {
                    return 1;
                }
            }

            return 0;
        }
    }

    {
        NiAVObject* secondObject = second->holder;

        if (secondObject->m_spCollisionObject == nullptr && secondObject->IsNode()) {
            NiNode* node = static_cast<NiNode*>(secondObject);

            unsigned int end = node->m_kChildren.m_usSize;

            // a switch node: the children up to its active one
            for (const NiRTTI* rtti = secondObject->GetRTTI(); rtti; rtti = rtti->GetBaseRTTI()) {
                if (rtti == &kSwitchNodeRtti_331c670) {
                    end = static_cast<NiSwitchNode*>(secondObject)->activeIndex + 1;
                    break;
                }
            }

            for (unsigned int i = 0; i < end; i++) {
                NiAVObject* child = node->m_kChildren.GetAt(i).get();
                if (child == nullptr) {
                    continue;
                }

                Item_f20ec0 childItem(second->root, child, second->maxDepth, second->binSize);
                if (Functionf20ec0(time, first, &childItem, collision) == 1) {
                    return 1;
                }
            }

            return 0;
        }
    }

    return 0;
}
