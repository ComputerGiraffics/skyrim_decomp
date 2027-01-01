// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje72e50, Functione72e50, Path, Shape, points, count, first, pages, At, index, shape, positive, minX, minY, maxX, maxY, left, top, right, bottom, i, j, path, prev, cur, area, limit: GUESS(low) STANDIN; winding of the path that last expands the aggregate bounds
// Point_e62fa0, PointList_e62fa0, at, x, y: from the shared paged point list.
#pragma once
#include "FreeFunction_e62fa0.h"

struct Obje72e50
{
    struct Path
    {
        PointList_e62fa0* points;
        unsigned count;
        unsigned first;
        unsigned char unk10[0x10];
        // Path offsets refer to the shared paged array.
        const Point_e62fa0& At(unsigned index) const { return points->at(first + index); }
    };

    struct Shape
    {
        PointList_e62fa0 points;
        unsigned count;
        unsigned char unk2C[0x14];
        Path** pages;

        // Each page contains 64 paths.
        const Path& At(std::size_t index) const { return pages[index >> 6][index & 63]; }
    };

    bool Functione72e50(const Shape& shape) const;
};
