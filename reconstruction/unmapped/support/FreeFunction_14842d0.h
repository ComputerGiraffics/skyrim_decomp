// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the first half is the merged Function12fc220.
// SPDX-License-Identifier: CC0-1.0
// Function14842d0, Owner_14842d0, Counter_14842d0, Work_14842d0, Task_14842d0, TaskTest_14842d0, PrepareOwner_1382d40, Push_12dd9e0, FirstSlot, Finish, GetCounter, Count, VFunc0, VFunc1, VFunc2, VFunc3, VFunc4, VFunc5, VFunc6, task, unk08, unk10, isOpen, unk12, begin20, end28, unk30, count38, inline40, unk50, lockE0, unkE8, unk198, unk1A0, queue1238, task1240, isWaiting1250, owner, a_holder, a_task: GUESS(low)
// Slot_12fc220, LockObj_12fc220, Item_12fc220, LockGuard_12fc220: from FreeFunction_12fc220.h, labelled there; Holder_12dd9e0: from FreeFunction_12dd9e0.h; UniquePtr: from UniquePtr.h
#pragma once

#include "FreeFunction_12dd9e0.h"
#include "FreeFunction_12fc220.h"
#include "UniquePtr.h"

#include <atomic>

// Tells how many things are still open.
struct Counter_14842d0
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual std::int64_t Count();  // 05
};

// Work that is waiting, with the function that gives it up.
class Work_14842d0;
using Task_14842d0 = bnet::UniquePtr<Work_14842d0>;

// Says whether there is waiting work.
struct TaskTest_14842d0
{
    explicit operator bool() const { return task.Get() != nullptr; }

    const Task_14842d0& task;  // 00
};

// The same layout as Owner_12fc220 at the start, with work that waits until everything is closed.
struct Owner_14842d0
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void VFunc6();
    virtual void Finish();                  // 07
    virtual Counter_14842d0* GetCounter();  // 08

    // The slots, or the one inside the owner when there are none.
    Slot_12fc220* FirstSlot()
    {
        if (begin20 != end28) {
            return begin20;
        }
        return &inline40;
    }

    std::uint64_t     unk08;         // 0008
    std::uint8_t      unk10;         // 0010
    std::atomic<bool> isOpen;        // 0011
    std::uint8_t      unk12[0xE];    // 0012
    Slot_12fc220*     begin20;       // 0020
    Slot_12fc220*     end28;         // 0028
    std::uint64_t     unk30;         // 0030
    std::int64_t      count38;       // 0038
    Slot_12fc220      inline40;      // 0040
    std::uint8_t      unk50[0x90];   // 0050
    LockObj_12fc220   lockE0;        // 00E0
    std::uint8_t      unkE8[0xB0];   // 00E8
    std::uint64_t     unk198;        // 0198
    std::uint8_t      unk1A0[0x1098];// 01A0
    Holder_12dd9e0    queue1238;     // 1238
    Task_14842d0      task1240;      // 1240
    std::atomic<bool> isWaiting1250; // 1250
};
static_assert(offsetof(Owner_14842d0, unk198) == 0x198, "Owner_14842d0::unk198 offset");
static_assert(offsetof(Owner_14842d0, isWaiting1250) == 0x1250, "Owner_14842d0::isWaiting1250 offset");

void PrepareOwner_1382d40(Owner_14842d0* owner);                  // callee at 0x1382d40
void Push_12dd9e0(Holder_12dd9e0* a_holder, Task_14842d0&& a_task);  // callee at 0x12dd9e0, matched as Function12dd9e0; guess: it takes the work over

void Function14842d0(Owner_14842d0* owner);  // compared: 0x14842d0
