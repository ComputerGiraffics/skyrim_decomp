// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuManager, MenuManager::MenuManager: CRASHLOGGER_PDB(59818@2026.10.24)
// menu, create, MenuOpenCloseEvent, MenuModeChangeEvent, IMenu, UIMenuEntry, UI::menuStack, UI::menuMap, UI::processMessagesLock, UI::numPausesGame, UI::numItemMenus, UI::numDisablePauseMenu, UI::numAllowSaving, UI::numDontHideCursorWhenTopmost, UI::numCustomRendering, UI::numApplicationMenus, UI::modal, UI::uiTimer, UI::menuSystemVisible, UI::closingAllMenus: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, messages, poolUsed, messagePool, unk348, MenuCursor, MenuCursor::cursorPosX, MenuCursor::cursorPosY, MenuCursor::safeZoneX, MenuCursor::safeZoneY, MenuCursor::screenWidthX, MenuCursor::screenWidthY, MenuCursor::cursorSensitivity, MenuCursor::unk20, MenuCursor::unk24, MenuCursor::defaultMouseSpeed, MenuCursor::showCursorCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTCommonStaticMessageQueue: EXE_RTTI
// BSTCommonMessageQueue, lock, queueBuffer, numEntries, pushIdx, popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PooledMessage1169070, Timer, Singleton, MenuTable1169070, endEntry, current, storage, Get, Cursor, unk00, unk0C, g_defaultCursorSpeed1a9bea8, Entry: GUESS(low) STANDIN
// BSTHashMap4b6800, BSTScatterTable4b6800: from bscore/BSTHashMap4b6800.h, labelled there
// BSTEventSource, BSTArray, BSSpinLock: from bssystem/FreeFunction_1ef160.h, labelled there
// UIMessage, BSFixedString_char_83b572b4: from generated/crashlogger_pdb/types/UIMessage.h, labelled there
// The map uses the sentinel convention in CommonLibSSE-NG b93280e, include/RE/B/BSTHashMap.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_1_o2.cpp:82 resembles Singleton::Singleton (CC0-1.0, found by origin check, not opened or adapted).
#pragma once
#include <new>

#include "skyrim/interface/IMenu.h"
#include "skyrim/interface/MenuCursor_117a640.h"
#include "bssystem/FreeFunction_1ef160.h"
#include "bscore/BSTHashMap4b6800.h"
#include "bscore/BSTimer_17ac770.h"
#include "bscore/AutoMemContext.h"
#include "generated/crashlogger_pdb/types/UIMessage.h"

struct MenuOpenCloseEvent;
struct MenuModeChangeEvent;
// MenuManager_1169530.h includes an incompatible definition of the menu map.
struct UIMenuEntry
{
    GPtr<IMenu> menu;
    IMenu* (*create)();
};

template<class T>
struct Singleton
{
    std::uint8_t unk00;
    static T* current;
    static std::uint64_t storage[];
    // Register the instance before its members initialize.
    Singleton() { current = static_cast<T*>(this); }
    ~Singleton();
    // Build the singleton in its permanent slot.
    static T* Get()
    {
        if (!current) {
            current = ::new (storage) T;
        }
        return current;
    }
};

template<class K, class V>
struct MenuTable1169070 : BSTHashMap4b6800<K, V>
{
    using Entry = typename BSTScatterTable4b6800<K, V>::Entry;
    static std::uint32_t endEntry;
    // Leave all buckets unallocated until the first insertion.
    MenuTable1169070()
    {
        this->table.capacity = 0;
        this->table.freeCount = 0;
        this->table.unk0C = 0;
        // The end marker is compared by address and never dereferenced.
        this->table.sentinel = reinterpret_cast<Entry*>(&endEntry);
        this->table.entries = nullptr;
    }
    ~MenuTable1169070();
};

template<class T>
struct BSTCommonMessageQueue
{
    virtual ~BSTCommonMessageQueue();
    std::uint32_t lock = 0;
    std::uint32_t unk0C;
};

template<class T, std::size_t N>
struct BSTCommonStaticMessageQueue : BSTCommonMessageQueue<T>
{
    // Reset both ends of the ring.
    BSTCommonStaticMessageQueue() : numEntries(0), pushIdx(0), popIdx(0) {}
    ~BSTCommonStaticMessageQueue() override;
    T queueBuffer[N];
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};

// The generated message layout omits the lifetime of the pooled messages.
struct PooledMessage1169070 : UIMessage
{
    PooledMessage1169070(); // 0x1ae4e0
    ~PooledMessage1169070(); // 0x1b3050
};

struct UIMessageQueue : Singleton<UIMessageQueue>
{
    BSTCommonStaticMessageQueue<UIMessage*, 100> messages;
    MenuTable1169070<std::uintptr_t, std::uintptr_t> unk348;
    std::uint32_t poolUsed = 0;
    PooledMessage1169070 messagePool[64];
};
static_assert(offsetof(UIMessageQueue, messagePool) == 0x380, "pool offset");

// As in MapMenu_99cd70.h, which declares its own cursor type.
extern const float g_defaultCursorSpeed1a9bea8;
// Both cursor positions and dimensions start at zero.
struct Cursor : MenuCursor
{
    static Cursor* current;
    static std::uint64_t storage[];
    // Start hidden with default mouse sensitivity.
    Cursor()
    {
        cursorPosX = cursorPosY = 0.0f;
        safeZoneX = safeZoneY = 0.0f;
        screenWidthX = screenWidthY = 0.0f;
        cursorSensitivity = g_defaultCursorSpeed1a9bea8;
        unk20 = 0.5f;
        unk24 = 3.0f;
        defaultMouseSpeed = 0.0f;
        showCursorCount = 0;
    }
};

// BSTimer_17ac770.h leaves construction out of line. Here the smoothing state is set first.
struct Timer : BSTimer
{
    // Start with no smoothing samples.
    Timer()
    {
        smoothingBuffer = nullptr;
        runTimeMS = 0;
        smoothingSampleCount = 0;
        smoothingBufferIndex = 0;
        InitTimer(0);
    }
    ~Timer();
};

// The other menu manager headers expose only the table or a subset of counters.
struct MenuManager : Singleton<MenuManager>, BSTEventSource<MenuOpenCloseEvent>, BSTEventSource<MenuModeChangeEvent>, BSTEventSource<void*>
{
    MenuManager();
    BSTArray<GPtr<IMenu>> menuStack;
    MenuTable1169070<BSFixedString_char_83b572b4, UIMenuEntry> menuMap;
    BSSpinLock processMessagesLock;
    std::uint32_t numPausesGame;
    std::uint32_t numItemMenus;
    std::uint32_t numDisablePauseMenu;
    std::uint32_t numAllowSaving;
    std::uint32_t numDontHideCursorWhenTopmost;
    std::uint32_t numCustomRendering;
    // NOTE: original leaves this counter untouched on construction.
    std::uint32_t numApplicationMenus;
    bool modal;
    Timer uiTimer;
    bool menuSystemVisible;
    bool closingAllMenus;
};
static_assert(offsetof(MenuManager, menuMap) == 0x128, "map offset");
static_assert(sizeof(MenuManager) == 0x1C8, "menu manager size");
