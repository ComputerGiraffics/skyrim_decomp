// Source exposure: binary-analysis (pinned image listing and constants).
// Code origin: the body follows the merged unmapped/support/FreeFunction_11c6ca0.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function11c69d0, from its twin Function11c6ca0 (unmapped/support/FreeFunction_11c6ca0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the sums and comparisons match only under the fast floating-point recipe.
// 0x11c69d0 Function11c69d0
// kMinLength, LengthOf, a_vector, ok, i, node, resolved, direction, length, previous, last, next, scale, offset: GUESS(low)
// PathNode_11c6ca0, PathLocation_11c6ca0, Vec3_11c6ca0, GetNode, IsResolved, Resolve, FillOutput, Resize, g_zeroVec_11c6ca0, nodeCount10, segmentCount14, location00, position00, tangent38, point10, direction20, weight2C, distSq30, x, y, z: from unmapped/support/FreeFunction_11c6ca0.h, labelled there
#include "FreeFunction_11c69d0.h"

#include <cfloat>
#include <cmath>

// A direction that is shorter than this counts as none.
constexpr float kMinLength = 0.1f;

// The length of a vector.
inline float LengthOf(const Vec3_11c6ca0& a_vector)
{
    return std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
}

// Builds the output point of every node of a path: its place on the navmesh, the direction of the path there, and the squared
// length of the segment that starts there. Gives false when a node has no place on the navmesh, and the rest is left undone.
// A node without a tangent takes the direction from its previous to its next neighbour; when that is too short as well, its
// direction and weight are zero.
bool Function11c69d0(const PathSource_11c6ca0* a_source, OutputArray_11c6ca0* a_out)
{
    a_out->Resize(a_source->nodeCount10);

    bool ok = true;
    for (std::uint32_t i = 0; i < a_source->nodeCount10 && ok; ++i) {
        const PathNode_11c6ca0* const node = a_source->GetNode(i);
        ok = node != nullptr;
        if (!ok) {
            continue;
        }

        if (!node->location00.IsResolved()) {
            PathLocation_11c6ca0 resolved(node->location00);
            resolved.Resolve();
            ok = resolved.FillOutput((*a_out)[i]);
        } else {
            ok = node->location00.FillOutput((*a_out)[i]);
        }
        if (!ok) {
            continue;
        }

        Vec3_11c6ca0 direction(node->tangent38);
        float        length = LengthOf(direction);
        if (length < kMinLength) {
            const std::uint32_t previous = i == 0 ? 0 : i - 1;
            const std::uint32_t last = a_source->segmentCount14;
            const std::uint32_t next = i == last ? last : i + 1;
            direction = a_source->GetNode(next)->location00.position00 - a_source->GetNode(previous)->location00.position00;
            length = LengthOf(direction);
        }

        if (length >= kMinLength) {
            const float scale = 1.0f / length;
            direction.x *= scale;
            direction.y *= scale;
            direction.z *= scale;
            (*a_out)[i].weight2C = FLT_MAX;
            (*a_out)[i].direction20 = direction;
        } else {
            (*a_out)[i].weight2C = 0.0f;
            (*a_out)[i].direction20 = g_zeroVec_11c6ca0;
        }
    }

    if (ok) {
        for (std::uint32_t i = 0; i < a_source->segmentCount14; ++i) {
            const Vec3_11c6ca0 offset = (*a_out)[i + 1].point10 - (*a_out)[i].point10;
            (*a_out)[i].distSq30 = offset.x * offset.x + offset.y * offset.y + offset.z * offset.z;
        }
    }
    return ok;
}
