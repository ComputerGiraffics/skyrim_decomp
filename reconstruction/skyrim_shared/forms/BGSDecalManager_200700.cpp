// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged units, labelled there; the pinned image listing; sibling sources fnv_decomp, f3_decomp and f4_decomp, through the included headers and the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in an included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x200700 BGSDecalManager::Function200700
// CI hash: 0x200700 ?Function200700@BGSDecalManager@@QEAAXAEAUDECAL_CREATION_DATA@@PEAVBGSDecalNode@@PEAVBSGeometry@@@Z
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=(T*), NiPointer::operator-> and NiPointer::get (through gamebryo/nimain/NiPointer.h); NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT; through gamebryo/nimain/NiRefObject.h); NiPoint3::NiPoint3 (copy) and NiAVObject::operator new (through gamebryo/nimain/NiNode_ee1330.h); MemoryManager::Instance (through bscore/MemoryManager.h); BSTSmartPointer::get (through bscore/BSTSmartPointer_739a40.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/BSTempEffectGeometryDecal.h:24 (the parameters of the constructor, by way of skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4aaed0.h; not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
#include "BGSDecalManager_200700.h"

namespace
{
constexpr float kSkinDecalLifetime = 30.0f;
}

// Puts a decal on a skinned shape: makes the effect, gives it the decal node of the model and starts it.
void BGSDecalManager::Function200700(DECAL_CREATION_DATA& a_data, BGSDecalNode* a_parent, BSGeometry* a_geometry)
{
    const NiPointer<BSTempEffectGeometryDecal> decal(new BSTempEffectGeometryDecal(a_data.parentCell, kSkinDecalLifetime, a_data,
        a_geometry, a_data.origin, a_data.direction, a_data.width, a_data.rotation, a_data.unkB0));
    decal->Initialize();

    QueuedTempEffect* const queued = decal->queuedDecal.get();
    if (decal->unkA8 > 0 || queued) {
        if (!a_data.skinnedDecalNode) {
            a_data.skinnedDecalNode = new NiNode(0);
            a_data.skinnedDecalNode->SetName(FixedStrings::GetSingleton()->skinnedDecalNode);
            a_parent->AttachChild(a_data.skinnedDecalNode, true);
            ++skinDecalCount;
        }
        if (queued) {
            decal->decalNode = a_data.skinnedDecalNode;
        } else {
            a_data.skinnedDecalNode->AttachChild(decal->Get3D(), true);
            decal->decalNode = a_data.skinnedDecalNode;
            a_parent->Function2036e0(decal.get());
            NiUpdateData updateData = { 0.0f, 0 };
            a_parent->UpdateObjectUpwards(updateData);
            g_processLists219e570->Function784ad0(decal.get());
        }
    }
}
