// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15475d0 BSLightingShader::Function15475d0
// CI hash: 0x15475d0 ?Function15475d0@BSLightingShader@@QEAAXXZ
// Adapted bodies: none
#include "BSLightingShader_15475d0.h"

// Clears the cached shader pointers selected by the flags and runs the trailing update.
void BSLightingShader::Function15475d0()
{
    if ((currentRawTechnique & 0x4000u) != 0) {
        if (g_shaderPtr20CFDB0 != nullptr) {
            g_shaderDirtyFlags20CFC04 |= 0x4000u;
            g_shaderPtr20CFDB0 = nullptr;
        }
    }

    ShaderThing1C0* thing = g_shaderHolder33D40A0->unk1C0;
    if (thing != nullptr && thing->unk10 != 0 && thing->unk11 != 0) {
        if (g_shaderPtr20CFDB8 != nullptr) {
            g_shaderDirtyFlags20CFC04 |= 0x8000u;
            g_shaderPtr20CFDB8 = nullptr;
        }
    }

    Function1579240();
}
