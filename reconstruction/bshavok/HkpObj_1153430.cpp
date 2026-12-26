// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1153430 HkpObj_1153430::EvaluateOverlap
// Adapted bodies: none
#include "HkpObj_1153430.h"

// Wraps both shapes, runs the overlap solver with identity transform, and returns separation distance.
float HkpObj_1153430::EvaluateOverlap(void* shapeA, void* shapeB, bool useFastMode)
{
    ShapeWrapper_1153430 wrapA;
    wrapA.shape = shapeA;
    ShapeWrapper_1153430 wrapB;
    wrapB.shape = shapeB;

    QueryInput_1153430 input;
    input.transform = g_IdentityTransform_1153430;
    input.shapeA = &wrapA;
    input.shapeB = &wrapB;
    input.maxDistance = _mm_set1_ps(3.402820018375656e38f); // broadcast Havok max real distance

    QueryOutput_1153430 output;
    OverlapSolver_1153430 solver;
    solver.mode = useFastMode ? 0 : 1;

    if (solver.Solve(&input, nullptr, &output) == 0) {
        float result;
        _mm_store_ss(&result, _mm_load_ss(&output.distance)); // materialize scalar float from output distance
        return result;
    }
    return -3.402820018375656e38f;
}
