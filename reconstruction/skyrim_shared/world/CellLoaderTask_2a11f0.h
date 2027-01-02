// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original declarations; the members and the base classes are those of the unit at 0x2a12e0.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellLoaderTask_2a11f0, CellLoaderTask_2a11f0::~CellLoaderTask_2a11f0: GUESS(low) STANDIN; local names for CellLoaderTask and its destructor
// CellLoaderTask, CellLoaderTask::loader, CellLoaderTask::world, CellLoaderTask::cell, CellLoaderTask::x, CellLoaderTask::y, CellLoaderTask::state: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN
// CellLoaderTask::Run, CellLoaderTask::Finish: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// The base class and its members are declared and labelled in CellLoaderTask_2a1260.h.
// CellLoaderTask_2a11f0::CellLoaderTask_2a11f0, BSTask_2a1260::BSTask_2a1260, TaskKey_2a1260, TaskKey_2a1260::SetPriority, value, bytes, g_totalTasks, hasCell, unk3D, a_priority, a_loader, a_cell, a_full3D: GUESS(low)
// a_x, a_y, a_world: GUESS(low)
#pragma once

#include "skyrim_shared/world/CellLoaderTask_2a1260.h"

// CellRequest, request: GUESS(low); layout from EXTERIOR_CELL_DATA in
// skyrim_shared/world/ExteriorCellLoader_2a1790.h, with the byte at 1D
// identified by the coordinate constructor in CellLoaderTask_2a12e0.h.
struct CellRequest
{
    TESWorldSpace* world;
    TESObjectCELL* cell;
    std::int32_t x;
    std::int32_t y;
    std::uint32_t state;
    bool hasCell;
    bool unk3D;

    // Initializes a pending request with no cell attached.
    CellRequest(TESWorldSpace* a_world, std::int32_t a_x, std::int32_t a_y, bool a_full3D)
        : world(a_world), cell(nullptr), x(a_x), y(a_y), state(0), hasCell(false), unk3D(a_full3D)
    {}
};

// The task that loads one exterior cell. The shared CellLoaderTask has this constructor inline; here it
// is out of line, as the image also has it.
class CellLoaderTask_2a11f0 : public IOTask_2a1260
{
public:
    CellLoaderTask_2a11f0(ExteriorCellLoader* a_loader, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world, bool a_full3D);  // compared: 0x2a11f0

    ~CellLoaderTask_2a11f0() override;  // 00
    void Run() override;                // 01
    void Finish() override;             // 02

    ExteriorCellLoader* loader;   // 18
    CellRequest request;  // 20
};
static_assert(offsetof(CellLoaderTask_2a11f0, request) == 0x20, "request offset");
static_assert(sizeof(CellLoaderTask_2a11f0) == 0x40, "task size");
