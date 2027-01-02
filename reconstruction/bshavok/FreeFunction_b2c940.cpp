// Source exposure: mixed (the pinned image listing and its reflection data; the public Fallout 4 sibling decompilation, through the merged hkbCompiledExpressionSet_b00f90.h; through the included header, run-time type information, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the map class follows the merged hkbCompiledExpressionSet_b00f90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb2c940 WriteBehaviors_b2c940
// CI hash: 0xb2c940 ?WriteBehaviors_b2c940@@YAXPEAVhkbBehaviorGraph@@PEAXPEBDPEAVBehaviorWriter_b2c940@@PEAVhkStringMap@@@Z
// Adapted bodies: hkStringMap::insert, from bshavok/hkbCompiledExpressionSet_b00f90.h
#include "FreeFunction_b2c940.h"

namespace
{
    constexpr std::uint32_t kFindFlags = 6;
}

// Hands a graph to the writer, then every graph that it refers to. A name that was met before is skipped.
void WriteBehaviors_b2c940(hkbBehaviorGraph* a_graph, void* a_context, const char* a_name, BehaviorWriter_b2c940* a_writer,
    hkStringMap* a_written)
{
    if (!a_written->contains(a_name)) {
        a_writer->Write(a_graph, a_context, a_name, g_behaviorGraphClass);
        a_written->insert(a_name, a_graph);

        hkArray<hkbBehaviorReferenceGenerator*> references;
        FindNodes_aefb90(&g_registry_325cbc0, a_graph->rootGenerator, nullptr, kFindFlags, &references);
        for (int i = 0; i < references._size; ++i) {
            hkbBehaviorReferenceGenerator* reference = references[i];
            WriteBehaviors_b2c940(reference->behavior, a_context, GetText(reference->behaviorName), a_writer, a_written);
        }
    }
}
