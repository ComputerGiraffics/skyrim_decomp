// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original declarations; the members and the base classes are those of the unit at 0x2a12e0.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a11f0 CellLoaderTask_2a11f0::CellLoaderTask_2a11f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: coordinate constructor of CellLoaderTask from reconstruction/skyrim_shared/world/CellLoaderTask_2a12e0.h, with the base of CellLoaderTask_2a1260.
#include "CellLoaderTask_2a11f0.h"

// This overload identifies the cell by its coordinates in the world.
CellLoaderTask_2a11f0::CellLoaderTask_2a11f0(ExteriorCellLoader* a_loader, std::int32_t a_x, std::int32_t a_y,
    TESWorldSpace* a_world, bool a_full3D)
    : IOTask_2a1260(0)
    , loader(a_loader)
    , request(a_world, a_x, a_y, a_full3D)
{
}
