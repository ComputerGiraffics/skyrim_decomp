// Source exposure: mixed (sibling resemblance report; the pinned image listing and existing tree declarations; declarations of unmapped/support/Function_10c540.h, labelled there; declarations of bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x10c540 (unmapped/support/Function_10c540.h).
// Function_12ac7e0, Part10d6a0: GUESS(low)
// unk00, text0, text1, text2, block, storage: GUESS(low)
// compared: 0x12ac7e0
// Deallocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"

// A text object; only its size and destructor are known.
struct Part10d6a0
{
    ~Part10d6a0();  // callee at 0x10d6a0

    void* storage[2];
};

// An object with three texts and one memory block.
class Function_12ac7e0
{
public:
    ~Function_12ac7e0();

    void*      unk00;
    Part10d6a0 text0;
    Part10d6a0 text1;
    Part10d6a0 text2;
    void*      block;
};
