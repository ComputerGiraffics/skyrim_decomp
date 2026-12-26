// Source exposure: mixed (CrashLogger PDB names; names through the included headers; the executable's run-time type information; the pinned image listing; declarations of unmapped/buffers/LockedSource_F063_3ccde0.h, unmapped/support/TutorialMenu_9878e0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x9878e0 (reconstruction/unmapped/support/TutorialMenu_9878e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// KinectMenu: EXE_RTTI STANDIN; declared again with its two bases, because the merged KinectMenu declarations (skyrim/interface/KinectMenu_5b8770.h and others) lack the members that building it uses; only those are declared
// KinectSourceOwner, gKinectSourceOwner, unk00, source, value38, CreateMenu, kScaleMode, kMenuFlags, kDepthPriority, kMenuMemoryTag, gKinectMenuName, gKinectRootPath: GUESS(low)
// KinectMenu::sub_14053BBA0: CRASHLOGGER_PDB(59818@2026.10.24)
// Add, LockedSource_F063_3ccde0, p117_3ccde0, Sink: from unmapped/buffers/LockedSource_F063_3ccde0.h, labelled there
// Alloc, GetVariable, LoadMovie, TutorialAllocTagGuard, TutorialMenu, TutorialMenuBase, TutorialValue30, g_tutorialGlobalHeap, g_tutorialScaleformMgr, movie10, flags1C, depthPriority18: from unmapped/support/TutorialMenu_9878e0.h, labelled there
// a_event, a_source, a_size, a_ptr: GUESS(low); names chosen here
// ProcessEvent, Event: from unmapped/buffers/LockedArray_3ccde0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/LockedSource_F063_3ccde0.h"
#include "TutorialMenu_9878e0.h"

extern const char gKinectMenuName[];
extern const char gKinectRootPath[];

// The object that sends the events the menu listens to.
struct KinectSourceOwner
{
    std::uint8_t                           unk00[0x08];  // 00
    p117_3ccde0::LockedSource_F063_3ccde0  source;       // 08
};

extern KinectSourceOwner* gKinectSourceOwner;

// The menu that listens to the events of the Kinect source.
class KinectMenu : public TutorialMenuBase, public p117_3ccde0::Sink
{
public:
    // Loads the movie, keeps its root object, then sets the menu up and starts listening.
    KinectMenu()
    {
        // how the movie is scaled to the screen
        constexpr std::uint32_t kScaleMode = 3;
        // guess: how this menu behaves, and its place in the stack of menus
        constexpr std::uint32_t kMenuFlags = 0x18800;
        constexpr std::uint8_t  kDepthPriority = 6;

        if (g_tutorialScaleformMgr->LoadMovie(this, movie10, gKinectMenuName, kScaleMode, 0.0f)) {
            movie10->GetVariable(&value38, gKinectRootPath);
        }
        flags1C = kMenuFlags;
        depthPriority18 = kDepthPriority;
        sub_14053BBA0();
        gKinectSourceOwner->source.Add(this);
    }

    unsigned ProcessEvent(const p117_3ccde0::Event* a_event, p117_3ccde0::LockedSource_F063_3ccde0* a_source) override;

    void sub_14053BBA0();

    // Takes the memory from the interface heap.
    static void* operator new(std::size_t a_size)
    {
        return g_tutorialGlobalHeap->Alloc(a_size, 0u);
    }

    static void operator delete(void* a_ptr);

    static KinectMenu* CreateMenu();  // compared: 0x5b8b10

    TutorialValue30 value38;  // 38
};
static_assert(sizeof(KinectMenu) == 0x50, "KinectMenu size");
