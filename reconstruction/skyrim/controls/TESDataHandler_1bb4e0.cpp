// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1bb4e0 TESDataHandler::CreateCellAt
// Adapted bodies: none
#include "TESDataHandler_1bb4e0.h"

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
