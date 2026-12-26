// Source exposure: mixed (the pinned image listing; the included header bscore/BSString_10d710.h, which draws on community headers and a sibling name; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x125d8d0 Function125d8d0
// CI hash: 0x125d8d0 ?Function125d8d0@@YAXPEAUOwner_125d8d0@@PEAU?$Array_125d8d0@UTextPair_125d8d0@@@@@Z
// 0x12766f0 Function12766f0
// CI hash: 0x12766f0 ?Function12766f0@@YAXPEAUOwner_12766f0@@PEAU?$Array_125d8d0@UTextPair_12766f0@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_125d8d0.h"

// Lists the names of one kind of owner, each together with the text that is shown for it.
void Function125d8d0(Owner_125d8d0* a_self, Array_125d8d0<TextPair_125d8d0>* a_out)
{
    for (Array_125d8d0<BSString>::Iterator it = a_self->names.Begin(); it != a_self->names.End(); ++it) {
        const char* const key = (*it).c_str();
        const char* const shown = GetShownText_12ecfe0(key);
        a_out->Add(TextPair_125d8d0{ Text_125d8d0(key), Text_125d8d0(shown) });
    }
}

// The same for another kind of owner, which keeps its names at another place.
void Function12766f0(Owner_12766f0* a_self, Array_125d8d0<TextPair_12766f0>* a_out)
{
    for (Array_125d8d0<BSString>::Iterator it = a_self->names.Begin(); it != a_self->names.End(); ++it) {
        const char* const key = (*it).c_str();
        const char* const shown = GetShownText_12ecfe0(key);
        a_out->Add(TextPair_12766f0{ Text_125d8d0(key), Text_125d8d0(shown) });
    }
}
