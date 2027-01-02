// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; merged units; sibling bodies named below, not opened; the pinned image listing).
// Code origin: original; the body is written from the pinned image listing; adapted member destructors are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc9cf0 BShkbAnimationGraph::~BShkbAnimationGraph
// CI hash: 0xbc9cf0 ??1BShkbAnimationGraph@@UEAA@XZ
// Adapted bodies: AnimationHandle_be8b30::~AnimationHandle_be8b30, from gamebryo/nianimation/AnimationFileManagerSingleton_be8b30.h (adapted there from unmapped/support/QueuedEntryHandle_beaf00.h); hkRefPtr::~hkRefPtr, similar to CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h (MIT), and hkMemoryRouter::getBlockAllocator, both as in bshavok/hkReferencedObject_af3a50.h; NiPointer::~NiPointer (gamebryo/nimain/NiPointer.h, the Sibling source lines below) and NiRefObject::DecRefCount (gamebryo/nimain/NiRefObject.h, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp, MIT); BSTArray::~BSTArray, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT) as in bscore/BSTArray.h; BSTSmallArrayHeapAllocator::GetData (bscore/BSTSmallArray_19aa30.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190, MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/hkpconstraintinstance.cpp:273 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_od.cpp:1123 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_6_f4.cpp:658 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_7_f4.cpp:206 resembles hkbGeneratorOutput::~hkbGeneratorOutput (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_d_f4.cpp:1155 resembles hkbGeneratorOutput::operator delete (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "BShkbAnimationGraph_bc9cf0.h"

// Deactivates the behavior, frees the generator outputs and the controllers; the members follow.
BShkbAnimationGraph::~BShkbAnimationGraph()
{
    if (behaviorGraph._ptr) {
        hkbContext context(&characterInstance, nullptr, nullptr, nullptr);
        behaviorGraph._ptr->deactivate(context);
    }
    delete generatorOutputs[0];
    delete generatorOutputs[1];
    generatorOutputs[0] = generatorOutputs[1] = nullptr;
    KillNonTransControllers();
}
