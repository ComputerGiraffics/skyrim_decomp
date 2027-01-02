// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitiveLine::Func2_1401C1A10: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPrimitiveLine, Size213710, extents, MakePositive, a_value, unknown, x, y, z, lineWidth: GUESS(low)
#pragma once

struct Size213710 {
    float x;
    float y;
    float z;
};

class BGSPrimitiveLine
{
public:
    void Func2_1401C1A10(Size213710& size);
    unsigned char unknown[12];
    Size213710 extents;
};

extern float lineWidth;  // data at 0x2079630
