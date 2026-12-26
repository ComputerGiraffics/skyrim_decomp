// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSPackageDataBool::CopyFrom.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x44d7e0 BGSPackageDataBool::CopyFrom
// CI hash: 0x44d7e0 ?CopyFrom@BGSPackageDataBool@@UEAAXPEAVIPackageData@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_9_o2.cpp:363
// Adapted bodies: BGSPackageDataBool::CopyFrom.
// CrashLogger names 0x44d7e0 under Projectile, but the dynamic_cast RTTI targets and bit-1 layout at +0x8 match BGSPackageDataBool.
#include "BGSPackageDataBool_44d7e0.h"

// Copies bit 1 from other when dynamic_cast confirms it is a BGSPackageDataBool.
void BGSPackageDataBool::CopyFrom(IPackageData* other)
{
    BGSPackageDataBool* source = dynamic_cast<BGSPackageDataBool*>(other);
    if (source)
        SetValue(source->GetValue());
}
