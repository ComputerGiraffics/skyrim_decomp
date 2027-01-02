// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: adapted from this project's reconstruction of 0x139d300 (unmapped/support/FreeFunction_139d300), the same request with a number for the currency; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WalletBalanceRequest_139d100: GUESS(low) STANDIN; after the path and the names that it writes
// MakePath139d100, g_name1b010f0, a_session, a_externalId, a_globalWallet, a_callback, path: GUESS(low)
// g_path1b00d58, g_name1b010d0: from FreeFunction_139d300.h, labelled there
// WebRequest, Reply139d050, RequestCallback, Session, OptionalFlag, g_true, g_false: from bssystem/WebRequest_1353b50.h, labelled there; QueryUrl1424430, AddParameter: from QueryRequest1424430.h, labelled there
#pragma once

#include <memory>

#include "FreeFunction_139d300.h"

extern const char g_name1b010f0[];  // external: 0x1b010f0, the name of the first parameter

// Returns the path with the currency's external id and, when there is one, the flag.
inline QueryUrl1424430 MakePath139d100(const char* a_externalId, OptionalFlag a_globalWallet)
{
    QueryUrl1424430 path(g_path1b00d58);
    path.AddParameter(g_name1b010f0, a_externalId);
    if (a_globalWallet.hasValue) {
        path.AddParameter(g_name1b010d0, a_globalWallet.value ? g_true : g_false);
    }
    return path;
}

// The web request that asks for the balance of a wallet in the currency with an external id; its sibling WalletBalanceRequest139d300
// takes the number of the currency. The merged FreeFunction_1310da0.h, FreeFunction_1310fa0.h and JobMaker130fda0.h declare this constructor
// for their calls, with types of their own; here it has the types of WebRequest_1353b50.h, whose functions it calls.
class WalletBalanceRequest_139d100 : public WebRequest<Reply139d050>
{
public:
    // Builds the path, then sets the headers and the session.
    WalletBalanceRequest_139d100(std::shared_ptr<Session> a_session, const char* a_externalId, OptionalFlag a_globalWallet,
        RequestCallback<Reply139d050>&& a_callback);  // compared: 0x139d100
    ~WalletBalanceRequest_139d100() override;
};
static_assert(sizeof(WalletBalanceRequest_139d100) == 0x23040, "WalletBalanceRequest_139d100 size");
