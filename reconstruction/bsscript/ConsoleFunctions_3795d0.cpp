// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3795d0 ConsoleFunctions::SetTreeLeafAmplitude
// Adapted bodies: none
#include "ConsoleFunctions_3795d0.h"

// Reads a value and, when the calling reference is a tree with loaded leaf geometry, sets the tree's leaf
// amplitude and the loaded node's to it.
bool ConsoleFunctions::SetTreeLeafAmplitude(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    float value = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value)) {
        return false;
    }
    TESObjectTREE* const  tree = a_thisObj ? dynamic_cast<TESObjectTREE*>(a_thisObj->GetBaseObject()) : nullptr;
    BSLeafAnimNode* const node = static_cast<BSLeafAnimNode*>(a_thisObj->Get3D2());
    if (tree && node) {
        tree->data.leafAmplitude = value;
        node->leafAmplitudeRefr = value;
    }
    return true;
}
