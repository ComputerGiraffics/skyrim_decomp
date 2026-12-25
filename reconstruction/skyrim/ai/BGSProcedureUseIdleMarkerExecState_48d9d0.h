// Source exposure: mixed (the image's run-time type information; the pinned image listing; what BGSProcedureFlightGrabExecState_46e340.h was written from).
// Code origin: original; adapted from this project's reconstruction of 0x46e340 (reconstruction/skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// BGSProcedureUseIdleMarkerExecState::unk08, BGSProcedureUseIdleMarkerExecState::target, BGSProcedureUseIdleMarkerExecState::form10, BGSProcedureUseIdleMarkerExecState::unk18, BGSProcedureUseIdleMarkerExecState::pathObject, BGSProcedureUseIdleMarkerExecState::unk28: GUESS(low)
// The other types and members are labelled in BGSProcedureFlightGrabExecState_46e340.h
// Adapted bodies: BGSProcedureUseIdleMarkerExecState::SaveGame, adapted from 0x46e340 as above
// compared: 0x48d9d0
// a_buffer, a_context, out: GUESS(low) STANDIN; placeholder names
// BSPathingStreamWrite, BSTSmartPointer, PathObject, PathingStreamSaveGame, WriteObject: from skyrim/ai/BGSProcedureFlightGrabExecState_46e340.h, labelled there
#pragma once

#include <cstddef>
#include "BGSProcedureFlightGrabExecState_46e340.h"

// The state of the procedure that uses an idle marker.
class BGSProcedureUseIdleMarkerExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;

    std::uint8_t    unk08;       // 08
    ObjectRefHandle target;      // 0C
    TESForm*        form10;      // 10
    std::uint32_t   unk18;       // 18
    PathObject*     pathObject;  // 20
    std::uint8_t    unk28;       // 28
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, pathObject) == 0x20, "BGSProcedureUseIdleMarkerExecState::pathObject offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, unk28) == 0x28, "BGSProcedureUseIdleMarkerExecState::unk28 offset");
