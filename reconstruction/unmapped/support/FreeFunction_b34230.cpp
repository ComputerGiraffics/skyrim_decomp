// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkClassMemberAccessor_ab01b0.h, unmapped/support/Objab0160.h, unmapped/fields/FieldLeafab01d0.h, unmapped/leaves/Unkab01e0_ab01e0.h and bshavok/Owneraa5f70.h, labelled there; community declarations through them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_9_o2.cpp:1425
// Adapted bodies: Functionb34230, from src/f4staging/f4blk_1417f0000_9_o2.cpp (0x1417f9e40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb34230 Functionb34230
// CI hash: 0xb34230 ?Functionb34230@@YAXPEAUDataAab0160@@_K01@Z
#include "FreeFunction_b34230.h"

#include "Objab0160.h"
#include "../fields/FieldLeafab01d0.h"
#include "../leaves/Unkab01e0_ab01e0.h"
#include "../../bshavok/Owneraa5f70.h"

// guess: looks up one member in each of two objects and, when both are found, copies the first
// member's data over the second's, using the size of the second member.
void Functionb34230(DataAab0160* a_first, std::uint64_t a_firstKey, DataAab0160* a_second, std::uint64_t a_secondKey)
{
    TwoWordMemberb34230 first;
    TwoWordMemberb34230 second;
    bool flag;

    reinterpret_cast<Objab0160*>(&first)->Functionab0160(a_first, a_firstKey);
    reinterpret_cast<Objab0160*>(&second)->Functionab0160(a_second, a_secondKey);

    if (!*first.isOk(&flag)) {
        return;
    }
    if (!*second.isOk(&flag)) {
        return;
    }

    Owneraa5f70::Functionaa5f70(
        // RULE-EXCEPTION: R19, one cast views the accessor, the other the number it gives back
        reinterpret_cast<void*>(reinterpret_cast<Unkab01e0*>(&second)->Functionab01e0()),
        // RULE-EXCEPTION: R19, one cast views the accessor, the other the number it gives back
        reinterpret_cast<const void*>(reinterpret_cast<Unkab01e0*>(&first)->Functionab01e0()),
        Calleeab0ae0(reinterpret_cast<FieldLeafab01d0*>(&second)->Read()));
}
