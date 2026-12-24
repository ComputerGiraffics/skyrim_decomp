// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorAccessors.h names the thread variable).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_o2.cpp:522
// Adapted bodies: Function8bba90, from src/f4staging/f4blk_141160000_d_o2.cpp (0x14116d750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner8bba90, Owner8bba90::Function8bba90, Thread8bba90, Controller8bba90, State8bba90, Holder8bba90, Item8bba90, flags, unk00, controller, state, holder: GUESS(low)
// CombatBehaviorThread, g_currentThread_tls_0x6a0: GUESS(low); as repository unit 0x8728f0 names them
// argument2, argument3: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;
extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;  // not yet defined in this repository

struct Item8bba90
{
    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t flags;        // 08
};

struct Holder8bba90
{
    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t flags;        // 40
};

struct State8bba90
{
    std::uint8_t  unk00[0x18];  // 00
    Holder8bba90* holder;       // 18
};

struct Controller8bba90
{
    std::uint8_t unk00[0x20];  // 00
    State8bba90* state;        // 20
};

struct Thread8bba90
{
    std::uint8_t      unk00[0x158];  // 00
    Controller8bba90* controller;    // 158
};

class Owner8bba90
{
public:
    // Sets the bits of argument2 in the holder's flags when argument3 is true and clears them when it is false; returns the
    // object itself.
    Owner8bba90* Function8bba90(const Item8bba90* argument2, bool argument3);  // compared: 0x8bba90
};
