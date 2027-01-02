// Source exposure: mixed (names from the 2013 linker map; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; QueuedPathData as the merged unmapped/support/ScatterTable8dd5f0.h had it.
// SPDX-License-Identifier: CC0-1.0
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// CombatPathManager, CombatPathManager::QueuedPathData, CombatPathManager::QueuedPathData::~QueuedPathData: SYMBOLS(tesv-2013-map); the map has a hash table from CombatPath* to this type
// CombatPathManager::GetPath, apPath, arspRequest, arspPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SingletonBase8dc950, Obj8dc950, g_combatPathManager3254a80, QueuedPathData::unk00, QueuedPathData::unk08, QueuedPathData::unk10, unk00: GUESS(low)
#pragma once

#include <cstdint>

class BSPathingRequest;
class BSPathingSolution;
class CombatPath;
struct Obj8dc950;

template <class T>
class BSTSmartPointer;

// The one path manager of the combat code. Obj8dc950 is the complete class; the merged constructor has that name.
extern Obj8dc950* g_combatPathManager3254a80;  // data at 0x3254a80

// Enters the manager as the one of its kind while it is being made.
struct SingletonBase8dc950
{
    SingletonBase8dc950();
    ~SingletonBase8dc950();  // callee at 0x8dd6d0

    std::uint32_t unk00;  // 00
};

// Looks after the paths that fighting actors have asked for. Partial view: the lock and the table follow in Obj8dc9a0.h.
class CombatPathManager : public SingletonBase8dc950
{
public:
    // What the manager keeps for one path. Only its destructor is used here; the members are the three counted
    // pointers that destructor releases.
    struct QueuedPathData
    {
        ~QueuedPathData();  // callee at 0x8dd7a0, declared only

        void* unk00;  // 00
        void* unk08;  // 08
        void* unk10;  // 10
    };
    static_assert(sizeof(QueuedPathData) == 0x18, "QueuedPathData size");

    bool GetPath(const CombatPath* apPath, BSTSmartPointer<BSPathingRequest>& arspRequest, BSTSmartPointer<BSPathingSolution>& arspPath);  // callee at 0x8dcdd0
};
