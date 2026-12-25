// Source exposure: mixed (community declarations, the image's run-time type information, the pinned image listing).
// Code origin: original; adapted from this project's reconstruction of 0xf8d3c0 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d3c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: BSParticleShaderCollisionEmitter::~BSParticleShaderCollisionEmitter, adapted from 0xf8d3c0 as above
// 0x5e1ec0 BSParticleShaderCollisionEmitter::~BSParticleShaderCollisionEmitter
// CI hash: 0x5e1ec0 ??_GBSParticleShaderCollisionEmitter@@UEAAPEAXI@Z
#include "BSParticleShaderCollisionEmitter_5e1ec0.h"

// emission helper, not compared
// Creates the emitter, which makes the class table and the implicit deleting destructor exist here.
BSParticleShaderCollisionEmitter::BSParticleShaderCollisionEmitter()
{
}
