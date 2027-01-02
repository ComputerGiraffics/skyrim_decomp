// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d9440 IsSelectedType
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TESBoundObject_1d9440.h"

bool IsSelectedType(const TESBoundObject* form)
{
    bool selected = false;
    if (form) {
        switch (static_cast<unsigned>(form->FormType_1A)) {
        case 24:
        case 28:
        case 29:
            selected = true;
            break;
        case 25:
        case 39:
        case 40:
            goto done;
        }
    }
done:
    return selected;
}
