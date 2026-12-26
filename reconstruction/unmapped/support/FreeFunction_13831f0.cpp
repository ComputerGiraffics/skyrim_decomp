// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13831f0 QueuePair_13831f0::Function13831f0
// CI hash: 0x13831f0 ?Function13831f0@QueuePair_13831f0@@QEAA?AUItem_13831f0@@XZ
// Adapted bodies: none.
#include "FreeFunction_13831f0.h"

#include <utility>

// Pops the next item from the inactive queue, swapping and clearing queues when the read cursor reaches the end.
Item_13831f0 QueuePair_13831f0::Function13831f0()
{
    ScopedLock_13831f0 guard(&popLock);

    auto& inactive = queues[activeIndex ^ 1];
    if (readIndex >= inactive.items.size()) {
        inactive.items.clear();
        readIndex = 0;

        EnterLock_13831f0(&queues[0].lock);
        EnterLock_13831f0(&queues[1].lock);
        activeIndex ^= 1;
        LeaveLock_13831f0(&queues[1].lock);
        LeaveLock_13831f0(&queues[0].lock);
    }

    auto& readQueue = queues[activeIndex ^ 1];
    if (readQueue.items.empty()) {
        return Item_13831f0();
    }
    return std::move(readQueue.items[readIndex++]);
}
