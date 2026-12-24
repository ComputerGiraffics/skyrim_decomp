// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; anonymous sibling hints, through IAnimationGraphManagerHolder.h; and through bscore/BSHandleRefObject_2f8ea0.h, bsscript/ScriptEventSourceHolder_1da8f0.h, declarations/BSTEventSink.h, skyrim_shared/forms/TESForm_333dd0.h, labelled there).
// Code origin: adapted from pull request 3076 by dragonhunter056, closed unmerged: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f90e0 TESObjectREFR::~TESObjectREFR
// CI hash: 0x2f90e0 ??_GTESObjectREFR@@UEAAPEAXI@Z
#include "TESObjectREFR_2f90e0.h"

// Keeps only the low bits of the count word: the handle's bits above them go with the object.
inline BSHandleRefObject::~BSHandleRefObject()
{
    refCount &= 0x3FF;
}

// The event sink itself has nothing to release.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

// Tells the scripts that the form with this ID goes away.
inline void SendDeleteEvent(std::uint32_t a_formID)
{
    ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
    TESFormDeleteEvent             event = { a_formID };
    holder->BSTEventSource<TESFormDeleteEvent>::SendEvent(&event);
}

// Sends the delete event for a form that is to be deleted and is not a temporary one, then releases its base object, if it still has one, and its data.
// The compared deleting destructor expands this body in place.
TESObjectREFR::~TESObjectREFR()
{
    if (!IsTemporary() && (inGameFormFlags & kWantsDelete) != 0) {
        SendDeleteEvent(formID);
    }

    if (!preDestroyed && data.objectReference) {
        ReleaseBaseObject();
    }
    ReleaseData();
}
