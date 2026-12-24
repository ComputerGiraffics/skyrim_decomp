// Source exposure: mixed (names from community headers through BSWaterShader_154d080.h, the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing, the CrashLogger names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x154d080 BSWaterShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSWaterShader_154d080.h"

// compared: 0x154d080
BSWaterShader::BSWaterShader() : BSShader(g_BSWaterShaderName)
{
    shaderType = 3;
    g_BSWaterShaderInstance = this;
}
