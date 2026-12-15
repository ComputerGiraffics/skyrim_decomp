// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicPaletteTrack, BGSMusicPaletteTrack::~BGSMusicPaletteTrack, ::layers, ::playingIndexes, ::duration, ::fadeOutTime, ::pad7C, ::playTime, ::pauseTime, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::data, ::capacity, ::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::pad0C, ::pad14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/audio/BGSMusicTrack_326d50.h"

template <class T>
class BSTArray
{
public:
    ~BSTArray();

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BGSMusicPaletteTrack : public BGSMusicTrack
{
public:
    BGSMusicPaletteTrack();

    BSTArray<BSIMusicTrack*> layers[3];  // 20
    std::int32_t playingIndexes[3];      // 68
    float duration;                      // 74
    float fadeOutTime;                   // 78
    std::uint32_t pad7C;                 // 7C
    std::uint64_t playTime;              // 80
    std::uint64_t pauseTime;             // 88
};
static_assert(offsetof(BGSMusicPaletteTrack, layers) == 0x20, "layers offset");
static_assert(sizeof(BGSMusicPaletteTrack) == 0x90, "BGSMusicPaletteTrack size");
