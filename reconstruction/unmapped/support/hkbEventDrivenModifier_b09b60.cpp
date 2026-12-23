// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CrashLogger PDB names; through bshavok/hkbEventDrivenModifier_ae61f0.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09b60 hkbEventDrivenModifier::Functionb09b60
// CI hash: 0xb09b60 ?Functionb09b60@hkbEventDrivenModifier@@UEAAXAEAVhkbContext_b01df0@@AEBVhkbEvent_b09b60@@@Z
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09b60.h"

// Does nothing without a modifier to drive. The event deactivateEventId clears isActive while it is set, and the event
// activateEventId sets it while it is clear; an id that stands for no event never does. Either change also sets
// updateActiveNodes of the character's behaviour graph and adds the bits of a global to the context's eventTriggeredTransition.
void hkbEventDrivenModifier::Functionb09b60(hkbContext_b01df0& a_context, const hkbEvent_b09b60& a_event)
{
    if (isActive) {
        if (!modifier || deactivateEventId == kNoEventb09b60 || deactivateEventId != a_event.id) {
            return;
        }
        isActive = false;
    } else {
        if (!modifier || activateEventId == kNoEventb09b60 || activateEventId != a_event.id) {
            return;
        }
        isActive = true;
    }
    hkbBehaviorGraph* const graph = a_context.character->GetBehaviorGraph();
    // NOTE: original joins the old flag with true, so the flag always ends up set.
    // RULE-EXCEPTION: R17, the image reads the old flag and joins it with true; a plain assignment gives other code
    graph->updateActiveNodes = graph->updateActiveNodes | true;
    a_context.eventTriggeredTransition |= g_unk19c07c9;
}
