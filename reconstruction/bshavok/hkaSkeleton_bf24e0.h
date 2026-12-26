// Source exposure: mixed (community declarations; CrashLogger PDB names, the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton_bf24e0, hkaBone_bf24e0, parentIndices, bones, name, lockTranslation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of hkaSkeleton and hkaBone, whose merged declarations have none of these members
// LockTranslations, HasValidBones, BoneList_bf2cf0, indices, count, parentIndexCount, boneCount, unk00, unk20, a_exceptRoot, a_skeleton, a_list: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"

struct hkaBone_bf24e0
{
    const char* name;             // 00
    hkBool      lockTranslation;  // 08
};
static_assert(sizeof(hkaBone_bf24e0) == 0x10, "hkaBone_bf24e0 size");

// The bones of a character and how they hang together.
class hkaSkeleton_bf24e0
{
public:
    std::uint8_t    unk00[0x18];       // 00
    std::int16_t*   parentIndices;     // 18, the parent of each bone; the root has a negative one
    std::int32_t    parentIndexCount;  // 20
    hkaBone_bf24e0* bones;             // 28
    std::int32_t    boneCount;         // 30
};
static_assert(offsetof(hkaSkeleton_bf24e0, parentIndices) == 0x18, "hkaSkeleton_bf24e0::parentIndices offset");
static_assert(offsetof(hkaSkeleton_bf24e0, bones) == 0x28, "hkaSkeleton_bf24e0::bones offset");
static_assert(offsetof(hkaSkeleton_bf24e0, boneCount) == 0x30, "hkaSkeleton_bf24e0::boneCount offset");

// Something that names bones of a skeleton by their numbers.
struct BoneList_bf2cf0
{
    std::uint8_t  unk00[0x20];  // 00
    std::int16_t* indices;      // 20
    std::int32_t  count;        // 28
};
static_assert(offsetof(BoneList_bf2cf0, indices) == 0x20, "BoneList_bf2cf0::indices offset");

// Forbids the bones to move against their parents.
// NOTE: original quirk: with a_exceptRoot every bone whose parent is not above 0 stays free, so the children of bone 0 too.
void LockTranslations(hkaSkeleton_bf24e0& a_skeleton, hkBool a_exceptRoot);  // compared: 0xbf24e0

// Whether every number in the list is that of a bone.
hkBool HasValidBones(const hkaSkeleton_bf24e0& a_skeleton, const BoneList_bf2cf0& a_list);  // compared: 0xbf2cf0
