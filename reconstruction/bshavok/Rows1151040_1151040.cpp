// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0x1151040 Rows1151040::`scalar deleting destructor'
// CI hash: 0x1151040 ??_GRows1151040@@QEAAPEAXI@Z
// Adapted bodies: none
#include "Rows1151040_1151040.h"

// Emission helper, not compared (docs/declaration-kit.md): the class has no virtual destructor, so only a deletion makes
// the compiler write the deleting destructor that is compared.
void DeleteRows1151040(Rows1151040* a_object)
{
    delete a_object;
}
