// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b4de0 RemoveMusicType_11b4de0
// CI hash: 0x11b4de0 ?RemoveMusicType_11b4de0@@YA_NAEAUMusicTypeQueue_11b5140@@AEBQEBUBSMusicEvent@@@Z
// Adapted bodies: SiftDown_11b4de0 follows the frame of SiftDown in the merged bscore/BinaryHeap9f1520.cpp (CC0-1.0), on the queue of the included header.
#include "FreeFunction_11b4de0.h"

#include <utility>

// Moves the entry at the given place towards the back, past every child that it is below.
static inline void SiftDown_11b4de0(MusicTypeQueue_11b5140& a_queue, std::uint32_t a_index)
{
    auto& entries = a_queue.entries;
    if (a_index >= entries.iSize / 2) {
        return;
    }

    // The moved entry, held apart while its children are shifted. It is copied as raw storage, as a heap for any type of entry does.
    BSIMusicType* storage[1];
    memcpy_s(storage, sizeof(storage), &entries[a_index], sizeof(storage));
    BSIMusicType* const& entry = storage[0];
    const std::uint32_t start = a_index;
    while (a_index < entries.iSize / 2) {
        std::uint32_t child = 2 * a_index + 1;
        if (child < entries.iSize - 1) {
            BSIMusicType* const children[] = { entries[child], entries[child + 1] };
            if (MusicTypeQueue_11b5140::IsBelow(children[0], children[1])) {
                ++child;
            }
        }
        if (MusicTypeQueue_11b5140::IsBelow(entries[child], entry)) {
            break;
        }
        memcpy_s(&entries[a_index], sizeof(entry), &entries[child], sizeof(entry));
        a_index = child;
    }
    if (a_index != start) {
        memcpy_s(&entries[a_index], sizeof(entry), storage, sizeof(storage));
    }
}

// Removes the event's music type: the last entry takes its place and moves back to where its priority puts it.
bool RemoveMusicType_11b4de0(MusicTypeQueue_11b5140& a_queue, const BSMusicEvent* const& a_event)
{
    bool removed = false;
    for (std::uint32_t i = 0; i < a_queue.entries.iSize; ++i) {
        if (a_queue.entries[i] == a_event->musicType) {
            if (i == a_queue.entries.iSize - 1) {
                --a_queue.entries.iSize;
            } else {
                std::swap(a_queue.entries[i], a_queue.entries[a_queue.entries.iSize - 1]);
                --a_queue.entries.iSize;
                SiftDown_11b4de0(a_queue, i);
            }
            i = a_queue.entries.iSize;
            removed = true;
        }
    }
    return removed;
}
