// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_4e9760.h, which draw on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, the string of the included bscore/BSFixedString.h and the heap of the included bscore/MemoryManager.h, from community headers; the memory context of the included bscore/AutoMemContext.h, from sibling source and FO4 symbol names; all labelled there); the classes these view, declared in skyrim/magic/ActorMagicCaster.h and gamebryo/nianimation/BSAnimationGraphChannel.h.
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x5c1e50 ActorMagicCaster_5c1e50::AddChannels
// Adapted bodies: Append and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x5c1e50 ?AddChannels@ActorMagicCaster_5c1e50@@UEAA_NAEAV?$List6b7650@V?$Reference6b7650@VChannel5c1e50@@@@VBSScrapArrayAllocator@@@@@Z
#include "ActorMagicCaster_5c1e50.h"

// When there is an actor, appends a new channel for its ward health to a_channels. Returns true in every case.
bool ActorMagicCaster_5c1e50::AddChannels(List6b7650<Reference6b7650<Channel5c1e50>, BSScrapArrayAllocator>& a_channels)
{
    AutoMemContext context(kChannelContext5c1e50);
    if (actor) {
        a_channels.Append(static_cast<Channel5c1e50*>(new WardChannel5c1e50(actor, FixedStrings_5c1e50::GetSingleton()->WardHealthName())));
    }
    return true;
}
