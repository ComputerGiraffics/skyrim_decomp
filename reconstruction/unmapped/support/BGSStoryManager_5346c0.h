// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; main's skyrim_shared/quest/BGSStoryEventManager_36dc90.h, skyrim_shared/audio/Owner532f30.h, bscore/Unlock118990.h, unmapped/support/FreeFunction_533630.h, unmapped/leaves/Unk5331e0_5331e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSStoryManager_5346c0::AddLogEntry.
// NodePassed, UnfilledAliases, TimedOutEvent, MaxQuests, QuestPassed, FinishedEvent, NodeFailed, QuestFailed, RunOnce, StartEvent, WaitingForReset, TimedOutAliases, cbuf, cparentDashes, depth, parent, i, peventbuf, eventData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp
// BGSStoryManager_5346c0::AddLogEntry, BSLog_5346c0, LOG_ENTRY_TYPE, GetFormEditorID, WriteEntry, pLog, eventID, eventIndex, pParent, aeType, apEvent, apForm, apParentForm, abConsumedEvent, afTimePassed, afTimeUntilReset: GUESS(low); the sibling's words, in a class named here
// BGSStoryManager_5346c0, BGSStoryEvent_5346c0, BGSStoryManagerTreeForm_5346c0, BGSStoryManagerNodeBase_5346c0: STANDIN GUESS(low); partial views of the classes of those names: what the code uses
// MemoryManager, EnsureInit, Alloc, instance, initState, a_state, a_size, a_alignment, a_aligned, a_memory, unk00, unk08, unk10, unk14, unk18, unk20, unk28, unk30, unk38, unk40, unk42, g_flag2_5346c0, g_value_20b3b28, Unk_00 to Unk_31: GUESS(low); names chosen here
// Function118990, Unlock118990: from bscore/Unlock118990.h, labelled there
// Function532f30, Owner532f30: from skyrim_shared/audio/Owner532f30.h, labelled there
// BGSStoryEventManager, lookup, registeredEvents: from skyrim_shared/quest/BGSStoryEventManager_36dc90.h, labelled there
// Function5331e0, Unk5331e0, ValueEntry5331e0, named: from unmapped/leaves/Unk5331e0_5331e0.h, labelled there
// Function533630: from unmapped/support/FreeFunction_533630.h, labelled there
// kText_18e7590, kText_18e75c0, kText_18e75e0, kText_18e7600, kText_18e7618, kText_18e7640, kText_18e7690, kText_18e76e0, kText_18e7720, kText_18e7730, kText_18e7740, kText_18e7760, kText_18e7788, kText_18e77b0, kText_18e77e0, kText_18e77f8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/Unlock118990.h"
#include "../../skyrim_shared/audio/Owner532f30.h"
#include "../../skyrim_shared/quest/BGSStoryEventManager_36dc90.h"
#include "../leaves/Unk5331e0_5331e0.h"
#include "FreeFunction_533630.h"

// Texts of the game, referenced by address.
extern const char kText_18e7590[];  // data: 0x18e7590
extern const char kText_18e75c0[];  // data: 0x18e75c0
extern const char kText_18e75e0[];  // data: 0x18e75e0
extern const char kText_18e7600[];  // data: 0x18e7600
extern const char kText_18e7618[];  // data: 0x18e7618
extern const char kText_18e7640[];  // data: 0x18e7640
extern const char kText_18e7690[];  // data: 0x18e7690
extern const char kText_18e76e0[];  // data: 0x18e76e0
extern const char kText_18e7720[];  // data: 0x18e7720
extern const char kText_18e7730[];  // data: 0x18e7730
extern const char kText_18e7740[];  // data: 0x18e7740
extern const char kText_18e7760[];  // data: 0x18e7760
extern const char kText_18e7788[];  // data: 0x18e7788
extern const char kText_18e77b0[];  // data: 0x18e77b0
extern const char kText_18e77e0[];  // data: 0x18e77e0
extern const char kText_18e77f8[];  // data: 0x18e77f8

// The game heap; only what creating the log needs.
class MemoryManager
{
public:
    // The heap is set up on first use.
    static MemoryManager& GetSingleton()
    {
        if (initState != 2) {
            instance.EnsureInit(&initState);
        }
        return instance;
    }

    void  EnsureInit(std::uint32_t* a_state);  // external: 0xcde810
    void* Alloc(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // external: 0xcde250

    static MemoryManager instance;  // external
    static std::uint32_t initState;  // external
};

// Partial view of BGSStoryEvent: eventID and eventIndex.
struct BGSStoryEvent_5346c0
{
    std::uint32_t eventID;     // 00
    std::uint32_t eventIndex;  // 04
};

// Partial view of BGSStoryManagerTreeForm: its table up to the last slot that is called.
class BGSStoryManagerTreeForm_5346c0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual const char *GetFormEditorID() const;  // 32
};
static_assert(sizeof(BGSStoryManagerTreeForm_5346c0) == 0x8, "BGSStoryManagerTreeForm_5346c0 size");

// Partial view of BGSStoryManagerNodeBase: pParent; the unknown members only keep the places.
class BGSStoryManagerNodeBase_5346c0 : public BGSStoryManagerTreeForm_5346c0
{
public:
    std::uint64_t                   unk08[4];  // 08
    BGSStoryManagerNodeBase_5346c0* pParent;   // 28
};

// What the code uses of BSLog: the unknown members only keep the places.
struct BSLog_5346c0
{
    // Takes the object's memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::GetSingleton().Alloc(a_size, 0, false); }
    static void operator delete(void* a_memory, std::size_t a_size);  // external: 0x15a743c

    // Opens the log file of that name.
    BSLog_5346c0(const char *, const char *, bool, std::uint32_t, std::uint32_t);
    // Adds one line to the log.
    bool WriteEntry(const char *, bool);

    // What the constructor sets up.
    void*         unk00;        // 00
    void*         unk08;        // 08
    bool          unk10;        // 10
    std::uint32_t unk14;        // 14
    void*         unk18;        // 18
    void*         unk20;        // 20
    std::uint32_t unk28;        // 28
    void*         unk30;        // 30
    void*         unk38;        // 38
    std::uint16_t unk40;        // 40
    std::uint8_t  unk42[0x16];  // 42
};
static_assert(sizeof(BSLog_5346c0) == 0x58, "BSLog_5346c0 size");

// Partial view of BGSStoryManager: pLog; the unknown members only keep the places.
struct BGSStoryManager_5346c0
{
    enum LOG_ENTRY_TYPE
    {
        StartEvent,
        TimedOutEvent,
        FinishedEvent,
        NodePassed,
        NodeFailed,
        MaxQuests,
        WaitingForReset,
        RunOnce,
        QuestPassed,
        QuestFailed,
        UnfilledAliases,
        TimedOutAliases,
    };

    void AddLogEntry(LOG_ENTRY_TYPE aeType, const BGSStoryEvent_5346c0 *apEvent, BGSStoryManagerTreeForm_5346c0 *apForm, BGSStoryManagerNodeBase_5346c0 *apParentForm, bool abConsumedEvent, float afTimePassed, float afTimeUntilReset);

    std::uint64_t unk00[11];  // 00
    BSLog_5346c0* pLog;       // 58
};

extern bool g_flag2_5346c0;  // address 0x20b3b10
extern int g_value_20b3b28;  // address 0x20b3b28
