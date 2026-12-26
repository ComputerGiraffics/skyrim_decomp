// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB; declarations of unmapped/support/FreeFunction_1449a70.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1449a70 (unmapped/support/FreeFunction_1449a70.cpp), for a vector with 256 places inside the object.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: the compared body, the same as that of 0x1449a70 (unmapped/support/FreeFunction_1449a70.cpp; this project, CC0-1.0)
// 0x1408db0 Function1408db0
// CI hash: 0x1408db0 ?Function1408db0@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@PEBUConfigNode@@$0BAA@@@@Z
#include "FreeFunction_1408db0.h"

// Collects the addresses of the children of the list node at a path. Returns the result of the search for that node; the children are collected only when it is 0.
int Function1408db0(const ConfigNode* a_root, const char* a_path, FixedVector<const ConfigNode*, 256>& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = FindNode_13e6be0(a_root, a_path, &node, 2);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            a_out.push_back(&*child);
        }
    }
    return result;
}
