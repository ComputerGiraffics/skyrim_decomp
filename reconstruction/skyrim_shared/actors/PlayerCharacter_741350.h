// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/actors/Actor_73c5c0.h).
// Code origin: declarations; one declaration of the player for the units of this package that use it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function741350, PlayerCharacter::Function741a10, PlayerCharacter::Function741df0, g_player3230778, a_root, a_reference: GUESS(low)
// Actor: from skyrim_shared/actors/Actor_73c5c0.h, labelled there
#pragma once

#include "Actor_73c5c0.h"

// The player. Partial view: of its own members only a few methods are declared.
class PlayerCharacter : public Actor
{
public:
    bool Function741350() const;                    // callee at 0x741350
    bool Function741a10(NiAVObject* a_root);        // callee at 0x741a10
    void Function741df0(TESObjectREFR* a_reference);  // compared: 0x741df0
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
