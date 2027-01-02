// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units).
// Code origin: the body is original, from the pinned image listing; the class follows skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241f80.h, the functors follow NodeAndTangentFunctor_12437f0.h and WaterPathPathingNodeGenerator_1241da0.h there
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of WaterNodeAndTangentModifyFunctor, from skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241da0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (names and types, by way of the merged FreeFunction_12431f0.h; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:365 (names of the generator, by way of the merged WaterPathPathingNodeGenerator_1241f80.h; not opened for this file; CC0-1.0)
// WaterPathPathingNodeGenerator: EXE_RTTI STANDIN
// AddPathingNode, GenerateNodesForArc, GenerateNodesForSegment, arcParameters, actorRadius, actorHeight, planeOrigin, WaterPathPathingNodeGenerator::planeNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged WaterPathPathingNodeGenerator_1241f80.h
// WaterNodeAndTangentModifyFunctor, planePoint, WaterNodeAndTangentModifyFunctor::planeNormal, GenerateNodeForArcParameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged WaterPathPathingNodeGenerator_1241da0.h and Pathing_11becf0.h
// NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// minThresholdAngle, minThresholdRadius, maxThresholdAngle, stepAngle: GUESS(low); as in the merged Pathing_11becf0.h
// PathingNodeArray_12418c0, BSNavmeshEdgeLocation, Function1243d70, nodes, modify, a_planePoint, a_planeNormal, a_location, a_tangent, a_arc, a_pov, a_exit, a_entry, a_start, a_middle, a_result, a_angle, a_direction: GUESS(low)
// IterateOverArc, NodeAndTangentFunctor, AngleSinCos, AngleSinCosArc, GetAngleLength, ANGLE_DIRECTION, BSFastNavmeshEdgeLocation, BSPathSmootherPOV, SphereData, radius, Dir: from FreeFunction_12431f0.h, labelled there; NiPoint3: from gamebryo/nimain/NiCapsuleBV_f387a0.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_1243470.h"

class PathingNodeArray_12418c0;
struct BSNavmeshEdgeLocation;

// Lifts the nodes of a path to the surface of the water. Declared again because the merged WaterPathPathingNodeGenerator_1241da0.h, which
// has the constructor, brings another NiPoint3.
struct WaterNodeAndTangentModifyFunctor
{
    // Remembers the plane of the water surface.
    WaterNodeAndTangentModifyFunctor(const NiPoint3& a_planePoint, const NiPoint3& a_planeNormal) :
        planePoint(&a_planePoint), planeNormal(&a_planeNormal)
    {}

    const NiPoint3* planePoint;   // 00
    const NiPoint3* planeNormal;  // 08
};
static_assert(sizeof(WaterNodeAndTangentModifyFunctor) == 0x10, "WaterNodeAndTangentModifyFunctor size");

// Adds a node and its tangent for one angle of an arc over water. Specialized because the template in FreeFunction_12431f0.h leaves the
// members out; they are the ones of NodeAndTangentFunctor_12437f0.h, whose location and angle types cannot stand beside that header.
template <>
struct NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>
{
    bool operator()(const AngleSinCos& a_angle, ANGLE_DIRECTION a_direction, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_location);  // callee at 0x12438f0

    PathingNodeArray_12418c0&               nodes;   // 00
    const WaterNodeAndTangentModifyFunctor& modify;  // 08
};
static_assert(sizeof(NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>) == 0x10, "NodeAndTangentFunctor size");

// How the nodes of an arc are made. The angles are in radians. Declared again because the merged Pathing_11becf0.h brings another
// declaration of BSFastNavmeshEdgeHandle.
struct GenerateNodeForArcParameters
{
    float minThresholdAngle;   // 00
    float minThresholdRadius;  // 04
    float maxThresholdAngle;   // 08
    float stepAngle;           // 0C
};
static_assert(sizeof(GenerateNodeForArcParameters) == 0x10, "GenerateNodeForArcParameters size");

// Follows the first half of an arc over the navmesh. Gives the angle in the middle and the place reached; false when the way leaves the navmesh.
bool Function1243d70(const BSPathSmootherPOV& a_pov, const AngleSinCosArc& a_arc, const BSFastNavmeshEdgeLocation& a_start, AngleSinCos& a_middle,
    BSFastNavmeshEdgeLocation& a_result);  // callee at 0x1243d70

// Turns the corners and the straight pieces of a smoothed path over water into its nodes. Declared again because the merged
// WaterPathPathingNodeGenerator_1241f80.h and WaterPathPathingNodeGenerator_1241da0.h bring another NiPoint3 and location type.
struct WaterPathPathingNodeGenerator
{
    virtual ~WaterPathPathingNodeGenerator();                                                          // 00
    virtual bool AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent);  // 01, at 0x1241da0
    virtual bool GenerateNodesForArc(const AngleSinCosArc& a_arc, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_exit,
        const BSFastNavmeshEdgeLocation& a_entry);  // 02, compared: 0x1241e70
    virtual bool GenerateNodesForSegment(const BSFastNavmeshEdgeLocation& a_exit, const BSFastNavmeshEdgeLocation& a_entry);  // 03, at 0x1241f80

    PathingNodeArray_12418c0*           nodes;          // 08
    const GenerateNodeForArcParameters* arcParameters;  // 10
    float                               actorRadius;    // 18
    float                               actorHeight;    // 1C
    NiPoint3                            planeOrigin;    // 20
    NiPoint3                            planeNormal;    // 2C
};
static_assert(offsetof(WaterPathPathingNodeGenerator, arcParameters) == 0x10, "WaterPathPathingNodeGenerator::arcParameters offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, planeOrigin) == 0x20, "WaterPathPathingNodeGenerator::planeOrigin offset");
static_assert(sizeof(WaterPathPathingNodeGenerator) == 0x38, "WaterPathPathingNodeGenerator size");
