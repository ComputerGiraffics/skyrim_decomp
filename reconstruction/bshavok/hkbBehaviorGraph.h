// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, sub_1409F1790, uniqueIDPool, nodeTemplateToCloneMap, nextUniqueID: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraphData, data, attributeDefaults, variableInfos, stringData, hkbVariableInfo, hkbBehaviorGraphStringData, variableNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGenerator, hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionace3b0, Functionacead0, a_node: GUESS(low); CrashLogger files both functions under this class
// role, type, unknown00, unknown05, unknown30, unknown48, unknown60, unknown90, unknownE8, unknown12C, HavokText, HavokText::address, HavokText::GetText, kFlagBit: GUESS(low)
// Mapb2ebd0: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "hkArray.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

class Mapb2ebd0;

// A Havok string: the lowest bit of the stored pointer is a flag, not part of the address.
struct HavokText
{
    static constexpr std::uintptr_t kFlagBit = 1;

    // Returns the text without the flag bit.
    const char* GetText() const { return reinterpret_cast<const char*>(address & ~kFlagBit); }

    std::uintptr_t address;  // 00
};

struct hkbVariableInfo
{
    std::uint8_t role[4];    // 00
    std::int8_t  type;       // 04
    std::uint8_t unknown05;  // 05
};
static_assert(sizeof(hkbVariableInfo) == 6, "hkbVariableInfo size");

// Partial view: the names of the graph's variables.
class hkbBehaviorGraphStringData
{
public:
    std::uint8_t       unknown00[0x30];  // 00
    hkArray<HavokText> variableNames;    // 30
};

struct hkbBehaviorGraphData
{
    std::uint8_t unknown00[0x10];      // 00
    hkArray<float> attributeDefaults;  // 10
    hkArray<hkbVariableInfo> variableInfos;           // 20
    std::uint8_t unknown30[0x48];                    // 30
    hkRefPtr<hkbBehaviorGraphStringData> stringData;  // 78
};
static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData layout");

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::int32_t sub_1409F1790() const;
    // guess: returns the clone that stands for a_node in this graph. Returns a_node itself when it is a clone already, when
    // the graph has no map, or when the map has no entry for it.
    hkbNode* Functionace3b0(hkbNode* a_node) const;  // compared: 0xace3b0, in unmapped/support/hkbBehaviorGraph_ace3b0.cpp
    // Takes the last id out of uniqueIDPool and returns it. When the pool is empty, returns nextUniqueID and counts it up.
    std::int16_t Functionacead0();  // compared: 0xacead0, in unmapped/support/hkbBehaviorGraph_acead0.cpp

    std::uint8_t unknown48[0x8];         // 48
    hkArray<std::int16_t> uniqueIDPool;  // 50
    std::uint8_t unknown60[0x28];        // 60
    hkRefPtr<hkbBehaviorGraphData> data; // 88
    std::uint8_t unknown90[0x50];        // 90
    Mapb2ebd0* nodeTemplateToCloneMap;   // E0
    std::uint8_t unknownE8[0x42];        // E8
    std::int16_t nextUniqueID;           // 12A
    std::uint8_t unknown12C[0x4];        // 12C
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
static_assert(offsetof(hkbBehaviorGraph, uniqueIDPool) == 0x50, "hkbBehaviorGraph::uniqueIDPool offset");
static_assert(offsetof(hkbBehaviorGraph, data) == 0x88, "hkbBehaviorGraph::data offset");
static_assert(offsetof(hkbBehaviorGraph, nodeTemplateToCloneMap) == 0xE0, "hkbBehaviorGraph::nodeTemplateToCloneMap offset");
static_assert(offsetof(hkbBehaviorGraph, nextUniqueID) == 0x12A, "hkbBehaviorGraph::nextUniqueID offset");
