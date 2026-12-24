// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_824770.h, labelled there; skyrim/ai/combat/CombatBehaviorAccessors.h names the thread variable).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1565
// Adapted bodies: CheckEquipmentChanged, from src/f4staging/f4blk_141100000_5_o2.cpp (0x141105ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// GetItem, CanEquip, DeleteThis, inventory, equipment: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Owner88ccf0, Owner88ccf0::Function88ccf0, Thread88ccf0, Controller88ccf0, State88ccf0, Inventory88ccf0, Equipment88ccf0, Item88ccf0, ItemPtr88ccf0, Unk_00, slot, item, changed, unk00, controller, state, object, a_mask, a_slot, a_item, a_object, old, count, thread, found, refCount: GUESS(low)
// CombatBehaviorThread, g_currentThread_tls_0x6a0: GUESS(low); as repository unit 0x8728f0 names them
// Function824770, Owner_824770: from unmapped/support/FreeFunction_824770.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_824770.h"

class CombatBehaviorThread;
extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;  // not yet defined in this repository

class Item88ccf0
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    volatile long refCount;  // 08; volatile: the interlocked intrinsics take a volatile long pointer
};

class ItemPtr88ccf0
{
public:
    // Takes a reference to the new item before dropping the one to the old item.
    ItemPtr88ccf0& operator=(Item88ccf0* a_object)
    {
        Item88ccf0* old = object;
        if (old != a_object) {
            if (a_object) {
                // atomic increment of the reference count
                _InterlockedIncrement(&a_object->refCount);
            }
            object = a_object;
            if (old) {
                // atomic decrement of the reference count
                long count = _InterlockedDecrement(&old->refCount);
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    Item88ccf0* object;  // 00
};

class Equipment88ccf0
{
public:
    // Not reconstructed here; guess: returns the item in the slots of the mask.
    Item88ccf0* GetItem(std::uint32_t a_mask) const;
};

class Inventory88ccf0
{
public:
    // Not reconstructed here; guess: tests whether the item can go into the slot.
    bool CanEquip(std::uint32_t a_slot, Item88ccf0* a_item);

    std::uint8_t    unk00[0x148];  // 00
    Equipment88ccf0 equipment;     // 148
};
static_assert(offsetof(Inventory88ccf0, equipment) == 0x148, "equipment offset");

struct State88ccf0
{
    std::uint8_t     unk00[0x10];  // 00
    Inventory88ccf0* inventory;    // 10
};

struct Controller88ccf0
{
    std::uint8_t unk00[0x20];  // 00
    State88ccf0* state;        // 20
};

struct Thread88ccf0
{
    std::uint8_t      unk00[0x158];  // 00
    Controller88ccf0* controller;    // 158
};
static_assert(offsetof(Thread88ccf0, controller) == 0x158, "controller offset");

class Owner88ccf0
{
public:
    // Replaces the held item with the one found in the slot and returns true. When the found item is the held one or cannot
    // be equipped, returns false unless changed is set, an item is held and Function824770 answers false.
    bool Function88ccf0();  // compared: 0x88ccf0

    std::uint32_t slot;       // 00
    ItemPtr88ccf0 item;       // 08
    bool          changed;    // 10
};
static_assert(offsetof(Owner88ccf0, item) == 0x08, "item offset");
static_assert(offsetof(Owner88ccf0, changed) == 0x10, "changed offset");
