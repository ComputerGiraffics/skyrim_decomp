// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; anonymous sibling hints, through IAnimationGraphManagerHolder.h; and through bscore/BSHandleRefObject_2f8ea0.h, bsscript/ScriptEventSourceHolder_1da8f0.h, declarations/BSTEventSink.h, skyrim_shared/forms/TESForm_333dd0.h, labelled there).
// Code origin: declarations adapted from pull request 3076 by dragonhunter056, closed unmerged: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the bodies of this unit are taken over from pull request 3076 by dragonhunter056, closed unmerged, and finished; none of them is from a sibling or community source. The sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:42464 resembles TESObjectREFR::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_9_o2.cpp:62 resembles BSHandleRefObject::~BSHandleRefObject (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e31650.cpp:181 resembles TESObjectREFR::IsTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, OBJ_REFR, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFormDeleteEvent, TESFormDeleteEvent::formID, TESObjectREFR::kWantsDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, GetScriptEventSourceHolder, BSTEventSource, BSTEventSource::SendEvent, BSHandleRefObject, BSTEventSink, refCount, TESBoundObject, TESForm, IAnimationGraphManagerHolder: from the headers that the exposure line names, labelled there
// SendDeleteEvent, a_formID, holder, event: GUESS(low)
// IsTemporary, ReleaseBaseObject, ReleaseData, unk00, unk08, unk68, unk88, unk9C: GUESS(low)
// BSAnimationGraphEvent: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSHandleRefObject_2f8ea0.h"
#include "bsscript/ScriptEventSourceHolder_1da8f0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder.h"
#include "skyrim_shared/forms/TESForm_333dd0.h"

struct BSAnimationGraphEvent;

class ExtraDataList
{
public:
    ~ExtraDataList();

    std::uint8_t unk00[0x18];  // 00
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x20];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x28, "OBJ_REFR size");

// Sent when a form goes away; it names the form by its ID.
struct TESFormDeleteEvent
{
    std::uint32_t formID;  // 00
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    static constexpr std::uint16_t kWantsDelete = 1 << 0;

    ~TESObjectREFR() override;  // 00, compared through its deleting destructor: 0x2f90e0

    // Form flag bit 14.
    bool IsTemporary() const { return (formFlags >> 14) & 1; }

    void ReleaseBaseObject();
    void ReleaseData();

    OBJ_REFR      data;          // 40
    std::uint8_t  unk68[0x8];    // 68
    ExtraDataList extraList;     // 70
    std::uint8_t  unk88[0x13];   // 88
    bool          preDestroyed;  // 9B
    std::uint32_t unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
