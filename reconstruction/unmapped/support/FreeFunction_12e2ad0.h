// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_12e6b60.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/FreeFunction_1305bc0.h, unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// CuratedSettings13599a0, unk000, list, FinishWithCode_12da8c0, ReleaseRequest_12d7280: GUESS(low)
// SendCuratedContentRequest_13599a0, SendCuratedContent12e2ad0, a_settings, code: GUESS(low); after the path that the request's constructor writes
// a_code, a_factory, a_request, a_response, a_session, a_sessionId, response, session: GUESS(low) STANDIN; placeholder names
// CheckList_12e9ed0, CheckedList12e9ed0, Function1305bc0, FindSession_13050d0, GetWalletServiceRoot_12fc5f0, IsServiceReady_12fce70, MakeReleasing, MakeResponse, MakeWalletResponse, Session, Submit_13485b0, WalletResponse, WalletResponseFactory, WalletResponsePtr, queue, Obj13109a0, ServiceRequest, Unk_03, Unk_04: from unmapped/support/FreeFunction_12e6b60.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_13128e0.h, unmapped/support/Obj13109a0.h and unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e6b60.h"

// The settings of the request. Partial view: only the list that is checked before sending is reached.
struct CuratedSettings13599a0
{
    std::uint8_t unk000[0x8];  // 000
    CheckedList12e9ed0 list;  // 008
};
static_assert(offsetof(CuratedSettings13599a0, list) == 0x8, "CuratedSettings13599a0::list offset");

void ReleaseRequest_12d7280(void* a_request);  // 0x12d7280, declared only

// Ends a request with a result code before it is sent.
// Obj12da8c0.h declares the same function with its own result type and a pointer in place of the code; the callers here pass other values.
Obj13109a0 FinishWithCode_12da8c0(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x12da8c0, declared only

// The request about curated user made content.
class SendCuratedContentRequest_13599a0 : public ServiceRequest<WalletResponse>
{
public:
    SendCuratedContentRequest_13599a0(std::shared_ptr<Session> a_session, const CuratedSettings13599a0& a_settings, WalletResponsePtr&& a_response);  // 0x13599a0, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(SendCuratedContentRequest_13599a0) == 0x23040, "SendCuratedContentRequest_13599a0 size");

Obj13109a0 SendCuratedContent12e2ad0(std::uint64_t a_sessionId, CuratedSettings13599a0& a_settings, WalletResponseFactory* a_factory);  // compared: 0x12e2ad0
