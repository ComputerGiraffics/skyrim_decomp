// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkClass_ab1720.h, bshavok/hkPackfileWriter_c59040.h, bshavok/hkArray.h and leaves/ClassDescriptorInitializers3.h, labelled there; CommonLibSSE-NG and CrashLogger PDB names through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_5_o2.cpp:8
// Adapted bodies: Functionb2d810, from src/f4staging/f4blk_1418b0000_5_o2.cpp (0x1418b52f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xb2d810 Ownerb2d810::Functionb2d810
// CI hash: 0xb2d810 ?Functionb2d810@Ownerb2d810@@SAXPEAXAEBU?$hkArray@UElementb2d810@@@@@Z
#include "Ownerb2d810_b2d810.h"

// Goes through the list and, for each element with an object, asks the registry for its class. When the class
// in ClassSlot_325c2c0 passes isSuperClass for it, passes the context to the object.
void Ownerb2d810::Functionb2d810(void* a_context, const hkArray<Elementb2d810>& a_list)
{
    const std::int32_t count = a_list._size;
    for (std::int32_t i = 0; i < count; ++i) {
        const Elementb2d810& element = a_list._data[i];
        if (element.unk28) {
            ClassTableb2d810* registry = static_cast<ClassTableb2d810*>(g_typeRegistryProvider->GetRegistry());
            if (reinterpret_cast<const hkClass*>(ClassSlot_325c2c0)->isSuperClass(*registry->Unk_04(element.unk28)).value) {
                element.unk28->Functionb00f90(a_context);
            }
        }
    }
}
