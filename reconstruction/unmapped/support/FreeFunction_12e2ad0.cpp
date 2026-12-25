// Source exposure: mixed (the pinned image listing and its strings; the included FreeFunction_12e6b60.h, FreeFunction_13128e0.h and the NullCheckedLogForwarders.h behind it took function boundaries from CrashLogger's PDB, no name or layout here comes from it; declarations of unmapped/support/FreeFunction_1305bc0.h, unmapped/support/Obj13109a0.h, unmapped/support/ServiceRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0).
// 0x12e2ad0 SendCuratedContent12e2ad0
// CI hash: 0x12e2ad0 ?SendCuratedContent12e2ad0@@YA?AVObj13109a0@@_KAEAUCuratedSettings13599a0@@PEAVWalletResponseFactory@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0x13128e0 (reconstruction/unmapped/support/FreeFunction_13128e0.cpp).
#include "FreeFunction_12e2ad0.h"

// Sends a request about curated content, or ends at once with a code when the service is not ready, the check of the session fails or the settings' list is refused.
Obj13109a0 SendCuratedContent12e2ad0(std::uint64_t a_sessionId, CuratedSettings13599a0& a_settings, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_12da8c0(0x1000000000006, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (!Function1305bc0(session)) {
        return FinishWithCode_12da8c0(0x3000000000000, std::move(response));
    }

    const std::uint64_t code = CheckList_12e9ed0(a_settings.list);
    if (code != 0) {
        return FinishWithCode_12da8c0(code, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<SendCuratedContentRequest_13599a0>(&ReleaseRequest_12d7280, session, a_settings, std::move(response)));
}
