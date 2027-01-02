// Source exposure: mixed (community headers; public Fallout 4 sibling sources; the pinned image listing).
// Code origin: adapted from Fallout 4 Perks::DoRemovePerk and adjusted to the player perk arrays in the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:1010
// 0x75bd70 PlayerCharacter::DoRemovePerk
// Adapted bodies: DoRemovePerk from Perks::DoRemovePerk in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:1010 (CC0-1.0); FindIndexInArray and RemoveFastAt in PlayerCharacter_75bd70.h.
#include "PlayerCharacter_75bd70.h"

// Removes a permanent or temporary perk registration from the player and detaches the perk once neither list holds it.
void PlayerCharacter::DoRemovePerk(BGSPerk* a_perk, bool a_temporary)
{
    if (!a_perk) {
        return;
    }
    if (!a_temporary) {
        const PerkPredicate<ReferenceCountedPerk, BGSPerk*> pred{ComparePerk};
        if (FindIndexInArray(standingStonePerks, pred, a_perk) == BSTArray<ReferenceCountedPerk>::kNotFound) {
            RemovePerkImpl(a_perk);
        }
        const std::uint32_t index = FindInArray(perks, a_perk);
        if (index < BSTArray<BGSPerk*>::kNotFound) {
            RemoveFastAt(perks, index, 1);
        }
    } else {
        DecrementPerkVisitor visitor(a_perk);
        ForEachInArray(standingStonePerks, visitor);
        if (visitor.removeIndex < BSTArray<ReferenceCountedPerk>::kNotFound) {
            RemoveFastAt(standingStonePerks, visitor.removeIndex, 1);
            if (FindInArray(perks, a_perk) == BSTArray<BGSPerk*>::kNotFound) {
                RemovePerkImpl(a_perk);
            }
        }
    }
}
