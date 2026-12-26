// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf08c0, Functionf08c0, Tablef08c0, g_table3340820, g_value20d32f8, g_value20d3300, g_value20d3308, g_value20d3310, g_value20d3318, g_value20d3320, g_value20d3328, g_value20d3330, g_value20d3338, g_value20d3340, g_value20d3348, g_value20d3358, g_value20d3368, g_value20d3378, g_value20d3350, g_value20d3360, g_value20d3370, g_value20d3380: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low); members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// Eighteen 8-byte members; guess: pointers. What they stand for is not known.
struct Tablef08c0
{
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    void* unk50;  // 50
    void* unk58;  // 58
    void* unk60;  // 60
    void* unk68;  // 68
    void* unk70;  // 70
    void* unk78;  // 78
    void* unk80;  // 80
    void* unk88;  // 88
};
static_assert(sizeof(Tablef08c0) == 0x90, "eighteen pointers");

extern Tablef08c0 g_table3340820;  // 0x3340820; not yet defined in this repository

// The globals that are copied, declared only: not yet defined in this repository, and no content of them is given here.
extern void* g_value20d32f8;  // 0x20d32f8
extern void* g_value20d3300;  // 0x20d3300
extern void* g_value20d3308;  // 0x20d3308
extern void* g_value20d3310;  // 0x20d3310
extern void* g_value20d3318;  // 0x20d3318
extern void* g_value20d3320;  // 0x20d3320
extern void* g_value20d3328;  // 0x20d3328
extern void* g_value20d3330;  // 0x20d3330
extern void* g_value20d3338;  // 0x20d3338
extern void* g_value20d3340;  // 0x20d3340
extern void* g_value20d3348;  // 0x20d3348
extern void* g_value20d3358;  // 0x20d3358
extern void* g_value20d3368;  // 0x20d3368
extern void* g_value20d3378;  // 0x20d3378
extern void* g_value20d3350;  // 0x20d3350
extern void* g_value20d3360;  // 0x20d3360
extern void* g_value20d3370;  // 0x20d3370
extern void* g_value20d3380;  // 0x20d3380

class Ownerf08c0
{
public:
    // Copies eighteen 8-byte globals, one after the other, into the eighteen members of one global object.
    static void Functionf08c0();
};
