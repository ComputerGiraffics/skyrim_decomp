// Source exposure: mixed (the pinned image listing; gamebryo/nianimation/NiAnimationKey.h, drawing on a Fallout 4 symbol file and CrashLogger PDB names; the sibling-adapted stream types and writer table of unmapped/support/Function_f60a80.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf6dbc0 NiEulerRotKey::SaveToStream
// CI hash: 0xf6dbc0 ?SaveToStream@NiEulerRotKey@@KAXAEAUNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf6dd00 NiEulerRotKey::SaveBinary
// CI hash: 0xf6dd00 ?SaveBinary@NiEulerRotKey@@KAXAEAUNiStream@@PEAVNiAnimationKey@@@Z
// Adapted bodies: none.
#include "NiEulerRotKey_f6dbc0.h"

// Writes each NiEulerRotKey of the array in turn.
void NiEulerRotKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiEulerRotKey* typed = static_cast<NiEulerRotKey*>(keys);
    for (std::uint32_t index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Writes the key count of each of the three angle tracks and, when a track has keys, its key type and its keys.
void NiEulerRotKey::SaveBinary(NiStream& stream, NiAnimationKey* key)
{
    NiEulerRotKey* euler = static_cast<NiEulerRotKey*>(key);
    for (std::uint32_t track = 0; track < 3; ++track) {
        stream.m_pBackingStream->BinaryWrite(euler->m_uiNumKeys[track]);
        if (euler->m_uiNumKeys[track] > 0) {
            stream.m_pBackingStream->BinaryWrite(euler->m_eType[track]);
            g_saveKeyArray331e940[euler->m_eType[track]](stream, euler->m_apkKeys[track], euler->m_uiNumKeys[track]);
        }
    }
}
