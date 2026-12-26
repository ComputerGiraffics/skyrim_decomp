// Source exposure: mixed (this project's unit for 0x341fd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TESForm, Action_341b30, ScriptLocals_341b30: GUESS(low) STANDIN
// a_size, form, flags, unk0C, ActionList_341b30, kMemoryContext, AddAction, a_form, HasAction, a_flag, FindAction, node, actionList, masterScript, unk08, context, action: GUESS(low)
// AutoMemContext, BSSimpleList, MemoryManager, Instance, Allocate, item, next, AddHead: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_3f31b0.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class TESForm;

// What has happened to a script, each kind of action with the form that caused it.
struct Action_341b30
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*      form;   // 00
    std::uint32_t flags;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Action_341b30) == 0x10, "Action_341b30 size");

using ActionList_341b30 = BSSimpleList<Action_341b30*>;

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
