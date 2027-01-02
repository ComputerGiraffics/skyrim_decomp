// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from the merged bshavok/bhkRigidBody_1058180.cpp (MIT), checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_6_o2.cpp:704 (read for comparison, a different function; nothing was adapted from it; CC0-1.0)
// 0x10aa110 bhkCompressedMeshShape::Unk_2B
// Adapted bodies: bhkCompressedMeshShape::Unk_2B from bhkRigidBody::Unk_2B of bshavok/bhkRigidBody_1058180.cpp
#include "bhkCompressedMeshShape_10aa110.h"

#include "CinfoTransform.h"

// GetThreadScrapHeap takes an optional name for a heap it has to create; this value gives none, and the heap gets the default name.
const std::uint32_t kNoHeapName = 0;

// Overrides the base class's step that frees the stored construction info ("cinfo"). If a_free is set, destroys the
// info of this mesh shape and returns its memory to the thread's scrap heap; otherwise leaves it alone.
void bhkCompressedMeshShape::Unk_2B(bool a_free)
{
    AutoMemContext context(kShapeMemoryContext);
    if (a_free && cinfo) {
        bhkCompressedMeshShapeCinfo* info = static_cast<bhkCompressedMeshShapeCinfo*>(cinfo);
        info->~bhkCompressedMeshShapeCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), kNoHeapName)->Deallocate(info);
        cinfo = nullptr;
    }
}
