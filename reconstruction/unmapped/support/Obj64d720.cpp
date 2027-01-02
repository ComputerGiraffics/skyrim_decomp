// Source exposure: mixed (pinned image listing and run-time type information, community declarations, sibling labels and CrashLogger names via shared headers).
// Code origin: original reconstruction using the shared declarations for the matching effect teardown.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnhanceWeaponEffect: EXE_RTTI; the inventory sink is its second base at 0xA0.
// SetActorValue: SIBLING(fo4-private@1b765c70, author-permission); name from skyrim/magic/ValueModifierEffect.h, slot confirmed by 0x5ba090
// Sibling source: fo4-private@1b765c70 src/Game/Magic/StimpakEffect.cpp:6 (name via ValueModifierEffect.h)
// Obj64d720, Slot16, Slot17, Slot18, Function64d720: GUESS(low) STANDIN; EnhanceWeaponEffect_64d0e0.h stops at Finish and lacks the setter and this method
// Options64d720, unk00, flags, Enabled, bit, g_options3223e18: GUESS(low) STANDIN; only the option word is known
// Weapon64d720, Enchant64d720, actor, weapon, left, right, item, applied, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64d720 Obj64d720::Function64d720
// Adapted bodies: Weapon64d720 follows the hand lookup in skyrim/magic/EnhanceWeaponEffect_64d0e0.cpp (MIT).
// CI hash: 0x64d720 ?Function64d720@Obj64d720@@QEAA_NXZ
#include "Obj64d720.h"

// Look up one hand on the target actor.
static inline InventoryEntryData* Weapon64d720(Actor* actor, bool left)
{
    return actor && actor->GetCurrentProcess() ? actor->GetCurrentProcess()->GetCurrentlyEquippedWeapon(left) : nullptr;
}

// Enchant an unenchanted weapon or exclude an occupied hand when the option is off.
static inline void Enchant64d720(Actor* actor, InventoryEntryData*& weapon, bool left, EnchantmentItem* item)
{
    if (weapon) {
        if (!actor->GetEquippedWeaponEnchantment(left)) {
            weapon->Function22a220(item, true);
            actor->Function6d6d40(left ? 0 : 1, item);
        } else if (!g_options3223e18->Enabled(1)) {
            weapon = nullptr;
        }
    }
}

// Register for inventory changes when the target has a weapon, then select the actor values.
bool Obj64d720::Function64d720()
{
    EnchantmentItem* item = nullptr;
    if (GetBaseObject()->data.associatedForm &&
        GetBaseObject()->data.associatedForm->formType == FormType::Enchantment) {
        item = static_cast<EnchantmentItem*>(GetBaseObject()->data.associatedForm);
    }
    bool applied = false;
    if (target && item) {
        auto* actor = target->GetOwnerActor();
        auto* left = Weapon64d720(actor, true);
        auto* right = Weapon64d720(actor, false);
        if (left || right) {
            // Listen for inventory changes until Finish removes the same sink.
            actor->GetCurrentProcess()->Function728520(this);
            Enchant64d720(actor, left, true, item);
            Enchant64d720(actor, right, false, item);
            if (left && !right) {
                SetActorValue(132);
                secondaryActorValue = -1;
            } else if (!left && right) {
                SetActorValue(85);
                secondaryActorValue = -1;
            } else {
                // The original also selects both values and reports success if filtering excluded every weapon.
                SetActorValue(85);
                secondaryActorValue = 132;
            }
            applied = true;
        }
    }
    return applied;
}
