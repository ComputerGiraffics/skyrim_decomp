// Source exposure: mixed (pinned image listing, image RTTI, and community declarations, sibling labels and bodies, CrashLogger names and symbol maps through shared headers).
// Code origin: original reconstruction with the shared quest command's script visitor and console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PrintPapyrusObjectsToConsole, PrintPapyrusObjectsOnAliasToConsole, PrintPapyrusObjectsOnMagicEffectToConsole, TESObjectREFRDef, IAliasFunctor: EXE_RTTI
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor, MagicTarget::VisitEffects, MagicTarget::ForEachActiveEffectVisitor::Accept, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; via skyrim_shared/actors/Actor_6d8d00.h, verified in include/RE/M/MagicTarget.h:33-44,96.
// MagicTarget373d30, Ref373d30, Actor373d30, type, Visit2e6a70, Visit, machine, vm, ref, policy, handle, value, scripts, references, actor, effects, Obj373d30, Function373d30: GUESS(low) STANDIN
// The command arguments, console, strings, timer queries and virtual machine follow bsscript/GameFunctions_374030.h and the headers it includes.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x373d30 Obj373d30::Function373d30
// Adapted bodies: console output and update queries follow bsscript/GameFunctions_374030.cpp (MIT).
// CI hash: 0x373d30 ?Function373d30@Obj373d30@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAURef373d30@@PEAVTESObjectREFR@@PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "Obj373d30.h"

// Report the update values and visit scripts attached to the selected reference.
bool Obj373d30::Function373d30(const SCRIPT_PARAMETER*, ScriptData*, Ref373d30* ref, TESObjectREFR*, Script*, ScriptLocals*,
                                      double&, std::uint32_t&)
{
    if (ref) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1840400);
        BSTSmartPointer<BSScript::IVirtualMachine> machine;
        machine = g_21a36e0->impl;
        auto* policy = machine->GetObjectHandlePolicy();
        const auto type = static_cast<VMTypeID>(ref->formType);
        const VMHandle handle = policy->GetHandleForObject(type, ref);
        float value = 0.0f;
        if (GetRealTimeUpdateInterval_9e1f40(g_21a36e0, handle, value)) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18402f0, value);
        }
        if (GetGameTimeUpdateInterval_9e2080(g_21a36e0, handle, value)) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1840320, value);
        }
        PrintPapyrusObjectsToConsole scripts(machine.get());
        machine->ForEachBoundObject(handle, scripts);
        if (!scripts.foundScript) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1840358);
        }
        PrintPapyrusObjectsOnAliasToConsole references(machine.get());
        ref->Visit2e6a70(references);
        auto* actor = ref->formType == FormType::kActorCharacter ? static_cast<Actor373d30*>(ref) : nullptr;
        if (actor) {
            PrintPapyrusObjectsOnMagicEffectToConsole effects(machine.get());
            actor->VisitEffects(effects);
        }
    }
    return true;
}
