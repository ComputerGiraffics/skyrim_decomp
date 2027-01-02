// Code origin: original reconstruction from the pinned image.
// 0xaa74e0 Componentsaa74e0::FirstThreeFinite
// Adapted bodies: AllFinite from reconstruction/unmapped/support/FreeFunction_aa7670.cpp (CC0-1.0).
// Source exposure: mixed (pinned image, project hkBool and AllFinite implementation).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
#include "FreeFunction_aa74e0.h"

// False when any of the values has an all-ones exponent (infinite or NaN).
// noinline: both vector predicates make a separate call to 0xaa7670 with the component count.
__declspec(noinline) static hkBool AllFinite(const float* a_values, int a_count)
{
    for (int i = 0; i < a_count; ++i)
    {
        union
        {
            float value;
            unsigned int bits;
        } valueBits;
        valueBits.value = a_values[i];
        if ((valueBits.bits & 0x7f800000) == 0x7f800000)
        {
            return false;
        }
    }
    return true;
}

hkBool Componentsaa74e0::FirstThreeFinite() const
{
    return AllFinite(values, 3);
}
