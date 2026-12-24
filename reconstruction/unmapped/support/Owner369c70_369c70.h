// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/world/TESObjectCELL.h, skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/forms/BGSImpactManager_661bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp:10
// Adapted bodies: Owner369c70::Function369c70, from src/f4staging/f4blk_140500000_e_o2.cpp (0x14050e120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// SCRIPT_PARAMETER, TESObjectREFR, parentCell, Script, ParseParameters, apParameters, apRefObject, apContainer, apScript, apScriptLocals, pstring, pnodeString, pickDir, fpickLength, uiapplyNodeRotation, uiuseNodeLocalRotation, result, dir, applyRotation, localRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayImpactEffect, afReturnValue, auiOffset, apString, apNodeString, aPickDir, afPickLength, abApplyNodeRotation, abUseNodeLocalRotation: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// apScriptData: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// BGSImpactManager_369c70: GUESS(low) STANDIN; partial view of BGSImpactManager (skyrim_shared/forms/BGSImpactManager_661bd0.h), which lacks PlayImpactEffect
// Owner369c70, Function369c70, ScriptData, ScriptLocals, NiPoint3_369c70, x, y, z, unk00, g_point207e540, g_value18121cc, g_text183f048, g_text183f070, g_text183f0b0, g_31dfb70, Script_tls_0x600: GUESS(low)
// TESObjectCELL, GetbhkWorld: from skyrim_shared/world/TESObjectCELL.h, labelled there
// ConsoleLog, Function90f1b0: GUESS(low); from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BGSImpactManager, g_instance31dfd70: from skyrim_shared/forms/BGSImpactManager_661bd0.h, labelled there
// The image places the parent cell at 60, where the sibling has b8.
#pragma once

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/forms/BGSImpactManager_661bd0.h"
#include "skyrim_shared/world/TESObjectCELL.h"

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

struct NiPoint3_369c70
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A view of a reference; only the parent cell is used, the unknown members keep its place.
class TESObjectREFR
{
public:
    std::uint64_t  unk00[12];   // 00
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Partial view of BGSImpactManager that adds the called method.
class BGSImpactManager_369c70 : public BGSImpactManager
{
public:
    bool PlayImpactEffect(TESObjectREFR* apRefObject, const char* apString, const char* apNodeString,
                          const NiPoint3_369c70& aPickDir, float afPickLength, bool abApplyNodeRotation,
                          bool abUseNodeLocalRotation);  // compared callee: 0x642820
};

extern const NiPoint3_369c70 g_point207e540;      // defined in the game, not yet in this repository
extern const float           g_value18121cc;      // defined in the game, not yet in this repository
extern const char            g_text183f048[];     // defined in the game, not yet in this repository
extern const char            g_text183f070[];     // defined in the game, not yet in this repository
extern const char            g_text183f0b0[];     // defined in the game, not yet in this repository
extern ConsoleLog*           g_31dfb70;

extern __declspec(thread) bool Script_tls_0x600;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, std::uint32_t& auiOffset,
                                TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript,
                                ScriptLocals* apScriptLocals, ...);  // compared callee: 0x344ca0
};

class Owner369c70
{
public:
    // Reads two names, a direction, a length and two flags, the direction starting as the negated g_point207e540. When that
    // works and the reference has a parent cell with a physics world, has the impact manager play the effect and returns its
    // answer; returns false when reading fails or there is no such world. In console mode each failure prints its message.
    static bool Function369c70(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, TESObjectREFR* apRefObject,
                               TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals,
                               double& afReturnValue, std::uint32_t& auiOffset);
};
