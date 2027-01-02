// Code origin: original reconstruction from the pinned image.
// Componentsaa7510, AllFourFinite, values, AllFinite, a_values, a_count: GUESS(low) STANDIN
// Source exposure: mixed (pinned image, project hkBool and AllFinite implementation).
// SPDX-License-Identifier: CC0-1.0
#pragma once
#include "bshavok/hkBool.h"

static hkBool AllFinite(const float* a_values, int a_count);  // callee at 0xaa7670

struct Componentsaa7510
{
    float values[4];
    hkBool AllFourFinite() const;
};
