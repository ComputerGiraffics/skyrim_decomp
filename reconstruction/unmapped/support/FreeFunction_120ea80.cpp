// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the steps follow the merged unmapped/support/FreeFunction_120e980.cpp, checked against the pinned image listing.
// Adapted bodies: Function120ea80, from Function120e980 (unmapped/support/FreeFunction_120e980.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the sums and comparisons match only under the fast floating-point recipe.
// 0x120ea80 Function120ea80
// average, weightX, weightY, total, limitX, limitY: GUESS(low)
#include "FreeFunction_120ea80.h"

// For x and for y, takes the distance times the size of that part of the direction, but no more than the limit on the side it points to.
// Gives the sum of the two divided by the sum of the parts, or 0 when both parts are 0.
float Function120ea80(const Vector_120e980& a_direction, float a_distance, const float* a_limits)
{
    float       average = 0.0f;
    const float weightX = std::fabs(a_direction.x);
    const float weightY = std::fabs(a_direction.y);
    const float total = weightX + weightY;
    if (total > 0.0f) {
        // the limits for +x, -x, +y and -y are at 3, 1, 5 and 7
        const float limitX = a_limits[a_direction.x >= 0.0f ? 3 : 1];
        const float limitY = a_limits[a_direction.y >= 0.0f ? 5 : 7];
        average += Smaller_120e980(limitX, weightX * a_distance);
        average += Smaller_120e980(limitY, weightY * a_distance);
        average /= total;
    }
    return average;
}
