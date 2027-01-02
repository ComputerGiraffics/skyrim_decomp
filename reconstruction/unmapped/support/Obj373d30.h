// Source exposure: mixed (pinned image listing, image RTTI, and community declarations, sibling labels and bodies, CrashLogger names and symbol maps through shared headers).
// Code origin: original reconstruction with the shared quest command's script visitor and console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PrintPapyrusObjectsToConsole, PrintPapyrusObjectsOnAliasToConsole, PrintPapyrusObjectsOnMagicEffectToConsole, TESObjectREFRDef, IAliasFunctor: EXE_RTTI
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor, MagicTarget::VisitEffects, MagicTarget::ForEachActiveEffectVisitor::Accept, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; via skyrim_shared/actors/Actor_6d8d00.h, verified in include/RE/M/MagicTarget.h:33-44,96.
// MagicTarget373d30, Ref373d30, Actor373d30, type, Visit2e6a70, Visit, machine, vm, ref, policy, handle, value, scripts, references, actor, effects, Obj373d30, Function373d30: GUESS(low) STANDIN
// The command arguments, console, strings, timer queries and virtual machine follow bsscript/GameFunctions_374030.h and the headers it includes.
// Adapted bodies: the visitor interfaces follow skyrim_shared/actors/Actor_689050.h and Actor_6d8d00.h (MIT).
#pragma once
#include "bsscript/GameFunctions_374030.h"

// Both commands use the same bound-object visitor.
using PrintPapyrusObjectsToConsole = ListScriptsFunctor_374030;

namespace TESObjectREFRDef
{
    // Actor_689050.h brings a different actor layout and cannot accompany GameFunctions.h.
    struct IAliasFunctor
    {
        // Allow a visitor to be destroyed through the common interface.
        virtual ~IAliasFunctor() {}
        virtual std::uint32_t Visit(const void*) = 0;
    };
}

struct PrintPapyrusObjectsOnAliasToConsole : TESObjectREFRDef::IAliasFunctor
{
    // Retain the machine while enumerating quest aliases.
    explicit PrintPapyrusObjectsOnAliasToConsole(BSScript::IVirtualMachine* vm) : machine(vm) {}
    // Release the machine before the alias visitor base is destroyed.
    ~PrintPapyrusObjectsOnAliasToConsole() override = default;
    std::uint32_t Visit(const void*) override;
    BSTSmartPointer<BSScript::IVirtualMachine> machine;
};

class ActiveEffect;

// MagicTarget_5d2ed0.h defines a different BSContainer::ForEachResult from GameFunctions.h.
struct MagicTarget373d30
{
    struct ForEachActiveEffectVisitor
    {
        // Permit destruction through the visitor interface.
        virtual ~ForEachActiveEffectVisitor() {}
        virtual BSContainer::ForEachResult Accept(ActiveEffect*) = 0;
    };

    virtual ~MagicTarget373d30();
    void VisitEffects(ForEachActiveEffectVisitor&);  // 0x5d2ed0
};

struct PrintPapyrusObjectsOnMagicEffectToConsole : MagicTarget373d30::ForEachActiveEffectVisitor
{
    // Retain the machine for each active effect.
    explicit PrintPapyrusObjectsOnMagicEffectToConsole(BSScript::IVirtualMachine* vm) : machine(vm) {}
    // Release the machine before the effect visitor base is destroyed.
    ~PrintPapyrusObjectsOnMagicEffectToConsole() override = default;
    BSContainer::ForEachResult Accept(ActiveEffect*) override;
    BSTSmartPointer<BSScript::IVirtualMachine> machine;
};

// The command header does not expose alias enumeration or the actor's MagicTarget base.
struct Ref373d30 : TESObjectREFR
{
    void Visit2e6a70(TESObjectREFRDef::IAliasFunctor&);
};

struct Actor373d30 : Ref373d30, MagicTarget373d30
{};

struct Obj373d30
{
    static bool Function373d30(const SCRIPT_PARAMETER*, ScriptData*, Ref373d30* ref, TESObjectREFR*, Script*, ScriptLocals*,
                                      double&, std::uint32_t&);
};
