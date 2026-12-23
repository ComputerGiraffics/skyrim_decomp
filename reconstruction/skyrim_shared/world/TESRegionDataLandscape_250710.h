// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing after the inline constructor in the merged header unmapped/support/TESRegionDataLandscape_250a90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor of TESRegionDataLandscape (unmapped/support/TESRegionDataLandscape_250a90.h of this repository)
// TESRegionDataLandscape, TESRegionData: EXE_RTTI
// TESRegionDataLandscape, TESRegionData, TESTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESRegionDataLandscape::icon, TESTexture::textureName, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataLandscape::TESRegionDataLandscape, TESRegionData::TESRegionData, TESTexture::TESTexture, BSFixedString::operator=, a_size, a_other, a_text, text, entry, unk08, newIcon, fileName, kFormContext: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSFixedString
{
public:
    BSFixedString& operator=(const char* a_text);  // compared callee: 0xeb1120

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESTexture
{
public:
    TESTexture();           // callee at 0x1f2950, not compared here
    virtual ~TESTexture();  // 00

    // Textures come from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString textureName;  // 08
};
static_assert(offsetof(TESTexture, textureName) == 0x8, "textureName offset");
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESRegionData
{
public:
    TESRegionData(const TESRegionData& a_other);  // compared callee: 0x24fe90
    virtual ~TESRegionData();                     // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataLandscape : public TESRegionData
{
public:
    TESRegionDataLandscape(const TESRegionDataLandscape& a_other);  // compared: 0x250710
    ~TESRegionDataLandscape() override;                             // 00

    TESTexture* icon;  // 10
};
static_assert(offsetof(TESRegionDataLandscape, icon) == 0x10, "icon offset");
static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape size");
