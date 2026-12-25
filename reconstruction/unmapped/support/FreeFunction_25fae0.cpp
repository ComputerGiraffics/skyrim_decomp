// Source exposure: mixed (names and declarations from the sibling decompilation; the heap declarations of reconstruction/bscore/BSSimpleList_1c7780.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function25fae0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x25fae0 Function25fae0
// CI hash: 0x25fae0 ?Function25fae0@@YA_NPEAUEntryRegistry_25fae0@@PEAUNamedEntry_25fae0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:622
// Adapted bodies: Function25fae0, from src/f4staging/f4blk_1402e0000_b_o2.cpp (0x1402eb7f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_25fae0.h"

// Inserts the entry into the ordered list by falling priority and then by name; returns false for an entry without them.
bool Function25fae0(EntryRegistry_25fae0* registry, NamedEntry_25fae0* entry)
{
    if (!entry || !entry->priority) {
        return false;
    }
    const char* name = entry->name;
    if (!name || !std::strlen(name)) {
        return false;
    }
    bool inserted = false;
    EntryNode_25fae0* previous = 0;
    EntryNode_25fae0* root = &registry->orderedEntries;
    EntryNode_25fae0* node = &registry->orderedEntries;
    while (node && !inserted) {
        if (!node->value) {
            node->value = entry;
            inserted = true;
        } else {
            const NamedEntry_25fae0* existing = node->value;
            const std::int8_t priority = entry->priority;
            const int order = priority > existing->priority ? -1 : priority < existing->priority ? 1 : std::strcmp(entry->name, existing->name);
            if (order <= 0) {
                if (!previous) {
                    if (root->value) {
                        EntryNode_25fae0* oldHead = new EntryNode_25fae0(root->value);
                        oldHead->next = root->next;
                        root->next = oldHead;
                    }
                    root->value = entry;
                } else {
                    EntryNode_25fae0* replacement = new EntryNode_25fae0(entry);
                    previous->next = replacement;
                    replacement->next = node;
                }
                inserted = true;
            } else if (!node->next) {
                node->next = new EntryNode_25fae0(entry);
                inserted = true;
            }
        }
        previous = node;
        node = node->next;
    }
    return true;
}
