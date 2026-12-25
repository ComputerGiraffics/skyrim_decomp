// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12e3900 Function12e3900
// CI hash: 0x12e3900 ?Function12e3900@@YA?AVObj12dab80@@_KPEBDAEBVDownloadOptions12e3900@@AEBVCallback12e3900@@@Z
#include "FreeFunction_12e3900.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj12dab80 Function12e3900(std::uint64_t a_session, const char* a_collectionId, const DownloadOptions12e3900& a_options, const Callback12e3900& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12dab80(0x1000000000006, a_callback.Clone());
    }

    UniquePtr12e3900<Response12e3900> callback = CloneForSession12e3900(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (!Function1305bc0(session)) {
        return Fail_12dab80(0x3000000000000, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr12e3900<Request_1360ce0>(
            New12e3900<Request_1360ce0>(session, a_collectionId, a_options, std::move(callback)),
            &DeleteRequest_12d7440));
}
