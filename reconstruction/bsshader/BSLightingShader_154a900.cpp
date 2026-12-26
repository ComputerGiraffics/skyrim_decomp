// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shadow state follows the merged BSBatchRenderer units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154a900 BSLightingShader::Function154a900
// CI hash: 0x154a900 ?Function154a900@BSLightingShader@@QEAAXPEBUShaderArgument154a900@@@Z
// Adapted bodies: none
// BSLightingShader: GUESS(low)
#include "BSLightingShader_154a900.h"

// Sets a pair of shadow states for one kind of argument, then puts two saved states back; marks what changed as dirty.
void BSLightingShader::Function154a900(const ShaderArgument154a900* arg)
{
    if (arg->kind == 10) {
        if (g_shadowState20cfc00.shadowField90 != 0 || g_shadowState20cfc00.shadowField94 != 0xFFu) {
            g_shadowState20cfc00.shadowField90 = 0;
            g_shadowState20cfc00.dirtyFlags |= 0x8u;
            g_shadowState20cfc00.shadowField94 = 0xFFu;
        }
    }

    const std::uint32_t technique = g_techniqueState20d8cec;
    if (technique != 6) {
        if (g_shadowState20cfc00.shadowField88 != technique) {
            g_shadowState20cfc00.shadowField88 = technique;
            if (g_shadowState20cfc00.shadowField8c != technique) {
                g_shadowState20cfc00.dirtyFlags |= 0x4u;
            } else {
                g_shadowState20cfc00.dirtyFlags &= ~0x4u;
            }
        }
        g_techniqueState20d8cec = 6;
    }

    const std::uint32_t other = g_techniqueState20d8ce8;
    if (other != 0xD) {
        if (g_shadowState20cfc00.shadowFieldB0 != other) {
            g_shadowState20cfc00.shadowFieldB0 = other;
            g_shadowState20cfc00.dirtyFlags |= 0x80u;
        }
        g_techniqueState20d8ce8 = 0xD;
    }
}
