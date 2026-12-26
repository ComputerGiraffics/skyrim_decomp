// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (declarations of FreeFunction_f20ec0.h, NiCollisionData_f23b90.h and NiAVObject_f23b90.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf20ec0 Functionf20ec0
// Adapted bodies: none.
// NiCollisionData, m_eCollisionMode: from gamebryo/nimain/NiCollisionData_f23b90.h, labelled there
// NiAVObject, m_spCollisionObject: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
#include "FreeFunction_f20ec0.h"

#include "../../gamebryo/nimain/NiCollisionData_f23b90.h"

// Route incomplete pairs to the fallback and bypass the preliminary check for special pairs.
int Functionf20ec0(float value, Item_f20ec0* left, Item_f20ec0* right, bool* special)
{
    auto* first = static_cast<NiCollisionData*>(left->holder->m_spCollisionObject.get());
    if (first) {
        auto* second = static_cast<NiCollisionData*>(right->holder->m_spCollisionObject.get());
        if (second) {
            const std::int32_t a = first->m_eCollisionMode;
            const std::int32_t b = second->m_eCollisionMode;
            *special = false;
            if (a == 3 || b == 3) {
                *special = true;
            } else if (check_f20ec0(value, left, right, special) == 1) {
                return 1;
            }
            return process_f20ec0(value, left, right, special);
        }
    }
    return fallback_f20ec0(value, left, right, special);
}
