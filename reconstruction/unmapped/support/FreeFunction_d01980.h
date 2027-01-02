// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// SetOrthographicProjection, Projection, matrix, projection, width, height, nearPlane, farPlane, depth, m: GUESS(low)
#pragma once

struct Projection
{
    float matrix[4][4];
};


void SetOrthographicProjection(Projection* projection, float width, float height, float nearPlane, float farPlane);  // compared: 0xd01980
