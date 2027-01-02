// Source exposure: mixed (the pinned image listing; the sources of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the iterator follows the merged Shape_e289d0.h and FreeFunction_e28460.h, and the scaled start the merged Obje28410.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathEdgese28850, PathEdgese28850::PathEdgese28850, PathEdgese28850::GoToEdge, PathEdgese28850::GetStart, reader, edgeIndex, kEdgeBit, state: GUESS(low)
// PathIteme28850, PathIteme28850::Kind, PathIteme28850::kPathStart, PathIteme28850::kEnd, kind, x, y, styles: GUESS(low)
// PathIteratore28850, PathIteratore28850::PathIteratore28850, PathIteratore28850::~PathIteratore28850, PathIteratore28850::Next, edges, item: GUESS(low) STANDIN; the class is not identified, its virtual table is at 0x1a3eb78
// GetStylese28850, a_reader, a_styles, a_shape, a_item, a_x, a_y: GUESS(low)
// GFxConstShapeNoStyles, GRefCountImplCore, ShapeReadere24b00, kStateEnd, kStateNewPath, kInTwips: from the included headers, labelled there
// Adapted bodies: PathIteratore28850::PathIteratore28850 from Iterator_e289d0 of the merged unmapped/support/Shape_e289d0.h (MIT); PathEdgese28850::PathEdgese28850 from SubIter_e28460 of the merged unmapped/support/FreeFunction_e28460.h (CC0-1.0); PathEdgese28850::GetStart from the merged unmapped/support/Obje28410.cpp (CC0-1.0); GetStylese28850 from Stream_e28460::GetStyles of the same merged file (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GFxConstShapeNoStyles_e28d60.h"
#include "GRefCountImplCore.h"
#include "ShapeReadere24b00.h"

// Goes through the edges of the path that a reader stands at. Declared again because SubIter_e28460 of FreeFunction_e28460.h
// stands on a smaller view of the reader and only declares a start, in whole numbers.
class PathEdgese28850
{
public:
    // The reader states of the two kinds of edge have this bit set.
    static constexpr std::uint8_t kEdgeBit = 0x80;

    // No path yet.
    PathEdgese28850() : reader(nullptr), edgeIndex(0) {}

    // Goes to the first edge of the path, unless the reader is at an edge or at the end already.
    explicit PathEdgese28850(ShapeReadere24b00* a_reader) : reader(a_reader), edgeIndex(0)
    {
        const std::uint8_t state = a_reader->state;
        if (!(state & kEdgeBit) && state != kStateEnd) {
            GoToEdge();
        }
    }

    // Reads records until one is more than a change of path.
    void GoToEdge()
    {
        do {
            reader->ReadRecord();
        } while (reader->state == kStateNewPath);
    }

    // Gives the place where the path starts, in pixels.
    void GetStart(float* a_x, float* a_y) const
    {
        *a_x = static_cast<float>(reader->x);
        *a_y = static_cast<float>(reader->y);
        if (reader->flags & kInTwips) {
            *a_x *= reader->scale;
            *a_y *= reader->scale;
        }
    }

    ShapeReadere24b00* reader;     // 00
    std::uint32_t      edgeIndex;  // 08
};
static_assert(offsetof(PathEdgese28850, edgeIndex) == 0x08, "PathEdgese28850::edgeIndex offset");
static_assert(sizeof(PathEdgese28850) == 0x10, "PathEdgese28850 size");

// Gives the numbers of the two fills and the line of the path that the reader stands at.
inline void GetStylese28850(const ShapeReadere24b00& a_reader, std::int32_t* a_styles)
{
    a_styles[0] = a_reader.fill0;
    a_styles[1] = a_reader.fill1;
    a_styles[2] = a_reader.line;
}

// What an iterator stands at. Only the form for the start of a path is declared; the merged 0xe28460 also keeps edges here.
struct PathIteme28850
{
    enum Kind : std::uint32_t
    {
        kPathStart = 0,
        kEnd = 4
    };

    Kind         kind;       // 00
    float        x;          // 04
    float        y;          // 08
    std::int32_t styles[3];  // 0C, two fills and a line
};
static_assert(offsetof(PathIteme28850, styles) == 0x0C, "PathIteme28850::styles offset");
static_assert(sizeof(PathIteme28850) == 0x18, "PathIteme28850 size");

// Gives the paths and edges of a shape one by one.
class PathIteratore28850 : public GRefCountImplCore
{
public:
    // Starts at the first path of the shape, or at the end when the shape has no path.
    explicit PathIteratore28850(const GFxConstShapeNoStyles* a_shape) : reader(a_shape)
    {
        if (reader.state == kStateEnd) {
            item.kind = PathIteme28850::kEnd;
            return;
        }
        item.kind = PathIteme28850::kPathStart;
        GetStylese28850(reader, item.styles);
        edges = PathEdgese28850(&reader);
        edges.GetStart(&item.x, &item.y);
    }
    ~PathIteratore28850() override;             // 00, callee at 0xe25560
    virtual bool Next(PathIteme28850* a_item);  // 01, callee at 0xe28460

    ShapeReadere24b00 reader;  // 10
    PathEdgese28850   edges;   // 98
    PathIteme28850    item;    // A8
};
static_assert(offsetof(PathIteratore28850, reader) == 0x10, "PathIteratore28850::reader offset");
static_assert(offsetof(PathIteratore28850, edges) == 0x98, "PathIteratore28850::edges offset");
static_assert(offsetof(PathIteratore28850, item) == 0xA8, "PathIteratore28850::item offset");
static_assert(sizeof(PathIteratore28850) == 0xC0, "PathIteratore28850 size");
