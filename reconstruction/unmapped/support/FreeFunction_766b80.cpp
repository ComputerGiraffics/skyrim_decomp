// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x766b80
// 0x766b80 Function766b80
#include "FreeFunction_766b80.h"

// Recursively walks a node hierarchy to select the collision body with the largest mass.
std::uint32_t Function766b80(AVObject_766b80* a_object, Body_766b80** a_outBest)
{
    std::uint32_t result = 0;
    if (a_object) {
        Node_766b80* const node = a_object->AsNode_03();
        if (node) {
            Collision_766b80* col = node->collision40;
            if (col) {
                col = col->IsKindOf(&g_rttiCollision_766b80) ? col : nullptr;
            }
            Body_766b80* const body = col ? GetBody_2fa190(col) : nullptr;

            if (!*a_outBest) {
                *a_outBest = body;
            } else if (body) {
                const float newMass =
                    body->worldObj10 ? GetMass_b4f4b0(&body->worldObj10->massData150) : 0.0f;
                const float curMass =
                    (*a_outBest)->worldObj10 ? GetMass_b4f4b0(&(*a_outBest)->worldObj10->massData150) : 0.0f;
                if (newMass > curMass) {
                    *a_outBest = body;
                }
            }

            const std::uint16_t count = node->childCount122;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (result == 1) {
                    break;
                }
                AVObject_766b80* const child = node->children118[i];
                if (child) {
                    result = Function766b80(child, a_outBest);
                }
            }
        }
    }

    return result;
}
