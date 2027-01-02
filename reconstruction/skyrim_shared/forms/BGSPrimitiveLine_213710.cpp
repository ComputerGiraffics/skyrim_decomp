// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x213710 BGSPrimitiveLine::Func2_1401C1A10
// Adapted bodies: MakePositive and the extent copy from reconstruction/unmapped/support/ExtentHolder_212fe0.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "BGSPrimitiveLine_213710.h"
#include <cmath>

inline void MakePositive(float& a_value)
{
    a_value = std::fabs(a_value);
}

void BGSPrimitiveLine::Func2_1401C1A10(Size213710& size)
{
    MakePositive(size.x);
    size.y = lineWidth;
    size.z = lineWidth;

    MakePositive(size.x);
    MakePositive(size.y);
    MakePositive(size.z);

    extents.x = size.x;
    extents.y = size.y;
    extents.z = size.z;
}
