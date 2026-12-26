// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (names of the sibling decompilation; declarations of NiAVObject_150ed00.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf20ec0, State_f20ec0, unknown, kind, Item_f20ec0, holder, a_holder, check_f20ec0, process_f20ec0, fallback_f20ec0: GUESS(low)
// locked, intersectCache, kNeedTest, root, maxDepth, binSize, a_root, a_maxDepth, a_binSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject: from gamebryo/nimain/NiAVObject_150ed00.h, labelled there
// State_f20ec0 is a partial view of what NiAVObject has as collisionObject; NiCollisionData_f23b90.h has kind as m_eCollisionMode, but brings a second NiAVObject with it
#pragma once

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"

// The collision data of a scene object (guess).
struct State_f20ec0 {
    char unknown[0x34];
    unsigned kind;
};

// One side of a collision test (guess).
struct Item_f20ec0 {
    // A side below a_root that stands for a_holder; not locked, and still to be tested.
    Item_f20ec0(void* a_root, NiAVObject* a_holder, unsigned a_maxDepth, unsigned a_binSize)
    {
        root = a_root;
        holder = a_holder;
        maxDepth = a_maxDepth;
        binSize = a_binSize;
        locked = false;
        intersectCache = kNeedTest;
    }

    // The value of intersectCache before the first test.
    static constexpr unsigned kNeedTest = 2;

    bool locked;
    unsigned intersectCache;
    void* root;
    NiAVObject* holder;
    unsigned maxDepth;
    unsigned binSize;
};

extern "C" {
    int check_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int process_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int fallback_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
}

int Functionf20ec0(float value, Item_f20ec0* left, Item_f20ec0* right, bool* special);
