// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione00300.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe00300 Functione00300
// CI hash: 0xe00300 ?Functione00300@@YAXPEAUObject_e00300@@PEAUTaggedString_e00300@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_1_o2.cpp:96
// Adapted bodies: Functione00300, from src/f4staging/f4blk_142270000_1_o2.cpp (0x1422714e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e00300.h"

// guess: copies the tagged string of the other object into this one.
void Functione00300(Object_e00300* a_object, TaggedString_e00300* other)
{
    if (((std::uint8_t)(a_object->flags >> 11) & 1) != 0) {
        void* first = Functioncfeb40((void*)&a_object->string);
        void* second = Functioncfeb40((void*)other);
        if (first != second || Functioncfe2f0((const char*)(stringData_e00300(a_object->string.data)), (const char*)(stringData_e00300(other->data)))) {
            if (a_object->cleanup) {
                Functiond4fb80(a_object->cleanup);
            }
            a_object->cleanup = 0;
            a_object->flags &= 0xf7ff;
        }
    }
    Functioncfd1f0(&a_object->string, other);
    void* tagged = a_object->string.data;
    a_object->flags |= 4;
    if (!Callee1_e00300(stringData_e00300(tagged), ',')) {
        a_object->flags |= 0x1000;
    } else {
        a_object->flags &= 0xefff;
    }
}
