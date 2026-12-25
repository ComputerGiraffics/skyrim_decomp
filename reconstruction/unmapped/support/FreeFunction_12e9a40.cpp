// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12e9a40 Function12e9a40
// CI hash: 0x12e9a40 ?Function12e9a40@@YA?AVObj12da340@@_KAEBVUploadId12e9a40@@AEBVUploadPart12e9a40@@AEBVCallback12e9a40@@@Z
#include "FreeFunction_12e9a40.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj12da340 Function12e9a40(std::uint64_t a_session, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, const Callback12e9a40& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12da340(0x1000000000006, a_callback.Clone());
    }

    UniquePtr12e9a40<Response12e9a40> callback = CloneForSession12e9a40(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (!Function1305bc0(session)) {
        return Fail_12da340(0x3000000000000, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr12e9a40<Request_136fff0>(
            New12e9a40<Request_136fff0>(session, a_uploadId, a_part, std::move(callback)),
            &DeleteRequest_12d7bc0));
}
