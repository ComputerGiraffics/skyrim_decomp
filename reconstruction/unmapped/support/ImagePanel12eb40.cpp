// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the item array is the merged one of StorageSpaceBar.
// SPDX-License-Identifier: CC0-1.0
// 0x12eb40 Function12eb40
// CI hash: 0x12eb40 ?Function12eb40@@YAPEAUImagePanel12eb40@@PEAU1@@Z
// 0x15ed6b0 ImagePanel12eb40::~ImagePanel12eb40
// CI hash: 0x15ed6b0 ??1ImagePanel12eb40@@QEAA@XZ
// Adapted bodies: none
#include "ImagePanel12eb40.h"

// Clears the items; their storage, the text and the three images go with the members.
ImagePanel12eb40::~ImagePanel12eb40()
{
    items328.Clear();
}

// Destroys the panel, frees its memory and returns the address it had.
ImagePanel12eb40* Function12eb40(ImagePanel12eb40* a_panel) noexcept
{
    a_panel->~ImagePanel12eb40();
    ::operator delete(a_panel, sizeof(ImagePanel12eb40));
    return a_panel;
}
