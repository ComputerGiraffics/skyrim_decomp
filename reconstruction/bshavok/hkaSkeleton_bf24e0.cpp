// Source exposure: mixed (community declarations; CrashLogger PDB names, the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf24e0 LockTranslations
// 0xbf2cf0 HasValidBones
// Adapted bodies: none
#include "hkaSkeleton_bf24e0.h"

// Never unlocks a bone.
void LockTranslations(hkaSkeleton_bf24e0& a_skeleton, hkBool a_exceptRoot)
{
    const std::int32_t boneCount = a_skeleton.boneCount;
    for (std::int32_t i = 0; i < boneCount; i++) {
        if (a_skeleton.parentIndices[i] > 0 || !a_exceptRoot) {
            a_skeleton.bones[i].lockTranslation = true;
        }
    }
}

// An empty list is valid.
hkBool HasValidBones(const hkaSkeleton_bf24e0& a_skeleton, const BoneList_bf2cf0& a_list)
{
    const std::int32_t count = a_list.count;
    for (std::int32_t i = 0; i < count; i++) {
        if (a_list.indices[i] < 0 || a_list.indices[i] >= a_skeleton.boneCount) {
            return false;
        }
    }
    return true;
}
