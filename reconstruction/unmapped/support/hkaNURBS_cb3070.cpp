// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkContainerHeapAllocator.h, bshavok/hkpWorld_b5a190.h, bshavok/hkArray.h and bshavok/hkaNURBS_cb7ef0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaNURBS_cb3070::CurvePoint.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb3070 hkaNURBS_cb3070::CurvePoint
// CI hash: 0xcb3070 ?CurvePoint@hkaNURBS_cb3070@@CA?AVPoint@1@HHAEBV?$hkArray_cb3070@MUhkContainerHeapAllocator_cb3070@@@@AEBV?$hkArray_cb3070@VPoint@hkaNURBS_cb3070@@UhkContainerHeapAllocator_cb3070@@@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_1_o2.cpp:103
// Adapted bodies: hkaNURBS_cb3070::CurvePoint, from src/f4staging/f4blk_141fc0000_1_o2.cpp (0x141fc1d90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkaNURBS_cb3070.h"

// Gives the point of the curve at parameter u.
hkaNURBS_cb3070::Point hkaNURBS_cb3070::CurvePoint(int n, int p, const hkArray_cb3070<float, hkContainerHeapAllocator_cb3070>& U,
                                                   const hkArray_cb3070<Point, hkContainerHeapAllocator_cb3070>& P, float u)
{
    float N[4];
    int span = FindSpan(n, p, u, U);
    BasisFuns(span, u, p, U, N);
    Point C = Functioncb83b0(N[0], P[span - p]);
    for (int i = 1; i <= p; ++i) {
        C += Functioncb83b0(N[i], P[span - p + i]);
    }
    return C;
}
