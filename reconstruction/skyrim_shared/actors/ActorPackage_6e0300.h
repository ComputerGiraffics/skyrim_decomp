// Source exposure: mixed (the pinned image listing; community headers; the other sources of ActorPackage_6e08a0.h through that header).
// Code origin: original; the layout follows the community headers, the offset was read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, closestConversation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// g_player3230778, unk030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "skyrim_shared/actors/ActorPackage_6e08a0.h"

// The player.
class PlayerCharacter : public TESObjectREFR
{
public:
    std::uint8_t unk030[0x690];        // 030
    TESPackage*  closestConversation;  // 6C0
};
static_assert(offsetof(PlayerCharacter, closestConversation) == 0x6C0, "PlayerCharacter::closestConversation offset");

extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778
