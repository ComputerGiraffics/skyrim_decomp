// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the adjacent projection routine in FreeFunction_d01ba0.cpp using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd01980 SetOrthographicProjection
// Adapted bodies: MatrixSetPerspectiveProjSimple_d01ba0 from FreeFunction_d01ba0.cpp with a positive depth span and a negated translation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include <cstring>
#include "FreeFunction_d01980.h"

void SetOrthographicProjection(Projection* projection, float width, float height, float nearPlane, float farPlane)
{
    std::memset(projection->matrix, 0, sizeof(projection->matrix));
    const float depth = farPlane - nearPlane;
    auto& m = projection->matrix;
    m[0][0] = 2.0f / width;
    m[1][1] = 2.0f / height;
    m[2][2] = 1.0f / depth;
    m[3][2] = -(nearPlane / depth);
    m[3][3] = 1.0f;
}
