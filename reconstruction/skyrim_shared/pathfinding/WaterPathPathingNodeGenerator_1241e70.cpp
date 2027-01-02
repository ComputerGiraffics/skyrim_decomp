// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units).
// Code origin: the body is original, from the pinned image listing; the class follows skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241f80.h, the functors follow NodeAndTangentFunctor_12437f0.h and WaterPathPathingNodeGenerator_1241da0.h there
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of WaterNodeAndTangentModifyFunctor, from skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241da0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (names and types, by way of the merged FreeFunction_12431f0.h; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:365 (names of the generator, by way of the merged WaterPathPathingNodeGenerator_1241f80.h; not opened for this file; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparison of the radius matches only under the fast floating-point recipe.
// 0x1241e70 WaterPathPathingNodeGenerator::GenerateNodesForArc
// parameters, modify, addNode, success, angle, middle, location: GUESS(low)
#include "WaterPathPathingNodeGenerator_1241e70.h"

// Makes the nodes for the arc around a corner. A long arc, or a shorter one around a big enough obstacle, gets nodes at both ends and at
// even steps between them; any other arc gets one node in its middle. False when the way along the arc leaves the navmesh.
bool WaterPathPathingNodeGenerator::GenerateNodesForArc(const AngleSinCosArc& a_arc, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_exit,
    const BSFastNavmeshEdgeLocation& a_entry)
{
    const GenerateNodeForArcParameters&                     parameters = *arcParameters;
    const WaterNodeAndTangentModifyFunctor                  modify(planeOrigin, planeNormal);
    NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor> addNode{ *nodes, modify };

    bool        success;
    const float angle = a_arc.GetAngleLength();
    if ((angle > parameters.minThresholdAngle && a_pov.SphereData.radius > parameters.minThresholdRadius) || angle > parameters.maxThresholdAngle) {
        success = IterateOverArc(addNode, a_pov, a_arc, a_exit, a_entry, parameters.stepAngle);
    } else {
        AngleSinCos               middle;
        BSFastNavmeshEdgeLocation location;
        success = Function1243d70(a_pov, a_arc, a_exit, middle, location);
        if (success) {
            addNode(middle, a_arc.Dir, a_pov, location);
        }
    }
    return success;
}
