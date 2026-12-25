// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x942900 (reconstruction/unmapped/support/InventoryMenu_942900.cpp).
// InventoryMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: InventoryMenu::InventoryMenu, adapted from this project's reconstruction of 0x942900 (reconstruction/unmapped/support/InventoryMenu_942900.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x946710 CreateMenu<InventoryMenu946710>
// CI hash: 0x946710 ??$CreateMenu@VInventoryMenu946710@@@@YAPEAVInventoryMenu946710@@XZ
#include "InventoryMenu_946710.h"

// Makes the inventory menu; the interface calls it when the menu is opened.
template InventoryMenu946710* CreateMenu<InventoryMenu946710>();
