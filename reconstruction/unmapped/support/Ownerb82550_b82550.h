// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; hkbWorld_ad98a0.h, hkReferencedObject.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkSmallArray, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpConstraintListener, constraintBreakingCallback: from bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// hkpConstraintInstance: EXE_RTTI STANDIN; partial view with the base the type information gives; only what the code uses is declared
// m_listeners, hkpConstraintBrokenEvent, m_constraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10: GUESS(low) STANDIN; only what the code uses is declared
// Ownerb82550, Ownerb82550::Functionb82550, a_event, instance, i, j, g_timerName19f57b8: GUESS(low) STANDIN; g_timerName19f57b8 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

// guess: partial view of the constraint; its list of listeners; unk10 only keeps the offset. The merged hkpPhysicsSystem_b7afa0.h has an empty
// stand-in for this class, hkpConstraintInstance_b7afa0, but cannot be included together with hkpConstrainedSystemFilter_ba56a0.h.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x30];  // 10
    hkSmallArray<hkpConstraintListener*> m_listeners;  // 40
};
static_assert(offsetof(hkpConstraintInstance, m_listeners) == 0x40, "m_listeners offset");

// guess: partial view of the event; the constraint it is about; unk00 only keeps its offset.
struct hkpConstraintBrokenEvent
{
    std::uint8_t unk00[0x8];  // 00
    hkpConstraintInstance* m_constraintInstance;  // 08
};
static_assert(offsetof(hkpConstraintBrokenEvent, m_constraintInstance) == 0x8, "m_constraintInstance offset");

// guess: the name the listener calls are timed under.
extern const char g_timerName19f57b8[];

// guess: holds the function at 0xb82550; its own class is not known.
class Ownerb82550
{
public:
    // guess: takes the constraint of the event and calls constraintBreakingCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Functionb82550(hkpConstraintBrokenEvent* a_event);
};
