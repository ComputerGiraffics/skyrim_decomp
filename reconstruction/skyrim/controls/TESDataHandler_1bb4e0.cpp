// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; names of the sibling symbol file tesv-2013-map; an F4 sibling body; declarations of ai/Actor.h, labelled there).
// Code origin: CreateCellAt: original reconstruction from the pinned image listing; AssignToCell: adapted from the sibling body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_o2.cpp:81
// 0x1bb4e0 TESDataHandler::CreateCellAt
// 0x1bcdd0 TESDataHandler::AssignToCell
// CI hash: 0x1bcdd0 ?AssignToCell@TESDataHandler@@QEAA_NPEAVTESObjectCELL@@PEAVTESObjectREFR@@@Z
// Labels: TESDataHandler_1bb4e0.h.
// Adapted bodies: TESDataHandler::AssignToCell, from src/f4staging/f4blk_140110000_4_o2.cpp (0x140114c40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESDataHandler_1bb4e0.h"

#include "../ai/Actor.h"

namespace
{
// Exterior cells are 4096 units wide.
constexpr int kCellShift = 12;

// Rounds down to a whole number.
inline float RoundDown(float a_value)
{
    const float whole = static_cast<float>(static_cast<int>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}
}

// Returns the cell at the place in the world space; when there is none, makes one if the caller wants it and this thread may create cells.
TESObjectCELL* TESDataHandler::CreateCellAt(std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_worldSpace, bool a_create)
{
    if (!a_worldSpace) {
        return nullptr;
    }
    TESObjectCELL* cell = a_worldSpace->Function1b4b50(a_x, a_y);
    if (cell) {
        return cell;
    }
    if (g_suppressCellCreation_tls_0x5d8 || !a_create) {
        return nullptr;
    }
    return NewCell(kEmptyString, a_x, a_y, a_worldSpace);
}

// 0x1bcdd0
// Attaches the reference to the cell when the cell is the one at the position of the reference, creating that cell if needed, and returns
// whether it did. For two particular base objects the altered flag of the cell is then set back to what it was.
bool TESDataHandler::AssignToCell(TESObjectCELL* a_cell, TESObjectREFR* a_ref)
{
    if (!a_cell || !a_ref) {
        return false;
    }
    const float x = a_ref->location.x;
    const float y = a_ref->location.y;
    TESWorldSpace* worldSpace = a_cell->GetWorldSpace();
    const int cellX = static_cast<int>(RoundDown(x)) >> kCellShift;
    const int cellY = static_cast<int>(RoundDown(y)) >> kCellShift;
    if (a_cell != CreateCellAt(cellX, cellY, worldSpace, true)) {
        return false;
    }
    const bool altered = a_cell->IsAltered();
    a_cell->AttachReference(a_ref, false);
    if (a_ref->objectReference == g_baseObject31df238 || a_ref->objectReference == g_baseObject31df288) {
        a_cell->Unk024(altered);  // sets the altered flag; SetAltered in the community headers
    }
    return true;
}
