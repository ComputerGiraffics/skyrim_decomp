// Source exposure: mixed (community headers and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class name is the one of the merged skyrim_shared/world/BGSTerrainChunk_5105f0.h.
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainChunk: declared again here with its members; the name is labelled in skyrim_shared/world/BGSTerrainChunk_5105f0.h: SIBLING(fo4-private@1b765c70, author-permission)
// NiPointer, NiRefObject: declared in gamebryo/nimain/NiPointer.h, labelled there
// unk00, object08, object10, object18, unk20, flag21, s_chunkCount31fd090, ReleaseNoiseTexture, g_noiseTexture31fd0a0, ReleaseTextureEntry24dc20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// Gives an entry of the texture database back.
void ReleaseTextureEntry24dc20(void* a_entry);  // callee at 0x24dc20

// The noise texture that all chunks share, and how many chunks there are.
extern void*         g_noiseTexture31fd0a0;
extern std::uint32_t s_chunkCount31fd090;

class BGSTerrainChunk
{
public:
    ~BGSTerrainChunk();  // compared: 0x5110c0

    void*                  unk00;     // 00
    NiPointer<NiRefObject> object08;  // 08
    NiPointer<NiRefObject> object10;  // 10
    NiPointer<NiRefObject> object18;  // 18
    std::uint8_t           unk20;     // 20
    bool                   flag21;    // 21
};
static_assert(sizeof(BGSTerrainChunk) == 0x28, "BGSTerrainChunk size");
