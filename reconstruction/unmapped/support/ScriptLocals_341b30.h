// Source exposure: mixed (this project's unit for 0x341fd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TESForm, HeapList_341b30, Action_341b30, ScriptLocals_341b30: GUESS(low) STANDIN
// item, next, a_item, a_size, Instance, Allocate, AddHead, node, form, flags, unk0C, static_assert, ActionList_341b30, kMemoryContext, AddAction, a_form, HasAction, a_flag, FindAction, actionList, masterScript, unk08, context, action: GUESS(low)
// AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class TESForm;

class TESForm;

// A list whose nodes come from the game heap. The merged BSSimpleList of Script_346940.h has no function that adds an item.
template <class T>
class HeapList_341b30
{
public:
    HeapList_341b30() : item(nullptr), next(nullptr) {}
    explicit HeapList_341b30(const T& a_item) : item(a_item), next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Puts an item in front; the one that was there moves into a node of its own.
    void AddHead(const T& a_item)
    {
        if (item) {
            HeapList_341b30* const node = new HeapList_341b30(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    T                item;  // 00
    HeapList_341b30* next;  // 08
};

// What has happened to a script, each kind of action with the form that caused it.
struct Action_341b30
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*      form;   // 00
    std::uint32_t flags;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Action_341b30) == 0x10, "Action_341b30 size");

using ActionList_341b30 = HeapList_341b30<Action_341b30*>;

// The merged ScriptLocals with the functions that keep and read the list of actions. A partial view.
class ScriptLocals_341b30
{
public:
    // guess: the allocation context of scripts.
    static constexpr std::uint32_t kMemoryContext = 0x16;

    void AddAction(TESForm* a_form);                        // compared: 0x341b30
    bool HasAction(TESForm* a_form, std::uint32_t a_flag);  // compared: 0x341cb0

    // The action that belongs to a form, or null.
    Action_341b30* FindAction(const TESForm* a_form) const
    {
        for (const ActionList_341b30* node = actionList; node && node->item; node = node->next) {
            if (node->item->form == a_form) {
                return node->item;
            }
        }
        return nullptr;
    }

    void*              masterScript;  // 00
    std::uint64_t      unk08;         // 08
    ActionList_341b30* actionList;    // 10
};
