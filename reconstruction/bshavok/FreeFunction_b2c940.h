// Source exposure: mixed (the pinned image listing and its reflection data; the public Fallout 4 sibling decompilation, through the merged hkbCompiledExpressionSet_b00f90.h; through the included header, run-time type information, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the map class follows the merged hkbCompiledExpressionSet_b00f90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_0_o2.cpp:267 (the map template, through the merged hkbCompiledExpressionSet_b00f90.h; not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417d09c0.cpp:46 resembles hkStringMap::insert (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_o2_3.cpp:742 resembles hkStringMap::insert (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// hkbBehaviorGraph, rootGenerator, hkbBehaviorReferenceGenerator, behaviorName, behavior, g_behaviorGraphClass, GraphNode_be5b10, hkClass, hkArray, hkBool, GetText: from the included headers, labelled there
// hkCachedHashMap, hkStringMap, insert, m_map: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkbCompiledExpressionSet_b00f90.h, whose templates declare no look-up
// Iterator, IteratorTag, find, isValid: GUESS(low); as in the merged hkTrackerTypeTreeCache_abe3e0.h
// contains, isPresent, a_result, a_iterator, a_key, a_value: GUESS(low)
// BehaviorWriter_b2c940, Slot00, Slot01, Slot02, Write, a_class: GUESS(low); the slot and its arguments are from the listing
// FindNodes_aefb90, g_registry_325cbc0, a_registry, a_root, a_node, a_flags, a_out: GUESS(low); as in the merged FreeFunction_b2c7a0.h, whose array type differs
// WriteBehaviors_b2c940, kFindFlags, a_graph, a_context, a_name, a_writer, a_written, references, reference, i: GUESS(low)
// Adapted bodies: hkStringMap::insert, from bshavok/hkbCompiledExpressionSet_b00f90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BehaviorFileLoader_be5b10.h"

// A hash map whose keys are the addresses of texts. Partial view; its members are not needed here. This class and the next one are declared
// again because the merged hkbCompiledExpressionSet_b00f90.h, which has both, declares no look-up.
class hkCachedHashMap
{
public:
    using Iterator = struct IteratorTag*;

    Iterator find(const char* a_key) const;                         // callee at 0xab5750
    void     isValid(hkBool& a_result, Iterator a_iterator) const;  // callee at 0xab5ce0
    void     insert(const char* a_key, hkbBehaviorGraph* a_value);  // callee at 0xab5b10
};

// Maps the name of a behavior file to its graph.
class hkStringMap
{
public:
    // Tells whether a value is filed under the text.
    bool contains(const char* a_key) const
    {
        hkBool isPresent;
        m_map.isValid(isPresent, m_map.find(a_key));
        return isPresent;
    }

    // Files a graph under a text.
    void insert(const char* a_key, hkbBehaviorGraph* a_value) { m_map.insert(a_key, a_value); }

    hkCachedHashMap m_map;  // 00
};

// Takes the graphs one by one. guess: it writes each to a file of that name.
class BehaviorWriter_b2c940
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Write(hkbBehaviorGraph* a_graph, void* a_context, const char* a_name, const hkClass& a_class);  // 03
};

extern std::uint8_t g_registry_325cbc0;  // data at 0x325cbc0

// Collects the nodes below a root that the registry entry stands for.
void FindNodes_aefb90(const void* a_registry, void* a_root, void* a_node, std::uint32_t a_flags, void* a_out);  // callee at 0xaefb90

void WriteBehaviors_b2c940(hkbBehaviorGraph* a_graph, void* a_context, const char* a_name, BehaviorWriter_b2c940* a_writer,
    hkStringMap* a_written);  // compared: 0xb2c940
