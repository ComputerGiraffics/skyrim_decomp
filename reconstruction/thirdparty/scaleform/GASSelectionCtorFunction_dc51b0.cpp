// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc51b0 GASSelectionCtorFunction::getFocusBitmask
// Adapted bodies: none
#include "GASSelectionCtorFunction_dc51b0.h"

// Returns a number that has a bit for each controller whose input focus is on the character of the argument. Without the
// extensions, or without an argument, the result is null.
void GASSelectionCtorFunction::getFocusBitmask(const GASFnCall& a_call)
{
    constexpr std::uint32_t kControllerCount = 4;

    a_call.result->SetNull();
    GASEnvironment* env = a_call.env;
    if (!env || env->stringContext.globalContext->extensions != GASGlobalContext::kExtensionsOn || a_call.argCount < 1) {
        return;
    }

    CountedPtr<GFxASCharacter> character(a_call.Arg(0).ToCharacter_d0dda0(env));
    std::uint32_t bits = 0;
    for (std::uint32_t controller = 0, bit = 1; controller < kControllerCount; ++controller, bit <<= 1) {
        GFxMovieRoot* const movie = a_call.env->GetMovieRoot_d27d70();
        CountedPtr<GFxASCharacter> focused;
        movie->GetFocused(controller, &focused);
        if (focused.get() == character.get()) {
            bits |= bit;
        }
    }
    // The number keeps sixteen bits, one for each place of GFxMovieRoot::groupOfController, although only four
    // controllers are asked.
    a_call.result->SetNumber(bits & 0xFFFF);
}
