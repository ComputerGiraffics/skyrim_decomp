// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveMusicType_11b4de0, SiftDown_11b4de0, a_queue, a_event, a_index: GUESS(low)
// BSMusicEvent, BSMusicEvent::musicType, BSMusicEvent::msgType, MUSIC_MESSAGE_TYPE, kAdd, kRemove, kRemoveImmediate, kPause, kUnpause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMusicEvent::unk0C: GUESS(low); the community header calls it padding
// MusicTypeQueue_11b5140, IsBelow, BSIMusicType: from unmapped/support/FreeFunction_11b5140.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../unmapped/support/FreeFunction_11b5140.h"

// A request to the music manager: a music type and what to do with it.
struct BSMusicEvent
{
    enum class MUSIC_MESSAGE_TYPE
    {
        kAdd,
        kRemove,
        kRemoveImmediate,
        kPause,
        kUnpause
    };

    BSIMusicType*      musicType;  // 00
    MUSIC_MESSAGE_TYPE msgType;    // 08
    std::uint32_t      unk0C;      // 0C
};
static_assert(sizeof(BSMusicEvent) == 0x10, "BSMusicEvent size");

// Takes the music type that the event names out of the queue and tells whether it was there.
bool RemoveMusicType_11b4de0(MusicTypeQueue_11b5140& a_queue, const BSMusicEvent* const& a_event);  // compared: 0x11b4de0
