// Source exposure: mixed (the pinned image listing and its virtual table names; CommonLibSSE-NG declarations through SpectatorPackage_7c2a50.h; run-time type information).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c2a50 SpectatorPackage::~SpectatorPackage
// CI hash: 0x7c2a50 ??_GSpectatorPackage@@UEAAPEAXI@Z
#include "SpectatorPackage_7c2a50.h"

// Takes the scene object off its parent and lets it go.
SpectatorPackage::~SpectatorPackage()
{
    if (node)
    {
        if (node->parent)
        {
            node->parent->DetachChild2(node);
        }
        node = nullptr;
    }
}
