// Source exposure: mixed (CrashLogger PDB names; names through the included headers; the executable's run-time type information; the pinned image listing; declarations of unmapped/buffers/LockedSource_F063_3ccde0.h, unmapped/support/TutorialMenu_9878e0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x9878e0 (reconstruction/unmapped/support/TutorialMenu_9878e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x9878e0 (reconstruction/unmapped/support/TutorialMenu_9878e0.cpp).
// CI hash: 0x5b8b10 ?CreateMenu@KinectMenu@@SAPEAV1@XZ
// 0x5b8b10 KinectMenu::CreateMenu
// compared: 0x5b8b10
#include "KinectMenu_5b8b10.h"

// Builds the menu under the interface memory tag.
KinectMenu* KinectMenu::CreateMenu()
{
    // the memory tag of the interface
    constexpr std::uint32_t kMenuMemoryTag = 0x46;

    TutorialAllocTagGuard tagGuard(kMenuMemoryTag);
    return new KinectMenu();
}
