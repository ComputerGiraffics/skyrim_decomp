// Source exposure: mixed (the executable's run-time type information; community declarations; symbol-file names; the pinned image listing; through unmapped/support/TESGlobal_3409a0.h and bsscript/BSTHashMap_14b0e40.h, CrashLogger PDB names, sibling sources, FO4 PDB hints and the 2013 map)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25ce50 (reconstruction/unmapped/support/BGSArtObject_25ce50.cpp) and written from the pinned image listing; declarations as labelled below
// TESObjectANIO, TESObjectANIO::Load, formEditorID, unloadEventName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; skyrim_shared/forms/TESObjectANIO_27b620.h has this class over a TESForm without a Load slot, which cannot be included beside the one here
// kEventNameSize: GUESS(low); the size the function reads
// TESForm, TESModelTextureSwap, TESModel, TESFile, a_mod, AnimatedObject, FormType, Copy, GetCurrentSubRecordType, GetFormType, LoadSubrecord, LoadTextureSwapChunk, ReadData, SeekNextSubrecord: from unmapped/support/TESGlobal_3409a0.h, labelled there
// NonNullString: from bsscript/BSTHashMap_14b0e40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/BSTHashMap_14b0e40.h"
#include "unmapped/support/TESGlobal_3409a0.h"

// guess: room for the longest name of an event; the function reads no more than this into its buffer.
constexpr std::uint32_t kEventNameSize = 0x104;

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x27b750

    BSFixedString formEditorID;     // 58
    BSFixedString unloadEventName;  // 60
};
static_assert(offsetof(TESObjectANIO, unloadEventName) == 0x60, "TESObjectANIO::unloadEventName offset");
static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO size");
