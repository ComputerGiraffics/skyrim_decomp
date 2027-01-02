// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe72e50 Obje72e50::Functione72e50
// Adapted bodies: none
// CI hash: 0xe72e50 ?Functione72e50@Obje72e50@@QEBA_NAEBUShape@1@@Z
#include "Obje72e50.h"

// Accumulate signed areas and keep the winding of the last path to extend the bounds.
bool Obje72e50::Functione72e50(const Shape& shape) const
{
    constexpr float limit = 1.0e10f;
    float minX = limit;
    float minY = limit;
    float maxX = -limit;
    float maxY = -limit;
    float left = limit;
    float top = limit;
    float right = -limit;
    float bottom = -limit;
    bool positive = true;
    for (unsigned i = 0; i < shape.count; ++i) {
        const auto& path = shape.At(i);
        if (path.count <= 2) {
            continue;
        }
        auto prev = path.At(path.count - 1);
        float area = 0;
        for (unsigned j = 0; j < path.count; ++j) {
            const auto& cur = path.At(j);
            minX = cur.x < minX ? cur.x : minX;
            minY = cur.y < minY ? cur.y : minY;
            maxX = cur.x > maxX ? cur.x : maxX;
            maxY = cur.y > maxY ? cur.y : maxY;
            area += prev.x * cur.y - prev.y * cur.x;
            prev = cur;
        }
        if (left > minX || top > minY || maxX > right || maxY > bottom) {
            left = minX;
            top = minY;
            right = maxX;
            bottom = maxY;
            positive = area > 0;
        }
    }
    return positive;
}
