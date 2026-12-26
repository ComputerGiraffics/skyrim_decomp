// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; uses MemoryManager from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1497af0 Function1497af0
// Adapted bodies: none
#include "FreeFunction_1497af0.h"

// Allocates and default-initializes a_count elements for a_self according to its element type code.
void Function1497af0(ArrayStorage_1497af0* a_self, std::uint32_t a_count)
{
    a_self->count08 = a_count;
    if (a_count != 0u) {
        if (a_self->type00 == 0xBu) {
            ArrayElement_1497af0* elems = new ArrayElement_1497af0[a_count];
            std::memset(elems, 0, sizeof(ArrayElement_1497af0) * a_count);
            a_self->data10 = elems;
        } else {
            ArrayElement_1497af0* elems = new ArrayElement_1497af0[a_count];
            if (a_self->type00 == 0xCu) {
                for (std::uint32_t i = 0; i < a_count; ++i) {
                    new (&elems[i].str) FixedString_1497af0(kEmptyString_1497af0);
                }
            } else {
                std::memset(elems, 0, sizeof(ArrayElement_1497af0) * a_count);
            }
            a_self->data10 = elems;
        }
    } else {
        a_self->data10 = nullptr;
    }
}
