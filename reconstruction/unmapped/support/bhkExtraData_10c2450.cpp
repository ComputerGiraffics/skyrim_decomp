// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources; through Obj10c23b0.h, CommonLibSSE-NG declarations; the image's run-time type information).
// Code origin: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660.cpp)
// 0x10c2450 bhkExtraData::~bhkExtraData
// CI hash: 0x10c2450 ??_GbhkExtraData@@UEAAPEAXI@Z
#include "bhkExtraData_10c2450.h"

// Releases every held reference and frees the array storage.
inline void ReleaseAll(Obj10c23b0& a_array)
{
    SmartPtr10c23b0* current = a_array.m_data;
    if (current) {
        const std::uint32_t size = a_array.m_size;
        if (size != 0) {
            std::uint64_t count = size;
            do {
                current->~SmartPtr10c23b0();
                ++current;
                --count;
            } while (count != 0);
        }
        a_array.Deallocate();
        a_array.m_size = 0;
    }
}

// Releases the extra data under the allocation context of the physics system.
bhkExtraData::~bhkExtraData()
{
    const AutoMemContext context(62);
    ReleaseAll(bones);
}
