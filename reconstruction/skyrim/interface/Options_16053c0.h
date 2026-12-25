// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the destructor follows the merged SideBar::~SideBar in unmapped/support/SideBar_134c00.cpp, and the class follows skyrim/interface/Options_1606c50.h of pull request 4082 at 94f73a4b0a, same contributor, CC0-1.0
// SPDX-License-Identifier: CC0-1.0
// Options: EXE_RTTI STANDIN; the type descriptor behind the table that the destructor stores; declared again because the Options of the merged leaves/TableQueries.h has no base and no destructor
// Options::~Options: CRASHLOGGER_PDB(59818@2026.10.24); listed there for the deleting destructor at 0x1378c0
// Free5e6ae0, unk50, unk58, unk60, unk68, unk80, unkA8, unkC0: GUESS(low); offsets from the image, purposes and element types unknown
// UI_element: from UI_bar_1607070.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_bar_1607070.h"

// Presumably empties the element that the page holds.
extern void Free5e6ae0(void* a_ptr);  // callee at 0x15e6ae0

class Options : public UI_element
{
public:
    ~Options() override;  // compared: 0x16053c0

    std::uint64_t      unk50;        // 50
    void*              unk58;        // 58
    std::uint64_t      unk60;        // 60
    std::vector<void*> unk68;        // 68
    std::uint8_t       unk80[0x28];  // 80
    std::vector<void*> unkA8;        // A8
    std::uint64_t      unkC0;        // C0
};
static_assert(offsetof(Options, unk58) == 0x58, "Options::unk58 offset");
static_assert(offsetof(Options, unk68) == 0x68, "Options::unk68 offset");
static_assert(offsetof(Options, unkA8) == 0xA8, "Options::unkA8 offset");
static_assert(sizeof(Options) == 0xC8, "Options size");
