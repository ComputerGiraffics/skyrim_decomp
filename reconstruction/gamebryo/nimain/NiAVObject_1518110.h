// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information; gamebryo/nimain/NiAVObject_21e870.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry: EXE_RTTI
// ShaderFlagsView1518110, unk00, flags, GeometryShaderView1518110, property, ShaderFlagsVisitor1518110, foundFirst, foundSecond: GUESS(low)
// BSVisitControl, NiAVObject, TraverseScenegraphGeometries, kContinue, kStop: from gamebryo/nimain/NiAVObject_21e870.h, labelled there
// geometry: GUESS(low) STANDIN; placeholder names
#pragma once
#include "NiAVObject_21e870.h"

// The part of a shader property that holds its flag word.
struct ShaderFlagsView1518110
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint64_t flags;  // 38
};

// The part of a geometry that holds its shader property.
struct GeometryShaderView1518110
{
    std::uint8_t            unk00[0x128];  // 00
    ShaderFlagsView1518110* property;  // 128
};

// Notes which kinds of shader flags the geometries of a subtree carry and stops once both were seen.
struct ShaderFlagsVisitor1518110
{
    // Records the flags of one geometry and says whether the walk has to go on.
    BSVisitControl operator()(BSGeometry* geometry)
    {
        const ShaderFlagsView1518110* property = reinterpret_cast<GeometryShaderView1518110*>(geometry)->property;
        foundFirst |= (property->flags & 0x100) > 0;
        if (!((property->flags & 0x4000000) > 0) && !((property->flags & 0x8000000) > 0)) {
            foundSecond |= (property->flags & 0x200) > 0;
        }
        return foundFirst && foundSecond ? BSVisitControl::kStop : BSVisitControl::kContinue;
    }

    bool foundFirst;  // 00
    bool foundSecond;  // 01
};
// compared: 0x1518110
