// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x14e2f40 (reconstruction/unmapped/support/Object_14e2f40.cpp).
// Adapted bodies: Owner14e2d20::Owner14e2d20, adapted from this project's reconstruction of 0x14e2f40 (reconstruction/unmapped/support/Object_14e2f40.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14e2d20 Owner14e2d20::Owner14e2d20
// CI hash: 0x14e2d20 ??0Owner14e2d20@@QEAA@XZ
#include "Owner14e2d20.h"

// Initialize the names and tables of a disabled object with no parent.
Owner14e2d20::Owner14e2d20() :
    enabled(false),
    parent{ nullptr },
    flags(0)
{}
