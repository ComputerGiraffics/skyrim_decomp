// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; skyrim/interface/Console_909ad0.h, unmapped/support/InventoryMenu_942900.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x942900 (reconstruction/unmapped/support/InventoryMenu_942900.cpp).
// a_memory, a_size, result: GUESS(low) STANDIN; placeholder names
// CreateMenu: from skyrim/interface/Console_909ad0.h, labelled there
// GetMember, GetVariable, Increment, InventoryMenuArray, InventoryMenuBase, InventoryMenuNotify, InventoryMenuRefresh, InventoryMenuValue, Load, Push, g_InventoryMenuBlur, g_InventoryMenuControls, g_InventoryMenuEvent, g_InventoryMenuLoader, g_InventoryMenuName, g_InventoryMenuProperty, g_InventoryMenuRoot, interfacePtr, object, table, type: from unmapped/support/InventoryMenu_942900.h, labelled there
// InventoryMenu946710, root, first, second, selected, items, active, index, available, reserved: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "../../skyrim/interface/Console_909ad0.h"
#include "InventoryMenu_942900.h"

// InventoryMenu as its creator sees it, with the heap operators and the constructor in view.
class InventoryMenu946710 : public InventoryMenuBase
{
public:
    InventoryMenu946710();
    ~InventoryMenu946710() override;

    // Takes the memory from the interface heap.
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_memory);  // callee at 0x1216b0, declared only

private:
    InventoryMenuValue root;                // 30
    void*              first = nullptr;     // 48
    void*              second = nullptr;    // 50
    void*              selected = nullptr;  // 58
    InventoryMenuArray items;               // 60
    bool               active = false;      // 78
    unsigned           index = 0;           // 7C
    bool               available = false;   // 80
    bool               reserved = false;    // 81
};
static_assert(sizeof(InventoryMenu946710) == 0x88, "the size its creator allocates");

// Load the inventory movie, check its root property and enable inventory controls.
inline InventoryMenu946710::InventoryMenu946710()
{
    flags = 0xA481;
    g_InventoryMenuLoader->Load(reinterpret_cast<InventoryMenu*>(this), &movie, g_InventoryMenuName, 2, 0.0f);
    depth = 0;

    InventoryMenuValue result;
    movie->table->GetVariable(movie, &root, g_InventoryMenuRoot);
// NOTE: The lookup is expected to fill root.object before this property query.
    if (InventoryMenuValue::GetMember(root.interfacePtr, root.object, g_InventoryMenuProperty,
                                      &result, (root.type & 0x8F) == 8)) {
        available = true;
    }

    g_InventoryMenuControls->Push(1);
    g_InventoryMenuControls->Push(3);
    g_InventoryMenuControls->Push(4);
    g_InventoryMenuBlur->Increment();
    InventoryMenuNotify(g_InventoryMenuEvent);
    InventoryMenuRefresh();
}
