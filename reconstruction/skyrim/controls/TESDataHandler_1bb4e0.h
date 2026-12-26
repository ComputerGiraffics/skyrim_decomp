// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; CommonLibSSE-NG declarations; names of the sibling symbol file tesv-2013-map; an F4 sibling body).
// Code origin: CreateCellAt: original reconstruction from the pinned image listing, the signature follows the CrashLogger PDB prototype; AssignToCell: adapted from the sibling body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::CreateCellAt: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::NewCell: SYMBOLS(tesv-2013-map)
// TESWorldSpace::Function1b4b50 (callee at RVA 0x1b4b50), g_suppressCellCreation_tls_0x5d8, kEmptyString: GUESS(low); the thread-local byte at 0x5d8 and the global at RVA 0x1b58020 are named for how the body uses them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_o2.cpp:81
// Adapted bodies: TESDataHandler::AssignToCell, from src/f4staging/f4blk_140110000_4_o2.cpp (0x140114c40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// TESDataHandler::AssignToCell, a_cell, a_ref, g_baseObject31df238, g_baseObject31df288, kCellShift, RoundDown, a_value, whole, x, y, worldSpace, cellX, cellY, altered: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;
class TESObjectREFR;
class TESForm;

// Partial stand-in, open R1 work: this unit declares only the members it uses.
class TESWorldSpace
{
public:
    TESObjectCELL* Function1b4b50(std::int32_t a_x, std::int32_t a_y);
};

// Partial stand-in, open R1 work: this unit declares only the members it uses.
class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_worldSpace, bool a_create);
    // Attaches the reference to the cell when the cell is the one at the position of the reference, creating that cell if needed, and returns
    // whether it did. For two particular base objects the altered flag of the cell is then set back to what it was.
    bool AssignToCell(TESObjectCELL* a_cell, TESObjectREFR* a_ref);  // compared: 0x1bcdd0
    TESObjectCELL* NewCell(const char* a_editorID, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);
};

// Set while the thread must not create cells.
extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;
extern const char kEmptyString[];
// Two base objects whose references leave the altered flag of the cell as it was.
extern TESForm* g_baseObject31df238;  // data at 0x31df238
extern TESForm* g_baseObject31df288;  // data at 0x31df288
