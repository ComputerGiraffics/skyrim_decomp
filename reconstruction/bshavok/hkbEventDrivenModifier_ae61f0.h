// Source exposure: mixed (the pinned image listing, its RTTI and its class descriptions; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventDrivenModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbEventDrivenModifier::Clone: GUESS(low); named for what the body does
// hkbEventDrivenModifier::GetVtable: GUESS(low); named for what the body does
// unk48, unk60: GUESS(low) STANDIN; these members are not known yet
// modifier, activateEventId, deactivateEventId, isActive: OBSERVED; the image's own descriptions of hkbModifierWrapper and of this class give these names with the types and the offsets
// Functionb09b60, Functionb09cb0, a_context, a_event, a_arg2: GUESS(low); the functions are slots 06 and 18 of the class's table
// hkbModifier: from bshavok/hkbModifier.h, labelled there
// hkbContext_b01df0: from unmapped/support/hkbContext_b01df0.h, labelled there
// hkbEvent_b09b60: from unmapped/support/hkbEventDrivenModifier_b09b60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkbContext_b01df0;
class hkbEvent_b09b60;
class hkbModifier;

class hkbEventDrivenModifier : public hkbNode
{
public:
    hkbEventDrivenModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEventDrivenModifier(const hkbEventDrivenModifier& a_rhs) noexcept;

    hkbEventDrivenModifier* Clone() const;
    static const void* GetVtable();

    // Does nothing without a modifier to drive. The event deactivateEventId clears isActive while it is set, and the event
    // activateEventId sets it while it is clear; an id that stands for no event never does. Either change also sets
    // updateActiveNodes of the character's behaviour graph and adds the bits of a global to the context's eventTriggeredTransition.
    void Functionb09b60(hkbContext_b01df0& a_context, const hkbEvent_b09b60& a_event);  // compared: 0xb09b60, in unmapped/support/hkbEventDrivenModifier_b09b60.cpp
    // When isActive and the driven modifier's unk48 are set, hands both arguments to slot 18 of what Functionace3b0 of the
    // behaviour graph of the context's character returns for the driven modifier (guess: its clone in that graph).
    void Functionb09cb0(const hkbContext_b01df0& a_context, void* a_arg2);  // compared: 0xb09cb0, in unmapped/support/hkbEventDrivenModifier_b09cb0.cpp

    std::uint8_t unk48[0x8];         // 48
    hkbModifier* modifier;           // 50; a member of hkbModifierWrapper, one of the bases that are not modelled
    std::int32_t activateEventId;    // 58
    std::int32_t deactivateEventId;  // 5C
    std::uint8_t unk60;              // 60
    bool         isActive;           // 61
};
static_assert(sizeof(hkbEventDrivenModifier) == 0x68, "hkbEventDrivenModifier size");
static_assert(offsetof(hkbEventDrivenModifier, modifier) == 0x50, "hkbEventDrivenModifier::modifier offset");
static_assert(offsetof(hkbEventDrivenModifier, deactivateEventId) == 0x5C, "hkbEventDrivenModifier::deactivateEventId offset");
static_assert(offsetof(hkbEventDrivenModifier, isActive) == 0x61, "hkbEventDrivenModifier::isActive offset");
