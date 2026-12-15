// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges, ExtraFactionChanges::~ExtraFactionChanges, ::factionChanges, ::crimeFaction, ::removeCrimeFaction, ::pad31, ::pad32, ::pad34, FACTION_RANK, FACTION_RANK::faction, ::rank, TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::pad0C, BSTArrayBase::pad04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// FACTION_RANK::pad09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // out of line
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

struct BSTArrayBase
{
    ~BSTArrayBase();  // out of line

    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class TESFaction;

struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
    std::uint8_t pad09[7];  // 09
};

class ExtraFactionChanges : public BSExtraData
{
public:
    ExtraFactionChanges();

    BSTArray<FACTION_RANK> factionChanges;  // 10
    TESFaction* crimeFaction;               // 28
    bool removeCrimeFaction;                // 30
    std::uint8_t pad31;                     // 31
    std::uint16_t pad32;                    // 32
    std::uint32_t pad34;                    // 34
};
static_assert(sizeof(ExtraFactionChanges) == 0x38, "ExtraFactionChanges size");
