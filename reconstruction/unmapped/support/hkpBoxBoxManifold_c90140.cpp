// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc90140 hkpBoxBoxManifold::hkpBoxBoxManifold
// Adapted bodies: none
#include "hkpBoxBoxManifold_c90140.h"

// Clears the second half of all eight entries and the two members behind them.
hkpBoxBoxManifold::hkpBoxBoxManifold()
    : unk20(0)
    , unk22(0)
{
}
