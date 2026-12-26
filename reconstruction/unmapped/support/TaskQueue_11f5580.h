// Source exposure: mixed (this project's unit for 0x14caf90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskHandle_11f5580, QueuedTask_11f5580, TaskQueue_11f5580: GUESS(low) STANDIN
// object, a_other, old, added, number, task, Push, a_task, unk00, lock, tasks, guard: GUESS(low)
// BSSpinLock, BSSpinLockGuard, BSTArray, BSTArrayHeapAllocator, Task11f3dd0, IncRef, DecRef, Add: from the included headers, labelled there
#pragma once

#include "bsscript/VirtualMachine_14caf90.h"
#include "skyrim_shared/pathfinding/TaskTable11f3dd0.h"

#include <cstddef>
#include <cstdint>

// Holds a reference to a task.
class TaskHandle_11f5580
{
public:
    TaskHandle_11f5580() : object(nullptr) {}

    ~TaskHandle_11f5580()
    {
        if (object) {
            object->DecRef();
        }
    }

    // Takes a reference to the other task and drops the one held before.
    TaskHandle_11f5580& operator=(const TaskHandle_11f5580& a_other)
    {
        if (a_other.object != object) {
            Task11f3dd0* const old = object;
            Task11f3dd0* const added = a_other.object;
            if (added) {
                added->IncRef();
            }
            object = added;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    Task11f3dd0* object;  // 00
};

// guess: a task with a number.
struct QueuedTask_11f5580
{
    QueuedTask_11f5580(const QueuedTask_11f5580& a_other)
    {
        number = a_other.number;
        task = a_other.task;
    }

    std::uint32_t      number;  // 00
    TaskHandle_11f5580 task;    // 08
};
static_assert(sizeof(QueuedTask_11f5580) == 0x10, "queued task size");

// guess: the tasks that wait for a thread.
class TaskQueue_11f5580
{
public:
    void Push(const QueuedTask_11f5580& a_task);  // compared: 0x11f5580

    std::uint64_t                                       unk00;  // 00
    BSSpinLock                                          lock;   // 08
    BSTArray<QueuedTask_11f5580, BSTArrayHeapAllocator> tasks;  // 10
};
static_assert(offsetof(TaskQueue_11f5580, tasks) == 0x10, "tasks offset");
