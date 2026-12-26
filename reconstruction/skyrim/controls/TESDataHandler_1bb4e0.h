// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the signature follows the CrashLogger PDB prototype.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::CreateCellAt: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::NewCell: SYMBOLS(tesv-2013-map)
// TESWorldSpace::Function1b4b50 (callee at RVA 0x1b4b50), g_suppressCellCreation_tls_0x5d8, kEmptyString: GUESS(low); the thread-local byte at 0x5d8 and the global at RVA 0x1b58020 are named for how the body uses them
#pragma once

#include <cstdint>

class TESObjectCELL;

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
    TESObjectCELL* NewCell(const char* a_editorID, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);
};

// Set while the thread must not create cells.
extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;
extern const char kEmptyString[];
