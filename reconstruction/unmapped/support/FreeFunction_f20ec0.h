// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf20ec0, State_f20ec0, unknown, kind, Holder_f20ec0, state, Item_f20ec0, holder, check_f20ec0, process_f20ec0, fallback_f20ec0: GUESS(low)
// Rtti_f20ec0, Node_f20ec0, SwitchNode_f20ec0: GUESS(low) STANDIN
// name, base, maxChildren, childCount, Slot00, Slot01, unknown048, unknown124, unknown128, a_holder: GUESS(low)
// GetRTTI, IsNode, children, index, locked, intersectCache, kNeedTest, root, maxDepth, binSize, a_root, a_maxDepth, a_binSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Holder_f20ec0, Node_f20ec0, SwitchNode_f20ec0 and Rtti_f20ec0 are partial views of NiAVObject, NiNode, NiSwitchNode and NiRTTI
// state is the pointer that the project's NiAVObject has as collisionObject at 0x40; its NiCollisionObject has no member at 0x34, where kind is read (NiCollisionData_f23b90.h has m_eCollisionMode there)
#pragma once

struct State_f20ec0 {
    char unknown[0x34];
    unsigned kind;
};

// The type record of an object; each record points to the one of its base class.
struct Rtti_f20ec0 {
    const char* name;
    const Rtti_f20ec0* base;
};

struct Node_f20ec0;

// The scene object of one side; state is its collision data (guess).
struct Holder_f20ec0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual const Rtti_f20ec0* GetRTTI() const;
    virtual Node_f20ec0* IsNode();

    char unknown[0x38];
    State_f20ec0* state;
};

// A scene object with children.
struct Node_f20ec0 : Holder_f20ec0 {
    char unknown048[0x118 - 0x48];
    Holder_f20ec0** children;
    unsigned short maxChildren;
    unsigned short childCount;
    char unknown124[0x4];
};

// A node with one active child; index is the number of that child (guess).
struct SwitchNode_f20ec0 : Node_f20ec0 {
    char unknown128[0x4];
    int index;
};

// One side of a collision test (guess).
struct Item_f20ec0 {
    // A side below a_root that stands for a_holder; not locked, and still to be tested.
    Item_f20ec0(void* a_root, Holder_f20ec0* a_holder, unsigned a_maxDepth, unsigned a_binSize)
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
    Holder_f20ec0* holder;
    unsigned maxDepth;
    unsigned binSize;
};

extern "C" {
    int check_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int process_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int fallback_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
}

int Functionf20ec0(float value, Item_f20ec0* left, Item_f20ec0* right, bool* special);
