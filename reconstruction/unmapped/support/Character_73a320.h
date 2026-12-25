// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bsscript/GameFunctions_35cfa0.h, skyrim/ai/ActorProcess_726fe0.h, unmapped/support/Character_73a560.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x73a560 (reconstruction/unmapped/support/Character_73a560.cpp).
// Character, TESObjectREFR, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Character73a320, Character73a320::Func192, kPackageType73a320, kProcedureType73a320: GUESS(low)
// actor, furniture, location, package, previous, target: GUESS(low) STANDIN; placeholder names
// ObjectRefHandle, native: from bsscript/GameFunctions_35cfa0.h, labelled there
// Actor, Function726fe0: from skyrim/ai/ActorProcess_726fe0.h, labelled there
// ApplyPackage, CharacterFeedingActor, CharacterFeedingLocation, CharacterFeedingPackage, CharacterFeedingTarget, ClearHeadTarget, CreatePackage, GetHandle, GetIndex, GetOptionA, GetOptionB, GetOptionC, InitiateDoNothingPackage, Interrupt, IsBlocked, IsInterruptPackage, RefreshTime, SavePackage, SetCount, SetLocReference, SetLocation, SetLocationType, SetRunOncePackage, SetTargReference, SetTarget, SetTargetType, feedingFlags, flags, procedureType: from unmapped/support/Character_73a560.h, labelled there
#pragma once

#include "../../bsscript/GameFunctions_35cfa0.h"
#include "../../skyrim/ai/ActorProcess_726fe0.h"
#include "Character_73a560.h"

// Package and procedure numbers this behaviour asks for.
constexpr unsigned int kPackageType73a320 = 37;
constexpr int kProcedureType73a320 = 27;

// Gives the handler of table slot 192 a place to be declared.
class Character73a320 : public Character
{
public:
    void Func192(CharacterFeedingActor* actor, TESObjectREFR* furniture);  // compared: 0x73a320
};
